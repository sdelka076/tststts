//
// Group: PreviewBrawlerOrSkinRewardPopup
// Total functions: 6
//

//----- (000000000044BCFC) ----------------------------------------------------
// Alternative name is '_ZN31PreviewBrawlerOrSkinRewardPopupD1Ev'
double __fastcall PreviewBrawlerOrSkinRewardPopup::~PreviewBrawlerOrSkinRewardPopup(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 384);
  *a1 = off_D2D9C8;
  *(a1 + 96) = &off_D2DC38;
  if ( v2 )
    (*(*v2 + 24LL))(v2);
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 392) = -1;
  return GenericPopup::~GenericPopup(a1);
}
// D2D9C8: using guessed type void (__fastcall *off_D2D9C8[2])(PreviewBrawlerOrSkinRewardPopup *__hidden this);
// D2DC38: using guessed type __int64 (__fastcall *off_D2DC38)(GUIContainer *__hidden this);

//----- (000000000049A2B8) ----------------------------------------------------
void __fastcall PreviewBrawlerOrSkinRewardPopup::~PreviewBrawlerOrSkinRewardPopup(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[48];
  *a1 = off_D2D9C8;
  a1[12] = &off_D2DC38;
  if ( v2 )
    (*(*v2 + 24LL))(v2);
  a1[46] = 0;
  a1[47] = 0;
  a1[48] = 0;
  *(a1 + 98) = -1;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D2D9C8: using guessed type void (__fastcall *off_D2D9C8[2])(PreviewBrawlerOrSkinRewardPopup *__hidden this);
// D2DC38: using guessed type __int64 (__fastcall *off_D2DC38)(GUIContainer *__hidden this);

//----- (00000000006AF0CC) ----------------------------------------------------
// Alternative name is '_ZN31PreviewBrawlerOrSkinRewardPopupC1EPK18LogicCharacterDataPK13LogicSkinDatai6String'
void __fastcall PreviewBrawlerOrSkinRewardPopup::PreviewBrawlerOrSkinRewardPopup(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int *a5)
{
  __int64 v10; // x23
  void *String; // x0
  __int64 v12; // x23
  char *v13; // x0
  void *v14; // x0
  __int64 MovieClip; // x0
  __int64 v16; // x0
  __int64 MovieClipByName; // x0
  __int64 v18; // x25
  __int64 v19; // x26
  __int64 TextFieldByName; // x25
  int CostInStarPoints; // w0
  __int64 v22; // x0
  __int64 v23; // x24
  void *v24; // x0
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x24
  __int64 v28; // x0
  long double v29; // q0
  __int64 v30; // x25
  __int64 UnlockCardFor; // x0
  __int64 v32; // x22
  __int64 v33; // x21
  void *TID; // x0
  void *v35; // x0
  __int64 v36; // x22
  void *v37; // x0
  void *v38; // x0
  __int64 v39; // x22
  void *v40; // x0
  void *v41; // x0
  int v42; // w8
  int v43; // w22
  __int64 v44; // x22
  void *ShopTID; // x0
  void *v46; // x0
  void *v47; // x21
  void *v48; // x0
  void *v49; // x21
  __int64 v50; // x0
  __int64 v51; // x0
  void *v52; // x0
  __int64 v53; // x0
  __int64 v54; // x21
  __int64 v55; // x22
  char v56; // w0
  __int64 v57; // x20
  void *v58; // x0
  const char *v59; // x1
  __int64 v60; // x0
  __int64 v61; // x23
  void *ItemName; // x0
  void *v63; // x0
  void *v64; // x24
  void *v65; // x0
  void *v66; // x0
  __int64 v67; // x23
  void *v68; // x0
  __int64 v69; // x0
  __int64 v70; // x0
  int v71; // w22
  __int64 v72; // x0
  __int64 v73; // x20
  void *v74; // x0
  __int64 v75; // x0
  _QWORD v76[2]; // [xsp+0h] [xbp-1C0h] BYREF
  _BYTE v77[16]; // [xsp+10h] [xbp-1B0h] BYREF
  _QWORD v78[2]; // [xsp+20h] [xbp-1A0h] BYREF
  _BYTE v79[16]; // [xsp+30h] [xbp-190h] BYREF
  _BYTE v80[16]; // [xsp+40h] [xbp-180h] BYREF
  _BYTE v81[16]; // [xsp+50h] [xbp-170h] BYREF
  _QWORD v82[2]; // [xsp+60h] [xbp-160h] BYREF
  _QWORD v83[2]; // [xsp+70h] [xbp-150h] BYREF
  _BYTE v84[16]; // [xsp+80h] [xbp-140h] BYREF
  _BYTE v85[16]; // [xsp+90h] [xbp-130h] BYREF
  _BYTE v86[16]; // [xsp+A0h] [xbp-120h] BYREF
  int v87[4]; // [xsp+B0h] [xbp-110h] BYREF
  int v88[4]; // [xsp+C0h] [xbp-100h] BYREF
  _QWORD v89[2]; // [xsp+D0h] [xbp-F0h] BYREF
  _QWORD v90[2]; // [xsp+E0h] [xbp-E0h] BYREF
  _QWORD v91[2]; // [xsp+F0h] [xbp-D0h] BYREF
  _BYTE v92[16]; // [xsp+100h] [xbp-C0h] BYREF
  _BYTE v93[16]; // [xsp+110h] [xbp-B0h] BYREF
  _BYTE v94[16]; // [xsp+120h] [xbp-A0h] BYREF
  _BYTE v95[16]; // [xsp+130h] [xbp-90h] BYREF
  _BYTE v96[16]; // [xsp+140h] [xbp-80h] BYREF
  _BYTE v97[16]; // [xsp+150h] [xbp-70h] BYREF
  __int64 v98; // [xsp+160h] [xbp-60h]

  v98 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v97, "hero_bp_preview_popup");
  String::String(v96, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4633);
  String::String(v95, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4633);
  String::String(v94, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4633);
  GenericPopup::GenericPopup(a1, v97, 0, 0, v96, v95, v94);
  String::~String(v94);
  String::~String(v95);
  String::~String(v96);
  String::~String(v97);
  *a1 = off_D2D9C8;
  *(a1 + 376) = a3;
  *(a1 + 384) = 0;
  *(a1 + 368) = a2;
  *(a1 + 96) = &off_D2DC38;
  *(a1 + 392) = a4;
  String::String(v93, "btn_test");
  v10 = GenericPopup::addButton(a1, v93, 1);
  String::~String(v93);
  String = StringTable::getString("TID_BUTTON_TEST_HERO");
  GameButton::setText(v10, "txt", String);
  String::String(v92, "button_info_rarity");
  v12 = GenericPopup::addButton(a1, v92, 2);
  String::~String(v92);
  switch ( *(a1 + 392) )
  {
    case 0:
      if ( a3 )
        v13 = "TID_HERO_AND_SKIN_PREVIEW_BP_SKIN";
      else
        v13 = "TID_HERO_AND_SKIN_PREVIEW_BP_HERO";
      goto LABEL_8;
    case 1:
      v13 = "TID_HERO_AND_SKIN_PREVIEW_TR_HERO";
      goto LABEL_8;
    case 2:
      v13 = "TID_HERO_AND_SKIN_PREVIEW_PL_SKIN";
      goto LABEL_8;
    case 3:
      v13 = "TID_HERO_AND_SKIN_PREVIEW_CHALLENGE_SKIN";
LABEL_8:
      v14 = StringTable::getString(v13);
      GenericPopup::setTitle(a1, v14);
      break;
    default:
      break;
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(MovieClip, "sp_price_info", *(a1 + 392) == 2);
  if ( *(a1 + 392) == 2 )
  {
    v16 = GUIContainer::getMovieClip(a1);
    MovieClipByName = MovieClip::getMovieClipByName(v16, "sp_price_info");
    v18 = MovieClip::getMovieClipByName(MovieClipByName, "price_legendary_trophies");
    v19 = MovieClip::getMovieClipByName(v18, "icon");
    TextFieldByName = MovieClip::getTextFieldByName(v18, "txt");
    CostInStarPoints = LogicSkinData::getCostInStarPoints(*(a1 + 376));
    String::valueOf(CostInStarPoints, v91);
    GUI::setValueWithIcon(v19, TextFieldByName, v91);
    String::~String(v91);
    v22 = GUIContainer::getMovieClip(a1);
    v23 = MovieClip::getMovieClipByName(v22, "sp_price_info");
    v24 = StringTable::getString("TID_UNLOCK_SKIN_BUTTON_LABEL");
    MovieClip::setText(v23, "buy_txt", v24);
  }
  v25 = *(a1 + 368);
  v26 = *(a1 + 376);
  if ( v25 )
  {
    if ( !v26 )
      *(a1 + 376) = LogicCharacterData::getDefaultSkin(v25);
  }
  else if ( v26 )
  {
    *(a1 + 368) = *(*(v26 + 168) + 88LL);
  }
  v27 = MovieClip::getMovieClipByName(*(a1 + 112), "hero_item_1");
  v28 = ___Znwm(0x38u);
  LODWORD(v29) = 0;
  v30 = v28;
  HeroModelItem::HeroModelItem(v28, *(a1 + 376), v27, v29);
  *(a1 + 384) = v30;
  HeroModelItem::playIntroSingleItemOfferConfirmation(v30);
  *(v12 + 8) = 0;
  if ( a2 )
  {
    UnlockCardFor = LogicDataTables::getUnlockCardFor(*(a1 + 368));
    v32 = *(a1 + 112);
    v33 = UnlockCardFor;
    TID = LogicData::getTID(*(a1 + 368));
    v35 = StringTable::getString(TID);
    MovieClip::setText(v32, "info_title", v35);
    v36 = *(a1 + 112);
    v37 = LogicData::getTID(*(a1 + 368));
    operator+(v37, "_DESC", v83);
    v38 = StringTable::getString(v83);
    MovieClip::setText(v36, "info_txt", v38);
    String::~String(v83);
    v39 = *(a1 + 112);
    v40 = LogicData::getTID(*(a1 + 368));
    operator+(v40, "_SHORT_DESC", v82);
    v41 = StringTable::getString(v82);
    MovieClip::setText(v39, "type_txt", v41);
    String::~String(v82);
    v42 = *(v33 + 132);
    if ( v42 )
      v43 = 6;
    else
      v43 = *(v33 + 128);
    if ( v42 )
      v59 = "rarity_chromatic_txt";
    else
      v59 = "rarity_txt";
    v60 = MovieClip::getTextFieldByName(*(a1 + 112), v59);
    *(v60 + 78) = 1;
    v61 = v60;
    ItemName = LogicCharacterData::getItemName(*(a1 + 368));
    if ( String::equals(ItemName, "shelly") )
    {
      v63 = StringTable::getString("TID_HERO_INFO_STARTING_HERO");
      TextField::setText(v61, v63);
    }
    else
    {
      v64 = StringTable::getString("TID_HERO_INFO_RARITY");
      String::String(v79, "<COLOR>");
      String::format(v78, "TID_RARITY_COLOR_%i", LODWORD(v76[0]));
      v65 = StringTable::getString(v78);
      String::replace(v64, v79, v65, v80);
      String::String(v77, "<NAME>");
      String::format(v76, "TID_RARITY_NAME_%i_UPPER");
      v66 = StringTable::getString(v76);
      String::replace(v80, v77, v66, v81);
      String::~String(v76);
      String::~String(v77);
      String::~String(v80);
      String::~String(v78);
      String::~String(v79);
      TextField::setText(v61, v81);
      String::~String(v81);
    }
    v67 = *(a1 + 112);
    v68 = StringTable::getString("TID_SHOP_OFFER_NEW_HERO_LABEL");
    MovieClip::setText(v67, "info_subtitle", v68);
    v69 = MovieClip::getTextFieldByName(*(a1 + 112), "info_txt");
    MovieClipHelper::handleRTL(v69);
    v70 = MovieClip::getMovieClipByName(*(a1 + 112), "rarity_bg");
    MovieClip::gotoAndStopFrameIndex(v70, v43);
    MovieClip::setChildVisible(*(a1 + 112), "skin_source_icon", 0);
    v71 = *a5;
    v72 = MovieClip::getMovieClipByName(*(a1 + 112), "unlock_info");
    v73 = v72;
    if ( v71 )
    {
      v74 = StringTable::getString(a5);
      MovieClip::setText(v73, "unlock_info_txt", v74);
    }
    else
    {
      v75 = MovieClip::getTextFieldByName(v72, "unlock_info_txt");
      EntryInfo::setUpLockedText(v75, v33);
    }
  }
  else
  {
    v44 = *(a1 + 112);
    ShopTID = LogicSkinData::getShopTID(a3);
    v46 = StringTable::getString(ShopTID);
    MovieClip::setText(v44, "info_title_skin", v46);
    v47 = StringTable::getString("TID_SKIN_INFO_INCLUDES");
    PurchaseOfferHighlightPopupHandler::formatSkinFeatureText(*(a1 + 376), v89);
    operator+(v47, v89, v90);
    String::~String(v89);
    v48 = StringTable::getString(v90);
    String::String(v88, v48);
    if ( LogicSkinData::isLastChance(*(a1 + 376)) )
    {
      v49 = StringTable::getString("TID_SHOP_SKIN_DESC_LAST_CHANCE_INFO");
      String::String(v86, "<INFO>");
      String::replace(v49, v86, v88, v87);
      String::operator=(v88, v87);
      String::~String(v87);
      String::~String(v86);
    }
    MovieClip::setText(*(a1 + 112), "info_txt", v88);
    v50 = MovieClip::getTextFieldByName(*(a1 + 112), "info_txt");
    MovieClipHelper::handleRTL(v50);
    v51 = MovieClip::getMovieClipByName(*(a1 + 112), "rarity_bg");
    MovieClip::gotoAndStopFrameIndex(v51, 0);
    v52 = StringTable::getString("TID_SHOP_OFFER_NEW_SKIN_LABEL");
    String::String(v85, v52);
    MovieClip::setText(*(a1 + 112), "info_subtitle", v85);
    v53 = MovieClip::getMovieClipByName(*(a1 + 112), "skin_source_icon");
    if ( v53 )
    {
      v54 = v53;
      String::String(v84, "skin_source_icon");
      v55 = GenericPopup::addButton(a1, v84, 3);
      String::~String(v84);
      v56 = EntryInfo::setupSkinInfoIcon(*(v55 + 96), *(a1 + 376), 0);
      *(v55 + 8) = v56 & 1;
      *(v55 + 64) = v56 & 1;
      MovieClip::setChildVisible(v54, "timer_with_clock", 0);
      MovieClip::setChildVisible(v54, "timer_without_clock", 0);
      MovieClip::setChildVisible(v54, "bg_clock", 0);
    }
    v57 = MovieClip::getMovieClipByName(*(a1 + 112), "unlock_info");
    v58 = StringTable::getString(a5);
    MovieClip::setText(v57, "unlock_info_txt", v58);
    String::~String(v85);
    String::~String(v88);
    String::~String(v90);
  }
}
// 6AF3BC: variable 'v29' is possibly undefined
// D2D9C8: using guessed type void (__fastcall *off_D2D9C8[2])(PreviewBrawlerOrSkinRewardPopup *__hidden this);
// D2DC38: using guessed type __int64 (__fastcall *off_D2DC38)(GUIContainer *__hidden this);

//----- (0000000000729A74) ----------------------------------------------------
void __fastcall PreviewBrawlerOrSkinRewardPopup::update(__int64 a1, long double a2)
{
  PopupBase::update(a1, *&a2);
  HeroModelItem::update(*(a1 + 384), a2);
}

//----- (000000000075C55C) ----------------------------------------------------
void __fastcall PreviewBrawlerOrSkinRewardPopup::customButtonTapped(__int64 a1, __int64 a2, int a3)
{
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  HomePage *HomePage; // x20
  const LogicLocationData *LocationByName; // x0
  int v8; // w9
  int v9; // w8
  int v10; // w1
  _BYTE v11[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v12; // [xsp+18h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 == 3 )
  {
    EntryInfo::displaySkinInfoForData(a2, *(a1 + 376), 0);
  }
  else if ( a3 == 1 )
  {
    Instance = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(Instance);
    HomePage = HomeScreen::getHomePage(HomeScreen);
    String::String(v11, "Training");
    LocationByName = LogicDataTables::getLocationByName(v11, 0);
    HomePage::startGame(HomePage, 0, LocationByName, 4, 0, *(a1 + 368), 0, *(a1 + 376), 1);
    String::~String(v11);
    v8 = *(a1 + 392);
    if ( v8 == 2 )
      v9 = 6;
    else
      v9 = 5;
    if ( v8 )
      v10 = v9;
    else
      v10 = 4;
    SessionStatics::setTrainingContext(SessionStatics::sm_pInstance, v10, *(a1 + 376), -1);
  }
}
// 220DB0: using guessed type _QWORD HomePage::startGame(HomePage *__hidden this, EventData *, const LogicLocationData *, int, int, const LogicCharacterData *, bool, const LogicSkinData *, bool);
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;

//----- (0000000000994CF4) ----------------------------------------------------
__int64 PreviewBrawlerOrSkinRewardPopup::getPopupType()
{
  return 121;
}
