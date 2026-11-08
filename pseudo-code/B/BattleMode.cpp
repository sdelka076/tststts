//
// Group: BattleMode
// Total functions: 39
//

//----- (00000000001BAC70) ----------------------------------------------------
bool __fastcall BattleMode::isPlayingFirstStepTutorial(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 48);
  return v1 && *(v1 + 268) == 5;
}

//----- (00000000001BDDD0) ----------------------------------------------------
__int64 __fastcall BattleMode::isOfflineBattleRoyaleOwnTeamAlive(__int64 a1)
{
  __int64 Instance; // x20
  __int64 CurrentState; // x0
  int OwnPlayerTeam; // w0
  __int64 v5; // x9
  int v6; // w19
  __int64 v7; // x8
  __int64 *v8; // x9
  __int64 v9; // x10
  __int64 v10; // x11
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 GameObjects; // x0
  __int64 v14; // x22
  _QWORD *v15; // x20
  __int64 v16; // x23
  _DWORD *v17; // x21

  Instance = GameStateManager::getInstance();
  GameStateManager::isState(Instance, 5);
  CurrentState = GameStateManager::getCurrentState(Instance);
  OwnPlayerTeam = LogicBattleModeClient::getOwnPlayerTeam(*(CurrentState + 48));
  v5 = *(a1 + 56);
  v6 = OwnPlayerTeam;
  v7 = *(v5 + 140);
  if ( v7 >= 1 )
  {
    v8 = *(v5 + 128);
    v9 = 0;
    v10 = *v8;
    if ( *v8 )
      goto LABEL_5;
    while ( ++v9 < v7 )
    {
      v10 = v8[v9];
      if ( v10 )
      {
LABEL_5:
        if ( *(v10 + 64) && *(v10 + 12) == OwnPlayerTeam )
          return 1;
      }
    }
  }
  v11 = GameStateManager::getInstance();
  GameStateManager::isState(v11, 5);
  v12 = GameStateManager::getCurrentState(v11);
  GameObjects = LogicGameObjectManagerClient::getGameObjects(*(*(v12 + 48) + 40LL));
  v14 = *(GameObjects + 12);
  if ( v14 < 1 )
    return 0;
  v15 = GameObjects;
  v16 = 0;
  while ( 1 )
  {
    v17 = *(*v15 + 8 * v16);
    if ( (*(*v17 + 40LL))(v17) == 2 && *(LogicAreaEffectClient::getAreaEffectData(v17) + 144) == 9 && v17[16] == v6 )
      break;
    if ( v14 == ++v16 )
      return 0;
  }
  return 1;
}
// 3B1808: using guessed type __int64 __fastcall LogicAreaEffectClient::getAreaEffectData(_QWORD);
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);

//----- (000000000021F5E0) ----------------------------------------------------
bool BattleMode::isInTrainingCave()
{
  __int64 Instance; // x19

  Instance = GameStateManager::getInstance();
  GameStateManager::isState(Instance, 5);
  return *(*(GameStateManager::getCurrentState(Instance) + 48) + 268LL) == 8;
}

//----- (0000000000232990) ----------------------------------------------------
__int64 __fastcall BattleMode::isInOfflineGame(__int64 a1)
{
  __int64 v1; // x8
  int v2; // w8
  _BOOL4 v3; // w9

  v1 = *(a1 + 48);
  if ( v1 && *(v1 + 268) == 5 )
  {
    v2 = BattleMode::sm_offlinePractiseMode;
    v3 = 1;
  }
  else
  {
    v2 = BattleMode::sm_offlinePractiseMode;
    v3 = BattleMode::sm_offlinePractiseMode == 2;
  }
  return v3 | (v2 != 0);
}
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;

//----- (0000000000266574) ----------------------------------------------------
void __fastcall BattleMode::onSCIDWindowClosed(__int64 a1)
{
  __int64 Instance; // x0

  Instance = GameStateManager::getInstance();
  GameStateManager::setUnbotifyBattleContext(Instance, *(a1 + 48));
}

//----- (0000000000270BC4) ----------------------------------------------------
__int64 __fastcall BattleMode::touchCancelled(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
    return (*(*result + 752LL))(result);
  return result;
}

//----- (00000000002799AC) ----------------------------------------------------
__int64 __fastcall BattleMode::getOfflineBattleRoyaleRank(__int64 a1)
{
  __int64 Instance; // x20
  __int64 CurrentState; // x0
  int OwnPlayerIndex; // w0
  int v5; // w2
  unsigned __int8 v6; // w3
  __int64 v7; // x9
  signed __int64 v8; // x8
  __int64 *v9; // x9
  unsigned __int64 v10; // x10
  int v11; // w11
  __int64 v12; // x12
  int v13; // w11
  int v14; // w12
  __int64 *v15; // x13
  unsigned __int64 v16; // x14
  __int64 v17; // x15
  __int64 v18; // x16
  int v19; // w1

  Instance = GameStateManager::getInstance();
  GameStateManager::isState(Instance, 5);
  CurrentState = GameStateManager::getCurrentState(Instance);
  OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(*(CurrentState + 48));
  v7 = *(a1 + 56);
  v8 = *(v7 + 140);
  if ( v8 < 1 )
  {
    v11 = 0;
  }
  else
  {
    v9 = *(v7 + 128);
    if ( v8 == 1 )
    {
      v10 = 0;
      v11 = 0;
      v12 = *v9;
      if ( *v9 )
        goto LABEL_6;
      while ( ++v10 < v8 )
      {
LABEL_5:
        v12 = v9[v10];
        if ( v12 )
        {
LABEL_6:
          if ( *(v12 + 64) )
          {
            if ( *(v12 + 8) != OwnPlayerIndex )
              ++v11;
          }
        }
      }
    }
    else
    {
      v10 = v8 & 0xFFFFFFFFFFFFFFFELL;
      v13 = 0;
      v14 = 0;
      v15 = v9 + 1;
      v16 = v8 & 0xFFFFFFFFFFFFFFFELL;
      do
      {
        v18 = *(v15 - 1);
        v17 = *v15;
        if ( v18 )
          LOBYTE(v5) = *(v18 + 64);
        if ( v17 )
          v6 = *(v17 + 64);
        v5 = v5 != 0;
        v6 = v6 != 0;
        v19 = v5 & (v18 != 0);
        if ( v19 == 1 )
          v5 = *(v18 + 8);
        if ( (v6 & (*v15 != 0)) != 0 )
          LODWORD(v18) = *(v17 + 8);
        v13 += v19 & (v5 != OwnPlayerIndex);
        v16 -= 2LL;
        v14 += v6 & (*v15 != 0) & (v18 != OwnPlayerIndex);
        v15 += 2;
      }
      while ( v16 );
      v11 = v14 + v13;
      if ( v10 != v8 )
        goto LABEL_5;
    }
  }
  return (v11 + 1);
}
// 279AA4: variable 'v5' is possibly undefined
// 279AAC: variable 'v6' is possibly undefined

//----- (0000000000362634) ----------------------------------------------------
bool BattleMode::loadNextResource()
{
  unsigned __int64 NativeTime; // x19
  unsigned __int64 v1; // x0

  NativeTime = xTimer::getNativeTime();
  do
  {
    if ( !ResourceManager::resourceToLoad() )
      break;
    ResourceManager::loadNextResource();
    v1 = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(NativeTime, v1) < 100.0 );
  return !ResourceManager::resourceToLoad();
}

//----- (0000000000389634) ----------------------------------------------------
float __fastcall BattleMode::getLoadingProgress(__int64 a1)
{
  int v1; // w8
  _BOOL4 v4; // w0
  float v5; // s0

  v1 = *(a1 + 8);
  if ( v1 == 7 )
    return 1.0;
  if ( !*(a1 + 64) )
    return 0.5;
  if ( *(a1 + 72) )
  {
    v4 = ResourceManager::resourceToLoad();
    v1 = *(a1 + 8);
    v5 = 0.14286 - ((v4 * 0.14286) / *(a1 + 72));
  }
  else
  {
    v5 = 0.14286;
  }
  return ((v5 + (v1 * 0.14286)) * 0.5) + 0.5;
}

//----- (00000000003A3B7C) ----------------------------------------------------
char *__usercall BattleMode::getLoadingTitle@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, "Loading..");
}

//----- (00000000003A836C) ----------------------------------------------------
void __fastcall BattleMode::~BattleMode(void *a1)
{
  BattleMode::~BattleMode(a1);
  ___ZdlPv(a1);
}

//----- (0000000000400BAC) ----------------------------------------------------
__int64 BattleMode::getOfflineBossRaceOrSoloBountyRank()
{
  __int64 Instance; // x19
  __int64 CurrentState; // x0
  int OwnPlayerIndex; // w19
  __int64 v3; // x20
  int v4; // w2
  int v5; // w3
  __int64 v6; // x10
  int v7; // w8
  signed __int64 v8; // x9
  __int64 *v9; // x10
  unsigned __int64 v10; // x11
  int v11; // w12
  __int64 v12; // x13
  int v13; // w12
  int v14; // w13
  __int64 *v15; // x14
  unsigned __int64 v16; // x15
  __int64 v17; // x16
  __int64 v18; // x17
  int v19; // w1

  Instance = GameStateManager::getInstance();
  GameStateManager::isState(Instance, 5);
  CurrentState = GameStateManager::getCurrentState(Instance);
  OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(*(CurrentState + 48));
  v3 = GameStateManager::getInstance();
  GameStateManager::isState(v3, 5);
  v6 = *(GameStateManager::getCurrentState(v3) + 48);
  if ( OwnPlayerIndex < 0 )
    v7 = 0;
  else
    v7 = *(*(*v6 + 8LL * OwnPlayerIndex) + 40LL);
  v8 = *(v6 + 12);
  if ( v8 < 1 )
  {
    v11 = 0;
  }
  else
  {
    v9 = *v6;
    if ( v8 == 1 )
    {
      v10 = 0;
      v11 = 0;
      v12 = *v9;
      if ( *v9 )
        goto LABEL_9;
      while ( ++v10 < v8 )
      {
LABEL_8:
        v12 = v9[v10];
        if ( v12 )
        {
LABEL_9:
          if ( *(v12 + 40) > v7 && *(v12 + 8) != OwnPlayerIndex )
            ++v11;
        }
      }
    }
    else
    {
      v10 = v8 & 0xFFFFFFFFFFFFFFFELL;
      v13 = 0;
      v14 = 0;
      v15 = v9 + 1;
      v16 = v8 & 0xFFFFFFFFFFFFFFFELL;
      do
      {
        v18 = *(v15 - 1);
        v17 = *v15;
        if ( v18 )
          v4 = *(v18 + 40);
        if ( v17 )
          v5 = *(v17 + 40);
        v4 = v4 > v7;
        LOBYTE(v5) = v5 > v7;
        v19 = v4 & (v18 != 0);
        if ( v19 == 1 )
          v4 = *(v18 + 8);
        if ( (v5 & (*v15 != 0)) != 0 )
          LODWORD(v18) = *(v17 + 8);
        v13 += v19 & (v4 != OwnPlayerIndex);
        v16 -= 2LL;
        v14 += v5 & (*v15 != 0) & (v18 != OwnPlayerIndex);
        v15 += 2;
      }
      while ( v16 );
      v11 = v14 + v13;
      if ( v10 != v8 )
        goto LABEL_8;
    }
  }
  return (v11 + 1);
}
// 400CDC: variable 'v4' is possibly undefined
// 400CE4: variable 'v5' is possibly undefined

//----- (000000000040CFE8) ----------------------------------------------------
__int64 __fastcall BattleMode::isInited(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 48);
  if ( result )
    return LogicBattleModeClient::canProceedToBattle(result);
  return result;
}

//----- (000000000041B8D4) ----------------------------------------------------
__int64 __fastcall BattleMode::touchPressed(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
    return (*(*result + 728LL))(result);
  return result;
}

//----- (0000000000471BB8) ----------------------------------------------------
// Alternative name is '_ZN10BattleModeD1Ev'
long double __fastcall BattleMode::~BattleMode(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  void *v6; // x20
  __int64 v7; // x0
  void *v8; // x20
  _QWORD *v9; // x20
  __int64 v10; // x23
  unsigned __int64 v11; // x24
  char *v12; // x0
  __int64 v13; // x25
  char v14; // w26
  const char *v15; // x1
  __int64 v16; // x8
  void *v17; // x20
  void *v18; // x20
  long double result; // q0

  *a1 = off_D63168;
  LocalNotificationManager::refreshNotifications(LocalNotificationManager::sm_pInstance);
  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    GUI::destroyPopups(Instance);
  }
  v3 = *(a1 + 16);
  if ( v3 )
  {
    if ( !*(a1 + 77) || ((*(*v3 + 704LL))(v3), (v3 = *(a1 + 16)) != 0) )
    {
      (*(*v3 + 16LL))(v3);
      v4 = *(a1 + 16);
      if ( v4 )
        (*(*v4 + 8LL))(v4);
      *(a1 + 16) = 0;
    }
  }
  v5 = *(a1 + 48);
  if ( v5 )
  {
    LogicBattleModeClient::destruct(v5);
    v6 = *(a1 + 48);
    if ( v6 )
    {
      LogicBattleModeClient::~LogicBattleModeClient(*(a1 + 48));
      ___ZdlPv(v6);
    }
    *(a1 + 48) = 0;
  }
  v7 = *(a1 + 56);
  if ( v7 )
  {
    LogicBattleModeServer::destruct(v7);
    v8 = *(a1 + 56);
    if ( v8 )
    {
      LogicBattleModeServer::~LogicBattleModeServer(*(a1 + 56));
      ___ZdlPv(v8);
    }
    *(a1 + 56) = 0;
  }
  v9 = *(a1 + 64);
  if ( -1431655765 * ((v9[2] - v9[1]) >> 4) )
  {
    v10 = 0;
    v11 = 0;
    do
    {
      v13 = v9[1];
      v14 = *(v13 + v10);
      if ( (v14 & 1) != 0 )
        v15 = *(v13 + v10 + 16);
      else
        v15 = (v13 + v10 + 1);
      if ( !__strncmp("sfx/", v15, 4u) )
      {
        v16 = v13 + v10;
        if ( (v14 & 1) != 0 )
          v12 = *(v16 + 16);
        else
          v12 = (v16 + 1);
        ResourceManager::freeResource(v12);
        v9 = *(a1 + 64);
      }
      ++v11;
      v10 += 48;
    }
    while ( v11 < -1431655765 * ((v9[2] - v9[1]) >> 4) );
  }
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  v17 = *(a1 + 32);
  *(a1 + 64) = 0;
  if ( v17 )
  {
    MovieClip::~MovieClip(v17);
    ___ZdlPv(v17);
  }
  *(a1 + 32) = 0;
  GUI::destructInstance();
  v18 = *(a1 + 80);
  if ( v18 )
  {
    ClientInputManager::~ClientInputManager(*(a1 + 80));
    ___ZdlPv(v18);
  }
  *(a1 + 16) = 0;
  *(a1 + 8) = 0;
  *(a1 + 24) = 1065353216;
  *(a1 + 76) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 32) = 0u;
  *&result = 0u;
  return result;
}
// D63168: using guessed type __int64 (__fastcall *off_D63168[3])();
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F34E0: using guessed type __int64 LocalNotificationManager::sm_pInstance;

//----- (0000000000480BD4) ----------------------------------------------------
void __fastcall BattleMode::updateLoading(__int64 a1)
{
  __int64 v2; // x0
  int PlayerCount; // w0
  _QWORD *v4; // x8
  __int64 i; // x22
  int v6; // w0
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 DefaultSkin; // x0
  int v10; // w23
  int OwnPlayerTeam; // w21
  __int64 v12; // x1
  __int64 v13; // x1
  __int64 Instance; // x20
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x20
  unsigned __int64 NativeTime; // x20
  unsigned __int64 v19; // x0
  __int64 TileMap; // x0
  int v21; // w27
  int v22; // w21
  char *v23; // x25
  char *v24; // x20
  int v25; // w26
  int v26; // w28
  char *v27; // x23
  __int64 TileData; // x0
  __int64 v29; // x24
  __int64 v30; // x22
  __int64 v31; // x8
  __int64 v33; // x0
  unsigned __int64 v34; // x0
  __int64 v35; // x12
  __int64 v36; // x10
  int v37; // w8
  __int64 *v38; // x9
  _QWORD *v39; // x11
  __int64 v40; // x11
  _OWORD *v41; // x13
  __int128 *v42; // x14
  __int64 v43; // x15
  __int128 v44; // q0
  __int128 v45; // q1
  __int64 v46; // t1
  __int64 LocationTheme; // x0
  void *TileSetPrefix; // x0
  __int64 v49; // x23
  __int64 *v50; // x24
  __int64 v51; // x21
  _DWORD *BaseHitEffect; // x0
  _QWORD *EffectByName; // x22
  void *v54; // x0
  _DWORD *BaseExplosionEffect; // x0
  _QWORD *v56; // x22
  void *v57; // x0
  unsigned __int64 v58; // [xsp+10h] [xbp-A0h]
  _QWORD v59[2]; // [xsp+18h] [xbp-98h] BYREF
  _QWORD v60[2]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v61[16]; // [xsp+38h] [xbp-78h] BYREF
  __int64 v62; // [xsp+48h] [xbp-68h]

  v62 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  switch ( *(a1 + 8) )
  {
    case 0:
      *(a1 + 8) = 1;
      *(a1 + 24) = 1065353216;
      return;
    case 1:
    case 2:
      v2 = *(a1 + 48);
      if ( !v2 || (LogicBattleModeClient::isStartLoadingMessageReceived(v2) & 1) == 0 )
        return;
      BadgeSprite::destructStatics();
      SCWFile::clearMeshCaches();
      BattleScreen::startResourceLoading();
      PlayerCount = LogicBattleModeClient::getPlayerCount(*(a1 + 48));
      v4 = *(a1 + 48);
      if ( PlayerCount >= 1 )
      {
        for ( i = 0; i < v6; ++i )
        {
          v7 = *(*v4 + 8 * i);
          if ( v7 )
          {
            v8 = *(v7 + 24);
            if ( !v8 )
            {
              DefaultSkin = LogicCharacterData::getDefaultSkin(*(v7 + 56));
              v4 = *(a1 + 48);
              v8 = DefaultSkin;
            }
            v10 = *(v7 + 12);
            OwnPlayerTeam = LogicBattleModeClient::getOwnPlayerTeam(v4);
            preloadSkin(*(a1 + 64), v8, v10 != OwnPlayerTeam);
            v12 = *(v8 + 176);
            if ( v12 )
              preloadSkin(*(a1 + 64), v12, v10 != OwnPlayerTeam);
            v13 = *(v8 + 184);
            if ( v13 )
              preloadSkin(*(a1 + 64), v13, v10 != OwnPlayerTeam);
          }
          v6 = LogicBattleModeClient::getPlayerCount(*(a1 + 48));
          v4 = *(a1 + 48);
        }
      }
      TileMap = LogicBattleModeClient::getTileMap(v4);
      v21 = *(TileMap + 148) * *(TileMap + 144);
      if ( v21 >= 1 )
      {
        v22 = 0;
        v23 = 0;
        v24 = 0;
        v25 = 0;
        v26 = 0;
        v58 = 0;
        while ( 1 )
        {
          TileData = LogicBattleModeClient::getTileData(*(a1 + 48), v22);
          v29 = v25;
          v30 = TileData;
          v31 = v25;
          while ( v31 >= 1 )
          {
            if ( *&v23[8 * v31-- - 8] == TileData )
              goto LABEL_31;
          }
          if ( v25 != v26 )
            goto LABEL_29;
          v26 = 2 * v25 ? 2 * v25 : 5;
          if ( v25 >= v26 )
            break;
          if ( v26 >> 61 )
            v33 = -1;
          else
            v33 = 8LL * v26;
          v34 = ___Znam(v33);
          v35 = (v25 - 1);
          v27 = v34;
          if ( v25 >= 1 )
          {
            v36 = v35 + 1;
            v37 = v25;
            v38 = v23;
            v39 = v34;
            if ( (v35 + 1) < 4 )
              goto LABEL_72;
            if ( v34 < &v23[8 * v35 + 8] )
            {
              v39 = v34;
              v37 = v25;
              v38 = v23;
              if ( v58 < v34 + 8 * v35 + 8 )
                goto LABEL_72;
            }
            v40 = 8 * (v36 & 0x1FFFFFFFCLL);
            v41 = (v34 + 16);
            v37 = v25 - (v36 & 0xFFFFFFFC);
            v38 = &v23[v40];
            v39 = (v34 + v40);
            v42 = (v23 + 16);
            v43 = v36 & 0x1FFFFFFFCLL;
            do
            {
              v44 = *(v42 - 1);
              v45 = *v42;
              v43 -= 4;
              v42 += 2;
              *(v41 - 1) = v44;
              *v41 = v45;
              v41 += 2;
            }
            while ( v43 );
            if ( v36 != (v36 & 0x1FFFFFFFCLL) )
            {
LABEL_72:
              do
              {
                v46 = *v38++;
                --v37;
                *v39++ = v46;
              }
              while ( v37 > 0 );
            }
          }
          if ( v23 )
            ___ZdaPv(v24);
          v23 = v27;
          v58 = v27;
LABEL_30:
          ++v25;
          v24 = v27;
          *&v23[8 * v29] = v30;
LABEL_31:
          if ( ++v22 == v21 )
            goto LABEL_57;
        }
        v26 = v25;
LABEL_29:
        v27 = v24;
        goto LABEL_30;
      }
      v25 = 0;
      v24 = 0;
      v23 = 0;
LABEL_57:
      LocationTheme = LogicBattleModeClient::getLocationTheme(*(a1 + 48));
      TileSetPrefix = LogicLocationThemeData::getTileSetPrefix(LocationTheme);
      String::String(v61, TileSetPrefix);
      if ( v25 >= 1 )
      {
        v49 = v25;
        v50 = v23;
        do
        {
          v51 = *v50;
          if ( *LogicTileData::getBaseHitEffect(*v50) )
          {
            BaseHitEffect = LogicTileData::getBaseHitEffect(v51);
            operator+(v61, BaseHitEffect, v60);
            EffectByName = LogicDataTables::getEffectByName(v60, 0);
            String::~String(v60);
            if ( !EffectByName )
            {
              v54 = LogicTileData::getBaseHitEffect(v51);
              EffectByName = LogicDataTables::getEffectByName(v54, 0);
            }
            preloadEffect(*(a1 + 64), EffectByName);
          }
          if ( *LogicTileData::getBaseExplosionEffect(v51) )
          {
            BaseExplosionEffect = LogicTileData::getBaseExplosionEffect(v51);
            operator+(v61, BaseExplosionEffect, v59);
            v56 = LogicDataTables::getEffectByName(v59, 0);
            String::~String(v59);
            if ( !v56 )
            {
              v57 = LogicTileData::getBaseExplosionEffect(v51);
              v56 = LogicDataTables::getEffectByName(v57, 0);
            }
            preloadEffect(*(a1 + 64), v56);
          }
          --v49;
          ++v50;
        }
        while ( v49 );
      }
      ResourceListener::startLoading(*(a1 + 64));
      *(a1 + 72) = ResourceManager::resourceToLoad();
      *(a1 + 8) = 4;
      String::~String(v61);
      if ( v23 )
        ___ZdaPv(v24);
      return;
    case 4:
      NativeTime = xTimer::getNativeTime();
      do
      {
        if ( !ResourceManager::resourceToLoad() )
          break;
        ResourceManager::loadNextResource();
        v19 = xTimer::getNativeTime();
      }
      while ( xTimer::getPassedTimeMs(NativeTime, v19) < 100.0 );
      if ( !ResourceManager::resourceToLoad() )
        *(a1 + 8) = 5;
      return;
    case 5:
      if ( *(a1 + 48) )
        *(a1 + 8) = 6;
      return;
    case 6:
      if ( MessageManager::sm_pInstance && *(MessageManager::sm_pInstance + 392) || BattleMode::sm_offlinePractiseMode )
      {
        Instance = GameMain::getInstance();
        GUI::constructInstance();
        v15 = *(Instance + 160);
        v16 = GUI::getInstance();
        Sprite::addChild(v15, v16);
        v17 = ___Znwm(0x760u);
        BattleScreen::BattleScreen(v17, a1);
        *(a1 + 16) = v17;
        *(a1 + 8) = 7;
        (*(*v17 + 696LL))(v17);
        *(a1 + 77) = 1;
      }
      return;
    default:
      return;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000004852A4) ----------------------------------------------------
__int64 __fastcall BattleMode::setGameOverResult(__int64 result, int a2)
{
  *(*(result + 48) + 292LL) = a2;
  return result;
}

//----- (000000000048A3BC) ----------------------------------------------------
__int64 __fastcall BattleMode::touchMoved(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
    return (*(*result + 736LL))(result);
  return result;
}

//----- (0000000000503CE0) ----------------------------------------------------
__int64 __fastcall BattleMode::setPaused(__int64 result, char a2)
{
  __int64 Instance; // x0

  if ( (a2 & 1) != *(result + 76) )
  {
    *(result + 76) = a2 & 1;
    result = BattleScreen::getInstance();
    if ( result )
    {
      Instance = BattleScreen::getInstance();
      return BattleScreen::setPaused(Instance, a2 & 1);
    }
  }
  return result;
}

//----- (00000000005207B4) ----------------------------------------------------
bool __fastcall BattleMode::isPlayingTutorial(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 48);
  return v1 && *(v1 + 268) == 5 || BattleMode::sm_offlinePractiseMode == 2;
}
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;

//----- (0000000000555550) ----------------------------------------------------
__int64 __fastcall BattleMode::getOfflineBattleRoyaleTeamRank(__int64 a1)
{
  __int64 Instance; // x20
  __int64 CurrentState; // x0
  int OwnPlayerTeam; // w0
  char v5; // w1
  int v6; // w17
  __int64 v7; // x9
  signed __int64 v8; // x8
  __int64 *v9; // x9
  unsigned __int64 v10; // x10
  __int64 *v11; // x11
  unsigned __int64 v12; // x14
  __int64 v13; // x15
  __int64 v14; // x16
  bool v15; // w4
  int v16; // w1
  __int64 v17; // x13
  __int64 v18; // x13
  __int64 v19; // x19
  __int64 v20; // x0
  __int64 GameObjects; // x0
  __int64 v22; // x22
  _QWORD *v23; // x19
  __int64 i; // x23
  int *v25; // x20
  int v27; // [xsp+0h] [xbp-50h]
  unsigned __int8 v28; // [xsp+4h] [xbp-4Ch]
  __int64 v29; // [xsp+8h] [xbp-48h]

  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v28 = 0;
  v27 = 0;
  Instance = GameStateManager::getInstance();
  GameStateManager::isState(Instance, 5);
  CurrentState = GameStateManager::getCurrentState(Instance);
  OwnPlayerTeam = LogicBattleModeClient::getOwnPlayerTeam(*(CurrentState + 48));
  v7 = *(a1 + 56);
  v8 = *(v7 + 140);
  if ( v8 < 1 )
    goto LABEL_26;
  v9 = *(v7 + 128);
  if ( v8 == 1 )
  {
    v10 = 0;
LABEL_20:
    v17 = v9[v10];
    if ( v17 )
      goto LABEL_23;
    while ( ++v10 < v8 )
    {
      v17 = v9[v10];
      if ( v17 )
      {
LABEL_23:
        if ( *(v17 + 64) )
        {
          v18 = *(v17 + 12);
          if ( v18 != OwnPlayerTeam )
            *(&v27 + v18) = 1;
        }
      }
    }
    goto LABEL_26;
  }
  v10 = v8 & 0xFFFFFFFFFFFFFFFELL;
  v11 = v9 + 1;
  v12 = v8 & 0xFFFFFFFFFFFFFFFELL;
  v14 = *v9;
  v13 = v9[1];
  if ( *v9 )
    goto LABEL_8;
  while ( 1 )
  {
    if ( v13 )
      v5 = *(v13 + 64);
    v6 = v6 != 0;
    v15 = v5 != 0;
    v16 = v6 & (v14 != 0);
    if ( v16 == 1 )
      v6 = *(v14 + 12);
    if ( v15 && v13 != 0 )
      LODWORD(v14) = *(v13 + 12);
    v5 = (v6 == OwnPlayerTeam) | v16 ^ 1;
    if ( (v5 & 1) == 0 )
      *(&v27 + v6) = 1;
    if ( v14 != OwnPlayerTeam && v15 && v13 != 0 )
      *(&v27 + v14) = 1;
    v12 -= 2LL;
    v11 += 2;
    if ( !v12 )
      break;
    v14 = *(v11 - 1);
    v13 = *v11;
    if ( v14 )
LABEL_8:
      LOBYTE(v6) = *(v14 + 64);
  }
  if ( v10 != v8 )
    goto LABEL_20;
LABEL_26:
  v19 = GameStateManager::getInstance();
  GameStateManager::isState(v19, 5);
  v20 = GameStateManager::getCurrentState(v19);
  GameObjects = LogicGameObjectManagerClient::getGameObjects(*(*(v20 + 48) + 40LL));
  v22 = *(GameObjects + 12);
  if ( v22 >= 1 )
  {
    v23 = GameObjects;
    for ( i = 0; i != v22; ++i )
    {
      v25 = *(*v23 + 8 * i);
      if ( (*(*v25 + 40LL))(v25) == 2 && *(LogicAreaEffectClient::getAreaEffectData(v25) + 144) == 9 )
        *(&v27 + v25[16]) = 1;
    }
  }
  return v27 + BYTE1(v27) + BYTE2(v27) + HIBYTE(v27) + v28 + 1;
}
// 555618: variable 'v6' is possibly undefined
// 555620: variable 'v5' is possibly undefined
// 3B1808: using guessed type __int64 __fastcall LogicAreaEffectClient::getAreaEffectData(_QWORD);
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);

//----- (0000000000559674) ----------------------------------------------------
bool __fastcall BattleMode::isPaused(__int64 a1)
{
  __int64 Instance; // x0

  if ( *(a1 + 76) )
    return 1;
  Instance = GameMain::getInstance();
  return GameMain::isNativeDialogVisible(Instance);
}

//----- (0000000000561B44) ----------------------------------------------------
void __fastcall BattleMode::update(__int64 a1, double a2, long double a3)
{
  long double v3; // q9
  double v4; // d10
  float v6; // s0
  float v7; // s1
  __int64 v9; // x0
  float v10; // s3
  __int64 Instance; // x0
  __int64 CombatHUD; // x0
  int updated; // w20
  __int64 v14; // x21
  int Tick; // w0
  int v16; // w0
  __int64 v17; // x21
  __int64 v18; // x20
  __int64 CurrentState; // x0
  int OwnPlayerIndex; // w0
  int v21; // w2
  unsigned __int8 v22; // w3
  __int64 v23; // x9
  __int64 v24; // x8
  __int64 v25; // x9
  unsigned __int64 v26; // x10
  int v27; // w11
  __int64 v28; // x20
  __int64 v29; // x20
  int OwnPlayerTeam; // w1
  _BOOL4 v31; // w20
  int TeamScore; // w21
  int v33; // w0
  int v34; // w9
  int v36; // w8
  int v37; // w11
  int v38; // w12
  __int64 *v39; // x13
  unsigned __int64 v40; // x14
  __int64 v41; // x15
  __int64 v42; // x16
  int v43; // w1
  __int64 v44; // x8
  __int64 *v45; // x9
  __int64 v46; // x10
  __int64 v47; // x0
  __int64 v48; // x8

  v6 = *(a1 + 88);
  v7 = *(a1 + 24);
  v9 = *(a1 + 48);
  v10 = fminf(*&a3, 0.1);
  *&v4 = v6 + *&a3;
  if ( v7 == 1.0 )
    *&v3 = v10;
  else
    *&v3 = v7 * v10;
  *(a1 + 88) = LODWORD(v4);
  LogicBattleModeClient::update(v9, *&v4, *&v3);
  if ( *(*(a1 + 48) + 292LL) != -1 )
  {
    Instance = BattleScreen::getInstance();
    CombatHUD = BattleScreen::getCombatHUD(Instance);
    CombatHUD::startGameOver(CombatHUD);
  }
  if ( BattleMode::sm_offlinePractiseMode )
  {
    updated = LogicBattleModeServer::updateTime(*(a1 + 56), v4, *&v3);
    if ( updated >= 1 )
    {
      LogicBattleModeServer::preTick(*(a1 + 56));
      LogicBattleModeServer::executeOfflineInputMessages(*(a1 + 56));
    }
  }
  else
  {
    updated = 0;
  }
  v14 = *(a1 + 80);
  Tick = LogicBattleModeClient::getTick(*(a1 + 48));
  ClientInputManager::setTickCounter(v14, Tick);
  ClientInputManager::update(*(a1 + 80), *&v4, *&v3);
  if ( updated >= 1 )
  {
    if ( BattleMode::sm_offlinePractiseMode )
    {
      LogicBattleModeServer::tickUpdate(*(a1 + 56), 1);
      if ( LogicBattleModeServer::calculateIsGameOver(*(a1 + 56)) )
      {
        v16 = *(*(a1 + 56) + 236LL);
        if ( v16 == 9 )
        {
          v28 = *(a1 + 48);
          *(v28 + 292) = BattleMode::getOfflineBattleRoyaleTeamRank(a1);
          goto LABEL_51;
        }
        if ( v16 == 6 )
        {
          v17 = *(a1 + 48);
          v18 = GameStateManager::getInstance();
          GameStateManager::isState(v18, 5);
          CurrentState = GameStateManager::getCurrentState(v18);
          OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(*(CurrentState + 48));
          v23 = *(a1 + 56);
          v24 = *(v23 + 140);
          if ( v24 < 1 )
          {
            v27 = 0;
          }
          else
          {
            v25 = *(v23 + 128);
            if ( v24 == 1 )
            {
              v26 = 0;
              v27 = 0;
LABEL_43:
              v44 = v24 - v26;
              v45 = (v25 + 8 * v26);
              v46 = *v45;
              if ( *v45 )
                goto LABEL_46;
              while ( 1 )
              {
                --v44;
                ++v45;
                if ( !v44 )
                  break;
                v46 = *v45;
                if ( *v45 )
                {
LABEL_46:
                  if ( *(v46 + 64) )
                  {
                    if ( *(v46 + 8) != OwnPlayerIndex )
                      ++v27;
                  }
                }
              }
              goto LABEL_50;
            }
            v26 = v24 & 0xFFFFFFFFFFFFFFFELL;
            v37 = 0;
            v38 = 0;
            v39 = (v25 + 8);
            v40 = v24 & 0xFFFFFFFFFFFFFFFELL;
            do
            {
              v42 = *(v39 - 1);
              v41 = *v39;
              if ( v42 )
                LOBYTE(v21) = *(v42 + 64);
              if ( v41 )
                v22 = *(v41 + 64);
              v21 = v21 != 0;
              v22 = v22 != 0;
              v43 = v21 & (v42 != 0);
              if ( v43 == 1 )
                v21 = *(v42 + 8);
              if ( (v22 & (*v39 != 0)) != 0 )
                LODWORD(v42) = *(v41 + 8);
              v37 += v43 & (v21 != OwnPlayerIndex);
              v40 -= 2LL;
              v38 += v22 & (*v39 != 0) & (v42 != OwnPlayerIndex);
              v39 += 2;
            }
            while ( v40 );
            v27 = v38 + v37;
            if ( v26 != v24 )
              goto LABEL_43;
          }
LABEL_50:
          *(v17 + 292) = v27 + 1;
          goto LABEL_51;
        }
        if ( LogicGameModeUtil::isSoloModeWithRespawns(v16) )
        {
          v29 = *(a1 + 48);
          *(v29 + 292) = BattleMode::getOfflineBossRaceOrSoloBountyRank();
        }
        else
        {
          OwnPlayerTeam = LogicBattleModeClient::getOwnPlayerTeam(*(a1 + 48));
          v31 = OwnPlayerTeam == 0;
          TeamScore = LogicBattleModeServer::getTeamScore(*(a1 + 56), OwnPlayerTeam);
          v33 = LogicBattleModeServer::getTeamScore(*(a1 + 56), v31);
          if ( TeamScore < v33 )
            v34 = 1;
          else
            v34 = 2;
          if ( BattleMode::sm_offlinePractiseMode != 1 && TeamScore <= v33 )
            v36 = v34;
          else
            v36 = 0;
          *(*(a1 + 48) + 292LL) = v36;
        }
      }
    }
  }
LABEL_51:
  (*(**(a1 + 16) + 712LL))(*(a1 + 16), v3, a3);
  v47 = GUI::getInstance();
  GUI::update(v47, a3);
  if ( BillingManager::sm_pInstance )
  {
    BillingManager::handlePendingPurchase(BillingManager::sm_pInstance);
    BillingManager::checkCancelledPurchases(BillingManager::sm_pInstance);
  }
  v48 = *(a1 + 48);
  if ( v48 )
  {
    if ( *(v48 + 268) == 5 && !*(a1 + 78) )
    {
      *(a1 + 78) = 1;
      if ( GameCenterManager::sm_pInstance )
        GameCenterManager::authorize(GameCenterManager::sm_pInstance);
    }
  }
}
// 561BDC: variable 'v4' is possibly undefined
// 561DB8: variable 'v21' is possibly undefined
// 561DC0: variable 'v22' is possibly undefined
// 561E4C: variable 'v3' is possibly undefined
// 2BBBB4: using guessed type _QWORD ClientInputManager::update(ClientInputManager *__hidden this, float, float);
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;
// 11F0590: using guessed type __int64 GameCenterManager::sm_pInstance;
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;

//----- (00000000005C67B4) ----------------------------------------------------
__int64 BattleMode::getInstance()
{
  __int64 Instance; // x0
  __int64 v1; // x19

  Instance = GameStateManager::getInstance();
  if ( Instance && (v1 = Instance, GameStateManager::isState(Instance, 5)) )
    return GameStateManager::getCurrentState(v1);
  else
    return 0;
}

//----- (0000000000625944) ----------------------------------------------------
__int64 BattleMode::canHandleMessages()
{
  return 1;
}

//----- (00000000006A6BB4) ----------------------------------------------------
__int64 __fastcall BattleMode::debugDraw(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
    return (*(*result + 720LL))(result);
  return result;
}

//----- (00000000006AA86C) ----------------------------------------------------
__int64 BattleMode::keyDown()
{
  return 0;
}

//----- (00000000006B8BDC) ----------------------------------------------------
void __fastcall BattleMode::createOfflineServer(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  __int64 v10; // x0
  int v11; // w25
  __int64 v12; // x26
  int PlayerCountWithGameMode; // w0
  char v14; // w8
  __int64 v15; // x9
  __int64 v16; // x22
  __int64 Table; // x0
  __int64 v18; // x25
  unsigned int v19; // w0
  unsigned int v20; // w0
  _DWORD *LogicRandom; // x25
  int v22; // w0
  __int64 v23; // x25
  __int64 v24; // x26
  unsigned __int32 v25; // w27
  void *String; // x0
  __int64 DefaultDisplayData; // x0
  __int64 PlayerAvatar; // x0
  __int64 Name; // x0
  __int64 v30; // x0
  __int64 v31; // x25
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 v37[2]; // [xsp+10h] [xbp-60h] BYREF

  v37[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( BattleMode::sm_offlinePractiseMode )
  {
    *(a1[10] + 25) = 1;
    v10 = ___Znwm(0x3C8u);
    v11 = BattleMode::sm_offlineGameType;
    v12 = v10;
    PlayerCountWithGameMode = LogicGamePlayUtil::getPlayerCountWithGameMode(BattleMode::sm_offlineGameType);
    LogicBattleModeServer::LogicBattleModeServer(v12, v11, PlayerCountWithGameMode);
    a1[7] = v12;
    v14 = str_120A900;
    v15 = MessageManager::sm_pInstance;
    *(v12 + 252) = 1;
    *(v12 + 268) = v14;
    LogicBattleModeServer::setRandomSeed(v12, *(v15 + 8));
    LogicBattleModeServer::setLocation(a1[7], BattleMode::sm_offlineLocation);
    v16 = a1[7];
    Table = LogicDataTables::getTable(22);
    *(v16 + 104) = (*(*Table + 40LL))(Table, 0);
    LogicGameObjectManagerServer::setLogicBattleModeServer(*a1[7], a1[7]);
    v18 = a1[7];
    v19 = LogicGamePlayUtil::getPlayerCountWithGameMode(BattleMode::sm_offlineGameType);
    LogicBattleModeServer::generateTileMap(
      v18,
      v19,
      BattleMode::sm_offlineMapType,
      BattleMode::sm_offlineCampaignProgress);
    if ( !LogicBattleModeServer::ART_TEST )
    {
      v20 = __time(0);
      __srand(v20);
      LogicRandom = LogicBattleModeServer::getLogicRandom(a1[7]);
      v22 = __rand();
      LogicRandom::setIteratedRandomSeed(LogicRandom, v22);
    }
    LogicLong::LogicLong(v37);
    if ( BattleMode::sm_offlineTutorialShowPlayerName && BattleMode::sm_offlinePractiseMode == 2 )
    {
      v23 = a1[7];
      v24 = BattleMode::sm_offlineHeroType;
      v25 = BattleMode::sm_offlinePlayerTeam;
      String = StringTable::getString("TID_PLAYER_YOU");
      DefaultDisplayData = LogicDataTables::createDefaultDisplayData(String);
      LogicBattleModeServer::addPlayer(
        v23,
        v37,
        v24,
        a2,
        a3,
        v25,
        DefaultDisplayData,
        LogicBattleModeClient::USE_BOT_DEBUG,
        BattleMode::sm_pOfflineSkin);
    }
    else
    {
      PlayerAvatar = LogicBattleModeClient::getPlayerAvatar(a1[6]);
      Name = LogicClientAvatar::getName(PlayerAvatar);
      v30 = LogicDataTables::createDefaultDisplayData(Name);
      v31 = v30;
      if ( BattleMode::sm_pOfflinePlayerNameColor )
        PlayerDisplayData::setNameColor(v30, BattleMode::sm_pOfflinePlayerNameColor);
      LogicBattleModeServer::addPlayer(
        a1[7],
        v37,
        BattleMode::sm_offlineHeroType,
        a2,
        a3,
        BattleMode::sm_offlinePlayerTeam,
        v31,
        LogicBattleModeClient::USE_BOT_DEBUG,
        BattleMode::sm_pOfflineSkin);
    }
    v32 = a1[7];
    *(v32 + 255) = (BattleMode::sm_offlinePractiseMode - 1) < 2;
    LogicBattleModeServer::setBotDifficulty(v32, BattleMode::sm_offlinePractiseDifficulty);
    LogicBattleModeServer::setRaidDifficulty(a1[7], a5);
    LogicBattleModeServer::addGameObjects(
      a1[7],
      BattleMode::sm_offlineCampaignProgress,
      1,
      &BattleMode::sm_offlineBannedHeroes,
      a6,
      0);
    if ( LogicBattleModeServer::ART_TEST | LogicBattleModeClient::USE_BOT_DEBUG )
    {
      v33 = a1[7];
      *(v33 + 262) = 1;
      LogicBattleModeServer::setBotDifficulty(v33, 4);
    }
    if ( a4 && *(a4 + 12) >= 1 )
    {
      v34 = 0;
      do
        LogicBattleModeServer::addEventModifier(a1[7], *(*a4 + 4 * v34++));
      while ( v34 < *(a4 + 12) );
    }
  }
}
// E1A900: using guessed type int BattleMode::sm_offlineGameType;
// 11EEB20: using guessed type __int64 BattleMode::sm_offlineHeroType;
// 11EEDF0: using guessed type __int64 BattleMode::sm_offlineBannedHeroes;
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;
// 11EFE20: using guessed type __int64 BattleMode::sm_pOfflineSkin;
// 11F00C0: using guessed type char LogicBattleModeServer::ART_TEST;
// 11F2B98: using guessed type int BattleMode::sm_offlineCampaignProgress;
// 11F6A10: using guessed type char BattleMode::sm_offlineTutorialShowPlayerName;
// 11F6D44: using guessed type int BattleMode::sm_offlinePlayerTeam;
// 11F7430: using guessed type char LogicBattleModeClient::USE_BOT_DEBUG;
// 11F7FC8: using guessed type __int64 BattleMode::sm_offlineLocation;
// 11FBDB8: using guessed type int BattleMode::sm_offlineMapType;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
// 11FD568: using guessed type __int64 BattleMode::sm_pOfflinePlayerNameColor;
// 11FD628: using guessed type int BattleMode::sm_offlinePractiseDifficulty;

//----- (00000000006B9E20) ----------------------------------------------------
void __fastcall BattleMode::enter(__int64 a1)
{
  __int64 ClientGlobals; // x0
  __int64 v2; // x19
  __int64 v3; // x21
  __int64 v4; // x20
  __int64 **v5; // x23
  Screen *ScreenModes; // x0
  int *CurrentScreenMode; // x0
  int v8; // w24
  int v9; // w25
  char *v10; // x26
  char *v11; // x27
  __int64 *v12; // x1
  int v13; // w20
  float v14; // w28
  int v15; // w21
  __int64 **v16; // x21
  __int64 **v17; // x20
  float v18; // s0
  __int64 v19; // x0
  Screen *v20; // x0
  __int64 *v21; // x8
  __int64 *v22; // x9
  __int64 v23; // x0
  __int64 **v24; // x9
  bool v25; // zf
  __int64 *v26; // x8
  __int64 v27; // d8
  __int64 v29; // x0
  __int64 v30; // x20
  __int64 v31; // x20
  __int64 v32; // x20
  __int64 Instance; // x21
  __int64 v34; // x0
  __int64 PlayerAvatar; // x0
  int v36; // w0
  __int64 v37; // x8
  __int64 v38; // x8
  __int64 v39; // x9
  __int64 v40; // x0
  int v41; // [xsp+0h] [xbp-C0h]
  __int64 **v42; // [xsp+8h] [xbp-B8h] BYREF
  __int64 *v43; // [xsp+10h] [xbp-B0h] BYREF
  __int64 v44; // [xsp+18h] [xbp-A8h]
  _QWORD v45[2]; // [xsp+20h] [xbp-A0h] BYREF
  void *v46[2]; // [xsp+30h] [xbp-90h] BYREF
  void *v47; // [xsp+40h] [xbp-80h]
  char *v48; // [xsp+48h] [xbp-78h]
  __int64 v49; // [xsp+58h] [xbp-68h]
  __int64 v50; // [xsp+60h] [xbp-60h]
  __int64 v51; // [xsp+A0h] [xbp-20h]
  __int64 v52; // [xsp+A8h] [xbp-18h]

  v29 = *(a1 + 64);
  if ( v29 )
    (*(*v29 + 8LL))(v29);
  *(a1 + 64) = 0;
  v30 = ___Znwm(0x28u);
  ResourceListener::ResourceListener(v30);
  *(a1 + 64) = v30;
  *(a1 + 8) = 0;
  v31 = ___Znwm(0x1B0u);
  LogicBattleModeClient::LogicBattleModeClient(v31);
  *(a1 + 48) = v31;
  LogicBattleModeClient::setRandomSeed(v31, 0);
  v32 = *(a1 + 48);
  Instance = GameStateManager::getInstance();
  if ( GameStateManager::isState(Instance, 5) )
  {
    v34 = *(a1 + 48);
    if ( v34 )
      LogicBattleModeClient::getPlayerAvatar(v34);
  }
  PlayerAvatar = GameStateManager::getPlayerAvatar(Instance);
  v36 = LogicBattleModeClient::setPlayerAvatar(v32, PlayerAvatar);
  BattleMode::addResourcesToLoad(v36, *(a1 + 64));
  v37 = *(a1 + 64);
  v39 = *(v37 + 8);
  v38 = *(v37 + 16);
  *(a1 + 76) = 0;
  *(a1 + 24) = 1065353216;
  *(a1 + 72) = -1431655765 * ((v38 - v39) >> 4);
  v40 = GameMain::getInstance();
  GameMain::resetFPSAnalytics(v40);
  GameMain::getInstance();
  v50 = v27;
  v52 = v51;
  v49 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Application::getDeviceType(v45);
  ClientGlobals = LogicDataTables::getClientGlobals();
  if ( *(ClientGlobals + 540) < 1 )
  {
LABEL_10:
    v5 = &v43;
    v43 = 0;
    v44 = 0;
    v42 = &v43;
    ScreenModes = Screen::getScreenModes(ClientGlobals);
    CurrentScreenMode = Screen::getCurrentScreenMode(ScreenModes);
    if ( !CurrentScreenMode
      || (v8 = *CurrentScreenMode,
          v9 = CurrentScreenMode[1],
          ___ZdlPv(CurrentScreenMode),
          v11 = v47,
          v10 = v48,
          v47 == v48) )
    {
LABEL_33:
      v20 = v47;
      if ( v47 )
      {
        v48 = v47;
        ___ZdlPv(v47);
      }
      if ( v44 )
      {
        v21 = v43;
        if ( v43 )
        {
          v22 = v43;
          do
            v22 = v22[1];
          while ( v22 );
        }
        else
        {
          v24 = &v43;
          do
          {
            v25 = *v24[2] == v24;
            v24 = v24[2];
          }
          while ( v25 );
        }
        if ( v43 )
        {
          do
          {
            v5 = v21;
            v21 = v21[1];
          }
          while ( v21 );
        }
        else
        {
          do
          {
            v26 = v5;
            v5 = v5[2];
          }
          while ( *v5 == v26 );
        }
        setFrameRate(v20, *(v5 + 7));
      }
      std::__tree<float>::destroy(&v42, v43);
      goto LABEL_49;
    }
    while ( 1 )
    {
      v13 = *(v11 + 1);
      v14 = *(v11 + 2);
      v15 = *v11;
      String::format(v46, "Mode %d fps %f resolution(%d, %d)", v41, *&v42, v43, v44);
      String::~String(v46);
      if ( v15 == v8 && v13 == v9 || v15 == v9 && v13 == v8 )
      {
        v16 = v43;
        if ( v43 )
        {
          v17 = &v43;
          while ( 1 )
          {
            while ( 1 )
            {
              v18 = *(v16 + 7);
              if ( v18 > v14 )
                break;
              if ( v18 >= v14 )
                goto LABEL_29;
              v17 = v16 + 1;
              if ( !v16[1] )
                goto LABEL_29;
              v16 = v16[1];
            }
            if ( !*v16 )
              break;
            v17 = v16;
            v16 = *v16;
          }
          v17 = v16;
        }
        else
        {
          v16 = &v43;
          v17 = &v43;
LABEL_29:
          if ( *v17 )
            goto LABEL_15;
        }
        v19 = ___Znwm(0x20u);
        *(v19 + 28) = v14;
        *v19 = 0;
        *(v19 + 8) = 0;
        *(v19 + 16) = v16;
        *v17 = v19;
        if ( *v42 )
        {
          v42 = *v42;
          v12 = *v17;
        }
        else
        {
          v12 = v19;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v43, v12);
        ++v44;
      }
LABEL_15:
      v11 += 16;
      if ( v11 == v10 )
        goto LABEL_33;
    }
  }
  v2 = ClientGlobals;
  v3 = 0;
  v4 = 0;
  while ( 1 )
  {
    ClientGlobals = String::equalsIgnoreCase(*(v2 + 528) + v3, v45);
    if ( (ClientGlobals & 1) != 0 )
      break;
    ++v4;
    v3 += 16;
    if ( v4 >= *(v2 + 540) )
      goto LABEL_10;
  }
  v23 = LogicDataTables::getClientGlobals();
  setFrameRate(v23, *(*(v23 + 544) + 4 * v4));
LABEL_49:
  String::~String(v45);
}
// 594450: variable 'v27' is possibly undefined
// 594554: variable 'v41' is possibly undefined
// 59469C: variable 'v20' is possibly undefined
// 5E98E4: using guessed type _QWORD Screen::getScreenModes(Screen *__hidden this);
// 8C79AC: using guessed type _QWORD Screen::getCurrentScreenMode(Screen *__hidden this);

//----- (00000000006CD0EC) ----------------------------------------------------
// Alternative name is '_ZN10BattleModeC1Ev'
_QWORD *__fastcall BattleMode::BattleMode(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *result; // x0

  *(a1 + 16) = 0;
  *(a1 + 8) = 0;
  *a1 = off_D63168;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 76) = 0u;
  *(a1 + 24) = 1065353216;
  v2 = ___Znwm(0x48u);
  result = ClientInputManager::ClientInputManager(v2);
  *(a1 + 80) = v2;
  return result;
}
// D63168: using guessed type __int64 (__fastcall *off_D63168[3])();

//----- (00000000006FDBD4) ----------------------------------------------------
__int64 __fastcall BattleMode::getBattleScreen(__int64 a1)
{
  return *(a1 + 16);
}

//----- (0000000000705DA4) ----------------------------------------------------
void BattleMode::setPlayIntro()
{
  int v0; // w8
  int v1; // w8

  if ( BattleMode::sm_offlineGameType != 8 )
  {
    LogicBattleModeServer::PLAY_INTRO = 1;
    goto LABEL_5;
  }
  v0 = *(SessionStatics::sm_pInstance + 16);
  LogicBattleModeServer::PLAY_INTRO = v0 != 3;
  if ( v0 != 3 )
  {
LABEL_5:
    v1 = LogicBattleModeServer::INTRO_TICKS - 1;
    goto LABEL_6;
  }
  v1 = 0;
LABEL_6:
  LogicCharacterServer::DEPLOY_TICKS_FIRST_SPAWN = v1;
}
// E0135C: using guessed type int LogicBattleModeServer::INTRO_TICKS;
// E1A900: using guessed type int BattleMode::sm_offlineGameType;
// 11E3942: using guessed type char LogicBattleModeServer::PLAY_INTRO;
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;
// 11F7A70: using guessed type int LogicCharacterServer::DEPLOY_TICKS_FIRST_SPAWN;

//----- (000000000071A70C) ----------------------------------------------------
__int64 __fastcall BattleMode::sleepEnd(_BYTE *a1)
{
  __int64 result; // x0
  __int64 Instance; // x0

  result = (*(*a1 + 64LL))(a1);
  if ( (result & 1) != 0 && !a1[76] )
  {
    Instance = GameMain::getInstance();
    return GameMain::isNativeDialogVisible(Instance);
  }
  return result;
}

//----- (00000000007295BC) ----------------------------------------------------
__int64 __fastcall BattleMode::getPlayerAvatar(__int64 a1)
{
  __int64 Instance; // x19
  __int64 v3; // x0

  Instance = GameStateManager::getInstance();
  if ( GameStateManager::isState(Instance, 5) )
  {
    v3 = *(a1 + 48);
    if ( v3 )
      LogicBattleModeClient::getPlayerAvatar(v3);
  }
  return GameStateManager::getPlayerAvatar(Instance);
}

//----- (000000000074F044) ----------------------------------------------------
bool __fastcall BattleMode::isLoaded(__int64 a1)
{
  return *(a1 + 8) == 7;
}

//----- (00000000007CF474) ----------------------------------------------------
float __fastcall BattleMode::setTimeModifier(__int64 a1, float result)
{
  if ( result == 0.0 )
  {
    *(a1 + 24) = 0;
  }
  else
  {
    result = fminf(result, 4.0);
    *(a1 + 24) = fmaxf(result, 0.5);
  }
  return result;
}

//----- (00000000008DB4B4) ----------------------------------------------------
void __fastcall BattleMode::addResourcesToLoad(int a1, _QWORD *a2)
{
  int v3; // w20
  __int64 WindSound; // x0
  __int64 v5; // x21
  int v6; // w22
  _DWORD *FileName; // x0
  _QWORD *SoundByName; // x0
  __int64 v9; // x21
  int v10; // w22
  _DWORD *v11; // x0
  _QWORD *v12; // x0
  __int64 v13; // x21
  int v14; // w22
  _DWORD *v15; // x0
  _QWORD *v16; // x0
  __int64 v17; // x21
  int v18; // w22
  _DWORD *v19; // x0
  _QWORD *v20; // x0
  __int64 v21; // x21
  int v22; // w22
  _DWORD *v23; // x0
  _QWORD *v24; // x0
  __int64 v25; // x21
  int v26; // w22
  _DWORD *v27; // x0
  _QWORD *v28; // x0
  __int64 v29; // x21
  int v30; // w22
  _DWORD *v31; // x0
  _QWORD *v32; // x0
  __int64 v33; // x21
  int v34; // w22
  _DWORD *v35; // x0
  _QWORD *v36; // x0
  __int64 v37; // x21
  int v38; // w22
  _DWORD *v39; // x0
  int i; // w21
  _QWORD *v41; // x0
  __int64 v42; // x23
  int v43; // w24
  _DWORD *v44; // x0
  __int64 LowHealthEffect; // x0
  __int64 VeryLowHealthEffect; // x0
  __int64 PoisonedEffect; // x0
  __int64 PoisonedCrippleEffect; // x0
  __int64 UltiButtonClickSound; // x0
  __int64 v50; // x21
  int v51; // w22
  _DWORD *v52; // x0
  __int64 UltiButtonCancelSound; // x0
  __int64 v54; // x21
  int v55; // w22
  _DWORD *v56; // x0
  __int64 PlasmoidSpawnEffect; // x0
  __int64 CollectPointsEffect; // x0
  __int64 CollectPowerupEffect; // x0
  _QWORD *v60; // x0
  __int64 v61; // x21
  int v62; // w22
  _DWORD *v63; // x0
  _QWORD *v64; // x0
  __int64 v65; // x21
  int v66; // w22
  _DWORD *v67; // x0
  _QWORD *MusicByName; // x0
  __int64 v69; // x21
  int v70; // w22
  _QWORD *v71; // x0
  __int64 v72; // x21
  int v73; // w22
  _QWORD *v74; // x0
  __int64 v75; // x21
  int v76; // w22
  __int64 WinMusic; // x0
  __int64 v78; // x21
  int v79; // w22
  __int64 DrawMusic; // x0
  __int64 v81; // x21
  int v82; // w22
  __int64 LoseMusic; // x0
  __int64 v84; // x21
  int v85; // w22
  __int64 OverTimeMusic; // x0
  __int64 v87; // x21
  int v88; // w22
  __int64 GameModeVariationData; // x20
  void *ScoreSfx; // x21
  char *v91; // x0
  void *OpponentScoreSfx; // x0
  int v93; // w8
  __int64 v94; // x20
  int v95; // w1
  _QWORD *v96; // x8
  __int64 v97; // x22
  _DWORD *v98; // x0
  _QWORD *v99; // x0
  __int64 v100; // x20
  int v101; // w21
  __int64 v102; // x9
  char *v103; // x19
  __int64 v104; // x20
  char *v105; // x21
  int v106; // [xsp+0h] [xbp-1D0h]
  void *v107; // [xsp+8h] [xbp-1C8h] BYREF
  __int64 v108; // [xsp+10h] [xbp-1C0h]
  _BYTE v109[16]; // [xsp+18h] [xbp-1B8h] BYREF
  _BYTE v110[16]; // [xsp+28h] [xbp-1A8h] BYREF
  _BYTE v111[16]; // [xsp+38h] [xbp-198h] BYREF
  _BYTE v112[16]; // [xsp+48h] [xbp-188h] BYREF
  _BYTE v113[16]; // [xsp+58h] [xbp-178h] BYREF
  _QWORD v114[2]; // [xsp+68h] [xbp-168h] BYREF
  _BYTE v115[16]; // [xsp+78h] [xbp-158h] BYREF
  _BYTE v116[16]; // [xsp+88h] [xbp-148h] BYREF
  _BYTE v117[16]; // [xsp+98h] [xbp-138h] BYREF
  _BYTE v118[16]; // [xsp+A8h] [xbp-128h] BYREF
  _BYTE v119[16]; // [xsp+B8h] [xbp-118h] BYREF
  _BYTE v120[16]; // [xsp+C8h] [xbp-108h] BYREF
  _BYTE v121[16]; // [xsp+D8h] [xbp-F8h] BYREF
  _BYTE v122[16]; // [xsp+E8h] [xbp-E8h] BYREF
  _BYTE v123[16]; // [xsp+F8h] [xbp-D8h] BYREF
  _DWORD v124[4]; // [xsp+108h] [xbp-C8h] BYREF
  _DWORD v125[4]; // [xsp+118h] [xbp-B8h] BYREF
  _DWORD v126[4]; // [xsp+128h] [xbp-A8h] BYREF
  _DWORD v127[4]; // [xsp+138h] [xbp-98h] BYREF
  _DWORD v128[4]; // [xsp+148h] [xbp-88h] BYREF
  _DWORD v129[4]; // [xsp+158h] [xbp-78h] BYREF
  _DWORD v130[4]; // [xsp+168h] [xbp-68h] BYREF
  _DWORD v131[4]; // [xsp+178h] [xbp-58h] BYREF
  __int64 v132; // [xsp+188h] [xbp-48h]

  v132 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ResourceListener::addFile(a2, "sc/effects.sc", 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::addFile(a2, "sc/effects_brawler.sc", 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::addFile(a2, &Resources::SC_UI, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::addFile(a2, "sc/characters.sc", 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::addFile(a2, "sc/level.sc", 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  v3 = *(MessageManager::sm_pInstance + 328);
  String::String(v123, "image/range.png");
  ResourceListener::addImageFile(a2, v123, 1u, 1u, 0, 1);
  String::~String(v123);
  if ( v3 )
  {
    WindSound = LogicDataTables::getWindSound();
    if ( WindSound )
    {
      v5 = WindSound;
      if ( LogicSoundData::getFileNameCount(WindSound) >= 1 )
      {
        v6 = 0;
        do
        {
          FileName = LogicSoundData::getFileName(v5, v6);
          if ( *FileName )
            ResourceListener::addFile(a2, FileName, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
          ++v6;
        }
        while ( v6 < LogicSoundData::getFileNameCount(v5) );
      }
    }
  }
  String::String(v122, "Slugfest_go");
  SoundByName = LogicDataTables::getSoundByName(v122, 0);
  if ( SoundByName )
  {
    v9 = SoundByName;
    if ( LogicSoundData::getFileNameCount(SoundByName) >= 1 )
    {
      v10 = 0;
      do
      {
        v11 = LogicSoundData::getFileName(v9, v10);
        if ( *v11 )
          ResourceListener::addFile(a2, v11, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
        ++v10;
      }
      while ( v10 < LogicSoundData::getFileNameCount(v9) );
    }
  }
  String::~String(v122);
  String::String(v121, "Ulti_ready");
  v12 = LogicDataTables::getSoundByName(v121, 0);
  if ( v12 )
  {
    v13 = v12;
    if ( LogicSoundData::getFileNameCount(v12) >= 1 )
    {
      v14 = 0;
      do
      {
        v15 = LogicSoundData::getFileName(v13, v14);
        if ( *v15 )
          ResourceListener::addFile(a2, v15, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
        ++v14;
      }
      while ( v14 < LogicSoundData::getFileNameCount(v13) );
    }
  }
  String::~String(v121);
  String::String(v120, "Ulti_gain");
  v16 = LogicDataTables::getSoundByName(v120, 0);
  if ( v16 )
  {
    v17 = v16;
    if ( LogicSoundData::getFileNameCount(v16) >= 1 )
    {
      v18 = 0;
      do
      {
        v19 = LogicSoundData::getFileName(v17, v18);
        if ( *v19 )
          ResourceListener::addFile(a2, v19, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
        ++v18;
      }
      while ( v18 < LogicSoundData::getFileNameCount(v17) );
    }
  }
  String::~String(v120);
  String::String(v119, "Getting_healed");
  v20 = LogicDataTables::getSoundByName(v119, 0);
  if ( v20 )
  {
    v21 = v20;
    if ( LogicSoundData::getFileNameCount(v20) >= 1 )
    {
      v22 = 0;
      do
      {
        v23 = LogicSoundData::getFileName(v21, v22);
        if ( *v23 )
          ResourceListener::addFile(a2, v23, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
        ++v22;
      }
      while ( v22 < LogicSoundData::getFileNameCount(v21) );
    }
  }
  String::~String(v119);
  String::String(v118, "Good_kill");
  v24 = LogicDataTables::getSoundByName(v118, 0);
  if ( v24 )
  {
    v25 = v24;
    if ( LogicSoundData::getFileNameCount(v24) >= 1 )
    {
      v26 = 0;
      do
      {
        v27 = LogicSoundData::getFileName(v25, v26);
        if ( *v27 )
          ResourceListener::addFile(a2, v27, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
        ++v26;
      }
      while ( v26 < LogicSoundData::getFileNameCount(v25) );
    }
  }
  String::~String(v118);
  String::String(v117, "Bad_kill");
  v28 = LogicDataTables::getSoundByName(v117, 0);
  if ( v28 )
  {
    v29 = v28;
    if ( LogicSoundData::getFileNameCount(v28) >= 1 )
    {
      v30 = 0;
      do
      {
        v31 = LogicSoundData::getFileName(v29, v30);
        if ( *v31 )
          ResourceListener::addFile(a2, v31, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
        ++v30;
      }
      while ( v30 < LogicSoundData::getFileNameCount(v29) );
    }
  }
  String::~String(v117);
  String::String(v116, "Skill_activated");
  v32 = LogicDataTables::getSoundByName(v116, 0);
  if ( v32 )
  {
    v33 = v32;
    if ( LogicSoundData::getFileNameCount(v32) >= 1 )
    {
      v34 = 0;
      do
      {
        v35 = LogicSoundData::getFileName(v33, v34);
        if ( *v35 )
          ResourceListener::addFile(a2, v35, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
        ++v34;
      }
      while ( v34 < LogicSoundData::getFileNameCount(v33) );
    }
  }
  String::~String(v116);
  String::String(v115, "Tick_tock");
  v36 = LogicDataTables::getSoundByName(v115, 0);
  if ( v36 )
  {
    v37 = v36;
    if ( LogicSoundData::getFileNameCount(v36) >= 1 )
    {
      v38 = 0;
      do
      {
        v39 = LogicSoundData::getFileName(v37, v38);
        if ( *v39 )
          ResourceListener::addFile(a2, v39, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
        ++v38;
      }
      while ( v38 < LogicSoundData::getFileNameCount(v37) );
    }
  }
  String::~String(v115);
  for ( i = 0; i != 16; ++i )
  {
    String::format(v114, "Laser_Count_%i", v106);
    v41 = LogicDataTables::getSoundByName(v114, 0);
    if ( v41 )
    {
      v42 = v41;
      if ( LogicSoundData::getFileNameCount(v41) >= 1 )
      {
        v43 = 0;
        do
        {
          v44 = LogicSoundData::getFileName(v42, v43);
          if ( *v44 )
            ResourceListener::addFile(a2, v44, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
          ++v43;
        }
        while ( v43 < LogicSoundData::getFileNameCount(v42) );
      }
    }
    String::~String(v114);
  }
  LowHealthEffect = LogicDataTables::getLowHealthEffect();
  preloadEffect(a2, LowHealthEffect);
  VeryLowHealthEffect = LogicDataTables::getVeryLowHealthEffect();
  preloadEffect(a2, VeryLowHealthEffect);
  PoisonedEffect = LogicDataTables::getPoisonedEffect();
  preloadEffect(a2, PoisonedEffect);
  PoisonedCrippleEffect = LogicDataTables::getPoisonedCrippleEffect();
  preloadEffect(a2, PoisonedCrippleEffect);
  UltiButtonClickSound = LogicDataTables::getUltiButtonClickSound();
  if ( UltiButtonClickSound )
  {
    v50 = UltiButtonClickSound;
    if ( LogicSoundData::getFileNameCount(UltiButtonClickSound) >= 1 )
    {
      v51 = 0;
      do
      {
        v52 = LogicSoundData::getFileName(v50, v51);
        if ( *v52 )
          ResourceListener::addFile(a2, v52, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
        ++v51;
      }
      while ( v51 < LogicSoundData::getFileNameCount(v50) );
    }
  }
  UltiButtonCancelSound = LogicDataTables::getUltiButtonCancelSound();
  if ( UltiButtonCancelSound )
  {
    v54 = UltiButtonCancelSound;
    if ( LogicSoundData::getFileNameCount(UltiButtonCancelSound) >= 1 )
    {
      v55 = 0;
      do
      {
        v56 = LogicSoundData::getFileName(v54, v55);
        if ( *v56 )
          ResourceListener::addFile(a2, v56, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
        ++v55;
      }
      while ( v55 < LogicSoundData::getFileNameCount(v54) );
    }
  }
  PlasmoidSpawnEffect = LogicDataTables::getPlasmoidSpawnEffect();
  preloadEffect(a2, PlasmoidSpawnEffect);
  CollectPointsEffect = LogicDataTables::getCollectPointsEffect();
  preloadEffect(a2, CollectPointsEffect);
  CollectPowerupEffect = LogicDataTables::getCollectPowerupEffect();
  preloadEffect(a2, CollectPowerupEffect);
  if ( (LogicGameModeUtil::isBattleRoyale(v3) & 1) == 0 )
  {
    String::String(v113, "laser_panic_jingle");
    v60 = LogicDataTables::getSoundByName(v113, 0);
    if ( v60 )
    {
      v61 = v60;
      if ( LogicSoundData::getFileNameCount(v60) >= 1 )
      {
        v62 = 0;
        do
        {
          v63 = LogicSoundData::getFileName(v61, v62);
          if ( *v63 )
            ResourceListener::addFile(a2, v63, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
          ++v62;
        }
        while ( v62 < LogicSoundData::getFileNameCount(v61) );
      }
    }
    String::~String(v113);
    String::String(v112, "laser_panic_bad_jingle");
    v64 = LogicDataTables::getSoundByName(v112, 0);
    if ( v64 )
    {
      v65 = v64;
      if ( LogicSoundData::getFileNameCount(v64) >= 1 )
      {
        v66 = 0;
        do
        {
          v67 = LogicSoundData::getFileName(v65, v66);
          if ( *v67 )
            ResourceListener::addFile(a2, v67, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
          ++v66;
        }
        while ( v66 < LogicSoundData::getFileNameCount(v65) );
      }
    }
    String::~String(v112);
  }
  String::String(v111, "Win_loop");
  MusicByName = LogicDataTables::getMusicByName(v111, 0);
  if ( MusicByName )
  {
    v69 = MusicByName;
    if ( LogicMusicData::getVariationCount(MusicByName) >= 1 )
    {
      v70 = 0;
      do
      {
        LogicMusicData::getFileName(v69, v70, v125);
        if ( v125[0] )
          ResourceListener::addMusicFile(a2, v125);
        String::~String(v125);
        ++v70;
      }
      while ( v70 < LogicMusicData::getVariationCount(v69) );
    }
  }
  String::~String(v111);
  String::String(v110, "Lose_loop");
  v71 = LogicDataTables::getMusicByName(v110, 0);
  if ( v71 )
  {
    v72 = v71;
    if ( LogicMusicData::getVariationCount(v71) >= 1 )
    {
      v73 = 0;
      do
      {
        LogicMusicData::getFileName(v72, v73, v126);
        if ( v126[0] )
          ResourceListener::addMusicFile(a2, v126);
        String::~String(v126);
        ++v73;
      }
      while ( v73 < LogicMusicData::getVariationCount(v72) );
    }
  }
  String::~String(v110);
  String::String(v109, "Draw_loop");
  v74 = LogicDataTables::getMusicByName(v109, 0);
  if ( v74 )
  {
    v75 = v74;
    if ( LogicMusicData::getVariationCount(v74) >= 1 )
    {
      v76 = 0;
      do
      {
        LogicMusicData::getFileName(v75, v76, v127);
        if ( v127[0] )
          ResourceListener::addMusicFile(a2, v127);
        String::~String(v127);
        ++v76;
      }
      while ( v76 < LogicMusicData::getVariationCount(v75) );
    }
  }
  String::~String(v109);
  WinMusic = LogicDataTables::getWinMusic();
  if ( WinMusic )
  {
    v78 = WinMusic;
    if ( LogicMusicData::getVariationCount(WinMusic) >= 1 )
    {
      v79 = 0;
      do
      {
        LogicMusicData::getFileName(v78, v79, v128);
        if ( v128[0] )
          ResourceListener::addMusicFile(a2, v128);
        String::~String(v128);
        ++v79;
      }
      while ( v79 < LogicMusicData::getVariationCount(v78) );
    }
  }
  DrawMusic = LogicDataTables::getDrawMusic();
  if ( DrawMusic )
  {
    v81 = DrawMusic;
    if ( LogicMusicData::getVariationCount(DrawMusic) >= 1 )
    {
      v82 = 0;
      do
      {
        LogicMusicData::getFileName(v81, v82, v129);
        if ( v129[0] )
          ResourceListener::addMusicFile(a2, v129);
        String::~String(v129);
        ++v82;
      }
      while ( v82 < LogicMusicData::getVariationCount(v81) );
    }
  }
  LoseMusic = LogicDataTables::getLoseMusic();
  if ( LoseMusic )
  {
    v84 = LoseMusic;
    if ( LogicMusicData::getVariationCount(LoseMusic) >= 1 )
    {
      v85 = 0;
      do
      {
        LogicMusicData::getFileName(v84, v85, v130);
        if ( v130[0] )
          ResourceListener::addMusicFile(a2, v130);
        String::~String(v130);
        ++v85;
      }
      while ( v85 < LogicMusicData::getVariationCount(v84) );
    }
  }
  if ( (LogicGameModeUtil::hasOvertime(v3) & 1) != 0 )
  {
    OverTimeMusic = LogicDataTables::getOverTimeMusic();
    if ( OverTimeMusic )
    {
      v87 = OverTimeMusic;
      if ( LogicMusicData::getVariationCount(OverTimeMusic) >= 1 )
      {
        v88 = 0;
        do
        {
          LogicMusicData::getFileName(v87, v88, v131);
          if ( v131[0] )
            ResourceListener::addMusicFile(a2, v131);
          String::~String(v131);
          ++v88;
        }
        while ( v88 < LogicMusicData::getVariationCount(v87) );
      }
    }
  }
  GameModeVariationData = LogicDataTables::getGameModeVariationData(v3);
  v107 = 0;
  v108 = 0;
  ScoreSfx = LogicGameModeVariationData::getScoreSfx(GameModeVariationData);
  LogicArrayList<String>::ensureCapacity(&v107, 5);
  v91 = v107 + 16 * SHIDWORD(v108);
  ++HIDWORD(v108);
  String::operator=(v91, ScoreSfx);
  OpponentScoreSfx = LogicGameModeVariationData::getOpponentScoreSfx(GameModeVariationData);
  v93 = HIDWORD(v108);
  v94 = OpponentScoreSfx;
  if ( HIDWORD(v108) == v108 )
  {
    if ( 2 * HIDWORD(v108) )
      v95 = 2 * HIDWORD(v108);
    else
      v95 = 5;
    LogicArrayList<String>::ensureCapacity(&v107, v95);
    v93 = HIDWORD(v108);
  }
  HIDWORD(v108) = v93 + 1;
  String::operator=(v107 + 16 * v93, v94);
  v96 = v107;
  if ( SHIDWORD(v108) >= 1 )
  {
    v97 = 0;
    do
    {
      v98 = &v96[2 * v97];
      if ( *v98 )
      {
        v99 = LogicDataTables::getMusicByName(v98, 0);
        if ( v99 )
        {
          v100 = v99;
          if ( LogicMusicData::getVariationCount(v99) >= 1 )
          {
            v101 = 0;
            do
            {
              LogicMusicData::getFileName(v100, v101, v124);
              if ( v124[0] )
                ResourceListener::addMusicFile(a2, v124);
              String::~String(v124);
              ++v101;
            }
            while ( v101 < LogicMusicData::getVariationCount(v100) );
          }
        }
      }
      v96 = v107;
      ++v97;
    }
    while ( v97 < SHIDWORD(v108) );
  }
  if ( v96 )
  {
    v103 = (v96 - 1);
    v102 = *(v96 - 1);
    if ( v102 )
    {
      v104 = 16 * v102;
      v105 = (v96 - 2);
      do
      {
        String::~String(&v105[v104]);
        v104 -= 16;
      }
      while ( v104 );
    }
    ___ZdaPv(v103);
  }
}
// 8DBAD4: variable 'v106' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000091D79C) ----------------------------------------------------
bool __fastcall BattleMode::playerIsVictorious(__int64 a1)
{
  __int64 v1; // x8
  int v3; // w20
  char hasMoreThanTwoTeams; // w0
  int v5; // w8
  __int64 v7; // x0
  int v8; // w19
  int NumberOfRounds; // w0
  unsigned int v11; // w8
  __int64 v12; // x0
  int v13; // w9
  __int64 v14; // x20
  __int64 v15; // x21
  int v16; // w22
  int OwnPlayerTeam; // w8

  v1 = *(a1 + 48);
  v3 = *(v1 + 308);
  if ( *(v1 + 292) == -1 )
  {
    if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(v3) & 1) != 0 )
    {
      v7 = *(a1 + 48);
      v8 = *(*(v7 + 40) + 108LL);
      return v8 == LogicBattleModeClient::getOwnPlayerTeam(v7);
    }
    else
    {
      if ( v3 != 20 )
        return 0;
      NumberOfRounds = LogicGameModeUtil::getNumberOfRounds(20);
      if ( NumberOfRounds < 1 )
        return 0;
      v11 = NumberOfRounds;
      v12 = *(a1 + 48);
      v13 = **(v12 + 160);
      if ( v13 < 0 )
        return 0;
      v14 = v11;
      v15 = 1;
      do
      {
        v16 = v13;
        OwnPlayerTeam = LogicBattleModeClient::getOwnPlayerTeam(v12);
        if ( v14 == v15 )
          break;
        v12 = *(a1 + 48);
        v13 = *(*(v12 + 160) + 4 * v15++);
      }
      while ( (v13 & 0x80000000) == 0 );
      return v16 == OwnPlayerTeam;
    }
  }
  else
  {
    hasMoreThanTwoTeams = LogicGameModeUtil::hasMoreThanTwoTeams(v3);
    v5 = *(*(a1 + 48) + 292LL);
    if ( (hasMoreThanTwoTeams & 1) != 0 )
      return v5 == 1;
    else
      return v5 == 0;
  }
}

//----- (000000000097A5F4) ----------------------------------------------------
__int64 __fastcall BattleMode::touchReleased(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
    return (*(*result + 744LL))(result);
  return result;
}
