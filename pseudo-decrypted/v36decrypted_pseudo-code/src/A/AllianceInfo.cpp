//
// Group: AllianceInfo
// Total functions: 33
//

//----- (000000000018FF68) ----------------------------------------------------
__int64 __fastcall AllianceInfo::setData(__int64 a1, __int64 a2)
{
  __int64 *v4; // x21
  __int64 v5; // x0
  __int64 *v6; // x21
  __int64 AllianceHeaderEntry; // x0
  __int64 v8; // x0
  _DWORD *AllianceId; // x0
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 v13; // x0
  _DWORD *v14; // x0
  __int64 v15; // x24
  __int64 v16; // x8
  _DWORD *v17; // x21
  int v18; // w22
  __int64 v19; // x8
  __int64 v20; // x25
  __int64 v21; // x23
  _DWORD *AvatarId; // x0
  bool v23; // w0

  if ( (*(*a2 + 40LL))(a2) == 24301 && !*(a1 + 185) )
  {
    v5 = AllianceDataMessage::removeAllianceFullEntry(a2);
    v6 = v5;
    if ( v5 )
    {
      if ( AllianceFullEntry::getAllianceHeaderEntry(v5) )
      {
        AllianceHeaderEntry = AllianceFullEntry::getAllianceHeaderEntry(v6);
        if ( AllianceHeaderEntry::getAllianceId(AllianceHeaderEntry) )
        {
          v8 = AllianceFullEntry::getAllianceHeaderEntry(v6);
          AllianceId = AllianceHeaderEntry::getAllianceId(v8);
          if ( LogicLong::equals(AllianceId, *(a1 + 376)) )
          {
            AllianceInfo::setData(a1, v6);
            *(GUIContainer::getMovieClip(a1) + 8) = 1;
            Instance = HomeMode::getInstance();
            HomeScreen = HomeMode::getHomeScreen(Instance);
            HomeScreen::hideLoadingIcon(HomeScreen);
          }
        }
      }
    }
    AllianceDataMessage::setAllianceFullEntry(a2, v6);
  }
  else if ( (*(*a2 + 40LL))(a2) == 24313 )
  {
    v4 = ChangeAllianceSettingsOkMessage::removeAllianceFullEntry(a2);
    AllianceInfo::setData(a1, v4);
    ChangeAllianceSettingsOkMessage::setAllianceFullEntry(a2, v4);
  }
  else if ( (*(*a2 + 40LL))(a2) == 24308 )
  {
    if ( LogicLong::equals(*(a2 + 136), *(a1 + 376)) )
      AllianceInfo::allianceMemberChanged(a1, *(a2 + 144));
  }
  else if ( (*(*a2 + 40LL))(a2) == 24309 )
  {
    if ( LogicLong::equals(*(a2 + 136), *(a1 + 376)) )
      AllianceInfo::allianceMemberRemoved(a1, *(a2 + 144));
  }
  else if ( (*(*a2 + 40LL))(a2) == 24399 )
  {
    v13 = *(a2 + 144);
    if ( v13 )
    {
      v14 = AllianceHeaderEntry::getAllianceId(v13);
      if ( LogicLong::equals(v14, *(a1 + 376)) )
        AllianceInfo::refreshHeader(a1, *(a2 + 144));
    }
  }
  else if ( (*(*a2 + 40LL))(a2) == 20207 && *(a2 + 148) >= 1 )
  {
    v15 = 0;
    do
    {
      v16 = *(*(a2 + 136) + 8 * v15);
      v17 = *(v16 + 8);
      if ( v17 )
      {
        v18 = *v16;
        v19 = ((*(a1 + 336) - *(a1 + 328)) >> 3);
        while ( 1 )
        {
          v20 = v19 - 1;
          if ( v19 < 1 )
            break;
          v21 = *(*(a1 + 328) + 8 * v19 - 8);
          AvatarId = AllianceMemberItem::getAvatarId(v21);
          v23 = LogicLong::equals(AvatarId, v17);
          v19 = v20;
          if ( v23 )
          {
            if ( v21 )
            {
              AllianceMemberItem::allianceMemberOnlineStatusChanged(v21, v18);
              AllianceInfo::addItemsToScrollArea(a1);
            }
            break;
          }
        }
      }
      ++v15;
    }
    while ( v15 < *(a2 + 148) );
  }
  return 0;
}

//----- (0000000000214014) ----------------------------------------------------
void __fastcall AllianceInfo::allianceMemberJoined(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  _OWORD *v5; // x22
  _QWORD *v6; // x0
  __int64 *v7; // x8
  unsigned __int64 v8; // x24
  int v9; // w25
  __int64 v10; // x24
  __int64 v11; // x8
  __int64 v12; // x25
  int v13; // w26
  int Score; // w0
  _QWORD v15[2]; // [xsp+0h] [xbp-50h] BYREF

  v15[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = ___Znwm(0x188u);
  v5 = AllianceMemberEntry::clone(a2);
  v6 = LogicLong::clone(*(a1 + 376));
  AllianceMemberItem::AllianceMemberItem(v4, a1, v5, 1, v6);
  v15[0] = v4;
  v7 = *(a1 + 328);
  v8 = *(a1 + 336) - v7;
  if ( (v8 >> 3) >= 1 && (v9 = *(a2 + 44), v9 <= AllianceMemberItem::getScore(*v7)) )
  {
    v11 = 0;
    v12 = (v8 >> 3) - 1LL;
    while ( v12 != v11 )
    {
      v13 = *(a2 + 44);
      v10 = v11 + 1;
      Score = AllianceMemberItem::getScore(*(*(a1 + 328) + 8 * v11 + 8));
      v11 = v10;
      if ( v13 > Score )
        goto LABEL_4;
    }
    LODWORD(v10) = v11 + 1;
  }
  else
  {
    LODWORD(v10) = 0;
  }
LABEL_4:
  AllianceMemberItem::updatePosition(v4, v10 + 1);
  std::vector<AllianceMemberItem *>::insert(a1 + 328, (*(a1 + 328) + 8LL * v10), v15);
  AllianceInfo::addItemsToScrollArea(a1);
}

//----- (000000000022ECE4) ----------------------------------------------------
bool __fastcall AllianceInfo::isLoading(__int64 a1)
{
  return *(a1 + 416) == 0;
}

//----- (000000000026E0F4) ----------------------------------------------------
void __fastcall AllianceInfo::updateNotifications(__int64 a1, char a2)
{
  __int64 v4; // x0
  int v5; // w19
  __int64 v6; // x0
  __int64 MovieClipByName; // x20
  _QWORD v8[3]; // [xsp+8h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 224);
  if ( v4 )
    v5 = (*(*v4 + 24LL))(v4);
  else
    v5 = 0;
  v6 = *(a1 + 240);
  if ( *(a1 + 248) != v5 || (a2 & 1) != 0 )
  {
    *(a1 + 248) = v5;
    *(v6 + 8) = v5 > 0;
    if ( v5 >= 1 )
    {
      MovieClipByName = MovieClip::getMovieClipByName(v6, "num");
      String::valueOf(v5, v8);
      MovieClip::setText(MovieClipByName, "txt", v8);
      String::~String(v8);
    }
  }
}

//----- (00000000002B2D3C) ----------------------------------------------------
__int64 __fastcall AllianceInfo::getItemById(__int64 a1, _DWORD *a2)
{
  __int64 v4; // x8
  __int64 v5; // x22
  __int64 v6; // x21
  _DWORD *AvatarId; // x0
  bool v8; // w0

  v4 = ((*(a1 + 336) - *(a1 + 328)) >> 3);
  while ( 1 )
  {
    v5 = v4 - 1;
    if ( v4 < 1 )
      break;
    v6 = *(*(a1 + 328) + 8 * v4 - 8);
    AvatarId = AllianceMemberItem::getAvatarId(v6);
    v8 = LogicLong::equals(AvatarId, a2);
    v4 = v5;
    if ( v8 )
      return v6;
  }
  return 0;
}

//----- (000000000035F824) ----------------------------------------------------
__int64 __fastcall AllianceInfo::setData(__int64 a1, __int64 *a2)
{
  __int64 v4; // x22
  __int64 AllianceHeaderEntry; // x0
  int v6; // w10
  int v7; // w9
  __int64 v8; // x20
  bool v9; // w8
  char v10; // w8
  bool v11; // w8
  bool v12; // w8
  __int64 v13; // x22
  char isPlayerAgeGated; // w0
  __int64 *v15; // x22
  unsigned int *AllianceId; // x0
  _QWORD *v17; // x23
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x25
  void *String; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x22
  void *v25; // x0
  __int64 v26; // x0
  __int64 TextFieldByName; // x22
  _DWORD *AllianceDescription; // x0
  __int64 AllianceMembers; // x0
  __int64 *v30; // x8
  _QWORD *v31; // x9
  __int64 v32; // x25
  _QWORD *v33; // x21
  unsigned int v34; // w20
  __int64 v35; // x0
  __int64 v36; // x10
  __int64 v38; // x22
  __int64 v39; // x24
  __int64 v40; // x23
  _OWORD *v41; // x24
  _QWORD *v42; // x0
  __int64 *v43; // x8
  __int64 *v44; // x9
  _BYTE *v45; // x24
  signed __int64 v46; // x25
  __int64 v47; // x20
  __int64 v48; // x8
  unsigned __int64 v49; // x8
  unsigned __int64 v50; // x28
  char *v51; // x26
  __int64 *v52; // x27
  _QWORD *v53; // x27
  __int64 v54; // x21
  bool isMyAllianceID; // w0
  __int64 v56; // x22
  bool v57; // w21
  __int64 MyAllianceRole; // x0
  char v59; // w8
  __int64 v60; // x21
  __int64 v61; // x9
  __int64 v62; // x8
  __int64 v64; // [xsp+0h] [xbp-A0h]
  __int64 v65; // [xsp+10h] [xbp-90h]
  _BYTE v66[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v67[16]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v68[16]; // [xsp+38h] [xbp-68h] BYREF
  __int64 v69; // [xsp+48h] [xbp-58h]

  v69 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  AllianceInfo::storeDataCopy(a1, a2);
  v4 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v4 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v4);
    AllianceManager::sm_pInstance = v4;
  }
  AllianceHeaderEntry = AllianceFullEntry::getAllianceHeaderEntry(a2);
  v6 = *(a1 + 384);
  v7 = *(a1 + 388);
  v8 = AllianceHeaderEntry;
  v9 = 0;
  *(*(a1 + 256) + 8LL) = v7 == 0 && *(a1 + 384) != 0;
  if ( v6 && !v7 )
    v9 = (AllianceManager::isInAlliance(v4) & 1) != 0 && *(AllianceManager::getMyAllianceRole(v4) + 90) != 0;
  *(*(a1 + 264) + 8LL) = v9;
  if ( !*(a1 + 388) )
  {
    v10 = *(a1 + 384);
    if ( !v10 )
      goto LABEL_10;
    if ( (AllianceManager::isInAlliance(v4) & 1) != 0 )
    {
      v10 = *(AllianceManager::getMyAllianceRole(v4) + 89) != 0;
      goto LABEL_10;
    }
  }
  v10 = 0;
LABEL_10:
  *(*(a1 + 272) + 8LL) = v10;
  v11 = *(a1 + 388) == 1
     && (AllianceManager::isInAlliance(v4) & 1) == 0
     && (AllianceHeaderEntry::getAllianceType(v8) == 1 || AllianceHeaderEntry::getAllianceType(v8) == 3);
  *(*(a1 + 280) + 8LL) = v11;
  v12 = *(a1 + 388) == 1
     && (AllianceManager::isInAlliance(v4) & 1) == 0
     && AllianceHeaderEntry::getAllianceType(v8) == 2;
  *(*(a1 + 296) + 8LL) = v12;
  v13 = *(a1 + 280);
  if ( AllianceHeaderEntry::getAllianceType(v8) == 3 )
  {
    isPlayerAgeGated = 1;
  }
  else if ( *(v8 + 64) )
  {
    isPlayerAgeGated = 0;
  }
  else
  {
    isPlayerAgeGated = HomeScreen::isPlayerAgeGated();
  }
  (*(*v13 + 192LL))(v13, isPlayerAgeGated & 1);
  AllianceInfo::refreshHeader(a1, v8);
  v15 = ___Znwm(8u);
  HashTagCodeGenerator::HashTagCodeGenerator(v15);
  v64 = v8;
  AllianceId = AllianceHeaderEntry::getAllianceId(v8);
  v17 = HashTagCodeGenerator::toCode(v15, AllianceId);
  String::String(v68, "tag_stat");
  String::String(v67, "TID_CLAN_INFO_TAG");
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v68);
  String = StringTable::getString(v67);
  MovieClip::setText(MovieClipByName, "label_txt", String);
  MovieClip::setText(MovieClipByName, "value_txt", v17);
  String::~String(v67);
  String::~String(v68);
  v21 = GUIContainer::getMovieClip(a1);
  v22 = MovieClip::getMovieClipByName(v21, "tag_stat");
  MovieClipHelper::autoAdjustChildTexts(v22, 1, 0, 1);
  String::~String(v17);
  ___ZdlPv(v17);
  HashTagCodeGenerator::destruct(v15);
  ___ZdlPv(v15);
  if ( AllianceFullEntry::getAllianceDescription(a2)
    && *AllianceFullEntry::getAllianceDescription(a2)
    && (*(AllianceFullEntry::getAllianceHeaderEntry(a2) + 64) || (HomeScreen::isPlayerAgeGated() & 1) == 0) )
  {
    v26 = GUIContainer::getMovieClip(a1);
    TextFieldByName = MovieClip::getTextFieldByName(v26, "desc_txt");
    AllianceDescription = AllianceFullEntry::getAllianceDescription(a2);
    StringTable::stripUnsupportedText(AllianceDescription, v66);
    MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v66, 0, 0);
    String::~String(v66);
  }
  else
  {
    v23 = GUIContainer::getMovieClip(a1);
    v24 = MovieClip::getTextFieldByName(v23, "desc_txt");
    v25 = StringTable::getString("TID_CLAN_INFO_NO_DESCRIPTION");
    MovieClipHelper::setTextAndScaleIfNecessary(v24, v25, 0, 0);
  }
  AllianceMembers = AllianceFullEntry::getAllianceMembers(a2);
  v30 = *(a1 + 328);
  v31 = *(a1 + 336);
  v32 = *(AllianceMembers + 12);
  v33 = AllianceMembers;
  if ( v31 != v30 )
  {
    v34 = 1;
    v35 = *v30;
    if ( *v30 )
      goto LABEL_37;
    while ( 1 )
    {
      v36 = v34;
      if ( v34++ >= (v31 - v30) )
        break;
      v35 = v30[v36];
      if ( v35 )
      {
LABEL_37:
        (*(*v35 + 8LL))(v35);
        v30 = *(a1 + 328);
        v31 = *(a1 + 336);
      }
    }
    if ( v31 != v30 )
      *(a1 + 336) = v30;
  }
  if ( v32 >= 1 )
  {
    v38 = 0;
    v65 = v32;
    while ( 1 )
    {
      while ( 1 )
      {
        v39 = *(*v33 + 8 * v38);
        v40 = ___Znwm(0x188u);
        v41 = AllianceMemberEntry::clone(v39);
        ++v38;
        v42 = LogicLong::clone(*(a1 + 376));
        AllianceMemberItem::AllianceMemberItem(v40, a1, v41, v38, v42);
        v44 = *(a1 + 336);
        v43 = *(a1 + 344);
        if ( v44 == v43 )
          break;
        *v44 = v40;
        *(a1 + 336) = v44 + 1;
LABEL_43:
        if ( v32 == v38 )
          goto LABEL_61;
      }
      v45 = *(a1 + 328);
      v46 = v44 - v45;
      v47 = (v44 - v45) >> 3;
      if ( (v47 + 1) >> 61 )
        goto LABEL_79;
      v48 = v43 - v45;
      if ( (v48 >> 3) > 0xFFFFFFFFFFFFFFELL )
        break;
      v49 = v48 >> 2;
      if ( v49 >= v47 + 1 )
        v50 = v49;
      else
        v50 = v47 + 1;
      if ( v50 )
      {
        if ( v50 >> 61 )
LABEL_79:
          __abort();
        goto LABEL_54;
      }
      v51 = 0;
LABEL_55:
      v52 = &v51[8 * v47];
      *v52 = v40;
      v53 = v52 + 1;
      if ( v46 >= 1 )
        __memcpy(v51, v45, v46);
      *(a1 + 328) = v51;
      *(a1 + 336) = v53;
      v32 = v65;
      *(a1 + 344) = &v51[8 * v50];
      if ( !v45 )
        goto LABEL_43;
      ___ZdlPv(v45);
      if ( v65 == v38 )
        goto LABEL_61;
    }
    v50 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_54:
    v51 = ___Znwm(8 * v50);
    goto LABEL_55;
  }
LABEL_61:
  v54 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v54 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v54);
    AllianceManager::sm_pInstance = v54;
  }
  isMyAllianceID = AllianceManager::isMyAllianceID(v54, *(a1 + 376));
  v56 = AllianceManager::sm_pInstance;
  v57 = isMyAllianceID;
  if ( !AllianceManager::sm_pInstance )
  {
    v56 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v56);
    AllianceManager::sm_pInstance = v56;
  }
  MyAllianceRole = AllianceManager::getMyAllianceRole(v56);
  v59 = 0;
  if ( *(a1 + 388) )
  {
    v61 = *(a1 + 288);
    if ( v61 )
LABEL_72:
      *(v61 + 8) = v59;
  }
  else
  {
    if ( v57 && MyAllianceRole != 0 )
    {
      v59 = *(MyAllianceRole + 91);
      if ( v59 )
      {
        if ( !AllianceManager::sm_pInstance )
        {
          v60 = ___Znwm(0xB0u);
          AllianceManager::AllianceManager(v60);
          AllianceManager::sm_pInstance = v60;
        }
        v59 = AllianceManager::isExternalInviteRequestEnabled() & 1;
      }
    }
    v61 = *(a1 + 288);
    if ( v61 )
      goto LABEL_72;
  }
  v62 = *(a1 + 304);
  if ( v62 )
    *(v62 + 8) = *(a1 + 388) == 0;
  AllianceInfo::addItemsToScrollArea(a1);
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 320), 1, 0, 1);
  MovieClip::setChildVisible(*(a1 + 112), "family_friendly_txt", *(v64 + 64));
  MovieClip::setChildVisible(*(a1 + 112), "fmaily_friendly_bg", *(v64 + 64));
  return MovieClip::setChildVisible(*(a1 + 112), "icon_family_friendly", *(v64 + 64));
}
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (0000000000360350) ----------------------------------------------------
void __fastcall AllianceInfo::setStatToClip(__int64 a1, __int64 a2, __int64 a3)
{
  void *String; // x0

  String = StringTable::getString(a2);
  MovieClip::setText(a1, "label_txt", String);
  MovieClip::setText(a1, "value_txt", a3);
}

//----- (000000000038A390) ----------------------------------------------------
bool __fastcall AllianceInfo::isForAllianceId(__int64 a1, _DWORD *a2)
{
  return a2 && LogicLong::equals(a2, *(a1 + 376));
}

//----- (0000000000398434) ----------------------------------------------------
void __fastcall AllianceInfo::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x20
  void *String; // x21
  void *v10; // x21
  __int64 v11; // x19
  __int64 v12; // x20
  void *v13; // x0
  __int64 MovieClip; // x0
  __int64 v15; // x0
  __int64 Instance; // x0
  __int64 v17; // x1
  __int64 v18; // x0
  _QWORD *v19; // x0
  AllianceManager *v20; // x20
  LogicLong *v21; // x0
  __int64 v22; // x20
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 TextFieldByName; // x21
  void *v32; // x0
  _QWORD *v33; // x20
  __int64 v34; // x20
  void *v35; // x0
  __int64 v36; // x0
  __int64 v37; // x1
  _QWORD *v38; // x0
  __int64 v39; // x1
  __int64 v40; // x19
  __int64 Popup; // x0
  __int64 v42; // x19
  __int64 v43; // x0
  __int64 v44; // x2
  __int64 v45; // x3
  __int64 v46; // x4
  __int64 v47; // x5
  __int64 v48; // x6
  __int64 v49; // x7
  __int64 AllianceHeaderEntry; // x0
  __int64 v51; // x19
  char *v52; // x0
  __int64 v53; // x20
  _QWORD *v54; // x0
  _QWORD *v55; // x20
  _QWORD *v56; // x0
  __int64 v57; // x2
  __int64 v58; // x3
  __int64 v59; // x4
  __int64 v60; // x5
  __int64 v61; // x6
  __int64 v62; // x7
  __int64 v63; // x19
  __int64 MyAllianceRole; // x0
  int SharePlatform; // w0
  __int64 v66; // x2
  __int64 v67; // x3
  __int64 v68; // x4
  __int64 v69; // x5
  __int64 v70; // x6
  __int64 v71; // x7
  __int64 v72; // x19
  int v73; // w20
  void *v74; // x0
  int32x2_t v75; // d1
  int v76; // [xsp+0h] [xbp-190h]
  __int64 v77; // [xsp+8h] [xbp-188h] BYREF
  int v78; // [xsp+10h] [xbp-180h]
  int v79; // [xsp+18h] [xbp-178h] BYREF
  int v80; // [xsp+20h] [xbp-170h]
  pthread_mutex_t *v81; // [xsp+28h] [xbp-168h] BYREF
  __int16 v82; // [xsp+30h] [xbp-160h]
  __int64 v83; // [xsp+38h] [xbp-158h] BYREF
  __int64 v84; // [xsp+40h] [xbp-150h]
  __int64 v85; // [xsp+48h] [xbp-148h] BYREF
  int v86; // [xsp+50h] [xbp-140h]
  int v87; // [xsp+58h] [xbp-138h] BYREF
  int v88; // [xsp+60h] [xbp-130h]
  int v89; // [xsp+68h] [xbp-128h] BYREF
  int v90; // [xsp+70h] [xbp-120h]
  int v91; // [xsp+78h] [xbp-118h] BYREF
  __int64 v92; // [xsp+80h] [xbp-110h]
  int v93; // [xsp+88h] [xbp-108h] BYREF
  __int64 v94; // [xsp+90h] [xbp-100h]
  int v95; // [xsp+98h] [xbp-F8h] BYREF
  __int64 v96; // [xsp+A0h] [xbp-F0h]
  int v97; // [xsp+A8h] [xbp-E8h] BYREF
  int v98; // [xsp+B0h] [xbp-E0h]
  int v99; // [xsp+B8h] [xbp-D8h] BYREF
  int v100; // [xsp+C0h] [xbp-D0h]
  int v101; // [xsp+C8h] [xbp-C8h] BYREF
  int v102; // [xsp+D0h] [xbp-C0h]
  int v103; // [xsp+D8h] [xbp-B8h] BYREF
  int v104; // [xsp+E0h] [xbp-B0h]
  int v105; // [xsp+E8h] [xbp-A8h] BYREF
  int v106; // [xsp+F0h] [xbp-A0h]
  _BYTE v107[16]; // [xsp+F8h] [xbp-98h] BYREF
  _BYTE v108[16]; // [xsp+108h] [xbp-88h] BYREF
  _BYTE v109[16]; // [xsp+118h] [xbp-78h] BYREF
  _BYTE v110[16]; // [xsp+128h] [xbp-68h] BYREF
  _BYTE v111[16]; // [xsp+138h] [xbp-58h] BYREF
  _BYTE v112[16]; // [xsp+148h] [xbp-48h] BYREF
  __int64 v113; // [xsp+158h] [xbp-38h]

  v113 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ContextMenu::findButton(*(a1 + 232), 8008) == a2 )
  {
    v6 = *(a1 + 224);
    if ( v6 )
    {
      v7 = *(a1 + 232);
      if ( *(v7 + 256) )
      {
        if ( *(v7 + 264) )
        {
          v8 = (*(*v6 + 80LL))(v6);
          String = StringTable::getString("TID_CHAT_REPORT_CONFIRMATION_TITLE");
          String::String(v111, "<name>");
          String::replace(String, v111, *(a1 + 232) + 264LL, v112);
          String::~String(v111);
          v10 = StringTable::getString("TID_CHAT_REPORT_CONFIRMATION");
          String::String(v109, "<name>");
          String::replace(v10, v109, *(a1 + 232) + 264LL, v110);
          String::~String(v109);
          v11 = ___Znwm(0x170u);
          String::String(v108, "popup_generic");
          String::String(v107, str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2440);
          String::String(&v105, str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2440);
          String::String(&v103, str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2440);
          GenericPopup::GenericPopup(v11, v108, 0, 0, v107, &v105, &v103);
          String::~String(&v103);
          String::~String(&v105);
          String::~String(v107);
          String::~String(v108);
          String::String(&v101, "title_txt");
          GenericPopup::setText(v11, &v101, v112);
          String::~String(&v101);
          String::String(&v99, "txt");
          GenericPopup::setText(v11, &v99, v110);
          String::~String(&v99);
          String::String(&v97, "button_yes");
          v12 = GenericPopup::addButton(v11, &v97, v8);
          v13 = StringTable::getString("TID_BUTTON_CONFIRM");
          (*(*v12 + 368LL))(v12, v13, 1);
          String::~String(&v97);
          GUIContainer::setChildVisible(v11, "button_close", 0);
          String::String(&v95, "button_no");
          String::String(&v93, "TID_BUTTON_CANCEL");
          GenericPopup::addCloseButton(v11, &v95, &v93);
          String::~String(&v93);
          String::~String(&v95);
          MovieClip = GUIContainer::getMovieClip(v11);
          MovieClip::setChildVisible(MovieClip, "button_negative", 0);
          v15 = GUIContainer::getMovieClip(v11);
          MovieClip::setChildVisible(v15, "button_ok", 0);
          Instance = GUI::getInstance();
          GUI::showPopup(Instance, v11, 1, 0, 1);
          String::~String(v110);
          String::~String(v112);
        }
      }
    }
    return;
  }
  if ( ContextMenu::findButton(*(a1 + 232), 8000) == a2 )
  {
    v17 = *(a1 + 232);
    v18 = a1;
LABEL_21:
    AllianceInfo::showProfileFromContextMenu(v18, v17);
    return;
  }
  if ( ContextMenu::findButton(*(a1 + 440), 8000) == a2 )
  {
    v18 = a1;
    v17 = *(a1 + 440);
    goto LABEL_21;
  }
  if ( ContextMenu::findButton(*(a1 + 440), 8001) == a2 )
  {
    v19 = *(*(a1 + 440) + 240LL);
    if ( v19 )
    {
      v20 = AllianceManager::sm_pInstance;
      if ( !AllianceManager::sm_pInstance )
      {
        v20 = ___Znwm(0xB0u);
        AllianceManager::AllianceManager(v20);
        AllianceManager::sm_pInstance = v20;
        v19 = *(*(a1 + 440) + 240LL);
      }
      v21 = LogicLong::clone(v19);
      AllianceManager::doStartSpectate(v20, v21);
      ContextMenu::instantClose(*(a1 + 440));
    }
  }
  else if ( ContextMenu::findButton(*(a1 + 440), 8004) == a2 )
  {
    if ( *(*(a1 + 440) + 240LL) )
    {
      v22 = ___Znwm(0x98u);
      AddFriendMessage::AddFriendMessage(v22);
      AddFriendMessage::setReason(v22, 1);
      FriendAvatarBaseMessage::setAvatarId(v22, *(*(a1 + 440) + 240LL));
      MessageManager::sendMessage(
        MessageManager::sm_pInstance,
        v22,
        v23,
        v24,
        v25,
        v26,
        v27,
        v28,
        v76,
        v77,
        v78,
        v79,
        v80,
        v81,
        v82,
        v83,
        v84,
        v85,
        v86,
        v87,
        v88,
        v89,
        v90,
        v91,
        v92,
        v93,
        v94,
        v95,
        v96,
        v97,
        v98,
        v99,
        v100,
        v101,
        v102,
        v103,
        v104,
        v105,
        v106);
    }
  }
  else
  {
    if ( *(a1 + 256) == a2 )
    {
      v29 = ___Znwm(0x170u);
      String::String(&v91, "popup_generic");
      String::String(&v89, str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2440);
      String::String(&v87, str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2440);
      String::String(&v85, str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2440);
      GenericPopup::GenericPopup(v29, &v91, 0, 0, &v89, &v87, &v85);
      String::~String(&v85);
      String::~String(&v87);
      String::~String(&v89);
      String::~String(&v91);
      String::String(&v83, "TID_ALLIANCE_LEAVE_CONFIRMATION_TITLE");
      GenericPopup::setTitleTid(v29, &v83);
      String::~String(&v83);
      v30 = GUIContainer::getMovieClip(v29);
      TextFieldByName = MovieClip::getTextFieldByName(v30, "txt");
      v32 = StringTable::getString("TID_ALLIANCE_LEAVE_CONFIRMATION");
      TextField::setText(TextFieldByName, v32);
      GenericPopup::hideGenericButtons(v29);
      String::String(&v81, "button_close");
      String::String(&v79, str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2440);
      GenericPopup::addCloseButton(v29, &v81, &v79);
      String::~String(&v79);
      String::~String(&v81);
      String::String(&v77, "button_negative");
      v33 = ___Znwm(0x88u);
      LeaveAllianceMessage::LeaveAllianceMessage(v33);
      v34 = GenericPopup::addButton(v29, &v77, v33);
      v35 = StringTable::getString("TID_ALLIANCE_LEAVE_CONFIRMATION_LEAVE");
      (*(*v34 + 368LL))(v34, v35, 1);
      String::~String(&v77);
      v36 = GUI::getInstance();
      v37 = v29;
      goto LABEL_30;
    }
    if ( *(a1 + 264) == a2 )
    {
      v38 = ___Znwm(0xC8u);
      v39 = *(a1 + 416);
      v40 = v38;
      AllianceEdit::AllianceEdit(v38, v39);
      Popup = AllianceManager::getPopup();
      if ( !Popup )
        Popup = AllianceManager::createPopup();
      AlliancePopup::pushScreen(Popup, v40);
    }
    else
    {
      if ( *(a1 + 272) == a2 )
      {
        v42 = ___Znwm(0x90u);
        SendAllianceMailMessage::SendAllianceMailMessage(v42);
        v43 = MessageManager::sm_pInstance;
        *(v42 + 132) = 1;
        MessageManager::sendMessage(
          v43,
          v42,
          v44,
          v45,
          v46,
          v47,
          v48,
          v49,
          v76,
          v77,
          v78,
          v79,
          v80,
          v81,
          v82,
          v83,
          v84,
          v85,
          v86,
          v87,
          v88,
          v89,
          v90,
          v91,
          v92,
          v93,
          v94,
          v95,
          v96,
          v97,
          v98,
          v99,
          v100,
          v101,
          v102,
          v103,
          v104,
          v105,
          v106);
        return;
      }
      if ( *(a1 + 280) != a2 )
      {
        if ( *(a1 + 296) != a2 )
        {
          if ( *(a1 + 288) != a2 )
          {
            if ( *(a1 + 304) == a2 )
            {
              v4 = HomeMode::getInstance();
              HomeMode::getHomeScreen(v4);
              if ( (HomeScreen::checkAndPromptForDemoAccount() & 1) == 0 )
              {
                v5 = ___Znwm(0x110u);
                AllianceSearch::AllianceSearch(v5);
                AllianceManager::showPopup(v5);
              }
            }
            return;
          }
          v63 = AllianceManager::sm_pInstance;
          if ( !AllianceManager::sm_pInstance )
          {
            v63 = ___Znwm(0xB0u);
            AllianceManager::AllianceManager(v63);
            AllianceManager::sm_pInstance = v63;
          }
          MyAllianceRole = AllianceManager::getMyAllianceRole(v63);
          if ( MyAllianceRole && *(MyAllianceRole + 91) )
          {
            SharePlatform = TencentManager::getSharePlatform(0);
            v72 = AllianceManager::sm_pInstance;
            v73 = SharePlatform;
            if ( !AllianceManager::sm_pInstance )
            {
              v72 = ___Znwm(0xB0u);
              AllianceManager::AllianceManager(v72);
              AllianceManager::sm_pInstance = v72;
            }
            if ( v73 )
              AllianceManager::triggerExternalInviteRequest(
                v72,
                1,
                v66,
                v67,
                v68,
                v69,
                v70,
                v71,
                v76,
                v77,
                v78,
                v79,
                v80,
                v81,
                v82,
                v83,
                v84,
                v85,
                v86,
                v87,
                v88,
                v89,
                v90,
                v91,
                v92,
                v93,
                v94,
                v95,
                v96,
                v97,
                v98,
                v99,
                v100,
                v101,
                v102,
                v103,
                v104,
                v105,
                v106);
            else
              AllianceManager::triggerExternalInviteRequest(
                v72,
                0,
                v66,
                v67,
                v68,
                v69,
                v70,
                v71,
                v76,
                v77,
                v78,
                v79,
                v80,
                v81,
                v82,
                v83,
                v84,
                v85,
                v86,
                v87,
                v88,
                v89,
                v90,
                v91,
                v92,
                v93,
                v94,
                v95,
                v96,
                v97,
                v98,
                v99,
                v100,
                v101,
                v102,
                v103,
                v104,
                v105,
                v106);
            return;
          }
          v51 = GUI::getInstance();
          v52 = "TID_ALLIANCE_INVITE_FAILED_NO_RIGHTS";
LABEL_53:
          v74 = StringTable::getString(v52);
          GUI::showCenteredFloaterText(v51, v74, -1, 0.0, v75);
          return;
        }
        if ( (AllianceInfo::hasEnoughScoreToJoin(a1) & 1) == 0 )
          return;
        v53 = ___Znwm(0x188u);
        v54 = LogicLong::clone(*(a1 + 376));
        AllianceJoinRequestPopup::AllianceJoinRequestPopup(v53, v54, *(a1 + 408), (a1 + 392));
        v36 = GUI::getInstance();
        v37 = v53;
LABEL_30:
        GUI::showPopup(v36, v37, 1, 0, 1);
        return;
      }
      AllianceHeaderEntry = AllianceFullEntry::getAllianceHeaderEntry(*(a1 + 416));
      if ( AllianceHeaderEntry::getAllianceType(AllianceHeaderEntry) == 3 )
      {
        v51 = GUI::getInstance();
        v52 = "TID_CLAN_CANNOT_JOIN_CLOSED_CLAN";
        goto LABEL_53;
      }
      if ( !*(AllianceFullEntry::getAllianceHeaderEntry(*(a1 + 416)) + 64) && (HomeScreen::isPlayerAgeGated() & 1) != 0 )
      {
        v51 = GUI::getInstance();
        v52 = "TID_CLAN_CANNOT_JOIN_NON_FF_CLAN";
        goto LABEL_53;
      }
      if ( (AllianceInfo::hasEnoughScoreToJoin(a1) & 1) != 0 )
      {
        v55 = ___Znwm(0x90u);
        JoinAllianceMessage::JoinAllianceMessage(v55);
        v56 = LogicLong::clone(*(a1 + 376));
        JoinAllianceMessage::setAllianceId(v55, v56);
        MessageManager::sendMessage(
          MessageManager::sm_pInstance,
          v55,
          v57,
          v58,
          v59,
          v60,
          v61,
          v62,
          v76,
          v77,
          v78,
          v79,
          v80,
          v81,
          v82,
          v83,
          v84,
          v85,
          v86,
          v87,
          v88,
          v89,
          v90,
          v91,
          v92,
          v93,
          v94,
          v95,
          v96,
          v97,
          v98,
          v99,
          v100,
          v101,
          v102,
          v103,
          v104,
          v105,
          v106);
        (*(*a1 + 400LL))(a1);
      }
    }
  }
}
// 3988A4: variable 'v23' is possibly undefined
// 3988A4: variable 'v24' is possibly undefined
// 3988A4: variable 'v25' is possibly undefined
// 3988A4: variable 'v26' is possibly undefined
// 3988A4: variable 'v27' is possibly undefined
// 3988A4: variable 'v28' is possibly undefined
// 3988A4: variable 'v76' is possibly undefined
// 398A98: variable 'v44' is possibly undefined
// 398A98: variable 'v45' is possibly undefined
// 398A98: variable 'v46' is possibly undefined
// 398A98: variable 'v47' is possibly undefined
// 398A98: variable 'v48' is possibly undefined
// 398A98: variable 'v49' is possibly undefined
// 398B7C: variable 'v57' is possibly undefined
// 398B7C: variable 'v58' is possibly undefined
// 398B7C: variable 'v59' is possibly undefined
// 398B7C: variable 'v60' is possibly undefined
// 398B7C: variable 'v61' is possibly undefined
// 398B7C: variable 'v62' is possibly undefined
// 398BFC: variable 'v66' is possibly undefined
// 398BFC: variable 'v67' is possibly undefined
// 398BFC: variable 'v68' is possibly undefined
// 398BFC: variable 'v69' is possibly undefined
// 398BFC: variable 'v70' is possibly undefined
// 398BFC: variable 'v71' is possibly undefined
// 398C28: variable 'v75' is possibly undefined
// 66282C: using guessed type _QWORD AllianceManager::doStartSpectate(AllianceManager *__hidden this, LogicLong *);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000003B5E28) ----------------------------------------------------
void __fastcall AllianceInfo::memberTapped(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  _DWORD *v5; // x22
  __int64 Popup; // x0
  __int64 v7; // x21
  __int64 v8; // x22
  _QWORD *AvatarId; // x0
  _QWORD *v10; // x0
  _BYTE v11[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v12; // [xsp+28h] [xbp-38h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 384) )
  {
    v4 = *(a1 + 440);
    v5 = *(*(a2 + 344) + 32LL);
    String::String(v11, str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2440);
    ContextMenu::togglePopover(v4, v5, 0, v11, a2, 1, 1, 0, 0.0, 1, 0);
    String::~String(v11);
    ContextMenu::refreshSpectateStatus(*(a1 + 440), *(*(a2 + 344) + 60LL));
  }
  else
  {
    Popup = AllianceManager::getPopup();
    if ( Popup )
    {
      v7 = Popup;
      v8 = ___Znwm(0x188u);
      AvatarId = AllianceMemberItem::getAvatarId(a2);
      v10 = LogicLong::clone(AvatarId);
      PlayerInfo::PlayerInfo(v8, v10, 3, 0, 0);
      AlliancePopup::pushScreen(v7, v8);
    }
    ContextMenu::close(*(a1 + 440));
    ContextMenu::close(*(a1 + 232));
  }
}

//----- (00000000004046BC) ----------------------------------------------------
__int64 __fastcall AllianceInfo::refreshBadge(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  _QWORD *v4; // x21
  __int64 MovieClip; // x22
  __int64 v6; // x0
  _BYTE v7[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v8; // [xsp+18h] [xbp-38h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(result + 408) != a2 )
  {
    v2 = result;
    result = *(result + 312);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(v2 + 312) = 0;
    if ( a2 )
    {
      v4 = ___Znwm(0x80u);
      DataIcon::DataIcon(v4, a2);
      *(v2 + 312) = v4;
      MovieClip = GUIContainer::getMovieClip(v2);
      String::String(v7, "badge_ph");
      DataIcon::replaceInstanceWithIcon(v4, MovieClip, v7, 2, 1);
      String::~String(v7);
      v6 = GUIContainer::getMovieClip(v2);
      result = MovieClip::getMovieClipByName(v6, "badge_ph");
      *(result + 8) = 0;
      *(v2 + 408) = a2;
    }
  }
  return result;
}

//----- (00000000004123E8) ----------------------------------------------------
void __fastcall AllianceInfo::allianceMemberChanged(_QWORD *a1, __int64 a2)
{
  _DWORD *v4; // x21
  __int64 v5; // x8
  __int64 v6; // x23
  __int64 v7; // x22
  _DWORD *AvatarId; // x0
  bool v9; // w0
  _OWORD *v10; // x0
  _DWORD *v11; // x21
  __int64 v12; // x8
  __int64 v13; // x23
  __int64 v14; // x22
  _DWORD *v15; // x0
  bool v16; // w0
  _OWORD *v17; // x1

  if ( !a2 )
    Debugger::error(str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2440);
  v4 = *(a2 + 32);
  v5 = ((a1[42] - a1[41]) >> 3);
  do
  {
    v6 = v5 - 1;
    if ( v5 < 1 )
      goto LABEL_12;
    v7 = *(a1[41] + 8 * v5 - 8);
    AvatarId = AllianceMemberItem::getAvatarId(v7);
    v9 = LogicLong::equals(AvatarId, v4);
    v5 = v6;
  }
  while ( !v9 );
  if ( !v7 )
  {
LABEL_12:
    AllianceInfo::allianceMemberJoined(a1, a2);
    return;
  }
  v10 = AllianceMemberEntry::clone(a2);
  AllianceMemberItem::updateEntry(v7, v10);
  v11 = *(a2 + 32);
  v12 = ((a1[45] - a1[44]) >> 3);
  while ( 1 )
  {
    v13 = v12 - 1;
    if ( v12 < 1 )
      break;
    v14 = *(a1[44] + 8 * v12 - 8);
    v15 = AllianceMemberItem::getAvatarId(v14);
    v16 = LogicLong::equals(v15, v11);
    v12 = v13;
    if ( v16 )
    {
      if ( v14 )
      {
        v17 = AllianceMemberEntry::clone(a2);
        AllianceMemberItem::updateEntry(v14, v17);
      }
      return;
    }
  }
}

//----- (0000000000451E88) ----------------------------------------------------
void __fastcall AllianceInfo::setStat(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x21
  void *String; // x0

  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, a2);
  String = StringTable::getString(a3);
  MovieClip::setText(MovieClipByName, "label_txt", String);
  MovieClip::setText(MovieClipByName, "value_txt", a4);
}

//----- (00000000004879C0) ----------------------------------------------------
__int64 __fastcall AllianceInfo::update(__int64 a1, long double a2)
{
  int v4; // w20
  __int64 v5; // x0
  int v6; // w20
  __int64 v7; // x0
  __int64 MovieClipByName; // x21
  __int64 v9; // x20
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x20
  __int64 v13; // x20
  bool v14; // cc
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x20
  __int64 v18; // x20
  __int64 v19; // x20
  _DWORD *v20; // x21
  __int64 v21; // x8
  __int64 v22; // x24
  __int64 v23; // x22
  _DWORD *AvatarId; // x0
  bool v25; // w0
  int v26; // w1
  float v27; // s1
  int v28; // w21
  float v29; // s0
  float v30; // s1
  float v31; // s0
  float v32; // s2
  __int64 v33; // x0
  __int64 v34; // x0
  _QWORD v36[3]; // [xsp+8h] [xbp-58h] BYREF

  v36[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  (*(**(a1 + 320) + 288LL))(*(a1 + 320));
  if ( ((*(*a1 + 432LL))(a1) & 1) != 0 )
  {
    ContextMenu::close(*(a1 + 440));
    ContextMenu::close(*(a1 + 232));
  }
  v4 = *(a1 + 200);
  if ( v4 != SelectableButtonList::getSelectedIndex(*(a1 + 192)) )
    AllianceInfo::refreshTab(a1);
  v5 = *(a1 + 224);
  if ( v5 )
    v6 = (*(*v5 + 24LL))(v5);
  else
    v6 = 0;
  if ( *(a1 + 248) != v6 )
  {
    v7 = *(a1 + 240);
    *(a1 + 248) = v6;
    *(v7 + 8) = v6 > 0;
    if ( v6 >= 1 )
    {
      MovieClipByName = MovieClip::getMovieClipByName(v7, "num");
      String::valueOf(v6, v36);
      MovieClip::setText(MovieClipByName, "txt", v36);
      String::~String(v36);
    }
  }
  if ( *(a1 + 384) )
  {
    v9 = AllianceManager::sm_pInstance;
    if ( !AllianceManager::sm_pInstance )
    {
      v9 = ___Znwm(0xB0u);
      AllianceManager::AllianceManager(v9);
      AllianceManager::sm_pInstance = v9;
    }
    if ( (AllianceManager::isInAlliance(v9) & 1) != 0 )
    {
      v10 = *(a1 + 328);
      v11 = *(a1 + 336) - v10;
      if ( (v11 >> 3) >= 1 )
      {
        v12 = (v11 >> 3);
        AllianceMemberItem::update(*(v10 + 8 * (v12 - 1)), *&a2);
        if ( v12 - 1 >= 1 )
        {
          v13 = v12 - 2;
          do
          {
            AllianceMemberItem::update(*(*(a1 + 328) + 8 * v13), *&a2);
            v14 = v13-- <= 0;
          }
          while ( !v14 );
        }
      }
      v15 = *(a1 + 352);
      v16 = *(a1 + 360) - v15;
      if ( (v16 >> 3) >= 1 )
      {
        v17 = (v16 >> 3);
        AllianceMemberItem::update(*(v15 + 8 * (v17 - 1)), *&a2);
        if ( v17 - 1 >= 1 )
        {
          v18 = v17 - 2;
          do
          {
            AllianceMemberItem::update(*(*(a1 + 352) + 8 * v18), *&a2);
            v14 = v18-- <= 0;
          }
          while ( !v14 );
        }
      }
    }
    else
    {
      (*(*a1 + 400LL))(a1);
    }
  }
  if ( ContextMenu::isOpen(*(a1 + 440)) )
  {
    ContextMenu::refreshFriendStatus(*(a1 + 440));
    v19 = *(a1 + 440);
    v20 = *(v19 + 240);
    if ( v20 )
    {
      v21 = ((*(a1 + 336) - *(a1 + 328)) >> 3);
      while ( 1 )
      {
        v22 = v21 - 1;
        if ( v21 < 1 )
          break;
        v23 = *(*(a1 + 328) + 8 * v21 - 8);
        AvatarId = AllianceMemberItem::getAvatarId(v23);
        v25 = LogicLong::equals(AvatarId, v20);
        v21 = v22;
        if ( v25 )
        {
          if ( !v23 )
            break;
          v26 = *(*(v23 + 344) + 60LL);
          goto LABEL_35;
        }
      }
    }
    v26 = -1;
LABEL_35:
    ContextMenu::refreshSpectateStatus(v19, v26);
  }
  ContextMenu::update(*(a1 + 440), *&a2);
  if ( *(a1 + 224) )
  {
    v27 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v27 = *(Stage::sm_pInstance + 324);
    v28 = *(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v27);
    v29 = *(GameMain::getInstance() + 300);
    *(a1 + 432) = v29 > 0.001;
    v30 = *(a1 + 424);
    v31 = fminf(fmaxf(v29 / *(Stage::sm_pInstance + 324), 0.0), v28 * 0.7);
    v32 = v28 * *&a2;
    if ( vabds_f32(v31, v30) >= v32 )
      v31 = fminf(fmaxf(v31 - v30, -v32), v32) + v30;
    v33 = *(a1 + 224);
    *(a1 + 424) = v31;
    (*(*v33 + 40LL))(v33, a2);
    v34 = (*(**(a1 + 224) + 32LL))(*(a1 + 224));
    if ( v34 )
      *(v34 + 20) = fmaxf((*(a1 + 424) - *(a1 + 428)) - *(v34 + 16), 0.0);
  }
  return ContextMenu::update(*(a1 + 232), *&a2);
}
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000049BB60) ----------------------------------------------------
void __fastcall AllianceInfo::allianceMemberRemoved(__int64 *a1, _DWORD *a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  char v6; // w22
  __int64 v7; // x23
  __int64 v8; // x21
  _DWORD *AvatarId; // x0
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x22
  signed __int64 v13; // x2
  __int64 v14; // x24

  v2 = a1[41];
  v3 = a1[42] - v2;
  if ( (v3 >> 3) >= 1 )
  {
    v6 = 0;
    v7 = (v3 >> 3);
    while ( 1 )
    {
      --v7;
      v8 = *(v2 + 8 * v7);
      AvatarId = AllianceMemberItem::getAvatarId(v8);
      if ( LogicLong::equals(AvatarId, a2) )
      {
        v10 = a1[41];
        v11 = a1[42];
        v12 = v10 + 8 * v7;
        v13 = v11 - (v12 + 8);
        v14 = v13 >> 3;
        if ( v11 != v12 + 8 )
          __memmove((v10 + 8 * v7), (v12 + 8), v13);
        a1[42] = v12 + 8 * v14;
        if ( v8 )
          (*(*v8 + 8LL))(v8);
        v6 = 1;
      }
      if ( v7 < 1 )
        break;
      v2 = a1[41];
    }
    if ( (v6 & 1) != 0 )
      AllianceInfo::addItemsToScrollArea(a1);
  }
}

//----- (000000000055D628) ----------------------------------------------------
void __fastcall AllianceInfo::refreshTitle(__int64 a1, __int64 a2)
{
  void *String; // x0
  _BYTE v4[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 416) )
  {
    String = StringTable::getString("TID_CLAN_INFO_TITLE");
    TextField::setText(a2, String);
  }
  else
  {
    String::String(v4, str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2440);
    TextField::setText(a2, v4);
    String::~String(v4);
  }
}

//----- (000000000059C3DC) ----------------------------------------------------
__int64 __fastcall AllianceInfo::resolvePopupMemberStatus(_QWORD *a1)
{
  _DWORD *v1; // x20
  __int64 v3; // x8
  __int64 v4; // x22
  __int64 v5; // x21
  _DWORD *AvatarId; // x0
  bool v7; // w0

  v1 = *(a1[55] + 240LL);
  if ( v1 )
  {
    v3 = ((a1[42] - a1[41]) >> 3);
    while ( 1 )
    {
      v4 = v3 - 1;
      if ( v3 < 1 )
        break;
      v5 = *(a1[41] + 8 * v3 - 8);
      AvatarId = AllianceMemberItem::getAvatarId(v5);
      v7 = LogicLong::equals(AvatarId, v1);
      v3 = v4;
      if ( v7 )
      {
        if ( !v5 )
          return 0xFFFFFFFFLL;
        return *(*(v5 + 344) + 60LL);
      }
    }
  }
  return 0xFFFFFFFFLL;
}

//----- (00000000005DE67C) ----------------------------------------------------
__int64 __fastcall AllianceInfo::getOnlineItemById(__int64 a1, _DWORD *a2)
{
  __int64 v4; // x8
  __int64 v5; // x22
  __int64 v6; // x21
  _DWORD *AvatarId; // x0
  bool v8; // w0

  v4 = ((*(a1 + 360) - *(a1 + 352)) >> 3);
  while ( 1 )
  {
    v5 = v4 - 1;
    if ( v4 < 1 )
      break;
    v6 = *(*(a1 + 352) + 8 * v4 - 8);
    AvatarId = AllianceMemberItem::getAvatarId(v6);
    v8 = LogicLong::equals(AvatarId, a2);
    v4 = v5;
    if ( v8 )
      return v6;
  }
  return 0;
}

//----- (00000000005E2318) ----------------------------------------------------
__int64 __fastcall AllianceInfo::isScrolling(__int64 a1)
{
  __int64 result; // x0

  if ( (ScrollArea::isPanning(*(a1 + 320)) & 1) != 0 )
    return 1;
  result = *(a1 + 224);
  if ( result )
    return (*(*result + 56LL))(result);
  return result;
}

//----- (00000000005E80A0) ----------------------------------------------------
void __fastcall AllianceInfo::closeCustomPopovers(__int64 a1)
{
  ContextMenu::close(*(a1 + 440));
  ContextMenu::close(*(a1 + 232));
}

//----- (0000000000628818) ----------------------------------------------------
void __fastcall AllianceInfo::~AllianceInfo(void *a1)
{
  AllianceInfo::~AllianceInfo(a1);
  ___ZdlPv(a1);
}

//----- (00000000006A157C) ----------------------------------------------------
void __fastcall AllianceInfo::refreshHeader(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x21
  __int64 v6; // x23
  __int64 TextFieldByName; // x21
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x22
  __int64 v11; // x21
  __int64 AllianceBadgeData; // x0
  __int64 v13; // x0
  __int64 v14; // x25
  void *String; // x0
  __int64 v16; // x25
  void *v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  int AllianceType; // w0
  char *v21; // x0
  void *v22; // x24
  __int64 v23; // x0
  __int64 v24; // x25
  void *v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x21
  _DWORD *AllianceName; // x0
  __int64 v30; // x0
  int v31; // [xsp+0h] [xbp-E0h]
  int v32; // [xsp+0h] [xbp-E0h]
  int v33; // [xsp+0h] [xbp-E0h]
  _DWORD v34[4]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v35[16]; // [xsp+18h] [xbp-C8h] BYREF
  _BYTE v36[16]; // [xsp+28h] [xbp-B8h] BYREF
  _BYTE v37[16]; // [xsp+38h] [xbp-A8h] BYREF
  _BYTE v38[16]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v39[16]; // [xsp+58h] [xbp-88h] BYREF
  _QWORD v40[2]; // [xsp+68h] [xbp-78h] BYREF
  _QWORD v41[2]; // [xsp+78h] [xbp-68h] BYREF
  _QWORD v42[3]; // [xsp+88h] [xbp-58h] BYREF

  v42[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "band_trophies");
  GUI::getInstance();
  v6 = MovieClip::getMovieClipByName(MovieClipByName, "trophy_icon");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  AllianceHeaderEntry::getScore(a2);
  String::format(v42, "%i", v31);
  GUI::setValueWithIcon(v6, TextFieldByName, v42);
  String::~String(v42);
  v8 = GUIContainer::getMovieClip(a1);
  v9 = MovieClip::getMovieClipByName(v8, "required_trophies");
  GUI::getInstance();
  v10 = MovieClip::getMovieClipByName(v9, "trophy_icon");
  v11 = MovieClip::getTextFieldByName(v9, "txt");
  AllianceHeaderEntry::getRequiredScore(a2);
  String::format(v41, "%i", v32);
  GUI::setValueWithIcon(v10, v11, v41);
  String::~String(v41);
  AllianceBadgeData = AllianceHeaderEntry::getAllianceBadgeData(a2);
  AllianceInfo::refreshBadge(a1, AllianceBadgeData);
  AllianceHeaderEntry::getNumberOfMembers(a2);
  String::format(v40, "%i/%i", v33, v34[0]);
  String::String(v39, "members_stat");
  String::String(v38, "TID_CLAN_INFO_MEMBERS");
  v13 = GUIContainer::getMovieClip(a1);
  v14 = MovieClip::getMovieClipByName(v13, v39);
  String = StringTable::getString(v38);
  MovieClip::setText(v14, "label_txt", String);
  MovieClip::setText(v14, "value_txt", v40);
  String::~String(v38);
  String::~String(v39);
  v16 = *(*(a1 + 208) + 96LL);
  String::String(v37, "TID_CLAN_INFO_MEMBERS");
  v17 = StringTable::getString(v37);
  MovieClip::setText(v16, "label_txt", v17);
  MovieClip::setText(v16, "value_txt", v40);
  String::~String(v37);
  v18 = GUIContainer::getMovieClip(a1);
  v19 = MovieClip::getMovieClipByName(v18, "members_stat");
  MovieClipHelper::autoAdjustChildTexts(v19, 1, 0, 1);
  String::String(v36, "type_stat");
  String::String(v35, "TID_CLAN_INFO_TYPE");
  AllianceType = AllianceHeaderEntry::getAllianceType(a2);
  v21 = AllianceSettings::typeToString(AllianceType);
  v22 = StringTable::getString(v21);
  v23 = GUIContainer::getMovieClip(a1);
  v24 = MovieClip::getMovieClipByName(v23, v36);
  v25 = StringTable::getString(v35);
  MovieClip::setText(v24, "label_txt", v25);
  MovieClip::setText(v24, "value_txt", v22);
  String::~String(v35);
  String::~String(v36);
  v26 = GUIContainer::getMovieClip(a1);
  v27 = MovieClip::getMovieClipByName(v26, "type_stat");
  MovieClipHelper::autoAdjustChildTexts(v27, 1, 0, 1);
  v28 = GUIContainer::getMovieClip(a1);
  AllianceName = AllianceHeaderEntry::getAllianceName(a2);
  StringTable::stripUnsupportedText(AllianceName, v34);
  MovieClip::setText(v28, "band_name_txt", v34);
  String::~String(v34);
  v30 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v30, 0, 0, 1);
  String::~String(v40);
}
// 6A1610: variable 'v31' is possibly undefined
// 6A167C: variable 'v32' is possibly undefined
// 6A16C8: variable 'v33' is possibly undefined

//----- (000000000072EF88) ----------------------------------------------------
__int64 __fastcall AllianceInfo::storeDataCopy(__int64 a1, __int64 *a2)
{
  __int64 v4; // x0
  void *v5; // x0
  __int64 *v6; // x20
  __int64 result; // x0
  std::__shared_weak_count *v8; // x19
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  std::__shared_weak_count *v11; // x19
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  _QWORD v14[9]; // [xsp+8h] [xbp-98h] BYREF
  unsigned __int64 *v15; // [xsp+50h] [xbp-50h]
  unsigned __int64 *v16; // [xsp+60h] [xbp-40h]
  __int64 v17; // [xsp+78h] [xbp-28h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 416);
  if ( v4 )
  {
    AllianceFullEntry::destruct(v4);
    v5 = *(a1 + 416);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 416) = 0;
  }
  ByteStream::ByteStream(v14, 1000);
  AllianceFullEntry::encode(a2, v14);
  ByteStream::setOffset(v14, 0, 0);
  v6 = ___Znwm(0x18u);
  AllianceFullEntry::AllianceFullEntry(v6);
  *(a1 + 416) = v6;
  AllianceFullEntry::decode(v6, v14);
  result = ByteStream::destruct(v14);
  v8 = v16;
  v14[7] = off_D78020;
  v14[0] = off_D5C468;
  if ( v16 )
  {
    v9 = v16 + 1;
    do
      v10 = __ldaxr(v9);
    while ( __stlxr(v10 - 1, v9) );
    if ( !v10 )
    {
      (*(*v8 + 16LL))(v8);
      result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
    }
  }
  v11 = v15;
  if ( v15 )
  {
    v12 = v15 + 1;
    do
      v13 = __ldaxr(v12);
    while ( __stlxr(v13 - 1, v12) );
    if ( !v13 )
    {
      (*(*v11 + 16LL))(v11);
      return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
    }
  }
  return result;
}
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (000000000072F2B0) ----------------------------------------------------
__int64 __fastcall AllianceInfo::touchReleased(__int64 a1, __int64 a2)
{
  ContextMenu::close(*(a1 + 440));
  ContextMenu::close(*(a1 + 232));
  return Sprite::touchReleased(a1, a2);
}

//----- (00000000007682E0) ----------------------------------------------------
// Alternative name is '_ZN12AllianceInfoD1Ev'
double __fastcall AllianceInfo::~AllianceInfo(__int64 a1)
{
  __int64 v2; // x0
  __int64 *v3; // x8
  _QWORD *v4; // x9
  unsigned int v5; // w20
  __int64 v6; // x0
  __int64 v7; // x10
  bool v8; // cf
  __int64 *v9; // x8
  _QWORD *v10; // x9
  unsigned int v11; // w20
  __int64 v12; // x0
  __int64 v13; // x10
  __int64 v14; // x0
  __int64 v15; // x0
  void *v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  void *v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 v25; // x9
  __int64 v26; // x0
  void *v27; // x0
  void *v28; // x0

  v2 = *(a1 + 440);
  *a1 = off_D5F948;
  *(a1 + 96) = &off_D5FB38;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 328);
  v4 = *(a1 + 336);
  *(a1 + 440) = 0;
  if ( v4 != v3 )
  {
    v5 = 1;
    v6 = *v3;
    if ( *v3 )
      goto LABEL_7;
    while ( 1 )
    {
      v7 = v5;
      v8 = v5++ >= (v4 - v3);
      if ( v8 )
        break;
      v6 = v3[v7];
      if ( v6 )
      {
LABEL_7:
        (*(*v6 + 8LL))(v6);
        v3 = *(a1 + 328);
        v4 = *(a1 + 336);
      }
    }
    if ( v4 != v3 )
      *(a1 + 336) = v3;
  }
  v9 = *(a1 + 352);
  v10 = *(a1 + 360);
  if ( v10 != v9 )
  {
    v11 = 1;
    v12 = *v9;
    if ( *v9 )
      goto LABEL_14;
    while ( 1 )
    {
      v13 = v11;
      v8 = v11++ >= (v10 - v9);
      if ( v8 )
        break;
      v12 = v9[v13];
      if ( v12 )
      {
LABEL_14:
        (*(*v12 + 8LL))(v12);
        v9 = *(a1 + 352);
        v10 = *(a1 + 360);
      }
    }
    if ( v10 != v9 )
      *(a1 + 360) = v9;
  }
  v14 = *(a1 + 288);
  if ( v14 )
    (*(*v14 + 8LL))(v14);
  v15 = *(a1 + 416);
  *(a1 + 288) = 0;
  if ( v15 )
  {
    AllianceFullEntry::destruct(v15);
    v16 = *(a1 + 416);
    if ( v16 )
      ___ZdlPv(v16);
    *(a1 + 416) = 0;
  }
  v17 = *(a1 + 312);
  if ( v17 )
    (*(*v17 + 8LL))(v17);
  v18 = *(a1 + 320);
  *(a1 + 312) = 0;
  if ( v18 )
    (*(*v18 + 8LL))(v18);
  v19 = *(a1 + 376);
  *(a1 + 320) = 0;
  if ( v19 )
    ___ZdlPv(v19);
  v20 = *(a1 + 224);
  *(a1 + 376) = 0;
  if ( v20 )
    (*(*v20 + 8LL))(v20);
  v21 = *(a1 + 232);
  *(a1 + 224) = 0;
  if ( v21 )
    (*(*v21 + 8LL))(v21);
  v22 = *(a1 + 192);
  *(a1 + 232) = 0;
  if ( v22 )
    (*(*v22 + 8LL))(v22);
  *(a1 + 192) = 0;
  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  HomeScreen::hideLoadingIcon(HomeScreen);
  v25 = *(a1 + 352);
  *(a1 + 336) = *(a1 + 328);
  *(a1 + 192) = 0;
  *(a1 + 200) = 0;
  *(a1 + 384) = 0;
  *(a1 + 416) = 0;
  *(a1 + 376) = 0;
  *(a1 + 360) = v25;
  *(a1 + 208) = 0u;
  *(a1 + 224) = 0u;
  *(a1 + 236) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 272) = 0u;
  *(a1 + 296) = 0u;
  *(a1 + 312) = 0u;
  v26 = String::operator=(a1 + 392, str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2440);
  *(a1 + 408) = 0;
  *(a1 + 440) = 0;
  *(a1 + 288) = 0;
  *(a1 + 424) = 0;
  *(a1 + 388) = 1;
  *(a1 + 432) = 0;
  String::~String(v26);
  v27 = *(a1 + 352);
  if ( v27 )
  {
    *(a1 + 360) = v27;
    ___ZdlPv(v27);
  }
  v28 = *(a1 + 328);
  if ( v28 )
  {
    *(a1 + 336) = v28;
    ___ZdlPv(v28);
  }
  return AllianceScreen::~AllianceScreen(a1);
}
// D5F948: using guessed type void (__fastcall *off_D5F948[2])(AllianceInfo *__hidden this);
// D5FB38: using guessed type __int64 (__fastcall *off_D5FB38)(GUIContainer *__hidden this);

//----- (00000000007D9AB0) ----------------------------------------------------
__int64 __fastcall AllianceInfo::updateKeyboardOffset(__int64 a1, float a2)
{
  float v4; // s1
  int v5; // w21
  __int64 result; // x0
  float v7; // s0
  float v8; // s1
  float v9; // s0
  float v10; // s2

  v4 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v4 = *(Stage::sm_pInstance + 324);
  v5 = *(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v4);
  result = GameMain::getInstance();
  v7 = *(result + 300);
  *(a1 + 432) = v7 > 0.001;
  v8 = *(a1 + 424);
  v9 = fminf(fmaxf(v7 / *(Stage::sm_pInstance + 324), 0.0), v5 * 0.7);
  v10 = v5 * a2;
  if ( vabds_f32(v9, v8) >= v10 )
    v9 = fminf(fmaxf(v9 - v8, -v10), v10) + v8;
  *(a1 + 424) = v9;
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000007FF634) ----------------------------------------------------
__int64 AllianceInfo::getDebugAllianceData()
{
  return 0;
}

//----- (000000000089D928) ----------------------------------------------------
void __fastcall AllianceInfo::refreshTab(__int64 a1)
{
  int SelectedIndex; // w0
  int v3; // w20
  __int64 v4; // x8
  _BYTE *v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0
  int v8; // w20
  __int64 v9; // x0
  __int64 MovieClipByName; // x19
  _QWORD v11[3]; // [xsp+8h] [xbp-38h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ContextMenu::instantClose(*(a1 + 440));
  ContextMenu::instantClose(*(a1 + 232));
  if ( *(a1 + 384) )
  {
    SelectedIndex = SelectableButtonList::getSelectedIndex(*(a1 + 192));
    *(a1 + 200) = SelectedIndex;
    Settings::setOwnClubTab(Settings::sm_pInstance, SelectedIndex);
    v3 = *(a1 + 200);
  }
  else
  {
    v3 = 0;
    *(a1 + 200) = 0;
  }
  v4 = *(a1 + 320);
  *(v4 + 8) = v3 == 0;
  *(v4 + 64) = v3 == 0;
  v5 = *(a1 + 224);
  if ( !v5 )
    goto LABEL_9;
  if ( v3 != 1 )
  {
    (*(*v5 + 72LL))(v5);
    v5 = *(a1 + 224);
  }
  v6 = *v5;
  v5[9] = v3 == 1;
  (*(v6 + 48))();
  v7 = *(a1 + 224);
  if ( v7 )
    v8 = (*(*v7 + 24LL))(v7);
  else
LABEL_9:
    v8 = 0;
  v9 = *(a1 + 240);
  *(a1 + 248) = v8;
  *(v9 + 8) = v8 > 0;
  if ( v8 >= 1 )
  {
    MovieClipByName = MovieClip::getMovieClipByName(v9, "num");
    String::valueOf(v8, v11);
    MovieClip::setText(MovieClipByName, "txt", v11);
    String::~String(v11);
  }
}
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;

//----- (00000000008B16D8) ----------------------------------------------------
void __fastcall AllianceInfo::allianceMemberOnlineStatusChanged(__int64 *a1, int a2, _DWORD *a3)
{
  __int64 v6; // x8
  __int64 v7; // x23
  __int64 v8; // x22
  _DWORD *AvatarId; // x0
  bool v10; // w0

  if ( a3 )
  {
    v6 = ((a1[42] - a1[41]) >> 3);
    while ( 1 )
    {
      v7 = v6 - 1;
      if ( v6 < 1 )
        break;
      v8 = *(a1[41] + 8 * v6 - 8);
      AvatarId = AllianceMemberItem::getAvatarId(v8);
      v10 = LogicLong::equals(AvatarId, a3);
      v6 = v7;
      if ( v10 )
      {
        if ( v8 )
        {
          AllianceMemberItem::allianceMemberOnlineStatusChanged(v8, a2);
          AllianceInfo::addItemsToScrollArea(a1);
        }
        return;
      }
    }
  }
}

//----- (00000000008D90A4) ----------------------------------------------------
__int64 __fastcall AllianceInfo::hasEnoughScoreToJoin(__int64 a1)
{
  __int64 PlayerAvatar; // x0
  __int64 v3; // x8
  __int64 v4; // x19
  __int64 AllianceHeaderEntry; // x0
  int RequiredScore; // w20
  __int64 Instance; // x21
  void *String; // x22
  int32x2_t v9; // d1
  int v11; // [xsp+0h] [xbp-A0h]
  int v12; // [xsp+0h] [xbp-A0h]
  _QWORD v13[2]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v14[16]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v15[2]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v16[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v17[16]; // [xsp+48h] [xbp-58h] BYREF
  _BYTE v18[16]; // [xsp+58h] [xbp-48h] BYREF
  __int64 v19; // [xsp+68h] [xbp-38h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v3 = *(a1 + 416);
  v4 = PlayerAvatar;
  AllianceHeaderEntry = AllianceFullEntry::getAllianceHeaderEntry(v3);
  RequiredScore = AllianceHeaderEntry::getRequiredScore(AllianceHeaderEntry);
  if ( RequiredScore <= LogicClientAvatar::getScore(v4) )
    return 1;
  Instance = GUI::getInstance();
  String = StringTable::getString("TID_CLAN_NOT_ENOUGH_SCORE_TO_JOIN");
  String::String(v16, "<REQ>");
  String::format(v15, "%i", v11);
  String::replace(String, v16, v15, v17);
  String::String(v14, "<SCORE>");
  String::format(v13, "%i", v12);
  String::replace(v17, v14, v13, v18);
  GUI::showCenteredFloaterText(Instance, v18, -1, 0.0, v9);
  String::~String(v18);
  String::~String(v13);
  String::~String(v14);
  String::~String(v17);
  String::~String(v15);
  String::~String(v16);
  return 0;
}
// 8D913C: variable 'v11' is possibly undefined
// 8D9170: variable 'v12' is possibly undefined
// 8D9198: variable 'v9' is possibly undefined

//----- (0000000000900F98) ----------------------------------------------------
void __fastcall AllianceInfo::showProfileFromContextMenu(__int64 a1, __int64 a2)
{
  _QWORD *v2; // x21
  __int64 v4; // x20
  _QWORD *v5; // x0
  __int64 Popup; // x0

  v2 = *(a2 + 240);
  if ( v2 )
  {
    v4 = ___Znwm(0x188u);
    v5 = LogicLong::clone(v2);
    PlayerInfo::PlayerInfo(v4, v5, 3, 0, 0);
    Popup = AllianceManager::getPopup();
    if ( Popup || (Popup = AllianceManager::createPopup()) != 0 )
      AlliancePopup::pushScreen(Popup, v4);
    else
      (*(*v4 + 8LL))(v4);
    ContextMenu::close(*(a1 + 440));
    ContextMenu::close(*(a1 + 232));
  }
}

//----- (000000000091E408) ----------------------------------------------------
__int64 __fastcall AllianceInfo::updateTabNotification(__int64 a1, int *a2, int a3, char a4)
{
  __int64 MovieClipByName; // x20
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a2 == a3 && (a4 & 1) == 0 )
    return 0;
  *a2 = a3;
  *(a1 + 8) = a3 > 0;
  if ( a3 >= 1 )
  {
    MovieClipByName = MovieClip::getMovieClipByName(a1, "num");
    String::valueOf(a3, v7);
    MovieClip::setText(MovieClipByName, "txt", v7);
    String::~String(v7);
  }
  return 1;
}

//----- (0000000000931F48) ----------------------------------------------------
void __fastcall AllianceInfo::addItemsToScrollArea(__int64 *a1)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  __int64 v4; // x25
  __int64 v5; // x28
  __int64 v6; // x26
  __int64 i; // x19
  __int64 v8; // x21
  int Score; // w0
  int v10; // w22
  __int64 v11; // x27
  __int64 v12; // x23
  int v13; // w0
  __int64 v14; // x8
  unsigned __int64 v15; // x19
  __int64 v16; // x9
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x19
  float v21; // s8
  float v22; // s9
  float v23; // s12
  float v24; // s0
  __int64 v25; // x21
  __int64 v26; // x22
  float *ContentBounds; // x21
  float *v28; // x0
  float v29; // s0
  float v30; // s1
  float v31; // s2
  float v32; // s3
  float *v33; // x21
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 v36; // x20
  int v37; // [xsp+0h] [xbp-B0h]
  unsigned __int64 v38; // [xsp+8h] [xbp-A8h]
  _QWORD v39[3]; // [xsp+18h] [xbp-98h] BYREF

  v39[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1[41];
  v3 = a1[42] - v2;
  v4 = (v3 >> 3);
  v38 = v3 >> 3;
  if ( (v3 >> 3) >= 1 )
  {
    v5 = 0;
    v6 = (v3 >> 3);
    for ( i = 1; ; ++i )
    {
      v8 = *(v2 + 8 * v5);
      Score = AllianceMemberItem::getScore(v8);
      if ( v5 + 1 < v6 )
      {
        v10 = Score;
        v11 = i;
        do
        {
          v12 = *(a1[41] + 8 * v11);
          v13 = AllianceMemberItem::getScore(v12);
          if ( v10 < v13 )
          {
            v10 = v13;
            *(a1[41] + 8 * v5) = v12;
            *(a1[41] + 8 * v11) = v8;
            v8 = v12;
          }
          ++v11;
        }
        while ( v4 != v11 );
      }
      if ( v5 + 1 == v4 )
        break;
      v2 = a1[41];
      ++v5;
    }
  }
  v14 = a1[44];
  if ( a1[45] != v14 )
  {
    v15 = 0;
    do
    {
      v17 = a1[40];
      v18 = *(v14 + 8 * v15);
      if ( v17 )
        ScrollArea::removeContent(v17, *(v14 + 8 * v15));
      if ( v18 )
        (*(*v18 + 8LL))(v18);
      v14 = a1[44];
      ++v15;
      v16 = a1[45] - v14;
    }
    while ( v15 < v16 >> 3 );
    if ( v16 )
      a1[45] = v14;
  }
  v19 = a1[40];
  if ( v19 )
  {
    ScrollArea::removeAllContent(v19);
    if ( v38 >= 1 )
    {
      v20 = 0;
      v21 = 5.0;
      v22 = 0.0;
      do
      {
        v25 = v20 + 1;
        v26 = *(a1[41] + 8 * v20);
        AllianceMemberItem::updatePosition(v26, v20 + 1);
        if ( !v20 )
          LODWORD(v22) = COERCE_UNSIGNED_INT128((*(*v26 + 96LL))(v26));
        v23 = *(a1[40] + 92);
        v24 = (*(*v26 + 88LL))(v26);
        DisplayObject::setXY(v26, ((v23 - v24) * 0.5) + 2.0, v21);
        v21 = v22 + v21;
        ScrollArea::addContentDontUpdateBounds(a1[40], v26);
        ++v20;
      }
      while ( v4 != v25 );
    }
    ScrollArea::setForcedContentBounds(a1[40], 0);
    ScrollArea::updateBounds(a1[40]);
    ContentBounds = ScrollArea::getContentBounds(a1[40]);
    v28 = ___Znwm(0x10u);
    v29 = *ContentBounds;
    v30 = ContentBounds[1];
    v31 = ContentBounds[2];
    v32 = ContentBounds[3];
    v33 = v28;
    Rect::Rect(v28, v29, v30, v31, v32);
    v33[3] = v33[3] + 7.0;
    ScrollArea::setForcedContentBounds(a1[40], v33);
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "guild_top_pane");
  if ( MovieClipByName )
  {
    v36 = MovieClipByName;
    String::format(v39, "%d/%d", v37, v38);
    MovieClip::setText(v36, "member_count", v39);
    String::~String(v39);
  }
}
// 9321B8: variable 'v37' is possibly undefined
