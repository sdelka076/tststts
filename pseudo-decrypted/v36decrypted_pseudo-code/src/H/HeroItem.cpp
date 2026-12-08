//
// Group: HeroItem
// Total functions: 12
//

//----- (000000000021F104) ----------------------------------------------------
float __fastcall HeroItem::saveStartPosition(__int64 a1, int a2)
{
  float result; // s0

  *(a1 + 384) = DisplayObject::getX(a1);
  *(a1 + 388) = DisplayObject::getY(a1);
  result = (a2 * 0.01) + 1.0;
  *(a1 + 404) = 1083179008;
  *(a1 + 400) = result;
  return result;
}

//----- (00000000002A4DB0) ----------------------------------------------------
void __fastcall HeroItem::update(__int64 a1, float a2)
{
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x0
  float v6; // s0
  float v7; // s1
  float v8; // s0
  float v9; // s1
  float v10; // s10
  float v11; // s0
  float v12; // s1
  __int64 v13; // x20
  __int64 v14; // x20
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 Cooldown; // x21
  __int64 v19; // x0
  __int64 v20; // x20
  unsigned __int64 v21; // x22
  unsigned __int64 NativeTime; // x0
  int v23; // w8
  int v24; // w21
  void *String; // x22
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 TopPopup; // x0
  float v29; // s0
  float v30; // s0
  float v31; // s8
  int v32[4]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v33[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v34[16]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v35; // [xsp+38h] [xbp-48h]

  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 424) )
  {
    MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "upgrade_count_container");
    if ( MovieClipByName )
    {
      TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "level");
      MovieClipHelper::scaleMultilineTextForLongestWord(TextFieldByName, 0);
    }
    *(a1 + 424) = 1;
  }
  HeroItem::updateReleaseTime(a1);
  v6 = *(a1 + 400);
  *(a1 + 408) = *(a1 + 408) + a2;
  if ( v6 > 0.0 )
  {
    v7 = *(a1 + 404);
    v8 = v6 - (v7 * a2);
    *(a1 + 400) = v8;
    if ( v7 == 0.0 || v8 <= 0.0 )
    {
      v11 = *(a1 + 392);
      v12 = *(a1 + 396);
      *(a1 + 400) = 0;
      DisplayObject::setXY(a1, v11, v12);
      *(a1 + 8) = 1;
    }
    else
    {
      v9 = 0.0;
      if ( v8 >= 0.0 )
      {
        v9 = 1.0;
        if ( v8 <= 1.0 )
          v9 = v8;
      }
      v10 = 1.0 - (v9 * v9);
      DisplayObject::setX(a1, *(a1 + 384) + ((*(a1 + 392) - *(a1 + 384)) * v10));
      DisplayObject::setY(a1, *(a1 + 388) + ((*(a1 + 396) - *(a1 + 388)) * v10));
    }
  }
  if ( *(a1 + 452) >= 1 )
  {
    v13 = 0;
    do
      ItemIcon::update(*(*(a1 + 440) + 8 * v13++), a2);
    while ( v13 < *(a1 + 452) );
  }
  v14 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v14 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v14);
    TeamManager::sm_pInstance = v14;
  }
  if ( *v14 )
  {
    if ( *(*v14 + 72LL) )
    {
      Instance = HomeMode::getInstance();
      Home = LogicHomeMode::getHome(*(Instance + 48));
      PlayerData = LogicClientHome::getPlayerData(Home);
      Cooldown = LogicDailyData::getCooldown(PlayerData, 1, *(a1 + 344));
      v19 = MovieClip::getTextFieldByName(*(a1 + 96), "name_txt");
      if ( Cooldown )
      {
        v20 = v19;
        if ( v19 )
        {
          *(v19 + 78) = 1;
          v21 = *(Cooldown + 24);
          NativeTime = xTimer::getNativeTime();
          v23 = *(Cooldown + 16) - (xTimer::getPassedTimeMs(v21, NativeTime) * 0.001);
          v24 = v23 & ~(v23 >> 31);
          String = StringTable::getString("TID_ALLIANCE_WAR_HERO_IN_COOLDOWN");
          String::String(v33, "<TIME>");
          TimeUtil::getTimeString(v24, 1, 0, v32);
          String::replace(String, v33, v32, v34);
          TextField::setText(v20, v34);
          String::~String(v34);
          String::~String(v32);
          String::~String(v33);
        }
      }
    }
  }
  if ( *(a1 + 372) == 3 && HomePageGuide::getHighlightedHeroInList() == *(a1 + 344) && !*(a1 + 432) )
  {
    v26 = GUI::getInstance();
    if ( GUI::getTopPopup(v26) )
    {
      v27 = GUI::getInstance();
      TopPopup = GUI::getTopPopup(v27);
      if ( (*(*TopPopup + 376LL))(TopPopup) == 56 )
      {
        v29 = *(a1 + 428) + (fminf(a2, 0.018) * 7.0);
        *(a1 + 428) = v29;
        if ( v29 > 0.3 )
        {
          v30 = __sinf(v29 + -0.3);
          v31 = (v30 + 1.0) * 0.2;
          DisplayObject::setScale(*(a1 + 96), ((v30 + 1.0) * 0.04) + 1.0);
          ColorTransform::setAddColor((*(a1 + 96) + 9LL), v31, v31, v31);
        }
      }
    }
  }
}
// 5F2634: using guessed type _QWORD ItemIcon::update(ItemIcon *__hidden this, float);
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000002D5E54) ----------------------------------------------------
__int64 __fastcall HeroItem::touchPressed(_DWORD *a1, __int64 a2)
{
  a1[107] = 0;
  *(a1 + 432) = 1;
  return GameButton::touchPressed(a1, a2);
}

//----- (00000000003982F0) ----------------------------------------------------
void __fastcall HeroItem::updateReleaseTime(__int64 a1)
{
  __int64 MovieClipByName; // x0
  __int64 v3; // x19
  int v4; // w21
  unsigned __int64 v5; // x20
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  __int64 TextFieldByName; // x19
  void *String; // x21
  int v10[4]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v11[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v12[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v13; // [xsp+38h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "trophy_unlock_container");
  if ( MovieClipByName )
  {
    v3 = MovieClipByName;
    if ( LogicCharacterData::isLockedForChronos(*(a1 + 344)) )
    {
      v4 = *(a1 + 380);
      if ( v4 >= 1 )
      {
        *(v3 + 8) = 1;
        v5 = *(MessageManager::sm_pInstance + 216);
        NativeTime = xTimer::getNativeTime();
        PassedTimeMs = xTimer::getPassedTimeMs(v5, NativeTime);
        LODWORD(v5) = (v4 - (PassedTimeMs * 0.001)) & ~((v4 - (PassedTimeMs * 0.001)) >> 31);
        TextFieldByName = MovieClip::getTextFieldByName(v3, "unlock_txt");
        String = StringTable::getString("TID_HERO_TIME_UNTIL_RELEASE");
        String::String(v11, "<TIME>");
        TimeUtil::getTimeString(v5, 1, 0, v10);
        String::replace(String, v11, v10, v12);
        TextField::setText(TextFieldByName, v12);
        String::~String(v12);
        String::~String(v10);
        String::~String(v11);
      }
    }
  }
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000039B204) ----------------------------------------------------
// Alternative name is '_ZN8HeroItemC1EP14IHeroItemOwneriiPK18LogicCharacterDataPK13LogicSkinDataiiiibP12ReleaseEntrybib'
__int64 __fastcall HeroItem::HeroItem(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        signed int a8,
        int a9,
        int a10,
        char a11,
        __int64 a12,
        char a13,
        int a14,
        char a15)
{
  __int64 v20; // x10
  signed int v21; // w21
  __int64 v22; // x27
  __int64 v23; // x28
  __int64 UnlockCardFor; // x0
  __int64 v25; // x22
  __int64 MovieClip; // x21
  __int64 MovieClipByName; // x0
  int v28; // w1
  unsigned int v29; // w23
  char *v30; // x1
  __int64 v31; // x26
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x26
  __int64 v35; // x0
  int v36; // w8
  bool v37; // w8
  int v38; // w8
  int v39; // w20
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int v42; // w24
  __int64 v43; // x21
  __int64 TextFieldByName; // x22
  void *String; // x0
  __int64 v46; // x0
  __int64 v47; // x21
  void *v48; // x0
  void *v49; // x0
  __int64 v50; // x23
  __int64 v51; // x0
  int v52; // w1
  __int64 v53; // x23
  __int64 v54; // x0
  int v55; // w1
  __int64 v56; // x20
  __int64 v57; // x23
  _BYTE *v58; // x24
  void *v59; // x26
  _BYTE *v60; // x25
  _QWORD *v61; // x22
  _BYTE *v62; // x8
  _BYTE *v63; // x1
  _QWORD *v64; // x2
  __int64 v65; // x0
  void *v66; // x27
  __int64 v67; // x21
  void *TID; // x0
  void *v69; // x0
  __int64 v70; // x0
  int v71; // w8
  __int64 v72; // x23
  int v73; // w20
  __int64 v74; // x0
  __int64 v75; // x0
  int CurrentBrawlPassSeason; // w0
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x22
  void *v80; // x24
  _BYTE *v81; // x0
  int v82; // w8
  __int64 v83; // x21
  void *v84; // x0
  void *v85; // x27
  __int64 v86; // x27
  void *v87; // x0
  __int64 v88; // x25
  signed int v89; // w20
  signed int v90; // w4
  int v91; // w21
  __int64 NextGoal; // x0
  __int64 v93; // x24
  int ProgressStart; // w26
  __int64 v95; // x0
  __int64 v96; // x0
  int v97; // w1
  __int64 v98; // x22
  void *v99; // x0
  void *v100; // x0
  __int64 v101; // x22
  __int64 PlayerAvatar; // x0
  __int64 v103; // x23
  __int64 v104; // x24
  int HeroPower; // w26
  signed int v106; // w27
  int HeroLevel; // w0
  signed int v108; // w4
  __int64 v109; // x0
  void *v110; // x0
  __int64 v111; // x0
  __int64 v112; // x23
  __int64 v113; // x0
  __int64 v114; // x22
  int NumNewItems; // w0
  int v116; // w23
  char v117; // w8
  int v118; // w8
  void *v119; // x0
  __int64 v120; // x0
  __int64 v121; // x21
  _QWORD *v122; // x23
  __int64 v123; // x0
  __int64 IconSWF; // x24
  char *IconExportName; // x0
  __int64 v126; // x20
  __int64 result; // x0
  int v128; // w8
  __int64 v129; // x20
  bool isBrawlPassHeroReached; // w24
  __int64 v131; // x22
  void *v132; // x24
  __int64 v133; // x22
  void *v134; // x24
  void *v135; // x24
  int v136; // [xsp+0h] [xbp-240h]
  int v137; // [xsp+1Ch] [xbp-224h]
  __int64 v139; // [xsp+28h] [xbp-218h]
  _BYTE v140[16]; // [xsp+30h] [xbp-210h] BYREF
  _BYTE v141[16]; // [xsp+40h] [xbp-200h] BYREF
  _QWORD v142[2]; // [xsp+50h] [xbp-1F0h] BYREF
  _QWORD v143[2]; // [xsp+60h] [xbp-1E0h] BYREF
  _QWORD v144[2]; // [xsp+70h] [xbp-1D0h] BYREF
  _BYTE v145[16]; // [xsp+80h] [xbp-1C0h] BYREF
  _BYTE v146[16]; // [xsp+90h] [xbp-1B0h] BYREF
  _QWORD v147[2]; // [xsp+A0h] [xbp-1A0h] BYREF
  _BYTE v148[16]; // [xsp+B0h] [xbp-190h] BYREF
  _BYTE v149[16]; // [xsp+C0h] [xbp-180h] BYREF
  _QWORD v150[2]; // [xsp+D0h] [xbp-170h] BYREF
  _BYTE v151[16]; // [xsp+E0h] [xbp-160h] BYREF
  _BYTE v152[16]; // [xsp+F0h] [xbp-150h] BYREF
  _QWORD v153[2]; // [xsp+100h] [xbp-140h] BYREF
  _BYTE v154[16]; // [xsp+110h] [xbp-130h] BYREF
  _BYTE v155[16]; // [xsp+120h] [xbp-120h] BYREF
  _QWORD v156[2]; // [xsp+130h] [xbp-110h] BYREF
  _BYTE v157[16]; // [xsp+140h] [xbp-100h] BYREF
  _BYTE v158[16]; // [xsp+150h] [xbp-F0h] BYREF
  _QWORD v159[2]; // [xsp+160h] [xbp-E0h] BYREF
  _BYTE v160[16]; // [xsp+170h] [xbp-D0h] BYREF
  _BYTE v161[16]; // [xsp+180h] [xbp-C0h] BYREF
  _QWORD v162[2]; // [xsp+190h] [xbp-B0h] BYREF
  _QWORD v163[2]; // [xsp+1A0h] [xbp-A0h] BYREF
  _BYTE v164[16]; // [xsp+1B0h] [xbp-90h] BYREF
  int v165[4]; // [xsp+1C0h] [xbp-80h] BYREF
  _QWORD v166[4]; // [xsp+1D0h] [xbp-70h] BYREF

  v166[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *(a1 + 440) = 0;
  *(a1 + 448) = 0;
  *(a1 + 344) = a5;
  *(a1 + 352) = 0;
  v20 = a2;
  v139 = a5;
  v137 = a7;
  *(a1 + 360) = a7;
  v21 = a8;
  *(a1 + 372) = a3;
  *(a1 + 424) = 0;
  *(a1 + 428) = 0;
  *(a1 + 432) = 0;
  *(a1 + 336) = v20;
  *(a1 + 364) = a8;
  *(a1 + 368) = a10;
  *(a1 + 416) = a11 & 1;
  *a1 = off_D70E18;
  *(a1 + 376) = 0xFFFFFFFF00000000LL;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 420) = a14;
  if ( a12 )
    *(a1 + 380) = *(a12 + 8);
  v22 = v139;
  v23 = *(HomeMode::getInstance() + 48);
  UnlockCardFor = LogicDataTables::getUnlockCardFor(v139);
  v25 = UnlockCardFor;
  if ( (a11 & 1) != 0 && (a13 & 1) != 0 )
  {
    MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "brawler_list_locked");
    (*(*a1 + 296LL))(a1, MovieClip, 1);
    MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "rarity_bg");
    if ( *(v25 + 132) )
      v28 = 6;
    else
      v28 = *(v25 + 128);
    MovieClip::gotoAndStopFrameIndex(MovieClipByName, v28);
    v43 = MovieClip::getMovieClipByName(MovieClip, "trophy_unlock_container");
    *(v43 + 8) = 1;
    TextFieldByName = MovieClip::getTextFieldByName(v43, "unlock_txt");
    String = StringTable::getString("TID_HERO_DISABLED_CURRENTLY");
    TextField::setText(TextFieldByName, String);
    v46 = v43;
    goto LABEL_24;
  }
  if ( (a11 & 1) == 0 )
  {
    v38 = *(UnlockCardFor + 132);
    if ( v38 )
    {
      v39 = v38 - 1;
      Home = LogicHomeMode::getHome(v23);
      PlayerData = LogicClientHome::getPlayerData(Home);
      if ( v39 > LogicDailyData::getCurrentBrawlPassSeason(PlayerData) )
      {
        v42 = 1;
LABEL_28:
        v50 = ResourceManager::getMovieClip("sc/ui.sc", "brawler_list_locked");
        (*(*a1 + 296LL))(a1, v50, 1);
        v51 = MovieClip::getMovieClipByName(v50, "rarity_bg");
        if ( *(v25 + 132) )
          v52 = 6;
        else
          v52 = *(v25 + 128);
        MovieClip::gotoAndStopFrameIndex(v51, v52);
        v56 = MovieClip::getMovieClipByName(v50, "trophy_unlock_container");
        LogicGoals::getTrophiesToUnlockHero(*(v23 + 88), v139);
        v57 = MovieClip::getTextFieldByName(v56, "unlock_txt");
        if ( v42 )
        {
          v58 = v161;
          v59 = StringTable::getString("TID_HERO_INFO_LOCKED_BP_FUTURE_SEASON_INFO_SHORT");
          v60 = v160;
          String::String(v160, "<SEASON>");
          v61 = v159;
          String::format(v159, "%i", v136);
          v62 = v161;
          v63 = v160;
          v64 = v159;
          v65 = v59;
        }
        else
        {
          v58 = v158;
          v66 = StringTable::getString("TID_HERO_INFO_LOCKED_INFO_RANK_TRACK");
          v60 = v157;
          String::String(v157, "<SCORE>");
          v61 = v156;
          String::format(v156, "%i", v136);
          v65 = v66;
          v22 = v139;
          v62 = v158;
          v63 = v157;
          v64 = v156;
        }
        String::replace(v65, v63, v64, v62);
        TextField::setText(v57, v58);
        String::~String(v58);
        String::~String(v61);
        String::~String(v60);
        v67 = MovieClip::getTextFieldByName(v56, "name_txt");
        TID = LogicData::getTID(v22);
        v69 = StringTable::getString(TID);
        TextField::setText(v67, v69);
        goto LABEL_68;
      }
    }
    if ( LogicCharacterData::isLockedForChronos(v139) && *(a1 + 380) >= 1 )
    {
      v42 = 0;
      goto LABEL_28;
    }
    v53 = ResourceManager::getMovieClip("sc/ui.sc", "brawler_list_locked");
    (*(*a1 + 296LL))(a1, v53, 1);
    v54 = MovieClip::getMovieClipByName(v53, "rarity_bg");
    if ( *(v25 + 132) )
      v55 = 6;
    else
      v55 = *(v25 + 128);
    MovieClip::gotoAndStopFrameIndex(v54, v55);
    v70 = MovieClip::getMovieClipByName(v53, "trophy_unlock_container");
    v71 = *(v25 + 132);
    v72 = v70;
    if ( v71 )
    {
      v73 = v71 - 1;
      v74 = LogicHomeMode::getHome(v23);
      v75 = LogicClientHome::getPlayerData(v74);
      CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(v75);
      *(v72 + 8) = 1;
      if ( v73 == CurrentBrawlPassSeason )
      {
        v77 = LogicHomeMode::getHome(v23);
        v78 = LogicClientHome::getPlayerData(v77);
        if ( LogicDailyData::isBrawlPassPremiumUnlocked(v78) )
        {
          v79 = MovieClip::getTextFieldByName(v72, "unlock_txt");
          v80 = StringTable::getString("TID_HERO_INFO_LOCKED_BP_TIER_OWNED_INFO_SHORT");
          String::String(v151, "<NUM>");
          LogicHomeMode::getBrawlPassTierForHero(v23, v139);
          String::format(v150, "%i", v136);
          String::replace(v80, v151, v150, v152);
          TextField::setText(v79, v152);
          String::~String(v152);
          String::~String(v150);
          v81 = v151;
        }
        else
        {
          isBrawlPassHeroReached = LogicHomeMode::isBrawlPassHeroReached(v23, v139);
          v131 = MovieClip::getTextFieldByName(v72, "unlock_txt");
          if ( isBrawlPassHeroReached )
          {
            v132 = StringTable::getString("TID_HERO_INFO_LOCKED_BP_INFO_SHORT");
            String::String(v145, "<NUM>");
            LogicHomeMode::getBrawlPassTierForHero(v23, v139);
            String::format(v144, "%i", v136);
            String::replace(v132, v145, v144, v146);
            TextField::setText(v131, v146);
            String::~String(v146);
            String::~String(v144);
            v81 = v145;
          }
          else
          {
            v135 = StringTable::getString("TID_HERO_INFO_LOCKED_BP_TIER_INFO_SHORT");
            String::String(v148, "<NUM>");
            LogicHomeMode::getBrawlPassTierForHero(v23, v139);
            String::format(v147, "%i", v136);
            String::replace(v135, v148, v147, v149);
            TextField::setText(v131, v149);
            String::~String(v149);
            String::~String(v147);
            v81 = v148;
          }
        }
        goto LABEL_78;
      }
    }
    else
    {
      v82 = *(v25 + 128);
      *(v70 + 8) = 1;
      if ( !v82 )
      {
        LogicGoals::getTrophiesToUnlockHero(*(v23 + 88), v139);
        v133 = MovieClip::getTextFieldByName(v72, "unlock_txt");
        v134 = StringTable::getString("TID_HERO_INFO_LOCKED_INFO_RANK_TRACK");
        String::String(v154, "<SCORE>");
        String::format(v153, "%i", v136);
        String::replace(v134, v154, v153, v155);
        TextField::setText(v133, v155);
        String::~String(v155);
        String::~String(v153);
        v81 = v154;
LABEL_78:
        String::~String(v81);
        goto LABEL_79;
      }
    }
    v83 = MovieClip::getTextFieldByName(v72, "unlock_txt");
    v84 = StringTable::getString("TID_HERO_INFO_LOCKED_INFO_SHORT");
    TextField::setText(v83, v84);
LABEL_79:
    v46 = v72;
LABEL_24:
    v47 = MovieClip::getTextFieldByName(v46, "name_txt");
    v48 = LogicData::getTID(v139);
    v49 = StringTable::getString(v48);
    TextField::setText(v47, v49);
    goto LABEL_68;
  }
  v29 = *(a1 + 372) - 3;
  if ( v29 >= 2 )
    v30 = "brawlerselect_list";
  else
    v30 = "brawler_list";
  v31 = ResourceManager::getMovieClip("sc/ui.sc", v30);
  (*(*a1 + 296LL))(a1, v31, 1);
  v32 = MovieClip::getMovieClipByName(v31, "star_power_ph");
  if ( v32 )
    *(v32 + 8) = 0;
  v33 = MovieClip::getMovieClipByName(v31, "item_ph");
  if ( v33 )
    *(v33 + 8) = 0;
  *(MovieClip::getMovieClipByName(*(a1 + 96), "upgrade_noti") + 8) = a9 == 2;
  *(MovieClip::getMovieClipByName(*(a1 + 96), "upgradeblue_noti") + 8) = a9 == 1;
  v34 = MovieClip::getMovieClipByName(*(a1 + 96), "upgrade_count_container");
  *(v34 + 8) = a10 > 0;
  v35 = MovieClip::getMovieClipByName(v34, "icon_level_star");
  if ( v35 )
  {
    if ( *(*(v23 + 88) + 16LL) >= a10 )
    {
      v37 = 0;
    }
    else
    {
      v36 = *(a1 + 372);
      v37 = v36 == 2 || v36 == 5;
    }
    *(v35 + 8) = v37;
  }
  String::String(v166);
  if ( *(StringTable::getLocale() + 124) )
  {
    v85 = StringTable::getString("TID_HERO_INFO_LEVEL_WITH_NUMBER");
    String::String(v164, "<NUMBER>");
    String::format(v163, "%i", v136);
    String::replace(v85, v164, v163, v165);
    String::operator=(v166, v165);
    String::~String(v165);
    String::~String(v163);
    String::~String(v164);
  }
  else
  {
    v86 = MovieClip::getTextFieldByName(v34, "txt");
    String::format(v162, "%i", v136);
    TextField::setText(v86, v162);
    String::~String(v162);
    v87 = StringTable::getString("TID_HERO_INFO_LEVEL");
    String::operator=(v166, v87);
  }
  MovieClip::setText(v34, "level", v166);
  v88 = MovieClip::getMovieClipByName(*(a1 + 96), "score_container");
  v89 = v21;
  v90 = v21;
  v91 = v137;
  GoalList::setGoal(*(v23 + 88), v88, 1, v137, v90, 0, 0, 0, 0, -1);
  NextGoal = LogicGoals::getNextGoal(*(v23 + 88), 1, 0, v137, v89);
  if ( NextGoal )
  {
    v93 = NextGoal;
    ProgressStart = LogicMilestone::getProgressStart(NextGoal);
    v91 = ProgressStart - v137 + LogicMilestone::getProgress(v93);
  }
  v95 = *(a1 + 96);
  *(a1 + 412) = v91;
  MovieClip::setChildVisible(v95, "selected_frame", (v29 < 2) & a15);
  v96 = MovieClip::getMovieClipByName(*(a1 + 96), "rarity_bg");
  if ( *(v25 + 132) )
    v97 = 6;
  else
    v97 = *(v25 + 128);
  v22 = v139;
  MovieClip::gotoAndStopFrameIndex(v96, v97);
  v98 = MovieClip::getTextFieldByName(*(a1 + 96), "name_txt");
  v99 = LogicData::getTID(v139);
  v100 = StringTable::getString(v99);
  TextField::setText(v98, v100);
  if ( v29 <= 1 )
  {
    v101 = MovieClip::getMovieClipByName(*(a1 + 96), "upgrade_bar");
    MovieClip::gotoAndStopFrameIndex(v101, 0);
    HomeMode::getInstance();
    PlayerAvatar = HomeMode::getPlayerAvatar();
    v103 = *(v23 + 88);
    v104 = PlayerAvatar;
    HeroPower = LogicClientAvatar::getHeroPower(PlayerAvatar, v139);
    v106 = LogicClientAvatar::getHeroPower(v104, v139);
    HeroLevel = LogicClientAvatar::getHeroLevel(v104, v139);
    v108 = v106;
    v22 = v139;
    GoalList::setGoal(v103, v101, 7, HeroPower, v108, 1, HeroLevel, 0, 0, -1);
    if ( LogicClientAvatar::getHeroLevel(v104, v139) == *(v103 + 16) )
    {
      MovieClip::gotoAndStopFrameIndex(v101, 1);
      MovieClip::setChildVisible(v101, "progress_txt", 0);
      MovieClip::setChildVisible(v101, "icon", 0);
      HeroItem::setupItems(a1);
    }
    v109 = MovieClip::getMovieClipByName(v101, "progress_bar");
    MovieClip::setChildVisible(v109, "upgrade_available", a9 == 2);
    if ( a9 )
    {
      v110 = StringTable::getString("TID_HERO_LIST_ITEM_UPGRADE");
      MovieClip::setText(v101, "progress_txt", v110);
    }
  }
  v111 = LogicHomeMode::getHome(v23);
  v112 = LogicClientHome::getPlayerData(v111);
  v113 = MovieClip::getMovieClipByName(*(a1 + 96), "notification");
  if ( v113 )
  {
    v114 = v113;
    NumNewItems = LogicDailyData::getNumNewItems(v112, *(a1 + 344), -1);
    if ( *(a1 + 372) == 3 )
    {
      v116 = NumNewItems;
      v117 = (NumNewItems > 0) | LogicHeroSeenCommand::isHeroStateUnseen(v23, *(a1 + 344), 2);
      *(v114 + 8) = v117 & 1;
      if ( (v117 & 1) != 0 )
      {
        v118 = *(a1 + 372);
        *(v88 + 8) = v116 > 0 || v118 != 3;
        if ( v118 == 1 )
        {
          MovieClip::setChildVisible(v88, "progress_txt", v116 > 0);
          MovieClip::setChildVisible(v88, "trophy_icon", v116 > 0);
        }
        MovieClip::gotoAndStop(v114, "new");
        v119 = StringTable::getString("TID_HERO_LIST_NEW");
        MovieClip::setText(v114, "txt_new", v119);
        MovieClipHelper::autoAdjustChildTexts(v114, 1, 0, 1);
      }
    }
    else
    {
      *(v114 + 8) = 0;
    }
  }
  String::~String(v166);
LABEL_68:
  v120 = MovieClip::getMovieClipByName(*(a1 + 96), "image_ph");
  if ( v120 )
  {
    v121 = v120;
    *(MovieClip::getMovieClipByName(v120, "image_ph") + 8) = 0;
    v122 = ___Znwm(0x80u);
    DataIcon::DataIcon(v122, 0);
    v123 = *(a1 + 344);
    *(a1 + 352) = v122;
    IconSWF = LogicData::getIconSWF(v123);
    IconExportName = LogicData::getIconExportName(v22);
    String::substring(IconExportName, 10, v141);
    operator+("hero_icon_", v141, v142);
    operator+(v142, "_big", v143);
    DataIcon::setIconClip(v122, IconSWF, v143);
    String::~String(v143);
    String::~String(v142);
    String::~String(v141);
    v126 = *(a1 + 352);
    String::String(v140, "image_ph");
    DataIcon::replaceInstanceWithIcon(v126, v121, v140, 1, 1);
    String::~String(v140);
  }
  result = MovieClip::getMovieClipByName(*(a1 + 96), "quest_icon");
  if ( result )
  {
    v128 = *(a1 + 420);
    v129 = result;
    *(result + 8) = v128 > 0;
    if ( v128 >= 1 )
    {
      MovieClip::setChildVisible(result, "quest_1", 1);
      MovieClip::setChildVisible(v129, "quest_2", *(a1 + 420) > 1);
      return MovieClip::setChildVisible(v129, "quest_3", *(a1 + 420) > 2);
    }
  }
  return result;
}
// 39B648: variable 'v136' is possibly undefined
// D70E18: using guessed type void (__fastcall *off_D70E18[2])(HeroItem *__hidden this);

//----- (00000000003E542C) ----------------------------------------------------
void __fastcall HeroItem::setTargetPosition(__int64 a1)
{
  float v2; // s0
  float v3; // s1
  float v4; // s2

  *(a1 + 392) = DisplayObject::getX(a1);
  v2 = DisplayObject::getY(a1);
  v3 = *(a1 + 392);
  v4 = *(a1 + 384);
  *(a1 + 396) = v2;
  if ( v3 == v4 && v2 == *(a1 + 388) )
    *(a1 + 400) = 0;
}

//----- (0000000000542138) ----------------------------------------------------
__int64 __fastcall HeroItem::touchReleased(__int64 a1, __int64 a2)
{
  *(a1 + 428) = -1077342245;
  *(a1 + 432) = 0;
  return GameButton::touchReleased(a1, a2);
}

//----- (00000000005D65CC) ----------------------------------------------------
// Alternative name is '_ZN8HeroItemD1Ev'
double __fastcall HeroItem::~HeroItem(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w9
  _QWORD *v4; // x12
  int v5; // w8
  __int64 v6; // x0
  unsigned __int64 v7; // x10
  int v8; // w9
  _QWORD *v9; // x11
  _OWORD *v10; // x12
  __int64 v11; // x14
  __int128 v12; // q1
  _QWORD *v13; // x10
  void *v14; // x0

  v2 = *(a1 + 352);
  *a1 = off_D70E18;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 452);
  *(a1 + 352) = 0;
  if ( v3 )
  {
    do
    {
      v4 = *(a1 + 440);
      v5 = v3 - 1;
      v6 = *v4;
      *(a1 + 452) = v3 - 1;
      if ( v3 - 1 >= 1 )
      {
        v7 = (v3 - 2) + 1LL;
        v8 = v3 - 1;
        v9 = v4;
        if ( v7 < 4 )
          goto LABEL_11;
        v8 = v5 - (v7 & 0xFFFFFFFC);
        v9 = &v4[v7 & 0x1FFFFFFFCLL];
        v10 = v4 + 2;
        v11 = v7 & 0x1FFFFFFFCLL;
        do
        {
          v12 = *(v10 + 8);
          v11 -= 4;
          *(v10 - 1) = *(v10 - 8);
          *v10 = v12;
          v10 += 2;
        }
        while ( v11 );
        if ( v7 != (v7 & 0x1FFFFFFFCLL) )
        {
LABEL_11:
          v13 = v9 + 1;
          do
          {
            --v8;
            *(v13 - 1) = *v13;
            ++v13;
          }
          while ( v8 > 0 );
        }
      }
      if ( v6 )
      {
        (*(*v6 + 8LL))(v6);
        v5 = *(a1 + 452);
      }
      v3 = v5;
    }
    while ( v5 );
  }
  v14 = *(a1 + 440);
  *(a1 + 424) = 0;
  *(a1 + 428) = 0;
  *(a1 + 432) = 0;
  *(a1 + 368) = 0xFFFFFFFF00000000LL;
  *(a1 + 376) = 0xFFFFFFFF00000000LL;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 420) = 0;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0;
  if ( v14 )
    ___ZdaPv(v14);
  *(a1 + 440) = 0;
  *(a1 + 448) = 0;
  return GameButton::~GameButton(a1);
}
// D70E18: using guessed type void (__fastcall *off_D70E18[2])(HeroItem *__hidden this);

//----- (0000000000710918) ----------------------------------------------------
__int64 __fastcall HeroItem::touchOut(__int64 a1, int a2)
{
  *(a1 + 428) = -1077342245;
  *(a1 + 432) = 0;
  return GameButton::touchOut(a1, a2);
}
// 559118: using guessed type _QWORD GameButton::touchOut(GameButton *__hidden this, int);

//----- (0000000000873420) ----------------------------------------------------
void __fastcall HeroItem::~HeroItem(void *a1)
{
  HeroItem::~HeroItem(a1);
  ___ZdlPv(a1);
}

//----- (00000000008D8DDC) ----------------------------------------------------
__int64 __fastcall HeroItem::buttonPressed(__int64 a1)
{
  __int64 Instance; // x0
  __int64 result; // x0

  GameButton::buttonPressed(a1);
  Instance = GUI::getInstance();
  result = GUI::removePopover(Instance);
  if ( *(a1 + 344) )
  {
    result = *(a1 + 336);
    if ( result )
      return (*(*result + 16LL))(result, a1);
  }
  return result;
}

//----- (00000000009147AC) ----------------------------------------------------
void __fastcall HeroItem::setupItems(__int64 a1)
{
  unsigned __int64 StatusReg; // x20
  __int64 PlayerAvatar; // x22
  __int64 Instance; // x0
  __int64 v5; // x0
  __int64 MovieClipByName; // x23
  __int64 DisplayedItem; // x0
  __int64 v8; // x27
  __int64 v9; // x26
  int v10; // w28
  int v11; // w21
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x27
  __int64 v17; // x11
  int v18; // w9
  _QWORD *v19; // x10
  __int64 TextFieldByName; // x26
  __int64 v21; // x21
  __int64 v22; // x9
  bool v23; // cc
  __int64 v24; // x10
  _OWORD *v25; // x14
  __int64 *v26; // x13
  __int128 *v27; // x8
  __int64 v28; // x15
  __int128 v29; // q0
  __int128 v30; // q1
  __int64 v31; // t1
  __int64 v32; // x8
  void *String; // x27
  __int64 v34; // x23
  __int64 v35; // x0
  __int64 v36; // x22
  __int64 v37; // x25
  __int64 v38; // x24
  int v39; // w26
  int v40; // w21
  __int64 v41; // x0
  unsigned __int64 v42; // x0
  __int64 *v43; // x8
  __int64 v44; // x9
  unsigned __int64 v45; // x25
  __int64 v46; // x11
  int v47; // w9
  _QWORD *v48; // x10
  __int64 v49; // x9
  __int64 v50; // x10
  _OWORD *v51; // x14
  __int64 *v52; // x13
  __int128 *v53; // x8
  __int64 v54; // x15
  __int128 v55; // q0
  __int128 v56; // q1
  __int64 v57; // t1
  __int64 v58; // x8
  void *v59; // x24
  __int64 v60; // x19
  float v61; // s0
  float v62; // s8
  float v63; // s0
  float v64; // s0
  int v65; // [xsp+0h] [xbp-140h]
  int v66; // [xsp+0h] [xbp-140h]
  int v67; // [xsp+0h] [xbp-140h]
  _QWORD v68[2]; // [xsp+10h] [xbp-130h] BYREF
  _BYTE v69[16]; // [xsp+20h] [xbp-120h] BYREF
  _QWORD v70[2]; // [xsp+30h] [xbp-110h] BYREF
  _BYTE v71[16]; // [xsp+40h] [xbp-100h] BYREF
  _BYTE v72[16]; // [xsp+50h] [xbp-F0h] BYREF
  _BYTE v73[16]; // [xsp+60h] [xbp-E0h] BYREF
  _QWORD v74[2]; // [xsp+70h] [xbp-D0h] BYREF
  _BYTE v75[16]; // [xsp+80h] [xbp-C0h] BYREF
  _QWORD v76[2]; // [xsp+90h] [xbp-B0h] BYREF
  _BYTE v77[16]; // [xsp+A0h] [xbp-A0h] BYREF
  _BYTE v78[16]; // [xsp+B0h] [xbp-90h] BYREF
  _BYTE v79[16]; // [xsp+C0h] [xbp-80h] BYREF
  __int64 v80; // [xsp+D0h] [xbp-70h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v80 = *(StatusReg + 40);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  LogicClientAvatar::getItemCount(PlayerAvatar, 4, *(a1 + 344));
  Instance = HomeMode::getInstance();
  LogicDataTables::getItemCountFor(*(Instance + 48), 4, *(a1 + 344));
  LogicClientAvatar::getItemCount(PlayerAvatar, 5, *(a1 + 344));
  v5 = HomeMode::getInstance();
  LogicDataTables::getItemCountFor(*(v5 + 48), 5, *(a1 + 344));
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "item_ph");
  DisplayedItem = LogicClientAvatar::getDisplayedItem(PlayerAvatar, 5, *(a1 + 344));
  if ( !DisplayedItem )
  {
    TextFieldByName = 0;
    v21 = MovieClipByName;
    goto LABEL_25;
  }
  v8 = DisplayedItem;
  v9 = ___Znwm(0x30u);
  ItemIcon::ItemIcon(v9, 1, v8, MovieClipByName);
  v10 = *(a1 + 452);
  if ( v10 == *(a1 + 448) )
  {
    v11 = 2 * v10 ? 2 * v10 : 5;
    if ( v10 < v11 )
    {
      if ( v11 >> 61 )
        v12 = -1;
      else
        v12 = 8LL * v11;
      v13 = ___Znam(v12);
      v14 = *(a1 + 440);
      v15 = (v10 - 1);
      v16 = v13;
      if ( v10 < 1 )
        goto LABEL_21;
      v17 = v15 + 1;
      if ( (v15 + 1) >= 4 )
      {
        v22 = 8 * v15 + 8;
        if ( v13 >= v14 + v22 || (v23 = v13 + v22 > v14, v18 = v10, v19 = v13, !v23) )
        {
          v24 = v17 & 0x1FFFFFFFCLL;
          v25 = (v13 + 16);
          v18 = v10 - (v17 & 0xFFFFFFFC);
          v26 = &v14[v24];
          v19 = (v13 + v24 * 8);
          v27 = (v14 + 2);
          v28 = v17 & 0x1FFFFFFFCLL;
          do
          {
            v29 = *(v27 - 1);
            v30 = *v27;
            v28 -= 4;
            v27 += 2;
            *(v25 - 1) = v29;
            *v25 = v30;
            v25 += 2;
          }
          while ( v28 );
          v14 = v26;
          if ( v17 == (v17 & 0x1FFFFFFFCLL) )
            goto LABEL_20;
        }
      }
      else
      {
        v18 = v10;
        v19 = v13;
      }
      do
      {
        v31 = *v14++;
        --v18;
        *v19++ = v31;
      }
      while ( v18 > 0 );
LABEL_20:
      v14 = *(a1 + 440);
LABEL_21:
      if ( v14 )
      {
        ___ZdaPv(v14);
        v10 = *(a1 + 452);
      }
      *(a1 + 440) = v16;
      *(a1 + 448) = v11;
    }
  }
  v32 = *(a1 + 440);
  *(a1 + 452) = v10 + 1;
  *(v32 + 8LL * v10) = v9;
  Sprite::addChild(*(a1 + 96), *(v9 + 16));
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "item_counter_txt");
  String = StringTable::getString("TID_A_OUT_OF_B");
  String::String(v77, "<VALUE_A>");
  String::format(v76, "%i", StatusReg);
  String::replace(String, v77, v76, v78);
  String::String(v75, "<VALUE_B>");
  String::format(v74, "%i", v66);
  String::replace(v78, v75, v74, v79);
  TextField::setText(TextFieldByName, v79);
  String::~String(v79);
  String::~String(v74);
  String::~String(v75);
  String::~String(v78);
  String::~String(v76);
  String::~String(v77);
  v21 = 0;
LABEL_25:
  *(MovieClipByName + 8) = 0;
  v34 = MovieClip::getMovieClipByName(*(a1 + 96), "star_power_ph");
  v35 = LogicClientAvatar::getDisplayedItem(PlayerAvatar, 4, *(a1 + 344));
  if ( v21 )
    v36 = v21;
  else
    v36 = v34;
  if ( v35 )
  {
    v37 = v35;
    v38 = ___Znwm(0x30u);
    ItemIcon::ItemIcon(v38, 1, v37, v34);
    v39 = *(a1 + 452);
    if ( v39 != *(a1 + 448) || (2 * v39 ? (v40 = 2 * v39) : (v40 = 5), v39 >= v40) )
    {
LABEL_50:
      v58 = *(a1 + 440);
      *(a1 + 452) = v39 + 1;
      *(v58 + 8LL * v39) = v38;
      Sprite::addChild(*(a1 + 96), *(v38 + 16));
      TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "sp_counter_txt");
      v59 = StringTable::getString("TID_A_OUT_OF_B");
      String::String(v71, "<VALUE_A>");
      String::format(v70, "%i", v65);
      String::replace(v59, v71, v70, v72);
      String::String(v69, "<VALUE_B>");
      String::format(v68, "%i", v67);
      String::replace(v72, v69, v68, v73);
      TextField::setText(TextFieldByName, v73);
      String::~String(v73);
      String::~String(v68);
      String::~String(v69);
      String::~String(v72);
      String::~String(v70);
      String::~String(v71);
      goto LABEL_51;
    }
    if ( v40 >> 61 )
      v41 = -1;
    else
      v41 = 8LL * v40;
    v42 = ___Znam(v41);
    v43 = *(a1 + 440);
    v44 = (v39 - 1);
    v45 = v42;
    if ( v39 < 1 )
    {
LABEL_47:
      if ( v43 )
      {
        ___ZdaPv(v43);
        v39 = *(a1 + 452);
      }
      *(a1 + 440) = v45;
      *(a1 + 448) = v40;
      goto LABEL_50;
    }
    v46 = v44 + 1;
    if ( (v44 + 1) >= 4 )
    {
      v49 = 8 * v44 + 8;
      if ( v42 >= v43 + v49 || (v23 = v42 + v49 > v43, v47 = v39, v48 = v42, !v23) )
      {
        v50 = v46 & 0x1FFFFFFFCLL;
        v51 = (v42 + 16);
        v47 = v39 - (v46 & 0xFFFFFFFC);
        v52 = &v43[v50];
        v48 = (v42 + v50 * 8);
        v53 = (v43 + 2);
        v54 = v46 & 0x1FFFFFFFCLL;
        do
        {
          v55 = *(v53 - 1);
          v56 = *v53;
          v54 -= 4;
          v53 += 2;
          *(v51 - 1) = v55;
          *v51 = v56;
          v51 += 2;
        }
        while ( v54 );
        v43 = v52;
        if ( v46 == (v46 & 0x1FFFFFFFCLL) )
          goto LABEL_46;
      }
    }
    else
    {
      v47 = v39;
      v48 = v42;
    }
    do
    {
      v57 = *v43++;
      --v47;
      *v48++ = v57;
    }
    while ( v47 > 0 );
LABEL_46:
    v43 = *(a1 + 440);
    goto LABEL_47;
  }
LABEL_51:
  *(v34 + 8) = 0;
  if ( *(a1 + 452) == 1 )
  {
    v60 = *(**(a1 + 440) + 16LL);
    v61 = DisplayObject::getX(v60);
    v62 = (v61 - DisplayObject::getX(v36)) * 0.5;
    v63 = DisplayObject::getX(v60);
    DisplayObject::setX(v60, v63 - v62);
    v64 = DisplayObject::getX(TextFieldByName);
    DisplayObject::setX(TextFieldByName, v64 - v62);
  }
}
// 914A38: variable 'v66' is possibly undefined
// 914C50: variable 'v65' is possibly undefined
// 914C84: variable 'v67' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
