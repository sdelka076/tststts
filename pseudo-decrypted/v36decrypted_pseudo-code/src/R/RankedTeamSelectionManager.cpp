//
// Group: RankedTeamSelectionManager
// Total functions: 28
//

//----- (00000000001B2A04) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::getOfflineTeamForTurn(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 result; // x0

  result = a3;
  if ( a2 > 4 || ((1 << a2) & 0x19) == 0 )
    return a3 == 0;
  return result;
}

//----- (00000000002A3178) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::pickItem(
        _QWORD **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  _QWORD *v41; // x20
  _QWORD *Player; // x21
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  int MetaType; // w0
  __int64 v46; // x8
  __int64 v47; // x2
  __int64 v48; // x3
  __int64 v49; // x4
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7

  v41 = ___Znwm(0xA0u);
  RankedMatchUpdateHeroDataMessage::RankedMatchUpdateHeroDataMessage(v41);
  Player = *a1;
  if ( Player )
  {
    HomeMode::getInstance();
    PlayerAvatar = HomeMode::getPlayerAvatar();
    Id = LogicClientAvatar::getId(PlayerAvatar);
    Player = LogicRankedMatch::getPlayer(Player, Id);
  }
  v41[17] = Player[5];
  MetaType = LogicCardData::getMetaType(a2);
  v46 = a2;
  if ( MetaType != 5 )
    v46 = Player[9];
  v41[19] = v46;
  if ( LogicCardData::getMetaType(a2) != 4 )
    a2 = Player[8];
  v41[18] = a2;
  return MessageManager::sendMessage(
           MessageManager::sm_pInstance,
           v41,
           v47,
           v48,
           v49,
           v50,
           v51,
           v52,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29,
           a30,
           a31,
           a32,
           a33,
           a34,
           a35,
           a36,
           a37,
           a38,
           a39);
}
// 2A3218: variable 'v47' is possibly undefined
// 2A3218: variable 'v48' is possibly undefined
// 2A3218: variable 'v49' is possibly undefined
// 2A3218: variable 'v50' is possibly undefined
// 2A3218: variable 'v51' is possibly undefined
// 2A3218: variable 'v52' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000002D8134) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::isPickedEnemyTeam(__int64 *a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 Player; // x0
  int v8; // w8
  __int64 v9; // x9
  __int64 v10; // x10
  __int64 v11; // x9
  __int64 *v12; // x10
  __int64 v13; // x11

  v2 = *a1;
  if ( !*a1 )
    return 0;
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  Player = LogicRankedMatch::getPlayer(v2, Id);
  if ( Player )
  {
    v8 = *(Player + 28) == 0;
    v9 = *a1;
    if ( !*a1 )
      return 0;
  }
  else
  {
    v8 = 1;
    v9 = *a1;
    if ( !*a1 )
      return 0;
  }
  v10 = *(v9 + 48);
  v11 = *(v10 + 12);
  if ( v11 >= 1 )
  {
    v12 = *v10;
    v13 = *v12;
    if ( *v12 )
      goto LABEL_10;
    while ( 1 )
    {
      --v11;
      ++v12;
      if ( !v11 )
        break;
      v13 = *v12;
      if ( *v12 )
      {
LABEL_10:
        if ( *(v13 + 28) == v8 && *(v13 + 40) == a2 && *(v13 + 80) )
          return 1;
      }
    }
  }
  return 0;
}

//----- (00000000003EC580) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::onMessage(__int64 *a1, __int64 a2)
{
  int v4; // w8
  __int64 Instance; // x0
  __int64 PopupByType; // x0
  __int64 v7; // x20
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  int v10; // w8
  __int64 v11; // x0
  _QWORD *v12; // x21
  __int64 v13; // x8
  __int64 v14; // x21
  __int64 v15; // x0
  _DWORD *v16; // x0
  __int64 Player; // x0
  unsigned int v18; // w21
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x19
  __int64 v22; // x0
  _DWORD *v23; // x0
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x21
  __int64 v27; // x8
  __int64 v28; // x21
  __int64 v29; // x0
  _DWORD *v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x19
  char *v34; // x0
  __int64 v35; // x0
  __int64 v36; // x21
  __int64 v37; // x0
  _DWORD *v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x8
  _QWORD *v42; // x0
  __int64 v43; // x21
  __int64 v44; // x0
  _DWORD *v45; // x0
  __int64 v46; // x0
  int v47; // w8
  __int64 v48; // x21
  __int64 v49; // x0
  _DWORD *v50; // x0
  __int64 v51; // x0
  __int64 v52; // x8
  _BYTE *v53; // x0
  __int64 v54; // x20
  void *String; // x21
  __int64 v56; // x20
  void *v57; // x21
  __int64 v58; // x20
  void *v59; // x21
  void *v60; // x0
  __int64 v61; // x20
  void *v62; // x21
  __int64 v63; // x20
  void *v64; // x21
  __int64 v65; // x20
  void *v66; // x21
  __int64 v68; // x20
  void *v69; // x21
  __int64 v70; // x20
  void *v71; // x21
  __int64 v72; // x20
  void *v73; // x21
  int v74; // [xsp+0h] [xbp-210h]
  _QWORD v75[2]; // [xsp+8h] [xbp-208h] BYREF
  _BYTE v76[16]; // [xsp+18h] [xbp-1F8h] BYREF
  _BYTE v77[16]; // [xsp+28h] [xbp-1E8h] BYREF
  _QWORD v78[2]; // [xsp+38h] [xbp-1D8h] BYREF
  _BYTE v79[16]; // [xsp+48h] [xbp-1C8h] BYREF
  _BYTE v80[16]; // [xsp+58h] [xbp-1B8h] BYREF
  _QWORD v81[2]; // [xsp+68h] [xbp-1A8h] BYREF
  _BYTE v82[16]; // [xsp+78h] [xbp-198h] BYREF
  _BYTE v83[16]; // [xsp+88h] [xbp-188h] BYREF
  _QWORD v84[2]; // [xsp+98h] [xbp-178h] BYREF
  _BYTE v85[16]; // [xsp+A8h] [xbp-168h] BYREF
  _BYTE v86[16]; // [xsp+B8h] [xbp-158h] BYREF
  _QWORD v87[2]; // [xsp+C8h] [xbp-148h] BYREF
  _BYTE v88[16]; // [xsp+D8h] [xbp-138h] BYREF
  _BYTE v89[16]; // [xsp+E8h] [xbp-128h] BYREF
  _QWORD v90[2]; // [xsp+F8h] [xbp-118h] BYREF
  _BYTE v91[16]; // [xsp+108h] [xbp-108h] BYREF
  _BYTE v92[16]; // [xsp+118h] [xbp-F8h] BYREF
  _QWORD v93[2]; // [xsp+128h] [xbp-E8h] BYREF
  _BYTE v94[16]; // [xsp+138h] [xbp-D8h] BYREF
  _BYTE v95[16]; // [xsp+148h] [xbp-C8h] BYREF
  _QWORD v96[2]; // [xsp+158h] [xbp-B8h] BYREF
  _BYTE v97[16]; // [xsp+168h] [xbp-A8h] BYREF
  _BYTE v98[16]; // [xsp+178h] [xbp-98h] BYREF
  _QWORD v99[2]; // [xsp+188h] [xbp-88h] BYREF
  _BYTE v100[16]; // [xsp+198h] [xbp-78h] BYREF
  _BYTE v101[16]; // [xsp+1A8h] [xbp-68h] BYREF
  _QWORD v102[2]; // [xsp+1B8h] [xbp-58h] BYREF
  _QWORD v103[3]; // [xsp+1C8h] [xbp-48h] BYREF

  v103[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = (*(*a2 + 40LL))(a2) - 22150;
  ++*(a1 + 14);
  switch ( v4 )
  {
    case 0:
      if ( *a1 )
      {
        LogicRankedMatch::destruct(*a1);
        if ( *a1 )
          (*(**a1 + 8LL))(*a1);
        *a1 = 0;
      }
      *a1 = RankedMatchStartedMessage::removeMatch(a2);
      *(a1 + 92) = 0;
      Instance = GUI::getInstance();
      PopupByType = GUI::getPopupByType(Instance, 115);
      if ( PopupByType )
      {
        if ( !*a1 )
          return 1;
        WaitingPopupRanked::setSelectedLocation(PopupByType, *(*a1 + 32), 1);
      }
      v7 = *a1;
      if ( !v7 )
        return 1;
      HomeMode::getInstance();
      PlayerAvatar = HomeMode::getPlayerAvatar();
      Id = LogicClientAvatar::getId(PlayerAvatar);
      LogicRankedMatch::getPlayer(v7, Id);
      String::format(v103, "Ranked Match started. Starting team: %i, own team: %i", v74, LODWORD(v75[0]));
      v53 = v103;
      goto LABEL_69;
    case 1:
      *(a1 + 92) = 0;
      v27 = *(a2 + 136);
      v18 = 1;
      *(a1 + 2) = 1;
      *(a1 + 16) = 0;
      *(a1 + 20) = v27;
      a1[9] = xTimer::getNativeTime();
      *(a1 + 15) = *(a2 + 132);
      return v18;
    case 2:
      if ( *(a2 + 144) && *(a1 + 2) == 1 )
        *(a1 + 92) = 0;
      if ( *(a2 + 132) )
      {
        v14 = *a1;
        *(a1 + 48) = 1;
        if ( v14
          && (HomeMode::getInstance(),
              v15 = HomeMode::getPlayerAvatar(),
              v16 = LogicClientAvatar::getId(v15),
              (Player = LogicRankedMatch::getPlayer(v14, v16)) != 0)
          && *(Player + 28) )
        {
          a1[5] = 0;
        }
        else
        {
          a1[4] = 0;
        }
      }
      else
      {
        v43 = *a1;
        if ( *a1
          && (HomeMode::getInstance(),
              v44 = HomeMode::getPlayerAvatar(),
              v45 = LogicClientAvatar::getId(v44),
              (v46 = LogicRankedMatch::getPlayer(v43, v45)) != 0)
          && *(v46 + 32) )
        {
          v47 = *(a2 + 148);
        }
        else
        {
          v47 = *(a2 + 148);
          if ( v47 == 1 )
            goto LABEL_60;
        }
        v48 = *a1;
        *(a1 + 48) = v47 == 1;
        if ( v48
          && (HomeMode::getInstance(),
              v49 = HomeMode::getPlayerAvatar(),
              v50 = LogicClientAvatar::getId(v49),
              (v51 = LogicRankedMatch::getPlayer(v48, v50)) != 0) )
        {
          v52 = *(a2 + 136);
          if ( *(v51 + 28) )
          {
            a1[5] = v52;
            goto LABEL_60;
          }
        }
        else
        {
          v52 = *(a2 + 136);
        }
        a1[4] = v52;
      }
LABEL_60:
      v18 = 1;
      switch ( *(a2 + 132) )
      {
        case 0:
          return v18;
        case 1:
          v54 = GUI::getInstance();
          String = StringTable::getString("TID_RANKED_TEAM_SELECT_ERROR_BAN_INVALID_INPUT");
          String::String(v100, "<CODE>");
          String::valueOf(*(a2 + 132), v99);
          String::replace(String, v100, v99, v101);
          GUI::showFloaterTextAtDefaultPos(v54, v101, -1, 0.0);
          String::~String(v101);
          String::~String(v99);
          v53 = v100;
          goto LABEL_69;
        case 2:
          v58 = GUI::getInstance();
          v59 = StringTable::getString("TID_RANKED_TEAM_SELECT_ERROR_BAN_NOT_IN_TEAM");
          String::String(v97, "<CODE>");
          String::valueOf(*(a2 + 132), v96);
          String::replace(v59, v97, v96, v98);
          GUI::showFloaterTextAtDefaultPos(v58, v98, -1, 0.0);
          String::~String(v98);
          String::~String(v96);
          v53 = v97;
          goto LABEL_69;
        case 3:
          v33 = GUI::getInstance();
          v34 = "TID_RANKED_TEAM_SELECT_ERROR_BAN_NOT_LEADER";
          goto LABEL_65;
        case 4:
          v61 = GUI::getInstance();
          v62 = StringTable::getString("TID_RANKED_PICK_ERROR_BRAWLER_UNRELEASED");
          String::String(v94, "<CODE>");
          String::valueOf(*(a2 + 132), v93);
          String::replace(v62, v94, v93, v95);
          GUI::showFloaterTextAtDefaultPos(v61, v95, -1, 0.0);
          String::~String(v95);
          String::~String(v93);
          v53 = v94;
          goto LABEL_69;
        case 5:
          v63 = GUI::getInstance();
          v64 = StringTable::getString("TID_RANKED_TEAM_SELECT_ERROR_GENERIC_1");
          String::String(v91, "<CODE>");
          String::valueOf(*(a2 + 132), v90);
          String::replace(v64, v91, v90, v92);
          GUI::showFloaterTextAtDefaultPos(v63, v92, -1, 0.0);
          String::~String(v92);
          String::~String(v90);
          v53 = v91;
          goto LABEL_69;
        case 6:
          v65 = GUI::getInstance();
          v66 = StringTable::getString("TID_RANKED_TEAM_SELECT_ERROR_GENERIC_2");
          String::String(v88, "<CODE>");
          String::valueOf(*(a2 + 132), v87);
          String::replace(v66, v88, v87, v89);
          GUI::showFloaterTextAtDefaultPos(v65, v89, -1, 0.0);
          String::~String(v89);
          String::~String(v87);
          v53 = v88;
          goto LABEL_69;
        default:
          v56 = GUI::getInstance();
          v57 = StringTable::getString("TID_RANKED_TEAM_SELECT_ERROR_BAN_GENERIC");
          String::String(v85, "<CODE>");
          String::valueOf(*(a2 + 132), v84);
          String::replace(v57, v85, v84, v86);
          GUI::showFloaterTextAtDefaultPos(v56, v86, -1, 0.0);
          String::~String(v86);
          String::~String(v84);
          v53 = v85;
          goto LABEL_69;
      }
      return v18;
    case 3:
      a1[4] = RankedMatchBanEndedMessage::getBannedHeroByTeamIndex(a2, 0);
      v18 = 1;
      a1[5] = RankedMatchBanEndedMessage::getBannedHeroByTeamIndex(a2, 1);
      *(a1 + 48) = 0;
      RankedTeamSelectionManager::validateOwnSelection(a1);
      return v18;
    case 4:
      v10 = *(a1 + 7);
      *(a1 + 92) = 0;
      *(a1 + 2) = 2;
      *(a1 + 7) = v10 + 1;
      v11 = RankedMatchPickStartedMessage::removePlayer(a2);
      v12 = v11;
      if ( *a1 )
      {
        LogicRankedMatch::refreshPlayer(*a1, v11);
        *(a1 + 12) = *(v12 + 28);
        v13 = *(a2 + 148);
        *(a1 + 16) = 0;
        *(a1 + 20) = v13;
        a1[9] = xTimer::getNativeTime();
        *(a1 + 15) = *(a2 + 144);
        String::format(v102, "Ranked Match pick started. team index: %i, player: %i", v74, LODWORD(v75[0]));
        v53 = v102;
LABEL_69:
        String::~String(v53);
        return 1;
      }
      if ( !v11 )
        return 1;
      LogicRankedMatchPlayer::destruct(v11);
      v41 = *v12;
      v42 = v12;
      goto LABEL_48;
    case 5:
      if ( *(a2 + 144) && *(a1 + 2) == 2 )
        *(a1 + 92) = 0;
      v28 = *a1;
      if ( *a1 )
      {
        HomeMode::getInstance();
        v29 = HomeMode::getPlayerAvatar();
        v30 = LogicClientAvatar::getId(v29);
        v31 = LogicRankedMatch::getPlayer(v28, v30);
        if ( v31 )
        {
          if ( *(v31 + 40) == *(a2 + 136) )
          {
            v32 = LogicRankedMatchPlayer::clone(v31);
            *(v32 + 80) = 0;
            *(v32 + 40) = *(a2 + 152);
            LogicRankedMatch::refreshPlayer(*a1, v32);
            switch ( *(a2 + 132) )
            {
              case 1:
                v33 = GUI::getInstance();
                v34 = "TID_RANKED_TEAM_SELECT_ERROR_NOT_OWNED";
                break;
              case 2:
                v33 = GUI::getInstance();
                v34 = "TID_RANKED_TEAM_SELECT_ERROR_PICK_NOT_YOUR_TURN";
                break;
              case 3:
                v33 = GUI::getInstance();
                v34 = "TID_RANKED_PICK_ERROR_BRAWLER_PICKED";
                break;
              case 4:
                v33 = GUI::getInstance();
                v34 = "TID_RANKED_PICK_ERROR_BRAWLER_BANNED";
                break;
              case 5:
                v33 = GUI::getInstance();
                v34 = "TID_HERO_DISABLED_CURRENTLY_PRINT";
                break;
              case 6:
                v33 = GUI::getInstance();
                v34 = "TID_RANKED_PICK_ERROR_BRAWLER_UNRELEASED";
                break;
              case 7:
                v70 = GUI::getInstance();
                v71 = StringTable::getString("TID_RANKED_TEAM_SELECT_ERROR_PICK_GENERIC_1");
                String::String(v82, "<CODE>");
                String::valueOf(*(a2 + 132), v81);
                String::replace(v71, v82, v81, v83);
                GUI::showFloaterTextAtDefaultPos(v70, v83, -1, 0.0);
                String::~String(v83);
                String::~String(v81);
                v53 = v82;
                goto LABEL_69;
              case 8:
                v72 = GUI::getInstance();
                v73 = StringTable::getString("TID_RANKED_TEAM_SELECT_ERROR_PICK_GENERIC_2");
                String::String(v79, "<CODE>");
                String::valueOf(*(a2 + 132), v78);
                String::replace(v73, v79, v78, v80);
                GUI::showFloaterTextAtDefaultPos(v72, v80, -1, 0.0);
                String::~String(v80);
                String::~String(v78);
                v53 = v79;
                goto LABEL_69;
              default:
                v68 = GUI::getInstance();
                v69 = StringTable::getString("TID_RANKED_TEAM_SELECT_ERROR_PICK_GENERIC");
                String::String(v76, "<CODE>");
                String::valueOf(*(a2 + 132), v75);
                String::replace(v69, v76, v75, v77);
                GUI::showFloaterTextAtDefaultPos(v68, v77, -1, 0.0);
                String::~String(v77);
                String::~String(v75);
                v53 = v76;
                goto LABEL_69;
            }
LABEL_65:
            v60 = StringTable::getString(v34);
            GUI::showFloaterTextAtDefaultPos(v33, v60, -1, 0.0);
          }
        }
      }
      return 1;
    case 6:
      v35 = RankedMatchHeroPickedMessage::removePlayer(a2);
      v36 = *a1;
      v21 = v35;
      if ( !*a1 )
        goto LABEL_43;
      HomeMode::getInstance();
      v37 = HomeMode::getPlayerAvatar();
      v38 = LogicClientAvatar::getId(v37);
      v39 = LogicRankedMatch::getPlayer(v36, v38);
      if ( LogicRankedMatchPlayer::isSamePlayer(v21, v39) && !*(v21 + 80) )
        goto LABEL_44;
      v40 = *a1;
      goto LABEL_72;
    case 7:
      v19 = RankedMatchHeroDataUpdatedMessage::removePlayer(a2);
      v20 = *a1;
      v21 = v19;
      if ( !*a1
        || (HomeMode::getInstance(),
            v22 = HomeMode::getPlayerAvatar(),
            v23 = LogicClientAvatar::getId(v22),
            v24 = LogicRankedMatch::getPlayer(v20, v23),
            (v25 = *a1) == 0) )
      {
LABEL_43:
        if ( !v21 )
          return 1;
        goto LABEL_44;
      }
      v26 = v24;
      if ( !v24 )
        goto LABEL_71;
      if ( !LogicRankedMatchPlayer::isSamePlayer(v21, v24) )
      {
        v25 = *a1;
LABEL_71:
        v40 = v25;
LABEL_72:
        LogicRankedMatch::refreshPlayer(v40, v21);
        RankedTeamSelectionManager::validateOwnSelection(a1);
        return 1;
      }
      if ( *(v26 + 40) == *(v21 + 40) )
      {
        LogicRankedMatch::refreshPlayer(*a1, v21);
        return 1;
      }
LABEL_44:
      LogicRankedMatchPlayer::destruct(v21);
      v41 = *v21;
      v42 = v21;
LABEL_48:
      (*(v41 + 8))(v42);
      return 1;
    case 8:
      *(a1 + 2) = 3;
      *(a1 + 16) = 0;
      a1[9] = xTimer::getNativeTime();
      *(a1 + 15) = *(a2 + 132);
      *(a1 + 12) = xmmword_B99FC0;
      return 1;
    default:
      return 0;
  }
}
// 3ECA14: variable 'v74' is possibly undefined
// B99FC0: using guessed type __int128 xmmword_B99FC0;

//----- (00000000004373A0) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::getNextPlayer(__int64 a1)
{
  __int64 result; // x0

  result = *a1;
  if ( result )
    return LogicRankedMatch::getPlayer(result, *(a1 + 20), *(a1 + 24));
  return result;
}

//----- (0000000000459DC8) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::isPrePickedOwnPlayer(__int64 *a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 result; // x0

  v2 = *a1;
  if ( !*a1 )
    return 0;
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  result = LogicRankedMatch::getPlayer(v2, Id);
  if ( !result )
    return result;
  return *(result + 40) == a2 && *(result + 80) == 0;
}

//----- (0000000000475DA8) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::isPreBanOwnTeam(__int64 a1)
{
  return *(a1 + 48);
}

//----- (00000000004863F4) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::isOwnBanOrPreBan(__int64 a1)
{
  __int64 v1; // x19
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 result; // x0

  if ( *(a1 + 8) > 1u )
    return 0;
  v1 = *a1;
  if ( !*a1 )
    return 0;
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  result = LogicRankedMatch::getPlayer(v1, Id);
  if ( result )
    return *(result + 32) == 0;
  return result;
}

//----- (0000000000491A54) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::getOwnPlayerIndex(__int64 *a1)
{
  __int64 v1; // x19
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 Player; // x0

  v1 = *a1;
  if ( !*a1 )
    return 0;
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  Player = LogicRankedMatch::getPlayer(v1, Id);
  if ( Player )
    return *(Player + 32);
  else
    return 0xFFFFFFFFLL;
}

//----- (0000000000501BB0) ----------------------------------------------------
// Alternative name is '_ZN26RankedTeamSelectionManagerD1Ev'
__int64 __fastcall RankedTeamSelectionManager::~RankedTeamSelectionManager(__int64 *a1)
{
  __int64 v2; // x0
  __int64 result; // x0

  v2 = *a1;
  if ( v2 )
  {
    LogicRankedMatch::destruct(v2);
    if ( *a1 )
      (*(**a1 + 8LL))(*a1);
    *a1 = 0;
  }
  result = a1[10];
  if ( result )
  {
    (*(*result + 56LL))(result);
    result = a1[10];
    if ( result )
      result = (*(*result + 8LL))(result);
    a1[10] = 0;
  }
  *(a1 + 12) = -1;
  *(a1 + 20) = -1;
  *(a1 + 60) = 0xFFFFFFFFLL;
  *(a1 + 7) = -1;
  *(a1 + 2) = 0;
  *a1 = 0;
  a1[9] = 0;
  a1[10] = 0;
  *(a1 + 13) = 0;
  *(a1 + 14) = 0;
  a1[4] = 0;
  a1[5] = 0;
  *(a1 + 22) = 0;
  *(a1 + 92) = 0;
  *(a1 + 48) = 1;
  return result;
}

//----- (00000000005C2020) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::isPickedByTeam(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x9
  __int64 v4; // x8
  __int64 *v5; // x9
  __int64 v6; // x10
  __int64 v7; // x11
  __int64 v9; // x10
  __int64 v10; // x11

  if ( *a1 )
  {
    v3 = *(*a1 + 48LL);
    v4 = *(v3 + 12);
    if ( v4 >= 1 )
    {
      v5 = *v3;
      if ( a3 == -1 )
      {
        v9 = 0;
        v10 = *v5;
        if ( *v5 )
          goto LABEL_14;
        while ( ++v9 < v4 )
        {
          v10 = v5[v9];
          if ( v10 )
          {
LABEL_14:
            if ( *(v10 + 40) == a2 && *(v10 + 80) )
              return 1;
          }
        }
      }
      else
      {
        v6 = 0;
        v7 = *v5;
        if ( *v5 )
          goto LABEL_7;
        while ( ++v6 < v4 )
        {
          v7 = v5[v6];
          if ( v7 )
          {
LABEL_7:
            if ( *(v7 + 28) == a3 && *(v7 + 40) == a2 && *(v7 + 80) )
              return 1;
          }
        }
      }
    }
  }
  return 0;
}

//----- (000000000069AD58) ----------------------------------------------------
void RankedTeamSelectionManager::destructInstance()
{
  _QWORD *v0; // x19
  __int64 v1; // x0
  __int64 v2; // x0

  v0 = RankedTeamSelectionManager::sm_pInstance;
  if ( RankedTeamSelectionManager::sm_pInstance )
  {
    if ( *RankedTeamSelectionManager::sm_pInstance )
    {
      LogicRankedMatch::destruct(*RankedTeamSelectionManager::sm_pInstance);
      if ( *v0 )
        (*(**v0 + 8LL))(*v0);
      *v0 = 0;
    }
    v1 = v0[10];
    if ( v1 )
    {
      (*(*v1 + 56LL))(v1);
      v2 = v0[10];
      if ( v2 )
        (*(*v2 + 8LL))(v2);
    }
    ___ZdlPv(v0);
  }
  RankedTeamSelectionManager::sm_pInstance = 0;
}
// 11F7A98: using guessed type __int64 RankedTeamSelectionManager::sm_pInstance;

//----- (00000000006BA834) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::getOwnPlayer(__int64 *a1)
{
  __int64 v1; // x19
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x1

  v1 = *a1;
  if ( !*a1 )
    return 0;
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  return LogicRankedMatch::getPlayer(v1, Id);
}

//----- (00000000006C6770) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::getCurrentPlayer(__int64 a1)
{
  __int64 result; // x0

  result = *a1;
  if ( result )
    return LogicRankedMatch::getPlayer(result, *(a1 + 12), *(a1 + 16));
  return result;
}

//----- (00000000006D6D20) ----------------------------------------------------
bool __fastcall RankedTeamSelectionManager::isMyPick(__int64 a1)
{
  __int64 v1; // x20
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 Player; // x0
  _BOOL8 result; // x0

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    HomeMode::getInstance();
    PlayerAvatar = HomeMode::getPlayerAvatar();
    Id = LogicClientAvatar::getId(PlayerAvatar);
    Player = LogicRankedMatch::getPlayer(v1, Id);
    if ( Player )
    {
      if ( *(a1 + 8) == 2 && *(a1 + 12) == *(Player + 28) && *(a1 + 16) == *(Player + 32) )
        return 1;
    }
  }
  return result;
}

//----- (000000000071D584) ----------------------------------------------------
float __fastcall RankedTeamSelectionManager::getStateTime(__int64 a1)
{
  return *(a1 + 64);
}

//----- (000000000075A52C) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::canPrePick(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x0
  _BOOL4 isHeroOrItemUnlocked; // w21
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 *v10; // x9
  char *v11; // x22
  __int64 v12; // x10
  __int64 v13; // x19
  void *String; // x0
  __int64 v16; // x8

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  isHeroOrItemUnlocked = LogicClientAvatar::isHeroOrItemUnlocked(PlayerAvatar, a2);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  if ( (LogicClientHome::isHeroReleased(Home, a2) & 1) == 0 )
  {
    v11 = "TID_RANKED_PICK_ERROR_BRAWLER_UNRELEASED";
LABEL_11:
    v13 = GUI::getInstance();
    String = StringTable::getString(v11);
    GUI::showFloaterTextAtDefaultPos(v13, String, -1, 0.0);
    return 0;
  }
  if ( *a1 )
  {
    v8 = *(*a1 + 48LL);
    v9 = *(v8 + 12);
    if ( v9 >= 1 )
    {
      v10 = *v8;
      v11 = "TID_RANKED_PICK_ERROR_BRAWLER_PICKED";
      v12 = *v10;
      if ( *v10 )
        goto LABEL_7;
      while ( 1 )
      {
        --v9;
        ++v10;
        if ( !v9 )
          break;
        v12 = *v10;
        if ( *v10 )
        {
LABEL_7:
          if ( *(v12 + 40) == a2 && *(v12 + 80) )
            goto LABEL_11;
        }
      }
    }
  }
  if ( *(a1 + 32) == a2 && !*(a1 + 48) )
  {
    v11 = "TID_RANKED_PICK_ERROR_BRAWLER_BANNED";
    goto LABEL_11;
  }
  v16 = *(a1 + 40);
  if ( v16 == a2 )
    v11 = "TID_RANKED_PICK_ERROR_BRAWLER_BANNED";
  else
    v11 = "TID_RANKED_PICK_ERROR_BRAWLER_NOT_OWNED";
  if ( v16 == a2 || !isHeroOrItemUnlocked )
    goto LABEL_11;
  return 1;
}

//----- (000000000075A938) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::getStateTimeRemainingSeconds(__int64 a1)
{
  int v1; // w8

  v1 = *(a1 + 60);
  if ( v1 < 1 )
    return 0xFFFFFFFFLL;
  else
    return (v1 - *(a1 + 64)) & ~((v1 - *(a1 + 64)) >> 31);
}

//----- (000000000076F468) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::getOfflinePlayerIndexForTurn(__int64 a1, int a2)
{
  int v2; // w8

  if ( a2 >= 0 )
    v2 = a2;
  else
    v2 = a2 + 1;
  return (2 - (v2 >> 1));
}

//----- (00000000007BE1D0) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::isMyPickOrBan(__int64 a1)
{
  __int64 v1; // x20
  __int64 v2; // x0
  _DWORD *v3; // x0
  __int64 result; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 Player; // x0

  v1 = *a1;
  if ( *(a1 + 8) != 1 )
  {
    if ( v1 )
    {
      HomeMode::getInstance();
      PlayerAvatar = HomeMode::getPlayerAvatar();
      Id = LogicClientAvatar::getId(PlayerAvatar);
      Player = LogicRankedMatch::getPlayer(v1, Id);
      if ( Player )
      {
        if ( *(a1 + 8) == 2 && *(a1 + 12) == *(Player + 28) && *(a1 + 16) == *(Player + 32) )
          return 1;
      }
    }
    return 0;
  }
  if ( !v1 )
    return 0;
  HomeMode::getInstance();
  v2 = HomeMode::getPlayerAvatar();
  v3 = LogicClientAvatar::getId(v2);
  result = LogicRankedMatch::getPlayer(v1, v3);
  if ( result )
    return *(result + 32) == 0;
  return result;
}

//----- (00000000008A7510) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::getBannedCharacter(__int64 a1, int a2)
{
  __int64 v2; // x8

  v2 = 40;
  if ( !a2 )
    v2 = 32;
  return *(a1 + v2);
}

//----- (00000000008AAB94) ----------------------------------------------------
float __fastcall RankedTeamSelectionManager::update(__int64 a1)
{
  __int64 Instance; // x0
  __int64 PopupByType; // x0
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x0
  unsigned __int64 v7; // x20
  unsigned __int64 NativeTime; // x0
  float result; // s0

  if ( *a1 )
  {
    Instance = GUI::getInstance();
    PopupByType = GUI::getPopupByType(Instance, 115);
    if ( PopupByType )
    {
      v4 = PopupByType;
      if ( WaitingPopupRanked::isFinished(PopupByType) )
      {
        (*(*v4 + 392LL))(v4);
        v5 = ___Znwm(0x228u);
        RankedTeamSelectPopup::RankedTeamSelectPopup(v5);
        v6 = GUI::getInstance();
        GUI::showPopup(v6, v5, 0, 0, 1);
      }
    }
    v7 = *(a1 + 72);
    NativeTime = xTimer::getNativeTime();
    result = xTimer::getPassedTimeMs(v7, NativeTime) * 0.001;
    *(a1 + 64) = result;
  }
  return result;
}

//----- (00000000008B6374) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::isPickedOwnPlayer(__int64 *a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 result; // x0

  v2 = *a1;
  if ( !*a1 )
    return 0;
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  result = LogicRankedMatch::getPlayer(v2, Id);
  if ( !result )
    return result;
  return *(result + 40) == a2 && *(result + 80) != 0;
}

//----- (00000000008E89F0) ----------------------------------------------------
// Alternative name is '_ZN26RankedTeamSelectionManagerC1Ev'
__int64 __fastcall RankedTeamSelectionManager::RankedTeamSelectionManager(__int64 result)
{
  *(result + 12) = -1;
  *(result + 20) = -1;
  *(result + 60) = 0xFFFFFFFFLL;
  *(result + 28) = -1;
  *(result + 8) = 0;
  *result = 0;
  *(result + 72) = 0;
  *(result + 80) = 0;
  *(result + 52) = 0;
  *(result + 56) = 0;
  *(result + 32) = 0;
  *(result + 40) = 0;
  *(result + 88) = 0;
  *(result + 92) = 0;
  *(result + 48) = 1;
  return result;
}

//----- (00000000008F1F78) ----------------------------------------------------
void __fastcall RankedTeamSelectionManager::validateOwnSelection(__int64 *a1)
{
  __int64 v1; // x20
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 Player; // x0
  __int64 v6; // x8
  __int64 v7; // x20
  __int64 v8; // x8
  __int64 v9; // x10
  __int64 v10; // x23
  char v11; // w9
  __int64 v12; // x10
  __int64 v13; // x22
  void *v14; // x0
  __int64 Instance; // x21
  void *String; // x0
  _QWORD *v17; // x20

  v1 = *a1;
  if ( *a1 )
  {
    HomeMode::getInstance();
    PlayerAvatar = HomeMode::getPlayerAvatar();
    Id = LogicClientAvatar::getId(PlayerAvatar);
    Player = LogicRankedMatch::getPlayer(v1, Id);
    if ( Player )
    {
      v6 = *(Player + 40);
      v7 = Player;
      if ( v6 )
      {
        if ( v6 == a1[4] || v6 == a1[5] )
        {
          Instance = GUI::getInstance();
          String = StringTable::getString("TID_RANKED_PICK_ERROR_BRAWLER_BANNED");
          GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
LABEL_15:
          v17 = LogicRankedMatchPlayer::clone(v7);
          v17[5] = 0;
          v17[8] = 0;
          v17[9] = 0;
          HomeMode::getInstance();
          LogicRankedMatch::refreshPlayer(*a1, v17);
          return;
        }
        v8 = *a1;
        v9 = *(*a1 + 48);
        if ( *(v9 + 12) >= 1 )
        {
          v10 = 0;
          v11 = 0;
          do
          {
            v12 = *(*v9 + 8 * v10);
            if ( v12 != v7 && *(v12 + 80) && *(v12 + 40) == *(v7 + 40) )
            {
              v13 = GUI::getInstance();
              v14 = StringTable::getString("TID_RANKED_PICK_ERROR_BRAWLER_PICKED");
              GUI::showFloaterTextAtDefaultPos(v13, v14, -1, 0.0);
              v8 = *a1;
              v11 = 1;
            }
            v9 = *(v8 + 48);
            ++v10;
          }
          while ( v10 < *(v9 + 12) );
          if ( (v11 & 1) != 0 )
            goto LABEL_15;
        }
      }
    }
  }
}

//----- (000000000091C340) ----------------------------------------------------
bool __fastcall RankedTeamSelectionManager::isBanned(__int64 a1, __int64 a2)
{
  return *(a1 + 32) == a2 && !*(a1 + 48) || *(a1 + 40) == a2;
}

//----- (000000000094B1D0) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::getOwnTeamIndex(__int64 *a1)
{
  __int64 v1; // x19
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 result; // x0

  v1 = *a1;
  if ( !*a1 )
    return 0;
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  result = LogicRankedMatch::getPlayer(v1, Id);
  if ( result )
    return *(result + 28);
  return result;
}

//----- (000000000094CEF8) ----------------------------------------------------
__int64 __fastcall RankedTeamSelectionManager::isPickedOwnTeam(__int64 *a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 Player; // x0
  int v8; // w10
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x8
  __int64 *v12; // x9
  __int64 v13; // x11
  __int64 v14; // x10

  v2 = *a1;
  if ( !*a1 )
    return 0;
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  Player = LogicRankedMatch::getPlayer(v2, Id);
  if ( Player )
  {
    v8 = *(Player + 28);
    v9 = *a1;
    if ( !*a1 )
      return 0;
  }
  else
  {
    v8 = 0;
    v9 = *a1;
    if ( !*a1 )
      return 0;
  }
  v10 = *(v9 + 48);
  v11 = *(v10 + 12);
  if ( v11 < 1 )
    return 0;
  v12 = *v10;
  if ( v8 == -1 )
  {
    while ( 1 )
    {
      v14 = *v12;
      if ( *v12 )
      {
        if ( *(v14 + 40) == a2 && *(v14 + 80) )
          break;
      }
      --v11;
      ++v12;
      if ( !v11 )
        return 0;
    }
  }
  else
  {
    while ( 1 )
    {
      v13 = *v12;
      if ( *v12 )
      {
        if ( *(v13 + 28) == v8 && *(v13 + 40) == a2 && *(v13 + 80) )
          break;
      }
      --v11;
      ++v12;
      if ( !v11 )
        return 0;
    }
  }
  return 1;
}
