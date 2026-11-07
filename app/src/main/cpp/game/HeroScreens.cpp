#include "HeroScreens.h"
#include "battle/CombatHUD.h"
#include "MovieClip.h"
#include "Stage.h"
#include "SupercellSWF.h"
#include "logic/Localization.h"
#include <android/log.h>
#include <algorithm>
#include <cmath>
#include <cstdlib>
#include <utility>

namespace titan {
namespace {
constexpr std::array<float,6> identity{1,0,0,1,0,0};
std::array<float,6> compose(const std::array<float,6>& parent, const std::array<float,6>& local) {
    return {parent[0]*local[0]+parent[2]*local[1], parent[1]*local[0]+parent[3]*local[1],
            parent[0]*local[2]+parent[2]*local[3], parent[1]*local[2]+parent[3]*local[3],
            parent[0]*local[4]+parent[2]*local[5]+parent[4],
            parent[1]*local[4]+parent[3]*local[5]+parent[5]};
}
MovieClip* clipAt(MovieClip* clip, std::string_view path) {
    while (clip && !path.empty()) {
        const auto slash = path.find('/');
        const std::string segment(path.substr(0, slash));
        MovieClip* next = clip->getMovieClipByName(segment.c_str());
        if (!next && segment.starts_with("child_")) {
            char* end = nullptr;
            const auto index = std::strtoul(segment.c_str() + 6, &end, 10);
            if (end != segment.c_str() + 6 && *end == '\0' && index < clip->childCount())
                next = dynamic_cast<MovieClip*>(clip->childAt(index));
        }
        clip = next;
        if (slash == std::string_view::npos) break;
        path.remove_prefix(slash + 1);
    }
    return clip;
}
void text(MovieClip* clip, std::string_view path, std::string value) {
    const auto slash = path.rfind('/');
    if (slash != std::string_view::npos) { clip = clipAt(clip, path.substr(0, slash)); path.remove_prefix(slash+1); }
    if (clip) if (auto* field = clip->getTextFieldByName(std::string(path).c_str())) field->setText(std::move(value));
}
void hide(MovieClip* clip, std::initializer_list<const char*> paths) {
    for (const auto* path : paths) if (auto* child = clipAt(clip, path)) child->setVisible(false);
}
std::array<float,4> bounds(MovieClip& clip, const std::array<float,6>& parent = identity,
                          const std::string& path = {}) {
    std::vector<MovieClip::LayoutEntry> entries;
    clip.collectLayout(parent, "", entries);
    const auto it = std::find_if(entries.begin(), entries.end(), [&](const auto& e) { return e.name == path && e.hasBounds; });
    return it == entries.end() ? std::array<float,4>{} : it->worldBounds;
}
bool contains(const std::array<float,4>& b, float x, float y) {
    return b[2] > b[0] && b[3] > b[1] && x >= b[0] && x <= b[2] && y >= b[1] && y <= b[3];
}
bool icon(MovieClip& parent, SupercellSWF& ui, const std::string& name, std::string& error) {
    auto* holder = parent.getMovieClipByName("image_ph");
    if (!holder) { error = "brawler_list/image_ph is absent"; return false; }
    auto* slot = holder->getMovieClipByName("image_ph");
    auto image = battle::createUIClip(ui, name, error);
    if (!slot || !image) return false;
    // GUIContainer image placeholders define the fit rectangle in the SC asset.
    const auto box = bounds(*slot), art = bounds(*image);
    if (box[2] <= box[0] || art[2] <= art[0]) { error = "Original hero icon has no bounds: " + name; return false; }
    const float scale = (box[2]-box[0])/(art[2]-art[0]);
    image->stopAllTimelines();
    auto* raw = image.get();
    if (!holder->replaceTimelineInstance(*slot, std::move(image))) return false;
    raw->setMatrix({scale,0,0,scale,box[0]-art[0]*scale,box[1]-art[1]*scale});
    return true;
}
std::string localized(const std::string& key) { return Localization::instance().text(key); }
std::string coloredRarity(const CatalogHero& hero) {
    return std::string("<c55F5FF>")+localized("TID_RARITY_NAME_"+std::to_string(hero.rarityFrame))+"</c>";
}
void traceLayout(GUIContainer& container) {
    std::vector<MovieClip::LayoutEntry> entries;
    container.movieClip()->collectLayout(container.matrix(), container.exportName(), entries);
    for (const auto& e : entries) if (e.hasBounds && std::count(e.name.begin(), e.name.end(), '/') <= 1)
        __android_log_print(ANDROID_LOG_INFO,"BrawlClientv36", "Hero UI %s bounds=[%.2f,%.2f,%.2f,%.2f]",e.name.c_str(),e.worldBounds[0],e.worldBounds[1],e.worldBounds[2],e.worldBounds[3]);
}
}

GUIContainer* HeroScreenCanvas::add(SupercellSWF& swf, const char* name, int bank,
    float x, float y, int layer, std::string& error, Sprite* parent) {
    auto container = std::make_unique<GUIContainer>();
    if (!container->load(swf, static_cast<std::uint8_t>(bank), name, error)) return nullptr;
    container->setMatrix({1,0,0,1,x,y});
    container->movieClip()->applyLocalization();
    container->movieClip()->stopAllTimelines();
    const auto buttonRoot = std::string(name) + "#" + std::to_string(containers.size());
    if (!buttonAnimations.attach(swf, *container->movieClip(), buttonRoot,
                                 container->matrix(), error)) return nullptr;
    auto* result = container.get();
    auto& target = parent ? *parent : gui.layer(layer);
    if (!target.addChildAt(*container, target.childCount())) return nullptr;
    containers.push_back(std::move(container));
    return result;
}
bool HeroScreenCanvas::background(SupercellSWF& theme, const char* exportName, const Stage& stage, std::string& error) {
    auto* container = add(theme,exportName,2,stage.logicalWidth()*.5f,stage.logicalHeight()*.5f,0,error);
    if (!container) return false;
    const auto b = bounds(*container->movieClip());
    if (b[2] <= b[0] || b[3] <= b[1]) { error="Original background has no bounds"; return false; }
    // Background contains a large repeating skull field. Like HomeScreen,
    // enlarge to cover only when necessary; never shrink the colour backing.
    const float s = std::max({1.0f,(stage.logicalWidth()+4)/(b[2]-b[0]),(stage.logicalHeight()+4)/(b[3]-b[1])});
    container->movieClip()->setMatrix({s,0,0,s,0,0});
    // add() freezes imported clips so UI buttons can be driven by their own
    // interaction controller. Background timelines are ambient and must run.
    container->movieClip()->playAll();
    return true;
}
bool HeroScreenCanvas::header(SupercellSWF& ui, const Stage& stage, const std::string& title,
    bool list, std::string& error) {
    auto* header = add(ui,"screen_header",1,stage.logicalWidth()*.5f,0,5,error);
    if (!header) return false;
    auto* root = header->movieClip();
    // The imported backdrop shape renders as an opaque strip on these pages;
    // the original theme background already fills the screen behind the header.
    hide(root,{"header_bgr","header_brawlers/button_sorting","header_brawlers/button_quests"});
    text(root,"title_txt",title);
    if (auto* titleField=root->getTextFieldByName("title_txt")) {
        titleField->setGameButtonTextLayout();
        if (title.empty()) titleField->setVisible(false);
    }
    for (const char* name : {"title2_txt","title_shop_txt","shop_txt"})
        if (auto* f = root->getTextFieldByName(name)) f->setVisible(false);
    if (auto* h = root->getMovieClipByName("header_brawlers")) h->setVisible(list);
    if (list) if (auto* f=root->getTextFieldByName("title_txt")) f->setVisible(false);
    // ScreenHeader pins navigation to the safe area edges.
    for (auto [name, x] : {std::pair{"button_back",-stage.logicalWidth()*.5f+29},
                           std::pair{"button_home",stage.logicalWidth()*.5f-29}}) {
        auto* button = root->getMovieClipByName(name);
        if (button) { auto m=button->matrix(); m[4]=x; button->setMatrix(m); }
    }
    const auto b=bounds(*root);
    auto anchor=header->matrix();anchor[5]=-b[1];header->setMatrix(anchor);
    traceLayout(*header);
    return true;
}
bool HeroScreenCanvas::render(float seconds, const HomeScreen::Submit& submit, NativeFont* font,
    const TextField::Draw& textDraw, float pointSize) { return gui.render(seconds,submit,font,textDraw,pointSize); }
bool HeroScreenCanvas::hit(const char* path, float x, float y) const {
    const std::string full(path);
    for (const auto& container : containers) {
        const auto prefix=container->exportName()+"/";
        if (!full.starts_with(prefix)) continue;
        if (full == "hero_screen_center/arrow_left" || full == "hero_screen_center/arrow_right") {
            const auto* arrow = container->movieClip()->getMovieClipByName(
                full.ends_with("arrow_left") ? "arrow_left" : "arrow_right");
            if (!arrow || !arrow->visible()) return false;
        }
        if (contains(bounds(*container->movieClip(),container->matrix(),"/"+full.substr(prefix.size())),x,y)) return true;
    }
    return false;
}

bool HeroListScreen::enter(const HeroCatalog& catalog, const HeroSelectionStore& selection,
    SupercellSWF& ui, SupercellSWF& theme, const char* themeExport,
    const Stage& stage, std::string& error) {
    if (!canvas.background(theme,themeExport,stage,error) ||
        !canvas.header(ui,stage,localized("TID_HERO_LIST_LABEL"),true,error)) return false;
    auto* header=canvas.containers.back()->movieClip();
    text(header,"header_brawlers/title_brawlers_txt",localized("TID_HERO_LIST_LABEL")+" ("+std::to_string(catalog.heroes().size())+"/"+std::to_string(catalog.heroes().size())+")");
    text(header,"header_brawlers/button_sorting/txt",localized("TID_HERO_SORTING_TROPHIES"));
    const auto headerBounds=bounds(*header,canvas.containers.back()->matrix());
    top_=headerBounds[3]; bottom_=stage.logicalHeight();
    viewport_.setClipBounds(0,top_,stage.logicalWidth(),bottom_);
    canvas.gui.layer(4).addChildAt(viewport_,0);
    float itemWidth=0, itemHeight=0;
    for (const auto& hero : catalog.heroes()) {
        auto* card=canvas.add(ui,"brawler_list",1,0,0,4,error,&viewport_);
        if (!card) return false;
        auto* root=card->movieClip();
        hide(root,{"upgrade_noti","upgradeblue_noti","notification","quest_icon","star_power_ph","item_ph","upgrade_count_container"});
        if (auto* rarity=root->getMovieClipByName("rarity_bg")) rarity->gotoAndStopFrameIndex(hero.rarityFrame);
        if (auto* selected=root->getMovieClipByName("selected_frame")) selected->setVisible(hero.name==selection.character());
        text(root,"name_txt",localized(hero.tid));
        text(root,"score_container/progress_txt","0");
        text(root,"upgrade_bar/progress_txt","0/20");
        text(root,"sp_counter_txt","0"); text(root,"item_counter_txt","0");
        if (!icon(*root,ui,hero.icon,error)) return false;
        const auto b=bounds(*root);
        if (items_.empty()) { itemWidth=b[2]-b[0]; itemHeight=b[3]-b[1]; traceLayout(*card); }
        const auto i=items_.size();
        const float x=(stage.logicalWidth()-3*itemWidth)*.5f+(i%3)*itemWidth-b[0];
        const float y=top_+(i/3)*itemHeight-b[1];
        card->setMatrix({1,0,0,1,x,y});
        const std::string buttonRoot = "brawler_list#" +
            std::to_string(canvas.containers.size() - 1);
        canvas.buttonAnimations.setRootMatrix(buttonRoot, card->matrix());
        if (!card->wrapInButtonTimeline(ui,error)) return false;
        const auto cardButtonBounds = bounds(*card->movieClip());
        const std::string buttonPath = buttonRoot + "/__card_button";
        if (!canvas.buttonAnimations.registerButton(buttonPath, *card->movieClip(), *card,
                                                     cardButtonBounds)) {
            error = "button_timeline could not register brawler_list card animation";
            return false;
        }
        items_.push_back({card,hero.name,buttonRoot,y});
    }
    maximum_=std::max(0.0f,top_+std::ceil(items_.size()/3.0f)*itemHeight-bottom_);
    rowHeight_=itemHeight;
    __android_log_print(ANDROID_LOG_INFO,"BrawlClientv36","HeroList enabled=%zu columns=3 card=%.2fx%.2f top=%.2f scrollMax=%.2f",items_.size(),itemWidth,itemHeight,top_,maximum_);
    return true;
}
bool HeroListScreen::render(float seconds,const HomeScreen::Submit& submit,NativeFont* font,
    const TextField::Draw& textDraw,float pointSize) { return canvas.render(seconds,submit,font,textDraw,pointSize); }
void HeroListScreen::scroll(float delta) {
    offset_=std::clamp(offset_+delta,0.0f,maximum_);
    for (const auto& item : items_) {
        auto m=item.container->matrix();m[5]=item.y-offset_;item.container->setMatrix(m);
        canvas.buttonAnimations.setRootMatrix(item.buttonRoot,m);
    }
}
void HeroListScreen::scrollToHero(std::string_view hero) {
    const auto selected=std::find_if(items_.begin(),items_.end(),[&](const Item& item){return item.hero==hero;});
    if(selected==items_.end() || rowHeight_<=0) return;
    const float viewportCenter=(top_+bottom_)*.5f;
    const float selectedCenter=selected->y+rowHeight_*.5f;
    setScrollOffset(selectedCenter-viewportCenter);
}
void HeroListScreen::setScrollOffset(float offset) {
    scroll(offset-offset_);
}
std::string HeroListScreen::heroAt(float x,float y) const {
    if (y<top_ || y>bottom_) return {};
    for (const auto& item : items_) if (contains(bounds(*item.container->movieClip(),item.container->matrix()),x,y)) return item.hero;
    return {};
}

bool HeroDetailScreen::enter(const CatalogHero& hero, const CatalogSkin& skin,
    const HeroSelectionStore& selection, SupercellSWF& ui, SupercellSWF& theme,
    const char* themeExport, const Stage& stage, bool skinPage, std::string& error) {
    if (!canvas.background(theme,themeExport,stage,error)) return false;
    auto* center=canvas.add(ui,"hero_screen_center",8,stage.logicalWidth()*.5f,stage.logicalHeight()*.5f,1,error);
    if (!center) return false;
    auto* root=center->movieClip();
    const bool hasAlternateSkins = hero.skins.size() > 1;
    if (!hasAlternateSkins) hide(root,{"arrow_left","arrow_right"});
    // Invisible SC text fields are viewport and model fit metadata.
    const auto size=bounds(*root,center->matrix(),"/hero_size");
    auto* position=root->getMovieClipByName("image_ph");
    if (!position || size[2]<=size[0]) {error="EntryInfo model placement metadata is unavailable";return false;}
    const float modelX=center->matrix()[4]+position->matrix()[4];
    const float modelY=center->matrix()[5]+position->matrix()[5];
    const float halfWidth=(size[2]-size[0])*.5f,halfHeight=(size[3]-size[1])*.5f;
    viewport_={modelX-halfWidth,modelY-halfHeight,modelX+halfWidth,modelY+halfHeight};
    // Use the original SC-authored hero shadow and align its center to the
    // center of the model fit box, which is where the lobby renderer places
    // the character's ground contact. Preserve its authored size and art.
    if (auto* floor=root->getMovieClipByName("hero_shadow")) {
        floor->setVisible(true);
        const auto floorBounds=bounds(*root,center->matrix(),"/hero_shadow");
        if (floorBounds[2]>floorBounds[0] && floorBounds[3]>floorBounds[1]) {
            auto floorMatrix=floor->matrix();
            floorMatrix[4]+=(viewport_[0]+viewport_[2]-floorBounds[0]-floorBounds[2])*.5f;
            floorMatrix[5]+=(viewport_[1]+viewport_[3]-floorBounds[1]-floorBounds[3])*.5f;
            floor->setMatrix(floorMatrix);
        }
    }
    hide(root,{"hero_upgrade","upgrade_emitter","image_ph","button_brawler_quest","button_emote_config","button_emote_config_alt","skin_subcategory_selector_container"});
    if (auto* pips=root->getMovieClipByName("page_pips")) {
        pips->gotoAndStopFrameIndex(std::min(static_cast<int>(pips->totalFrames())-1,static_cast<int>(hero.skins.size())-1));
    }
    auto* left=canvas.add(ui,"hero_screen_hud_top_left",1,0,0,4,error);
    auto* bottom=canvas.add(ui,"hero_screen_hud_bottom_left",1,0,stage.logicalHeight(),4,error);
    auto* right=canvas.add(ui,"hero_screen_hud_right",1,stage.logicalWidth(),stage.logicalHeight()*.5f,4,error);
    if (!left || !bottom || !right) return false;
    hide(left->movieClip(),{"locked","skin_info_small","button_info_rarity"});
    text(left->movieClip(),"name_txt",localized(skin.tid.empty()?hero.tid:skin.tid));
    if (auto* name=left->movieClip()->getTextFieldByName("name_txt")) {
        name->setGameButtonTextLayout();
        auto nameMatrix=name->matrix();
        nameMatrix[5]+=8.0f;
        name->setMatrix(nameMatrix);
    }
    text(left->movieClip(),"rarity_txt",coloredRarity(hero));
    if (auto* rarity=left->movieClip()->getMovieClipByName("rarity_bg")) rarity->gotoAndStopFrameIndex(hero.rarityFrame);
    if (auto* chromatic=left->movieClip()->getTextFieldByName("rarity_chromatic_txt")) chromatic->setVisible(hero.chromatic);
    text(left->movieClip(),"rank_bar/progress_txt","0/10");
    // Original character localization uses the same TID stem for class and description.
    text(left->movieClip(),"description_txt",localized(hero.tid+"_DESC"));
    if (auto* description=left->movieClip()->getTextFieldByName("description_txt")) description->setMultiLine(true);
    text(left->movieClip(),"type_txt",localized(hero.tid+"_SHORT_DESC"));
    text(bottom->movieClip(),"activate_skin_container/child_0/txt",localized("TID_HERO_INFO_SKIN_ACTIVATE"));
    if (auto* button=clipAt(bottom->movieClip(),"activate_skin_container/child_0"))
        if (auto* label=button->getTextFieldByName("txt")) {
            label->setVisible(true);
            label->setGameButtonTextLayout();
        }
    text(bottom->movieClip(),"btn_test/child_0/txt",localized("TID_BUTTON_TEST_HERO"));
    if (auto* button=clipAt(bottom->movieClip(),"btn_test/child_0"))
        if (auto* label=button->getTextFieldByName("txt")) {
            label->setVisible(true);
            label->setGameButtonTextLayout();
        }
    // The original hero page shows the equipped Gadget and Star Power tiles on
    // the right HUD; they open the item / star power popups.
    hide(right->movieClip(),{"power_level"});
    // Only the brawler profile owns Gadget / Star Power tiles; the skin preview
    // reuses the same HUD clips therefore they stay hidden there.
    if (auto* star = clipAt(right->movieClip(),"star_power_ph")) star->setVisible(!skinPage);
    if (auto* item = clipAt(right->movieClip(),"item_ph")) item->setVisible(!skinPage);
    if (auto* stats = clipAt(right->movieClip(),"stats_box/button_info")) stats->setVisible(true);
    if (auto* level = clipAt(right->movieClip(),"level_up_button")) level->setVisible(true);
    text(right->movieClip(),"power_level/level_txt",localized("TID_HERO_INFO_LEVEL"));
    text(right->movieClip(),"power_bar/progress_txt","0/20");
    text(right->movieClip(),"level_up_button/price_txt","20");
    text(right->movieClip(),"stats_box/stat_health/label_txt",localized("TID_HERO_INFO_DEFENSE_LABEL"));
    text(right->movieClip(),"stats_box/stat_attack/label_txt",localized("TID_HERO_INFO_OFFENSE_LABEL"));
    text(right->movieClip(),"stats_box/stat_utility/label_txt",localized("TID_HERO_INFO_UTILITY_LABEL"));
    text(right->movieClip(),"stats_box/stat_super/label_txt",localized("TID_HERO_INFO_ULTI_LABEL"));
    text(right->movieClip(),"item_title_txt",localized("TID_HERO_SCREEN_ITEM"));
    text(right->movieClip(),"sp_title_txt",localized("TID_HERO_SCREEN_STAR_POWER"));
    text(right->movieClip(),"item_counter_txt","0");text(right->movieClip(),"sp_counter_txt","0");
    const std::array<std::pair<const char*,int>,3> stats{{{"stat_health",hero.defense},{"stat_attack",hero.offense},{"stat_utility",hero.utility}}};
    for (const auto& [name,value] : stats) if (auto* bar=clipAt(right->movieClip(),std::string("stats_box/")+name+"/stat_bar"))
        bar->gotoAndStopFrameIndex(std::clamp(value-1,0,static_cast<int>(bar->totalFrames())-1));
    if (!canvas.header(ui,stage,"",false,error)) return false;
    for (auto* container : {center,left,bottom,right}) traceLayout(*container);
    assets=std::make_shared<battle::OriginalBattleAssets>();
    if (!assets->load(hero.name,skin.name,resourceError) || !model_.prepare(*assets,resourceError,true)) {
        // Keep the actual missing-resource diagnosis visible. Never substitute a base skin.
        assets.reset();
        text(left->movieClip(),"description_txt",resourceError);
        __android_log_print(ANDROID_LOG_ERROR,"BrawlClientv36","Hero preview unavailable hero=%s skin=%s: %s",hero.name.c_str(),skin.name.c_str(),resourceError.c_str());
    } else {
        modelPrepared_=true;
        __android_log_print(ANDROID_LOG_INFO,"BrawlClientv36","Hero preview hero=%s skin=%s model=%s animation=%s loop=%s scale=%.2f viewport=[%.2f,%.2f,%.2f,%.2f]",hero.name.c_str(),skin.name.c_str(),assets->character().modelFile.c_str(),assets->character().heroScreenAnimationName.c_str(),assets->character().heroScreenLoopAnimationName.c_str(),assets->character().fitToBoxScale,viewport_[0],viewport_[1],viewport_[2],viewport_[3]);
    }
    return true;
}
bool HeroDetailScreen::render(float seconds,const HomeScreen::Submit& submit,NativeFont* font,
    const TextField::Draw& textDraw,float pointSize) { return canvas.render(seconds,submit,font,textDraw,pointSize); }
bool HeroScreenNavigator::renderOverPopup(const Stage& stage,float seconds,NativeFont* font,
    const TextField::Draw& textDraw,float pointSize,const PopupOverlaySink& sink) {
    // The hero model is skipped while a popup covers the page: drawing it here
    // would need a draw call of its own, and the popup owns the whole centre.
    static_cast<void>(stage);
    return render(seconds,sink,font,textDraw,pointSize);
}
bool HeroDetailScreen::renderModel(const Stage& stage) { return modelPrepared_ && model_.render(stage,viewport_); }
void HeroDetailScreen::update(float seconds) { if(modelPrepared_) model_.update(seconds); }

HeroScreenNavigator::HeroScreenNavigator(const HeroCatalog& catalog,HeroSelectionStore& selection,
    SupercellSWF& ui,SupercellSWF& theme,const char* themeExport)
    :catalog_(catalog),selection_(selection),ui_(ui),theme_(theme),themeExport_(themeExport) {}
bool HeroScreenNavigator::openList(const Stage& stage) {
    auto candidate=std::make_unique<HeroListScreen>();std::string error;
    if (!candidate->enter(catalog_,selection_,ui_,theme_,themeExport_.c_str(),stage,error)) {
        __android_log_print(ANDROID_LOG_ERROR,"BrawlClientv36","HeroList failed: %s",error.c_str());return false;
    }
    if(list_) candidate->setScrollOffset(list_->scrollOffset());
    else candidate->scrollToHero(selection_.character());
    list_=std::move(candidate);hero_.reset();skins_.reset();page_=Page::List;pointer_=-1;
    return true;
}
bool HeroScreenNavigator::showList(const Stage& stage) { return openList(stage); }
bool HeroScreenNavigator::openHeroPage(const std::string& hero, const Stage& stage) {
    if (!catalog_.hero(hero)) return false;
    character_=hero;
    skin_=selection_.skinFor(*catalog_.hero(hero));
    return openHero(stage,false);
}
bool HeroScreenNavigator::backToList(const Stage& stage) {
    if(page_==Page::List) { homeRequested_=true; return true; }
    return showList(stage);
}
HeroDetailScreen* HeroScreenNavigator::detail() { return page_==Page::Skins?skins_.get():page_==Page::Hero?hero_.get():nullptr; }
bool HeroScreenNavigator::openHero(const Stage& stage,bool skins) {
    const auto* h=catalog_.hero(character_);const auto* s=catalog_.skin(character_,skin_);
    if (!h || !s) return false;
    std::unique_ptr<HeroDetailScreen> candidate;
    if (skins) candidate=std::make_unique<SkinSelectionScreen>();else candidate=std::make_unique<HeroDetailScreen>();
    candidate->skinPage=skins;
    std::string error;
    if (!candidate->enter(*h,*s,selection_,ui_,theme_,themeExport_.c_str(),stage,skins,error)) {
        __android_log_print(ANDROID_LOG_ERROR,"BrawlClientv36","Hero screen failed: %s",error.c_str());return false;
    }
    if(skins) { skins_.reset(static_cast<SkinSelectionScreen*>(candidate.release()));hero_.reset();page_=Page::Skins; }
    else {hero_=std::move(candidate);skins_.reset();page_=Page::Hero;}
    if(auto* created=detail()) created->popupSink=popupSink_;
    pointer_=-1;return true;
}
bool HeroScreenNavigator::nextSkin(const Stage& stage,int delta) {
    const auto* h=catalog_.hero(character_);if(!h || h->skins.size()<2)return false;
    const auto it=std::find_if(h->skins.begin(),h->skins.end(),[&](const auto& s){return s.name==skin_;});
    const int count=static_cast<int>(h->skins.size());
    skin_=h->skins[(static_cast<int>(it-h->skins.begin())+delta+count)%count].name;
    return openHero(stage,true);
}
bool HeroScreenNavigator::pointerDown(float x,float y,int id) {
    if(pointer_!=-1)return false;pointer_=id;startX_=x;startY_=lastY_=y;dragged_=false;
    auto* current=detail();auto& canvas=current?current->canvas:list_->canvas;
    canvas.buttonAnimations.pointerDown(id,x,y);return true;
}
bool HeroScreenNavigator::pointerMove(float x,float y,int id) {
    if(pointer_!=id)return false;
    auto* current=detail();auto& canvas=current?current->canvas:list_->canvas;
    canvas.buttonAnimations.pointerMove(id,x,y);
    if(std::hypot(x-startX_,y-startY_)>8)dragged_=true;
    if(page_==Page::List && dragged_)list_->scroll(lastY_-y);
    lastY_=y;return true;
}
bool HeroScreenNavigator::pointerUp(float x,float y,int id,const Stage& stage) {
    if(pointer_!=id)return false;pointer_=-1;
    auto* current=detail();auto& canvas=current?current->canvas:list_->canvas;
    if(dragged_) {canvas.buttonAnimations.pointerCancel(id);if(current && std::abs(x-startX_)>48)return nextSkin(stage,x<startX_?1:-1);return true;}
    canvas.buttonAnimations.pointerUp(id,x,y);
    if(canvas.hit("screen_header/button_home",x,y)) {homeRequested_=true;return true;}
    if(canvas.hit("screen_header/button_back",x,y))return backToList(stage);
    if(page_==Page::List) {
        const auto h=list_->heroAt(x,y);
        if(!h.empty()){character_=h;skin_=selection_.skinFor(*catalog_.hero(h));return openHero(stage,false);}
        return true;
    }
    if(canvas.hit("hero_screen_center/arrow_left",x,y))return nextSkin(stage,-1);
    if(canvas.hit("hero_screen_center/arrow_right",x,y) || canvas.hit("hero_screen_hud_top_left/name_txt",x,y))return nextSkin(stage,1);
    if(canvas.hit("hero_screen_hud_bottom_left/activate_skin_container",x,y)) {
        if(!current->assets)return true;
        std::string error;
        if(!selection_.select(catalog_,character_,skin_,error)) {
            __android_log_print(ANDROID_LOG_ERROR,"BrawlClientv36","Hero selection save failed: %s",error.c_str());return true;
        }
        selectionSoundPending_=true;
        pendingSelection_=current->assets;homeRequested_=true;
        __android_log_print(ANDROID_LOG_INFO,"BrawlClientv36","Hero selection saved hero=%s skin=%s",character_.c_str(),skin_.c_str());return true;
    }
    if(canvas.hit("hero_screen_hud_bottom_left/btn_test",x,y)) {homeRequested_=true;return true;}
    // Hero detail popups keep the original SC layouts (item_popup / star_powers_popup
    // / hero_stat_details / emote_config_popup).
    if(page_==Page::Hero && !current->skinPage) {
        if(canvas.hit("hero_screen_hud_right/item_ph",x,y) ||
           canvas.hit("hero_screen_center/button_brawler_quest",x,y)) {current->requestPopup(PopupKind::HeroGadgets,character_);return true;}
        if(canvas.hit("hero_screen_hud_right/star_power_ph",x,y)) {current->requestPopup(PopupKind::HeroStarPowers,character_);return true;}
        if(canvas.hit("hero_screen_hud_right/stats_box/button_info",x,y) ||
           canvas.hit("hero_screen_hud_right/stats_box",x,y) ||
           canvas.hit("hero_screen_hud_right/level_up_button",x,y)) {current->requestPopup(PopupKind::HeroStatDetails,character_);return true;}
        if(canvas.hit("hero_screen_center/button_emote_config",x,y) ||
           canvas.hit("hero_screen_center/button_emote_config_alt",x,y)) {current->requestPopup(PopupKind::EmoteConfig);return true;}
    }
    return true;
}
bool HeroScreenNavigator::pointerCancel(int id) {if(pointer_!=id)return false;auto* current=detail();auto& canvas=current?current->canvas:list_->canvas;canvas.buttonAnimations.pointerCancel(id);pointer_=-1;return true;}
bool HeroScreenNavigator::back(const Stage& stage) {
    pointer_=-1;
    if(page_==Page::List){homeRequested_=true;return true;}
    if(page_==Page::Skins)return openHero(stage,false);
    return openList(stage);
}
void HeroScreenNavigator::update(float seconds){if(auto* d=detail()){d->canvas.buttonAnimations.update();d->update(seconds);}else if(list_)list_->canvas.buttonAnimations.update();}
bool HeroScreenNavigator::render(float seconds,const HomeScreen::Submit& submit,NativeFont* font,const TextField::Draw& textDraw,float pointSize) {
    if(auto* d=detail())return d->render(seconds,submit,font,textDraw,pointSize);
    return list_ && list_->render(seconds,submit,font,textDraw,pointSize);
}
bool HeroScreenNavigator::renderModel(const Stage& stage){auto* d=detail();return d && d->renderModel(stage);}
bool HeroScreenNavigator::takeHomeRequest(){const bool result=homeRequested_;homeRequested_=false;return result;}
std::shared_ptr<battle::OriginalBattleAssets> HeroScreenNavigator::takeSelection(){return std::exchange(pendingSelection_,{});}
bool HeroScreenNavigator::takeSelectionSound(){return std::exchange(selectionSoundPending_,false);}
}
