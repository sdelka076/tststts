//
// Group: SkinCampaignGroupHandler
// Total functions: 9
//

//----- (0000000000450DE8) ----------------------------------------------------
// Alternative name is '_ZN24SkinCampaignGroupHandlerD1Ev'
void __fastcall SkinCampaignGroupHandler::~SkinCampaignGroupHandler(__int64 a1)
{
  __int64 v1; // x20
  __int128 v2; // q0
  __int64 v4; // x21
  _QWORD *v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0
  void *v8; // x0
  _QWORD *v9; // x19
  void *v10; // t1

  v1 = *(a1 + 32);
  *&v2 = off_D36D28;
  *(&v2 + 1) = &off_D36D78;
  *a1 = v2;
  if ( *(v1 + 12) >= 1 )
  {
    v4 = 0;
    do
    {
      v5 = *v1;
      v6 = *(*v1 + 8 * v4);
      if ( v6 )
      {
        (*(*v6 + 8LL))(v6);
        v5 = **(a1 + 32);
      }
      v5[v4] = 0;
      v1 = *(a1 + 32);
      ++v4;
    }
    while ( v4 < *(v1 + 12) );
  }
  if ( v1 )
  {
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
  }
  v7 = *(a1 + 16);
  *(a1 + 32) = 0;
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  v10 = *(a1 + 40);
  v9 = (a1 + 40);
  v8 = v10;
  if ( v10 )
    ___ZdaPv(v8);
  *v9 = 0;
  v9[1] = 0;
}
// D36D28: using guessed type void (__fastcall *off_D36D28[2])(SkinCampaignGroupHandler *__hidden this);
// D36D78: using guessed type __int64 (__fastcall *off_D36D78)(SkinCampaignGroupHandler *__hidden this);

//----- (00000000004732FC) ----------------------------------------------------
void __fastcall SkinCampaignGroupHandler::update(__int64 a1, long double a2, __int64 a3, __int64 a4)
{
  __int64 v5; // x8
  __int64 v8; // x21
  __int64 v9; // x9
  int v10; // w21
  __int64 MovieClipByName; // x25
  __int64 v12; // x25
  bool v13; // w0
  __int64 v14; // x0
  __int64 ConfData; // x0
  _DWORD *TimedIntValue; // x0
  int v17; // w21
  unsigned __int64 v18; // x20
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  int v21; // [xsp+0h] [xbp-80h]
  int v22[4]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v23[3]; // [xsp+18h] [xbp-68h] BYREF

  v23[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *(a1 + 32);
  if ( *(v5 + 12) >= 1 )
  {
    v8 = 0;
    do
    {
      SceneRenderer::update(*(*v5 + 8 * v8), a2);
      v5 = *(a1 + 32);
      ++v8;
      v9 = *(v5 + 12);
    }
    while ( v8 < v9 );
    if ( v9 >= 1 )
    {
      v10 = 0;
      do
      {
        ++v10;
        MovieClipByName = MovieClip::getMovieClipByName(a4, "item_0");
        String::format(v23, "hero_offer_0%i", v21);
        v12 = MovieClip::getMovieClipByName(MovieClipByName, v23);
        v13 = LogicSeasonalSkinSectionData::checkDataFromOffers(*(a1 + 24));
        MovieClip::setChildVisible(v12, "hero_state_info", v13);
        String::~String(v23);
        LogicSeasonalSkinSectionData::checkDataFromOffers(*(a1 + 24));
      }
      while ( v10 < *(*(a1 + 32) + 12LL) );
    }
  }
  v14 = MovieClip::getMovieClipByName(a4, "panel_offer");
  if ( v14 )
    a4 = v14;
  HomeMode::getInstance();
  ConfData = HomeMode::getConfData();
  TimedIntValue = LogicConfData::getTimedIntValue(ConfData, 29);
  if ( TimedIntValue )
    v17 = TimedIntValue[3];
  else
    v17 = 0;
  v18 = *(MessageManager::sm_pInstance + 216);
  NativeTime = xTimer::getNativeTime();
  PassedTimeMs = xTimer::getPassedTimeMs(v18, NativeTime);
  TimeUtil::getTimeString((v17 - (PassedTimeMs * 0.001)) & ~((v17 - (PassedTimeMs * 0.001)) >> 31), 1, 0, v22);
  MovieClip::setText(a4, "time_txt", v22);
  String::~String(v22);
}
// 4733B0: variable 'v21' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000054B08C) ----------------------------------------------------
// Alternative name is '_ZN24SkinCampaignGroupHandlerC1EPK28LogicSeasonalSkinSectionData14LogicArrayListIP16LogicOfferBundleE'
__int64 __fastcall SkinCampaignGroupHandler::SkinCampaignGroupHandler(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 v3; // q0
  _QWORD *v5; // x22
  __int64 *v6; // x21
  _QWORD *v8; // x0
  unsigned __int64 v9; // x22
  __int64 v10; // x0
  _QWORD *v11; // x0
  __int64 v12; // x8
  __int64 *v13; // x10
  __int64 v14; // x9
  __int64 *v15; // x8
  __int64 v16; // x8
  __int64 v17; // x13
  _OWORD *v18; // x12
  __int128 *v19; // x10
  __int64 v20; // x13
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x19
  __int64 result; // x0

  *&v3 = off_D36D28;
  *(&v3 + 1) = &off_D36D78;
  *a1 = v3;
  v5 = (a1 + 40);
  *(a1 + 48) = 0;
  *(a1 + 32) = 0u;
  *(a1 + 16) = 0u;
  v6 = (a1 + 16);
  *(a1 + 24) = a2;
  v8 = ___Znwm(0x10u);
  *v8 = 0;
  v8[1] = 0;
  *(a1 + 32) = v8;
  if ( v5 != a3 )
  {
    *v5 = 0;
    v5[1] = 0;
    v9 = *(a3 + 12);
    v10 = v9 >> 61 ? -1LL : 8 * v9;
    *(a1 + 48) = v9;
    *(a1 + 52) = v9;
    v11 = ___Znam(v10);
    v12 = (v9 - 1);
    *(a1 + 40) = v11;
    if ( v9 >= 1 )
    {
      v13 = *a3;
      v14 = v12 + 1;
      if ( (v12 + 1) < 4 )
      {
        v15 = *a3;
        goto LABEL_14;
      }
      v16 = 8 * v12 + 8;
      if ( v11 < (v13 + v16) && (v11 + v16) > v13 )
      {
        v15 = *a3;
        do
        {
LABEL_14:
          v23 = *v15++;
          LODWORD(v9) = v9 - 1;
          *v11++ = v23;
        }
        while ( v9 > 0 );
        goto LABEL_15;
      }
      v17 = v14 & 0x1FFFFFFFCLL;
      v18 = v11 + 2;
      LODWORD(v9) = v9 - (v14 & 0xFFFFFFFC);
      v15 = &v13[v17];
      v11 = (v11 + v17 * 8);
      v19 = (v13 + 2);
      v20 = v14 & 0x1FFFFFFFCLL;
      do
      {
        v21 = *(v19 - 1);
        v22 = *v19;
        v20 -= 4;
        v19 += 2;
        *(v18 - 1) = v21;
        *v18 = v22;
        v18 += 2;
      }
      while ( v20 );
      if ( v14 != (v14 & 0x1FFFFFFFCLL) )
        goto LABEL_14;
    }
  }
LABEL_15:
  v24 = ___Znwm(0x150u);
  result = GameButton::GameButton(v24);
  *v6 = v24;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D36D28: using guessed type void (__fastcall *off_D36D28[2])(SkinCampaignGroupHandler *__hidden this);
// D36D78: using guessed type __int64 (__fastcall *off_D36D78)(SkinCampaignGroupHandler *__hidden this);

//----- (0000000000583310) ----------------------------------------------------
void *SkinCampaignGroupHandler::getAnalyticsName()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'SkinCampaignGroupHandler::getAnalyticsName(void)::analyticsName);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'SkinCampaignGroupHandler::getAnalyticsName(void)::analyticsName) )
  {
    String::String(&SkinCampaignGroupHandler::getAnalyticsName(void)const::analyticsName, "SkinCampaignGroupHandler");
    ____cxa_atexit(
      String::~String,
      &SkinCampaignGroupHandler::getAnalyticsName(void)const::analyticsName,
      &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'SkinCampaignGroupHandler::getAnalyticsName(void)::analyticsName);
  }
  return &SkinCampaignGroupHandler::getAnalyticsName(void)const::analyticsName;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11FFA08: using guessed type char `guard variable for'SkinCampaignGroupHandler::getAnalyticsName(void)::analyticsName;

//----- (00000000006B3898) ----------------------------------------------------
void __fastcall SkinCampaignGroupHandler::~SkinCampaignGroupHandler(void *a1)
{
  SkinCampaignGroupHandler::~SkinCampaignGroupHandler(a1);
  ___ZdlPv(a1);
}

//----- (000000000073C7CC) ----------------------------------------------------
float __fastcall SkinCampaignGroupHandler::onCreate(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x21
  int v6; // w22
  __int64 v7; // x19
  float v8; // s8
  float v9; // s0

  SkinCampaignGroupHandler::refreshContent(a1, a3);
  v5 = *(a3 + 48);
  v6 = *(a3 + 56);
  (*(**(a1 + 16) + 296LL))(*(a1 + 16), a3, 1);
  CustomButton::setButtonListener(*(a1 + 16), a1 + 8);
  Sprite::addChildAt(v5, *(a1 + 16), v6);
  v7 = *(a1 + 16);
  v8 = (*(*v7 + 88LL))(v7) * 0.5;
  v9 = (*(**(a1 + 16) + 96LL))(*(a1 + 16));
  return DisplayObject::setPixelSnappedXY(v7, v8, v9 * 0.5);
}

//----- (00000000008EE650) ----------------------------------------------------
void __fastcall SkinCampaignGroupHandler::refreshContent(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x0
  _QWORD *v5; // x19
  __int64 ChildByName; // x0
  __int64 v7; // x20
  _QWORD *v8; // x22
  __int64 MovieClipByName; // x0
  __int64 v10; // x22
  void *SectionItemTID; // x0
  void *String; // x0
  void *v13; // x0
  void *v14; // x0
  void *v15; // x0
  void *v16; // x0
  void *SectionInfoTID; // x0
  void *v18; // x20
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 Table; // x23
  __int64 IncludedCampaign; // x24
  char v23; // w21
  int v24; // w25
  bool v25; // w0
  __int64 v26; // x26
  void *BgItemName; // x0
  bool v28; // zf
  __int64 v29; // x26
  int v30; // w21
  __int64 v31; // x20
  __int64 v32; // x0
  int ShopItemCharacterCount; // w20
  __int64 v34; // x20
  __int64 v35; // x20
  __int64 ShopItemCharacter; // x0
  int v37; // w28
  __int64 v38; // x24
  __int64 v39; // x26
  unsigned __int64 v40; // x11
  char *v41; // x22
  char *v42; // x27
  int v43; // w23
  int v44; // w21
  char *v45; // x20
  _QWORD *v46; // x25
  __int64 v47; // x8
  __int64 v48; // x0
  unsigned __int64 v49; // x19
  unsigned __int64 v50; // x0
  __int64 v51; // x12
  __int64 v52; // x10
  int v53; // w8
  __int64 *v54; // x9
  _QWORD *v55; // x11
  __int64 v56; // x11
  _OWORD *v57; // x13
  __int128 *v58; // x14
  __int64 v59; // x15
  __int128 v60; // q0
  __int128 v61; // q1
  __int64 v62; // t1
  __int64 v63; // x24
  __int64 v64; // x20
  float Width; // s9
  float Height; // s0
  __int64 HeroSprite; // x20
  int ChildIndex; // w0
  long double v69; // q0
  __int64 v70; // x21
  int v71; // w23
  int v72; // w26
  __int64 v73; // x0
  unsigned __int64 v74; // x0
  __int64 *v75; // x8
  __int64 v76; // x9
  unsigned __int64 v77; // x25
  __int64 v78; // x11
  int v79; // w9
  _QWORD *v80; // x10
  __int64 v81; // x9
  bool v82; // cc
  __int64 v83; // x10
  _OWORD *v84; // x14
  __int64 *v85; // x13
  __int128 *v86; // x8
  __int64 v87; // x15
  __int128 v88; // q0
  __int128 v89; // q1
  __int64 v90; // t1
  __int64 *v91; // x8
  __int64 v92; // x0
  __int64 v93; // x22
  __int64 v94; // x23
  __int64 v95; // x21
  int v96; // w25
  int v97; // w20
  int CostInGems; // w24
  __int64 v99; // x21
  __int64 v100; // x8
  int v101; // w9
  int v102; // w1
  int v103; // w8
  const char *v104; // x1
  __int64 v105; // x21
  void *v106; // x23
  __int64 v107; // x20
  __int64 TextFieldByName; // x0
  void *v109; // x0
  int v110; // [xsp+0h] [xbp-190h]
  int v111; // [xsp+0h] [xbp-190h]
  int v112; // [xsp+0h] [xbp-190h]
  int v113; // [xsp+0h] [xbp-190h]
  __int64 v114; // [xsp+10h] [xbp-180h]
  __int64 v115; // [xsp+18h] [xbp-178h]
  __int64 v116; // [xsp+20h] [xbp-170h]
  int v117; // [xsp+2Ch] [xbp-164h]
  __int64 v118; // [xsp+30h] [xbp-160h]
  __int64 v119; // [xsp+38h] [xbp-158h]
  __int64 v120; // [xsp+40h] [xbp-150h]
  _QWORD *v121; // [xsp+48h] [xbp-148h]
  _QWORD v122[2]; // [xsp+50h] [xbp-140h] BYREF
  _QWORD v123[2]; // [xsp+60h] [xbp-130h] BYREF
  _BYTE v124[16]; // [xsp+70h] [xbp-120h] BYREF
  _BYTE v125[16]; // [xsp+80h] [xbp-110h] BYREF
  float v126[4]; // [xsp+90h] [xbp-100h] BYREF
  _QWORD v127[2]; // [xsp+A0h] [xbp-F0h] BYREF
  _QWORD v128[2]; // [xsp+B0h] [xbp-E0h] BYREF
  _BYTE v129[16]; // [xsp+C0h] [xbp-D0h] BYREF
  _QWORD v130[2]; // [xsp+D0h] [xbp-C0h] BYREF
  _QWORD v131[2]; // [xsp+E0h] [xbp-B0h] BYREF
  _QWORD v132[2]; // [xsp+F0h] [xbp-A0h] BYREF
  _BYTE v133[16]; // [xsp+100h] [xbp-90h] BYREF
  _BYTE v134[16]; // [xsp+110h] [xbp-80h] BYREF
  __int64 v135; // [xsp+120h] [xbp-70h]

  v135 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = ___Znwm(0x10u);
  *v4 = 0;
  v4[1] = 0;
  v5 = v4;
  LogicDataTables::getAllSkinsForSkinSection(*(a1 + 24), v4);
  MovieClip::setChildVisible(a2, "processing_ani", 0);
  MovieClip::setChildVisible(a2, "inactive", 0);
  MovieClip::setChildVisible(a2, "panel_best_value", 0);
  MovieClip::setChildVisible(a2, "panel_discount", 0);
  ChildByName = MovieClip::getChildByName(a2, "bounds");
  if ( ChildByName )
  {
    v7 = ChildByName;
    v8 = ___Znwm(0x10u);
    Rect::Rect(v8);
    DisplayObject::getBounds(v7, a2, v8, 0);
    Sprite::setHitArea(a2, v8);
  }
  MovieClipByName = MovieClip::getMovieClipByName(a2, "item_0");
  *(MovieClipByName + 8) = 1;
  v10 = MovieClipByName;
  SectionItemTID = LogicSeasonalSkinSectionData::getSectionItemTID(*(a1 + 24));
  String = StringTable::getString(SectionItemTID);
  MovieClip::setText(v10, "info_title", String);
  v13 = LogicSeasonalSkinSectionData::getSectionItemTID(*(a1 + 24));
  v14 = StringTable::getString(v13);
  MovieClip::setText(v10, "info_title_2", v14);
  v15 = LogicSeasonalSkinSectionData::getSectionItemTID(*(a1 + 24));
  v16 = StringTable::getString(v15);
  MovieClip::setText(v10, "info_title_3", v16);
  SectionInfoTID = LogicSeasonalSkinSectionData::getSectionInfoTID(*(a1 + 24));
  v18 = StringTable::getString(SectionInfoTID);
  String::String(v133, "<NUM>");
  String::valueOf(*(v5 + 3), v132);
  String::replace(v18, v133, v132, v134);
  MovieClip::setText(v10, "info_subtitle", v134);
  String::~String(v134);
  String::~String(v132);
  String::~String(v133);
  v19 = MovieClip::getMovieClipByName(v10, "skin_source_icon");
  v116 = a1;
  if ( v19 )
  {
    v20 = v19;
    *(v19 + 8) = 1;
    MovieClip::setChildVisible(v19, "legendary", 0);
    String::format(v131, "state_%i", v110);
    MovieClip::setChildVisible(v20, v131, 0);
    String::~String(v131);
    String::format(v130, "state_%i", v111);
    MovieClip::setChildVisible(v20, v130, 0);
    String::~String(v130);
    Table = LogicDataTables::getTable(57);
    IncludedCampaign = LogicSeasonalSkinSectionData::getIncludedCampaign(*(a1 + 24), 0);
    String::String(v129, "not a real name");
    if ( (*(*Table + 32LL))(Table) >= 1 )
    {
      v23 = 0;
      v24 = 0;
      do
      {
        v26 = (*(*Table + 40LL))(Table, v24);
        BgItemName = LogicSkinCampaignData::getBgItemName(v26);
        v28 = IncludedCampaign == v26;
        v29 = BgItemName;
        if ( !v28 || (v23 & 1) != 0 )
        {
          v25 = String::equals(BgItemName, v129);
        }
        else
        {
          String::operator=(v129, BgItemName);
          v23 = 1;
          v25 = 1;
        }
        MovieClip::setChildVisible(v20, v29, v25);
        ++v24;
      }
      while ( v24 < (*(*Table + 32LL))(Table) );
    }
    String::~String(v129);
    a1 = v116;
  }
  String::format(v128, "hero_offer_0%i", v110);
  if ( MovieClip::getMovieClipByName(v10, v128) )
  {
    v30 = 1;
    v114 = v10;
    v115 = a2;
    v121 = v5;
    do
    {
      ShopItemCharacterCount = LogicSeasonalSkinSectionData::getShopItemCharacterCount(*(a1 + 24));
      String::~String(v128);
      if ( v30 > ShopItemCharacterCount )
        goto LABEL_80;
      String::format(v127, "hero_offer_0%i", v112);
      v34 = MovieClip::getMovieClipByName(v10, v127);
      String::~String(v127);
      Rect::Rect(v126);
      v120 = v34;
      v35 = MovieClip::getMovieClipByName(v34, "hero_area");
      v118 = MovieClip::getChildByName(v35, "hero_ph");
      v119 = v35;
      DisplayObject::getBounds(v118, v35, v126, 0);
      ShopItemCharacter = LogicSeasonalSkinSectionData::getShopItemCharacter(*(a1 + 24), v30 - 1);
      v37 = *(v5 + 3);
      if ( v37 < 1 )
        goto LABEL_19;
      v38 = ShopItemCharacter;
      v117 = v30;
      v39 = 0;
      v40 = 0;
      v41 = 0;
      v42 = 0;
      v43 = 0;
      v44 = 0;
      do
      {
        v46 = *v5;
        v47 = *(*v5 + 8 * v39);
        if ( *(*(v47 + 168) + 88LL) == v38 )
        {
          if ( v43 == v44 )
          {
            if ( 2 * v43 )
              v44 = 2 * v43;
            else
              v44 = 5;
            if ( v43 < v44 )
            {
              if ( v44 >> 61 )
                v48 = -1;
              else
                v48 = 8LL * v44;
              v49 = v40;
              v50 = ___Znam(v48);
              v51 = (v43 - 1);
              v45 = v50;
              if ( v43 >= 1 )
              {
                v52 = v51 + 1;
                v53 = v43;
                v54 = v41;
                v55 = v50;
                if ( (v51 + 1) < 4 )
                  goto LABEL_113;
                if ( v50 < &v41[8 * v51 + 8] )
                {
                  v53 = v43;
                  v54 = v41;
                  v55 = v50;
                  if ( v49 < v50 + 8 * v51 + 8 )
                    goto LABEL_113;
                }
                v56 = 8 * (v52 & 0x1FFFFFFFCLL);
                v57 = (v50 + 16);
                v53 = v43 - (v52 & 0xFFFFFFFC);
                v54 = &v41[v56];
                v55 = (v50 + v56);
                v58 = (v41 + 16);
                v59 = v52 & 0x1FFFFFFFCLL;
                do
                {
                  v60 = *(v58 - 1);
                  v61 = *v58;
                  v59 -= 4;
                  v58 += 2;
                  *(v57 - 1) = v60;
                  *v57 = v61;
                  v57 += 2;
                }
                while ( v59 );
                if ( v52 != (v52 & 0x1FFFFFFFCLL) )
                {
LABEL_113:
                  do
                  {
                    v62 = *v54++;
                    --v53;
                    *v55++ = v62;
                  }
                  while ( v53 > 0 );
                }
              }
              v5 = v121;
              if ( v41 )
              {
                ___ZdaPv(v42);
                v37 = *(v121 + 3);
              }
              v47 = v46[v39];
              v40 = v45;
              v41 = v45;
              goto LABEL_25;
            }
            v44 = v43;
          }
          v45 = v42;
LABEL_25:
          *&v41[8 * v43++] = v47;
          v42 = v45;
        }
        ++v39;
      }
      while ( v39 < v37 );
      if ( v43 <= 0 )
      {
        a1 = v116;
        v30 = v117;
        goto LABEL_77;
      }
      v63 = *&v41[8 * (__rand() % v43)];
      v64 = *(*(v63 + 168) + 88LL);
      Width = Rect::getWidth(v126);
      Height = Rect::getHeight(v126);
      HeroSprite = createHeroSprite(6, v64, v63, 0, Width, Height);
      ChildIndex = Sprite::getChildIndex(v119, v118);
      Sprite::addChildAt(v119, HeroSprite, ChildIndex + 1);
      LODWORD(v69) = 0;
      *(v118 + 8) = 0;
      SceneRenderer::update(HeroSprite, v69);
      SceneRenderer::changeAnimationTo(HeroSprite, 14, -1, -1.0);
      a1 = v116;
      v70 = *(v116 + 32);
      v71 = *(v70 + 12);
      if ( v71 == *(v70 + 8) )
      {
        if ( 2 * v71 )
          v72 = 2 * v71;
        else
          v72 = 5;
        if ( v71 < v72 )
        {
          if ( v72 >> 61 )
            v73 = -1;
          else
            v73 = 8LL * v72;
          v74 = ___Znam(v73);
          v75 = *v70;
          v76 = (v71 - 1);
          v77 = v74;
          if ( v71 >= 1 )
          {
            v78 = v76 + 1;
            if ( (v76 + 1) < 4 )
            {
              v79 = v71;
              v80 = v74;
              goto LABEL_65;
            }
            v81 = v76;
            if ( v74 < &v75[v81 + 1] )
            {
              v82 = v74 + v81 * 8 + 8 > v75;
              v79 = v71;
              v80 = v74;
              if ( v82 )
                goto LABEL_114;
            }
            v83 = v78 & 0x1FFFFFFFCLL;
            v84 = (v74 + 16);
            v79 = v71 - (v78 & 0xFFFFFFFC);
            v85 = &v75[v83];
            v80 = (v74 + v83 * 8);
            v86 = (v75 + 2);
            v87 = v78 & 0x1FFFFFFFCLL;
            do
            {
              v88 = *(v86 - 1);
              v89 = *v86;
              v87 -= 4;
              v86 += 2;
              *(v84 - 1) = v88;
              *v84 = v89;
              v84 += 2;
            }
            while ( v87 );
            v75 = v85;
            if ( v78 != (v78 & 0x1FFFFFFFCLL) )
            {
LABEL_114:
              do
              {
LABEL_65:
                v90 = *v75++;
                --v79;
                *v80++ = v90;
              }
              while ( v79 > 0 );
            }
            v75 = *v70;
          }
          if ( v75 )
          {
            ___ZdaPv(v75);
            v71 = *(v70 + 12);
          }
          *v70 = v77;
          *(v70 + 8) = v72;
        }
        a1 = v116;
      }
      v91 = *v70;
      *(v70 + 12) = v71 + 1;
      v91[v71] = HeroSprite;
      v30 = v117 + 1;
      if ( !LogicSeasonalSkinSectionData::checkDataFromOffers(*(a1 + 24)) )
      {
        MovieClip::setChildVisible(v120, "hero_state_info", 0);
LABEL_77:
        if ( v41 )
          goto LABEL_17;
        goto LABEL_18;
      }
      v31 = 0;
      if ( *(a1 + 52) >= 1 )
      {
        do
        {
          if ( LogicOfferBundle::getSoloSkin(*(*(a1 + 40) + 8 * v31)) == v63 )
          {
            v31 = *(*(a1 + 40) + 8 * v31);
            goto LABEL_16;
          }
          ++v31;
        }
        while ( v31 < *(a1 + 52) );
        v31 = 0;
      }
LABEL_16:
      MovieClip::setChildVisible(v120, "hero_state_info", 1);
      v32 = MovieClip::getMovieClipByName(v120, "hero_state_info");
      Shop::setSkinOfferState(v32, v63, v31);
      if ( v41 )
LABEL_17:
        ___ZdaPv(v42);
LABEL_18:
      v10 = v114;
      a2 = v115;
LABEL_19:
      Rect::~Rect(v126);
      String::format(v128, "hero_offer_0%i", v113);
    }
    while ( MovieClip::getMovieClipByName(v10, v128) );
  }
  String::~String(v128);
LABEL_80:
  v92 = MovieClip::getMovieClipByName(a2, "panel_offer");
  if ( v92 )
    v93 = v92;
  else
    v93 = a2;
  v94 = MovieClip::getMovieClipByName(v93, "price");
  Shop::hidePriceElementChildren(v94);
  if ( *(v5 + 3) < 1 )
  {
    v97 = -1;
    CostInGems = -1;
  }
  else
  {
    v95 = 0;
    v96 = -1;
    v97 = -1;
    do
    {
      CostInGems = LogicSkinData::getCostInGems(*(*v5 + 8 * v95));
      if ( v97 == -1 )
      {
        v97 = CostInGems;
      }
      else if ( v97 <= CostInGems )
      {
        if ( v96 >= CostInGems )
          CostInGems = v96;
      }
      else
      {
        v97 = CostInGems;
        CostInGems = v96;
      }
      ++v95;
      v96 = CostInGems;
    }
    while ( v95 < *(v5 + 3) );
  }
  if ( *(a1 + 52) >= 1 )
  {
    v99 = 0;
    do
    {
      v100 = *(*(a1 + 40) + 8 * v99);
      v101 = *(v100 + 24);
      v102 = *(v100 + 36);
      if ( CostInGems >= v101 )
        v103 = CostInGems;
      else
        v103 = *(v100 + 24);
      if ( v97 <= v101 )
        CostInGems = v103;
      else
        v97 = v101;
      Shop::setNotificationState(a2, v102, 0);
      ++v99;
    }
    while ( v99 < *(a1 + 52) );
  }
  Shop::hidePriceElementChildren(v94);
  if ( v97 == CostInGems )
    v104 = "price_gems";
  else
    v104 = "price_gems_starting";
  v105 = MovieClip::getMovieClipByName(v94, v104);
  *(v105 + 8) = 1;
  if ( v97 == CostInGems )
  {
    v106 = StringTable::getString("TID_SKIN_GROUP_PRICE_FOR_EACH");
    String::String(v124, "<NUM>");
    String::format(v123, "%i", v112);
    String::replace(v106, v124, v123, v125);
    String::~String(v123);
    String::~String(v124);
    v107 = MovieClip::getMovieClipByName(v105, "icon");
    TextFieldByName = MovieClip::getTextFieldByName(v105, "txt");
    GUI::setValueWithIcon(v107, TextFieldByName, v125);
    String::~String(v125);
  }
  else
  {
    String::valueOf(v97, v122);
    MovieClip::setText(v105, "txt", v122);
    String::~String(v122);
    v109 = StringTable::getString("TID_SKIN_GROUP_PRICE_STARTING_FROM");
    MovieClip::setText(v105, "txt_starting", v109);
  }
  MovieClip::setChildVisible(v93, "TID_SHOP_ONE_TIME_PURCHASE", 0);
  if ( *v5 )
    ___ZdaPv(*v5);
  ___ZdlPv(v5);
}
// 8EE86C: variable 'v110' is possibly undefined
// 8EE894: variable 'v111' is possibly undefined
// 8EEA2C: variable 'v113' is possibly undefined
// 8EEA68: variable 'v112' is possibly undefined
// 8EECC0: variable 'v69' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000976DB4) ----------------------------------------------------
void __fastcall SkinCampaignGroupHandler::buttonClicked(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // x21
  __int64 v3; // x19
  __int64 v5; // x0
  _QWORD *v6; // x0
  __int64 v7; // x8
  unsigned __int64 v8; // x10
  __int64 v9; // x9
  __int64 *v10; // x8
  __int64 v11; // x8
  __int64 v12; // x13
  _OWORD *v13; // x12
  __int128 *v14; // x10
  __int64 v15; // x13
  __int128 v16; // q0
  __int128 v17; // q1
  __int64 v18; // t1
  void *v19; // [xsp+0h] [xbp-30h] BYREF
  int v20; // [xsp+8h] [xbp-28h]
  int v21; // [xsp+Ch] [xbp-24h]

  if ( *(a1 + 16) == a2 )
  {
    v2 = *(a1 + 52);
    v3 = *(a1 + 24);
    if ( v2 >> 61 )
      v5 = -1;
    else
      v5 = 8 * v2;
    v20 = v2;
    v21 = v2;
    v6 = ___Znam(v5);
    v7 = (v2 - 1);
    v19 = v6;
    if ( v2 < 1 )
      goto LABEL_15;
    v8 = *(a1 + 40);
    v9 = v7 + 1;
    if ( (v7 + 1) >= 4 )
    {
      v11 = 8 * v7 + 8;
      if ( v6 >= v8 + v11 || v6 + v11 <= v8 )
      {
        v12 = 8 * (v9 & 0x1FFFFFFFCLL);
        v13 = v6 + 2;
        LODWORD(v2) = v2 - (v9 & 0xFFFFFFFC);
        v10 = (v8 + v12);
        v6 = (v6 + v12);
        v14 = (v8 + 16);
        v15 = v9 & 0x1FFFFFFFCLL;
        do
        {
          v16 = *(v14 - 1);
          v17 = *v14;
          v15 -= 4;
          v14 += 2;
          *(v13 - 1) = v16;
          *v13 = v17;
          v13 += 2;
        }
        while ( v15 );
        if ( v9 == (v9 & 0x1FFFFFFFCLL) )
          goto LABEL_15;
      }
      else
      {
        v10 = *(a1 + 40);
      }
    }
    else
    {
      v10 = *(a1 + 40);
    }
    do
    {
      v18 = *v10++;
      LODWORD(v2) = v2 - 1;
      *v6++ = v18;
    }
    while ( v2 > 0 );
LABEL_15:
    Shop::createPurchaseOfferCategoryPopup(v3, &v19, 0);
    if ( v19 )
      ___ZdaPv(v19);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000009DA150) ----------------------------------------------------
__int64 SkinCampaignGroupHandler::deletesClip()
{
  return 1;
}
