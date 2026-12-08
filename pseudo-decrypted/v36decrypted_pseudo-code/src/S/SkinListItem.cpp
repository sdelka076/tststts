//
// Group: SkinListItem
// Total functions: 14
//

//----- (0000000000232030) ----------------------------------------------------
_QWORD *__fastcall SkinListItem::update(_QWORD *result, long double a2)
{
  long double v2; // q9
  _QWORD *v3; // x19
  __int64 v5; // x0
  __int64 ChildByName; // x0
  int32x4_t *v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x8
  __int64 v10; // x20
  __int64 v11; // x21
  float HeroScreenZOffset; // s0
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x20
  __int64 v16; // x21
  float v17; // s0
  float32x4_t v18; // [xsp+8h] [xbp-58h] BYREF
  __int64 v19; // [xsp+18h] [xbp-48h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( result[25] )
  {
    v3 = result;
    Rect::Rect(&v18);
    v5 = v3[27];
    if ( v5 )
    {
      ChildByName = MovieClip::getChildByName(v5, "area");
      DisplayObject::getGlobalBounds(ChildByName, &v18, 0);
    }
    v7 = v3[25];
    if ( !v7 )
      goto LABEL_10;
    v8 = v7[10].n128_u64[0];
    if ( (-1431655765 * ((v7[10].n128_u64[1] - v8) >> 3)) <= 1 )
    {
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      v9 = *v8;
      v10 = *(v9 + 16);
      v11 = *(v9 + 40);
      *&v2 = LogicCharacterData::getHeroScreenXOffset(v10) * 34.4;
      HeroScreenZOffset = LogicCharacterData::getHeroScreenZOffset(v10);
      (*(*v11 + 32LL))(v11, v2, HeroScreenZOffset * 34.4, 0.0);
      v7 = v3[25];
    }
    SceneRenderer::setClipParameters(v7, 2u, &v18);
    if ( !*(v3 + 240) )
    {
      SceneRenderer::update(v3[25], a2);
      v13 = v3[26];
      if ( v13 )
        goto LABEL_11;
    }
    else
    {
LABEL_10:
      v13 = v3[26];
      if ( v13 )
      {
LABEL_11:
        if ( ZN6Assert7g_falseE )
        {
          while ( 1 )
            ;
        }
        v14 = **(v13 + 160);
        v15 = *(v14 + 16);
        v16 = *(v14 + 40);
        *&v2 = LogicCharacterData::getHeroScreenXOffset(v15) * 34.4;
        v17 = LogicCharacterData::getHeroScreenZOffset(v15);
        (*(*v16 + 32LL))(v16, v2, v17 * 34.4, 0.0);
        SceneRenderer::setClipParameters(v3[26], 2u, &v18);
        if ( !*(v3 + 240) )
          SceneRenderer::update(v3[26], a2);
      }
    }
    *(v3 + 240) = 1;
    return Rect::~Rect(&v18);
  }
  return result;
}
// 232110: variable 'v2' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000032786C) ----------------------------------------------------
_QWORD *__fastcall SkinListItem::beforeSizeCalculation(_QWORD *result)
{
  __int64 v1; // x8
  __int64 v2; // x8

  v1 = result[25];
  if ( v1 )
    *(v1 + 8) = 0;
  v2 = result[26];
  if ( v2 )
    *(v2 + 8) = 0;
  *(result[27] + 8LL) = 0;
  return result;
}

//----- (00000000003F82A0) ----------------------------------------------------
void __fastcall SkinListItem::~SkinListItem(char *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = *(a1 + 28);
  *a1 = off_D42870;
  *(a1 + 12) = &off_D429F8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 25);
  *(a1 + 28) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 29);
  *(a1 + 25) = 0;
  if ( v4 )
  {
    (*(*v4 + 16LL))(v4);
    v5 = *(a1 + 29);
    if ( v5 )
      (*(*v5 + 8LL))(v5);
    *(a1 + 29) = 0;
  }
  *(a1 + 225) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 184) = 0u;
  DropGUIContainer::~DropGUIContainer(a1);
  ___ZdlPv(a1);
}
// D42870: using guessed type void (__fastcall *off_D42870[2])(SkinListItem *__hidden this);
// D429F8: using guessed type __int64 (__fastcall *off_D429F8)(GUIContainer *__hidden this);

//----- (0000000000415818) ----------------------------------------------------
bool __fastcall SkinListItem::isLoaded(__int64 a1)
{
  return *(a1 + 200) != 0;
}

//----- (000000000044F698) ----------------------------------------------------
// Alternative name is '_ZN12SkinListItemD1Ev'
double __fastcall SkinListItem::~SkinListItem(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = *(a1 + 224);
  *a1 = off_D42870;
  *(a1 + 96) = &off_D429F8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 200);
  *(a1 + 224) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 232);
  *(a1 + 200) = 0;
  if ( v4 )
  {
    (*(*v4 + 16LL))(v4);
    v5 = *(a1 + 232);
    if ( v5 )
      (*(*v5 + 8LL))(v5);
    *(a1 + 232) = 0;
  }
  *(a1 + 225) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 184) = 0u;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D42870: using guessed type void (__fastcall *off_D42870[2])(SkinListItem *__hidden this);
// D429F8: using guessed type __int64 (__fastcall *off_D429F8)(GUIContainer *__hidden this);

//----- (0000000000456E78) ----------------------------------------------------
void __fastcall SkinListItem::setVisible(__int64 a1, __int64 a2, char a3)
{
  if ( a2 )
    *(a2 + 8) = a3 & 1;
}

//----- (000000000047BE4C) ----------------------------------------------------
// Alternative name is '_ZN12SkinListItemC1EP10SkinsPopupPK13LogicSkinData'
__int64 __fastcall SkinListItem::SkinListItem(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClip; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x20
  char isOwned; // w22
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 SoloSkinOfferFor; // x21
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x22
  __int64 v20; // x0
  _BYTE *v21; // x22
  _BYTE *v22; // x0
  int v23; // w8
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 result; // x0
  int v27; // [xsp+0h] [xbp-60h]
  _QWORD v28[2]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v29[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v30; // [xsp+28h] [xbp-38h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D42870;
  *(a1 + 96) = &off_D429F8;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 225) = 0u;
  *(a1 + 184) = a3;
  *(a1 + 192) = a2;
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "skin_list_item");
  (*(*a1 + 288LL))(a1, MovieClip);
  v7 = DropGUIContainer::addGameButton(a1, "bg", 1);
  *(a1 + 224) = v7;
  CustomButton::setButtonListener(v7, a1 + 96);
  v8 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v8, "loading");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  String::String(v29, "?");
  TextField::setText(TextFieldByName, v29);
  String::~String(v29);
  isOwned = SkinListItem::isOwned(a1);
  *(MovieClip::getMovieClipByName(*(*(a1 + 224) + 96LL), "owned") + 8) = isOwned & 1;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  SoloSkinOfferFor = LogicDailyData::getSoloSkinOfferFor(PlayerData, *(a1 + 184));
  v16 = GUIContainer::getMovieClip(a1);
  v17 = MovieClip::getMovieClipByName(v16, "available_container");
  *(v17 + 8) = 0;
  if ( (isOwned & 1) == 0 && SoloSkinOfferFor )
  {
    v18 = v17;
    v19 = MovieClip::getMovieClipByName(v17, "gem_icon");
    v20 = MovieClip::getMovieClipByName(v18, "star_point_icon");
    *(v19 + 8) = 0;
    v21 = (v19 + 8);
    *(v20 + 8) = 0;
    v22 = (v20 + 8);
    v23 = *(SoloSkinOfferFor + 28);
    if ( v23 )
    {
      if ( v23 != 3 )
      {
LABEL_7:
        v24 = MovieClip::getTextFieldByName(v18, "cost_txt");
        String::format(v28, "%i", v27);
        MovieClipHelper::setTextAndScaleIfNecessary(v24, v28, 0, 0);
        String::~String(v28);
        *(v18 + 8) = 1;
        goto LABEL_8;
      }
      v21 = v22;
    }
    *v21 = 1;
    goto LABEL_7;
  }
LABEL_8:
  v25 = GUIContainer::getMovieClip(a1);
  result = MovieClip::getMovieClipByName(v25, "brawler_area");
  *(result + 8) = 0;
  return result;
}
// 47C010: variable 'v27' is possibly undefined
// D42870: using guessed type void (__fastcall *off_D42870[2])(SkinListItem *__hidden this);
// D429F8: using guessed type __int64 (__fastcall *off_D429F8)(GUIContainer *__hidden this);

//----- (00000000006149AC) ----------------------------------------------------
_QWORD *__fastcall SkinListItem::afterSizeCalculation(_QWORD *result)
{
  __int64 v1; // x8
  __int64 v2; // x8

  v1 = result[25];
  if ( v1 )
    *(v1 + 8) = 1;
  v2 = result[26];
  if ( v2 )
    *(v2 + 8) = 1;
  *(result[27] + 8LL) = 1;
  return result;
}

//----- (00000000006E5138) ----------------------------------------------------
bool __fastcall SkinListItem::shouldUseHeroTransform(__int64 a1)
{
  return (-1431655765 * ((*(*(a1 + 200) + 168LL) - *(*(a1 + 200) + 160LL)) >> 3)) < 2;
}

//----- (000000000072F2E8) ----------------------------------------------------
__int64 __fastcall SkinListItem::load(__int64 result)
{
  __int64 v1; // x19
  __int64 MovieClip; // x0
  __int64 v3; // x0

  if ( !*(result + 200) )
  {
    v1 = result;
    SkinListItem::createSprites(result);
    (*(*v1 + 360LL))(v1, 0.0);
    MovieClip = GUIContainer::getMovieClip(v1);
    *(MovieClip::getMovieClipByName(MovieClip, "loading") + 8) = 0;
    v3 = GUIContainer::getMovieClip(v1);
    result = MovieClip::getMovieClipByName(v3, "brawler_area");
    *(result + 8) = 1;
  }
  return result;
}

//----- (00000000008A7B64) ----------------------------------------------------
_QWORD *__fastcall SkinListItem::createSprites(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 SummonedCharacter; // x22
  __int64 MovieClip; // x25
  __int64 MovieClipByName; // x23
  __int64 ChildByName; // x24
  __int64 v8; // x0
  __int64 v9; // x0
  float Width; // s8
  float Height; // s0
  __int64 HeroSprite; // x25
  int ChildIndex; // w0
  __int64 DefaultSkin; // x25
  float v15; // s8
  float v16; // s0
  __int64 v17; // x22
  int v18; // w0
  long double v19; // q0
  __int64 v20; // x22
  float v21; // s0
  void *Name; // x0
  _QWORD *CharacterByName; // x21
  __int64 SkinByName; // x20
  void *v25; // x0
  long double v26; // q0
  _QWORD *v27; // x21
  __int64 v28; // x20
  const char *v30; // [xsp+0h] [xbp-B0h]
  _QWORD v31[2]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v32[16]; // [xsp+18h] [xbp-98h] BYREF
  _QWORD v33[2]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v34[16]; // [xsp+38h] [xbp-78h] BYREF
  _QWORD v35[3]; // [xsp+48h] [xbp-68h] BYREF

  v35[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1[23];
  v3 = *(*(v2 + 168) + 88LL);
  SummonedCharacter = LogicSkillData::getSummonedCharacter(*(v3 + 440));
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "brawler_area");
  a1[27] = MovieClipByName;
  ChildByName = MovieClip::getChildByName(MovieClipByName, "area");
  if ( MovieClip::getMovieClipByName(MovieClip, "brawler_area_multi") )
  {
    v8 = MovieClip::getMovieClipByName(MovieClip, "brawler_area_multi");
    *(MovieClip::getTextFieldByName(v8, "area") + 8) = 0;
  }
  if ( MovieClip::getMovieClipByName(MovieClip, "brawler_area_single") )
  {
    v9 = MovieClip::getMovieClipByName(MovieClip, "brawler_area_single");
    *(MovieClip::getTextFieldByName(v9, "area") + 8) = 0;
  }
  Rect::Rect(v35);
  DisplayObject::getGlobalBounds(ChildByName, v35, 0);
  Width = Rect::getWidth(v35);
  Height = Rect::getHeight(v35);
  HeroSprite = createHeroSprite(3, v3, v2, 0, Width, Height);
  a1[25] = HeroSprite;
  ChildIndex = Sprite::getChildIndex(MovieClipByName, ChildByName);
  Sprite::addChildAt(MovieClipByName, HeroSprite, ChildIndex + 1);
  *(ChildByName + 8) = 0;
  if ( SummonedCharacter && LogicCharacterData::getShowPetInHeroScreen(v3) )
  {
    if ( v2 )
    {
      DefaultSkin = *(v2 + 176);
      if ( !DefaultSkin )
        goto LABEL_16;
    }
    else
    {
      DefaultSkin = LogicCharacterData::getDefaultSkin(SummonedCharacter);
      if ( !DefaultSkin )
        goto LABEL_16;
    }
    if ( *(*(v2 + 168) + 453LL) )
    {
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      SceneRenderer::addCharacter(
        a1[25],
        SummonedCharacter,
        DefaultSkin,
        2,
        **(a1[25] + 160LL),
        0,
        0,
        1,
        0.0,
        0.0,
        0.0,
        0.0);
      SceneCharacter::setScale(*(*(a1[25] + 160LL) + 24LL), 3);
      v20 = a1[25];
      v21 = DisplayObject::getX(v20);
      DisplayObject::setX(v20, v21 + 50.0);
    }
    else
    {
      v15 = Rect::getWidth(v35);
      v16 = Rect::getHeight(v35);
      v17 = createHeroSprite(3, SummonedCharacter, DefaultSkin, 0, v15, v16);
      a1[26] = v17;
      v18 = Sprite::getChildIndex(MovieClipByName, ChildByName);
      Sprite::addChildAt(MovieClipByName, v17, v18 + 1);
      LODWORD(v19) = 0;
      SceneRenderer::setDefaultAnimation(a1[26], 10, v19);
      SceneRenderer::changeAnimationTo(a1[26], 8, 9, 0.0);
    }
  }
LABEL_16:
  Name = LogicData::getName(v3);
  if ( String::equals(Name, "BeeSniper") )
  {
    String::String(v34, "Bee");
    CharacterByName = LogicDataTables::getCharacterByName(v34, 0);
    String::~String(v34);
    LogicData::getName(v2);
    String::format(v33, "%sAddonBee", v30);
    SkinByName = LogicDataTables::getSkinByName(v33, 0);
    String::~String(v33);
    if ( !SkinByName )
      SkinByName = LogicCharacterData::getDefaultSkin(CharacterByName);
    SceneRenderer::addCharacter(a1[25], CharacterByName, SkinByName, 2, 0, 0, 0, 1, 0.0, 0.0, 0.0, 0.0);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
LABEL_26:
    SceneCharacter::setScale(*(*(a1[25] + 160LL) + 24LL), 3);
    goto LABEL_27;
  }
  v25 = LogicData::getName(v3);
  if ( String::equals(v25, "Controller") )
  {
    String::String(v32, "ControllerAddon");
    v27 = LogicDataTables::getCharacterByName(v32, 0);
    String::~String(v32);
    LogicData::getName(v2);
    String::format(v31, "%sAddon", v30);
    v28 = LogicDataTables::getSkinByName(v31, 0);
    String::~String(v31);
    if ( !v28 )
      v28 = LogicCharacterData::getDefaultSkin(v27);
    SceneRenderer::addCharacter(a1[25], v27, v28, 2, 0, 0, 0, 1, 0.0, 0.0, 0.0, 0.0);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    goto LABEL_26;
  }
LABEL_27:
  LODWORD(v26) = 0;
  SceneRenderer::setDefaultAnimation(a1[25], 10, v26);
  return Rect::~Rect(v35);
}
// 8A7D64: variable 'v19' is possibly undefined
// 8A7E50: variable 'v30' is possibly undefined
// 8A7FAC: variable 'v26' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008AD794) ----------------------------------------------------
__int64 __fastcall SkinListItem::setSpritesVisible(__int64 result, char a2)
{
  __int64 v2; // x8
  __int64 v3; // x8

  v2 = *(result + 200);
  if ( v2 )
    *(v2 + 8) = a2 & 1;
  v3 = *(result + 208);
  if ( v3 )
    *(v3 + 8) = a2 & 1;
  return result;
}

//----- (0000000000908844) ----------------------------------------------------
void __fastcall SkinListItem::buttonClicked(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 SoloSkinOfferFor; // x20
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x19
  __int64 v9; // x0
  int v10; // w21
  __int64 v11; // x22
  __int64 v12; // x23

  if ( (SkinListItem::isOwned(a1) & 1) != 0
    || (Instance = HomeMode::getInstance(),
        Home = LogicHomeMode::getHome(*(Instance + 48)),
        PlayerData = LogicClientHome::getPlayerData(Home),
        (SoloSkinOfferFor = LogicDailyData::getSoloSkinOfferFor(PlayerData, *(a1 + 184))) == 0) )
  {
    SoloSkinOfferFor = ___Znwm(0x68u);
    LogicOfferBundle::LogicOfferBundle(SoloSkinOfferFor);
    *(SoloSkinOfferFor + 28) = -1;
    v6 = ___Znwm(0x18u);
    *v6 = 0;
    *(v6 + 8) = 0;
    *(v6 + 16) = 0;
    *v6 = 4;
    v7 = v6;
    LogicGemOffer::setSkin(v6, *(a1 + 184));
    LogicOfferBundle::addOffer(SoloSkinOfferFor, v7);
    *(a1 + 232) = SoloSkinOfferFor;
  }
  v8 = GUI::getInstance();
  v9 = ___Znwm(0x190u);
  v10 = *(SoloSkinOfferFor + 20);
  v11 = v9;
  v12 = ___Znwm(0x48u);
  PurchaseOfferHighlightPopupHandler::PurchaseOfferHighlightPopupHandler(v12, SoloSkinOfferFor, 0);
  PurchaseOfferPopup::PurchaseOfferPopup(v11, 6, v10, v12);
  GUI::showPopup(v8, v11, 1, 0, 1);
}

//----- (0000000000971658) ----------------------------------------------------
__int64 __fastcall SkinListItem::isOwned(__int64 a1)
{
  __int64 UnlockCardFor; // x20
  __int64 PlayerAvatar; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0

  UnlockCardFor = LogicDataTables::getUnlockCardFor(*(*(*(a1 + 184) + 168LL) + 88LL));
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  if ( LogicClientAvatar::getCardCount(PlayerAvatar, UnlockCardFor) < 1 )
    return 0;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  return LogicDailyData::hasUnlockedSkin(PlayerData, *(a1 + 184));
}
