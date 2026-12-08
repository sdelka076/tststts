//
// Group: GameStateManager
// Total functions: 42
//

//----- (0000000000197C7C) ----------------------------------------------------
__int64 __fastcall GameStateManager::isCurrentStateLoading(__int64 a1)
{
  __int64 v1; // x0
  char v2; // w8

  v1 = *(a1 + 32);
  if ( v1 )
    v2 = (*(*v1 + 64LL))(v1) ^ 1;
  else
    v2 = 0;
  return v2 & 1;
}

//----- (00000000001C0554) ----------------------------------------------------
double __fastcall GameStateManager::clearGameData(_QWORD *a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  v2 = a1[6];
  if ( v2 )
  {
    LogicClientHome::destruct(v2);
    v3 = a1[6];
    if ( v3 )
    {
      v4 = v3[14];
      if ( v4 )
        ___ZdaPv(v4);
      v3[14] = 0;
      v3[15] = 0;
      v5 = v3[12];
      if ( v5 )
        ___ZdaPv(v5);
      v3[12] = 0;
      v3[13] = 0;
      v6 = v3[10];
      if ( v6 )
        ___ZdaPv(v6);
      v3[10] = 0;
      v3[11] = 0;
      v7 = v3[5];
      if ( v7 )
        ___ZdaPv(v7);
      ___ZdlPv(v3);
    }
    a1[6] = 0;
  }
  v8 = a1[7];
  if ( v8 )
  {
    (*(*v8 + 16LL))(v8);
    v9 = a1[7];
    if ( v9 )
      (*(*v9 + 8LL))(v9);
    a1[7] = 0;
  }
  a1[8] = 0xFFFFFFFF00000000LL;
  return NAN;
}

//----- (00000000002342B0) ----------------------------------------------------
__int64 __fastcall GameStateManager::createState(int a1)
{
  __int64 v1; // x19

  switch ( a1 )
  {
    case 2:
      v1 = ___Znwm(0xF0u);
      InitState::InitState(v1);
      break;
    case 3:
      v1 = ___Znwm(0x58u);
      LoadingScreen::LoadingScreen(v1);
      break;
    case 4:
      v1 = ___Znwm(0x60u);
      HomeMode::HomeMode(v1);
      break;
    case 5:
      v1 = ___Znwm(0x60u);
      BattleMode::BattleMode(v1);
      break;
    case 6:
      v1 = ___Znwm(0x38u);
      MapEditorMode::MapEditorMode(v1);
      break;
    case 8:
      v1 = ___Znwm(0xD0u);
      TencentLoginState::TencentLoginState(v1);
      break;
    case 9:
      v1 = ___Znwm(0x60u);
      LoginState::LoginState(v1);
      break;
    case 10:
      v1 = ___Znwm(0xA8u);
      YoozooLoginState::YoozooLoginState(v1);
      break;
    default:
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      v1 = 0;
      break;
  }
  return v1;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000002C2614) ----------------------------------------------------
__int64 __fastcall GameStateManager::getLastLoadedReplayJSON(__int64 a1)
{
  return *(a1 + 88);
}

//----- (00000000002DE25C) ----------------------------------------------------
__int64 __fastcall GameStateManager::exitAndDestroyState(__int64 result)
{
  __int64 *v1; // x19
  __int64 Instance; // x0

  if ( result )
  {
    v1 = result;
    if ( *result )
    {
      Instance = GameMain::getInstance();
      InputSystem::removeListener(*(Instance + 144), *v1);
      (*(**v1 + 56LL))(*v1);
      result = *v1;
      if ( *v1 )
        result = (*(*result + 40LL))(result);
      *v1 = 0;
    }
  }
  return result;
}

//----- (00000000002E2DD0) ----------------------------------------------------
_QWORD *__fastcall GameStateManager::hideLoadingScreen(_QWORD *result)
{
  _QWORD *v1; // x19
  __int64 Instance; // x0

  if ( result[3] )
  {
    v1 = result;
    Instance = GameMain::getInstance();
    InputSystem::removeListener(*(Instance + 144), v1[3]);
    (*(*v1[3] + 56LL))(v1[3]);
    result = v1[3];
    if ( result )
      result = (*(*result + 40LL))(result);
    v1[3] = 0;
  }
  return result;
}

//----- (0000000000354278) ----------------------------------------------------
__int64 __fastcall GameStateManager::debugDraw(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 32);
  if ( result )
    return (*(*result + 120LL))(result);
  return result;
}

//----- (0000000000362364) ----------------------------------------------------
bool __fastcall GameStateManager::hasGameData(__int64 a1)
{
  return *(a1 + 68) != -1;
}

//----- (00000000003B1AB4) ----------------------------------------------------
__int64 GameStateManager::getInstance()
{
  return GameStateManager::sm_pInstance;
}
// 11FF950: using guessed type __int64 GameStateManager::sm_pInstance;

//----- (00000000003B1B5C) ----------------------------------------------------
void __fastcall GameStateManager::setGameData(__int64 a1, _QWORD *a2, __int64 a3, int a4, int a5)
{
  __int64 v10; // x0
  __int64 v11; // x0
  _QWORD *v12; // x0
  _QWORD *v13; // x23
  void *v14; // x0
  void *v15; // x0
  void *v16; // x0
  void *v17; // x0

  if ( *(a1 + 68) != -1 )
    Debugger::warning();
  v10 = *(a1 + 56);
  if ( v10 != a3 )
  {
    if ( v10 )
    {
      (*(*v10 + 16LL))(v10);
      v11 = *(a1 + 56);
      if ( v11 )
        (*(*v11 + 8LL))(v11);
      *(a1 + 56) = 0;
    }
    *(a1 + 56) = a3;
  }
  v12 = *(a1 + 48);
  if ( v12 != a2 )
  {
    if ( v12 )
    {
      LogicClientHome::destruct(v12);
      v13 = *(a1 + 48);
      if ( v13 )
      {
        v14 = v13[14];
        if ( v14 )
          ___ZdaPv(v14);
        v13[14] = 0;
        v13[15] = 0;
        v15 = v13[12];
        if ( v15 )
          ___ZdaPv(v15);
        v13[12] = 0;
        v13[13] = 0;
        v16 = v13[10];
        if ( v16 )
          ___ZdaPv(v16);
        v13[10] = 0;
        v13[11] = 0;
        v17 = v13[5];
        if ( v17 )
          ___ZdaPv(v17);
        ___ZdlPv(v13);
      }
      *(a1 + 48) = 0;
    }
    *(a1 + 48) = a2;
  }
  *(a1 + 64) = a4;
  *(a1 + 68) = a5;
}

//----- (00000000003F6A9C) ----------------------------------------------------
__int64 __fastcall GameStateManager::keyDown(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 32);
  if ( result )
    return (*(*result + 144LL))(result);
  return result;
}

//----- (00000000003FE224) ----------------------------------------------------
__int64 __fastcall GameStateManager::update(__int64 a1, long double a2, long double a3)
{
  __int64 v4; // x0
  __int64 result; // x0
  int v8; // w0
  __int64 State; // x20
  __int64 Instance; // x0
  __int64 v11; // x0
  unsigned int v12; // w8
  __int64 v13; // x0
  long double v14; // q0
  long double v15; // q1
  float v16; // s10
  __int64 v17; // x0
  float v18; // s0
  __int64 v19; // x0
  __int64 v20; // x20
  int v21; // w8
  float v22; // s0

  v4 = *(a1 + 24);
  if ( v4 )
  {
    result = LoadingScreen::isPlayingSplashAnimation(v4);
    if ( (result & 1) != 0 )
      return result;
  }
  v8 = *(a1 + 44);
  State = *(a1 + 32);
  if ( v8 )
  {
    if ( State )
    {
      Instance = GameMain::getInstance();
      InputSystem::removeListener(*(Instance + 144), *(a1 + 32));
      (*(**(a1 + 32) + 56LL))(*(a1 + 32));
      v11 = *(a1 + 32);
      if ( v11 )
        (*(*v11 + 40LL))(v11);
      v8 = *(a1 + 44);
      *(a1 + 32) = 0;
    }
    State = GameStateManager::createState(v8);
    (*(*State + 48LL))(State);
    v12 = *(a1 + 44);
    LODWORD(a3) = 0;
    *(a1 + 32) = State;
    *(a1 + 40) = v12;
  }
  if ( State )
  {
    if ( ((*(*State + 64LL))(State) & 1) != 0 )
    {
      v13 = *(a1 + 32);
      v14 = a2;
      v15 = a3;
LABEL_16:
      (*(*v13 + 112LL))(v13, v14, v15);
      goto LABEL_17;
    }
    if ( *(a1 + 20) >= 0.99 )
      (*(**(a1 + 32) + 80LL))(*(a1 + 32), a3);
    if ( ((*(**(a1 + 32) + 64LL))(*(a1 + 32)) & 1) != 0 )
    {
      v13 = *(a1 + 32);
      LODWORD(v15) = 0;
      v14 = a2;
      goto LABEL_16;
    }
  }
LABEL_17:
  if ( AvatarStreamManager::sm_pInstance )
    AvatarStreamManager::timeElapsed(AvatarStreamManager::sm_pInstance, *&a3);
  result = *(a1 + 32);
  v16 = fminf(*&a3, 0.1);
  if ( result
    && ((result = (*(*result + 64LL))(result), (result & 1) == 0)
     || (result = (*(**(a1 + 32) + 72LL))(*(a1 + 32)), (result & 1) == 0))
    || *(a1 + 44)
    || (v17 = GameMain::getInstance(), result = GameMain::shouldShowLoadingScreen(v17), (result & 1) != 0) )
  {
    v18 = *(a1 + 20) + (v16 * 1.6667);
    *(a1 + 20) = v18;
    if ( v18 > 1.0 )
    {
      *(a1 + 20) = 1065353216;
      v18 = 1.0;
      if ( !*(a1 + 24) )
        goto LABEL_39;
      goto LABEL_32;
    }
  }
  else
  {
    v18 = *(a1 + 20) + (v16 * -1.6667);
    *(a1 + 20) = v18;
    if ( v18 < 0.0 )
    {
      *(a1 + 20) = 0;
      if ( !*(a1 + 24) )
        return result;
LABEL_34:
      v19 = GameMain::getInstance();
      InputSystem::removeListener(*(v19 + 144), *(a1 + 24));
      (*(**(a1 + 24) + 56LL))(*(a1 + 24));
      result = *(a1 + 24);
      if ( result )
        result = (*(*result + 40LL))(result);
      *(a1 + 24) = 0;
      return result;
    }
  }
  if ( v18 > 0.0 && !*(a1 + 24) )
  {
LABEL_39:
    v20 = ___Znwm(0x58u);
    LoadingScreen::LoadingScreen(v20);
    (*(*v20 + 48LL))(v20);
    v21 = *(a1 + 72);
    *(a1 + 24) = v20;
    if ( v21 )
    {
      v22 = 1.0;
    }
    else
    {
      v22 = 0.01;
      if ( *(a1 + 73) )
        v22 = 1.0;
    }
    *(a1 + 20) = v22;
    goto LABEL_44;
  }
LABEL_32:
  if ( v18 < 0.01 )
  {
    if ( !*(a1 + 24) )
      return result;
    goto LABEL_34;
  }
  v20 = *(a1 + 24);
  if ( v20 )
  {
LABEL_44:
    (*(*v20 + 136LL))(v20);
    return (*(**(a1 + 24) + 112LL))(*(a1 + 24), a2, a3);
  }
  return result;
}
// 3FE340: variable 'v15' is possibly undefined
// 11F6E80: using guessed type __int64 AvatarStreamManager::sm_pInstance;

//----- (000000000040B268) ----------------------------------------------------
__int64 __fastcall GameStateManager::getPlayerAvatar(__int64 a1)
{
  return *(a1 + 56);
}

//----- (000000000048110C) ----------------------------------------------------
__int64 __fastcall GameStateManager::removeHomeData(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 48);
  *(a1 + 48) = 0;
  return v1;
}

//----- (0000000000506828) ----------------------------------------------------
__int64 __fastcall GameStateManager::touchCancelled(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 32);
  if ( result )
    return (*(*result + 24LL))(result);
  return result;
}

//----- (00000000005095B0) ----------------------------------------------------
__int64 __fastcall GameStateManager::touchReleased(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 32);
  if ( result )
    return (*(*result + 16LL))(result);
  return result;
}

//----- (0000000000529040) ----------------------------------------------------
bool __fastcall GameStateManager::isChangingMode(__int64 a1)
{
  return *(a1 + 44) != 0;
}

//----- (00000000005613D0) ----------------------------------------------------
__int64 __fastcall GameStateManager::getHomeGameState(__int64 a1)
{
  return *(a1 + 68);
}

//----- (00000000005954A8) ----------------------------------------------------
__int64 __fastcall GameStateManager::changeToState(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x0
  __int64 State; // x20
  __int64 result; // x0
  unsigned int v6; // w8

  if ( *(a1 + 32) )
  {
    Instance = GameMain::getInstance();
    InputSystem::removeListener(*(Instance + 144), *(a1 + 32));
    (*(**(a1 + 32) + 56LL))(*(a1 + 32));
    v3 = *(a1 + 32);
    if ( v3 )
      (*(*v3 + 40LL))(v3);
    *(a1 + 32) = 0;
  }
  State = GameStateManager::createState(*(a1 + 44));
  result = (*(*State + 48LL))(State);
  v6 = *(a1 + 44);
  *(a1 + 32) = State;
  *(a1 + 40) = v6;
  return result;
}

//----- (00000000005C4DD4) ----------------------------------------------------
__int64 __fastcall GameStateManager::getCurrentState(__int64 a1)
{
  return *(a1 + 32);
}

//----- (00000000005D1604) ----------------------------------------------------
// Alternative name is '_ZN16GameStateManagerD1Ev'
double __fastcall GameStateManager::~GameStateManager(__int64 a1)
{
  __int64 v1; // x8
  __int64 Instance; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  _QWORD *v9; // x0
  _QWORD *v10; // x20
  void *v11; // x0
  void *v12; // x0
  void *v13; // x0
  void *v14; // x0
  void *v15; // x20
  void *v16; // x20

  v1 = *(a1 + 32);
  *a1 = off_D40098;
  if ( v1 )
  {
    Instance = GameMain::getInstance();
    InputSystem::removeListener(*(Instance + 144), *(a1 + 32));
    (*(**(a1 + 32) + 56LL))(*(a1 + 32));
    v4 = *(a1 + 32);
    if ( v4 )
      (*(*v4 + 40LL))(v4);
    *(a1 + 32) = 0;
  }
  if ( *(a1 + 24) )
  {
    v5 = GameMain::getInstance();
    InputSystem::removeListener(*(v5 + 144), *(a1 + 24));
    (*(**(a1 + 24) + 56LL))(*(a1 + 24));
    v6 = *(a1 + 24);
    if ( v6 )
      (*(*v6 + 40LL))(v6);
    *(a1 + 24) = 0;
  }
  v7 = *(a1 + 56);
  if ( v7 )
  {
    (*(*v7 + 16LL))(v7);
    v8 = *(a1 + 56);
    if ( v8 )
      (*(*v8 + 8LL))(v8);
    *(a1 + 56) = 0;
  }
  v9 = *(a1 + 48);
  if ( v9 )
  {
    LogicClientHome::destruct(v9);
    v10 = *(a1 + 48);
    if ( v10 )
    {
      v11 = v10[14];
      if ( v11 )
        ___ZdaPv(v11);
      v10[14] = 0;
      v10[15] = 0;
      v12 = v10[12];
      if ( v12 )
        ___ZdaPv(v12);
      v10[12] = 0;
      v10[13] = 0;
      v13 = v10[10];
      if ( v13 )
        ___ZdaPv(v13);
      v10[10] = 0;
      v10[11] = 0;
      v14 = v10[5];
      if ( v14 )
        ___ZdaPv(v14);
      ___ZdlPv(v10);
    }
    *(a1 + 48) = 0;
  }
  v15 = *(a1 + 80);
  if ( v15 )
  {
    String::~String(*(a1 + 80));
    ___ZdlPv(v15);
  }
  v16 = *(a1 + 88);
  *(a1 + 80) = 0;
  if ( v16 )
  {
    String::~String(v16);
    ___ZdlPv(v16);
  }
  *(a1 + 88) = 0;
  AvatarStreamManager::destructInstance();
  AllianceStream::destroyInstance();
  TeamStream::destroyInstance();
  *(a1 + 20) = 0u;
  *(a1 + 36) = 0u;
  *(a1 + 52) = 0u;
  *(a1 + 74) = 0;
  *(a1 + 68) = 0;
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 16) = 0;
  *(a1 + 8) = 0xFFFFFFFF00000004LL;
  *(a1 + 72) = 0;
  return NAN;
}
// D40098: using guessed type __int64 (__fastcall *off_D40098[3])();

//----- (000000000060B2F8) ----------------------------------------------------
__int64 __fastcall GameStateManager::touchMoved(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 32);
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}

//----- (00000000006255BC) ----------------------------------------------------
void __fastcall GameStateManager::~GameStateManager(void *a1)
{
  GameStateManager::~GameStateManager(a1);
  ___ZdlPv(a1);
}

//----- (000000000065B1B4) ----------------------------------------------------
bool __fastcall GameStateManager::isLoadingScreenVisible(__int64 a1)
{
  return *(a1 + 24) && *(a1 + 20) > 0.0;
}

//----- (000000000067F42C) ----------------------------------------------------
void __fastcall GameStateManager::setUnbotifyParam(__int64 a1, char *a2, char *a3)
{
  const char *v5; // [xsp+0h] [xbp-40h]
  _QWORD v6[3]; // [xsp+8h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v6, "setUnbotifyParams: %s, %s", v5);
  String::~String(v6);
  UnbotifyTitan::setKeyValue(a2, a3);
}
// 67F460: variable 'v5' is possibly undefined

//----- (00000000006AFA58) ----------------------------------------------------
void __fastcall GameStateManager::setUnbotifyBattleContext(__int64 a1, __int64 a2)
{
  UnbotifyTitan *v3; // x20
  char *v4; // x21
  _QWORD *v5; // x22
  _BYTE *v6; // x23
  _QWORD *v7; // x0
  _BYTE *v8; // x1
  unsigned int *v9; // x2
  char *v10; // x20
  int v11; // w22
  _QWORD *Name; // x0
  char *v13; // x0
  char *v14; // x9
  char *v15; // t1
  char *v16; // x20
  char *v17; // x22
  char *v18; // x19
  const char *v19; // [xsp+0h] [xbp-D0h] BYREF
  const char *v20; // [xsp+8h] [xbp-C8h] BYREF
  char *v21; // [xsp+10h] [xbp-C0h] BYREF
  _QWORD v22[2]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v23[16]; // [xsp+28h] [xbp-A8h] BYREF
  _QWORD v24[2]; // [xsp+38h] [xbp-98h] BYREF
  _BYTE v25[16]; // [xsp+48h] [xbp-88h] BYREF
  _QWORD v26[2]; // [xsp+58h] [xbp-78h] BYREF
  _QWORD v27[2]; // [xsp+68h] [xbp-68h] BYREF
  char v28; // [xsp+78h] [xbp-58h] BYREF
  char v29; // [xsp+88h] [xbp-48h] BYREF
  __int64 v30; // [xsp+98h] [xbp-38h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = GameStateManager::sm_pInstance;
  if ( *(a2 + 268) == 5 )
  {
    v4 = "BATTLE_TUTORIAL";
    v5 = v24;
    String::format(v24, "setContext: %s", v19);
    v6 = v23;
    String::String(v23, "default");
    LODWORD(v19) = 2;
    v7 = v24;
    v8 = v23;
    v9 = &v19;
  }
  else
  {
    v4 = "BATTLE";
    v5 = v26;
    String::format(v26, "setContext: %s", v19);
    v6 = v25;
    String::String(v25, "default");
    v7 = v26;
    v8 = v25;
    v9 = &v19 + 1;
    HIDWORD(v19) = 2;
  }
  SentryTitan::addBreadcrumb(v7, v8, v9);
  String::~String(v6);
  String::~String(v5);
  GameStateManager::setUnbotifyContext(v3, v4, 1);
  String::format(&v20, "%i", v19);
  if ( SHIDWORD(v20) >= 8 )
    v10 = v21;
  else
    v10 = &v21;
  String::format(v27, "setUnbotifyParams: %s, %s", v19, v20);
  String::~String(v27);
  UnbotifyTitan::setKeyValue("GameMode", v10);
  String::~String(&v20);
  v11 = BattleMode::sm_offlinePractiseMode;
  Name = LogicData::getName(*(*(*a2 + 8LL * *(a2 + 232)) + 56LL));
  v15 = Name[1];
  v13 = (Name + 1);
  v14 = v15;
  if ( *(v13 - 1) >= 8 )
    v16 = v14;
  else
    v16 = v13;
  if ( v11 )
    v17 = &v28;
  else
    v17 = &v29;
  String::format(v17, "setUnbotifyParams: %s, %s", v19, v20);
  String::~String(v17);
  UnbotifyTitan::setKeyValue("Brawler", v16);
  if ( *(a2 + 268) == 8 )
  {
    v18 = "Training";
  }
  else if ( *(a2 + 392) )
  {
    v18 = "Friendly";
  }
  else
  {
    v18 = "PVP";
  }
  String::format(v22, "setUnbotifyParams: %s, %s", v19, v20);
  String::~String(v22);
  UnbotifyTitan::setKeyValue("BattleType", v18);
}
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;
// 11FF950: using guessed type __int64 GameStateManager::sm_pInstance;

//----- (00000000006C487C) ----------------------------------------------------
bool __fastcall GameStateManager::isState(__int64 a1, int a2)
{
  return *(a1 + 40) == a2;
}

//----- (00000000006CC2A0) ----------------------------------------------------
void GameStateManager::constructInstance()
{
  __int64 v0; // x0
  _QWORD *v1; // x19
  __int64 Instance; // x0

  if ( !GameStateManager::sm_pInstance )
  {
    v0 = ___Znwm(0x68u);
    *v0 = off_D40098;
    *(v0 + 20) = 0u;
    *(v0 + 36) = 0u;
    *(v0 + 52) = 0u;
    v1 = v0;
    *(v0 + 68) = 0;
    *(v0 + 88) = 0;
    *(v0 + 96) = 0;
    *(v0 + 80) = 0;
    *(v0 + 16) = 0;
    *(v0 + 8) = 0xFFFFFFFF00000004LL;
    AllianceStream::createInstance();
    TeamStream::createInstance();
    AvatarStreamManager::constructInstance();
    GameStateManager::clearGameData(v1);
    GameStateManager::sm_pInstance = v1;
    Instance = GameMain::getInstance();
    InputSystem::addListener(*(Instance + 144), GameStateManager::sm_pInstance);
  }
}
// D40098: using guessed type __int64 (__fastcall *off_D40098[3])();
// 11FF950: using guessed type __int64 GameStateManager::sm_pInstance;

//----- (00000000006FA0A4) ----------------------------------------------------
// Alternative name is '_ZN16GameStateManagerC1Ev'
double __fastcall GameStateManager::GameStateManager(__int64 a1)
{
  *a1 = off_D40098;
  *(a1 + 20) = 0u;
  *(a1 + 36) = 0u;
  *(a1 + 52) = 0u;
  *(a1 + 68) = 0;
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 80) = 0;
  *(a1 + 16) = 0;
  *(a1 + 8) = 0xFFFFFFFF00000004LL;
  AllianceStream::createInstance();
  TeamStream::createInstance();
  AvatarStreamManager::constructInstance();
  return GameStateManager::clearGameData(a1);
}
// D40098: using guessed type __int64 (__fastcall *off_D40098[3])();

//----- (000000000071EDD0) ----------------------------------------------------
__int64 __fastcall GameStateManager::setAfterContentUpdate(__int64 result, char a2)
{
  *(result + 72) = a2 & 1;
  return result;
}

//----- (000000000072A870) ----------------------------------------------------
void __fastcall GameStateManager::setGameStateIdToTrack(UnbotifyTitan *a1, int a2)
{
  char *v3; // x20
  char v4; // w21
  const char *v5; // [xsp+0h] [xbp-50h] BYREF
  _BYTE v6[16]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v7[3]; // [xsp+18h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = "LOGIN";
  v4 = 1;
  switch ( a2 )
  {
    case 1:
      break;
    case 2:
      v3 = "REPLAY";
      v4 = 1;
      break;
    case 3:
      v3 = "BATTLE_TUTORIAL";
      v4 = 1;
      break;
    case 4:
      v3 = "BATTLE";
      v4 = 1;
      break;
    case 5:
      v3 = "MENU_PLAY";
      v4 = 1;
      break;
    case 6:
      v3 = "SHOP";
      v4 = 1;
      break;
    case 7:
      v3 = "MENU_NAME";
      v4 = 1;
      break;
    case 8:
      v3 = "MENU_AGE";
      v4 = 1;
      break;
    case 9:
      v3 = "BRAWLERS";
      v4 = 1;
      break;
    case 10:
      v4 = 0;
      v3 = "MENU";
      break;
    case 11:
      v4 = 0;
      v3 = "BATTLE_END";
      break;
    case 12:
      v3 = "BRAWL_PASS";
      v4 = 1;
      break;
    case 13:
      v3 = "TROPHY_ROAD";
      v4 = 1;
      break;
    case 14:
      v4 = 0;
      v3 = "EVENTS";
      break;
    case 15:
      v4 = 0;
      v3 = "TRAINING";
      break;
    default:
      v4 = 0;
      v3 = "NONE";
      break;
  }
  String::format(v7, "setContext: %s", v5);
  String::String(v6, "default");
  HIDWORD(v5) = 2;
  SentryTitan::addBreadcrumb(v7, v6, &v5 + 1);
  String::~String(v6);
  String::~String(v7);
  GameStateManager::setUnbotifyContext(a1, v3, v4);
}

//----- (000000000073CFAC) ----------------------------------------------------
bool __fastcall GameStateManager::isInitialLoadingDone(__int64 a1)
{
  int v2; // w8
  _BOOL8 result; // x0

  if ( (LogicDataTables::isLoaded() & 1) == 0 )
    return 0;
  v2 = *(a1 + 40);
  result = 0;
  if ( v2 != 10 && v2 != 8 )
    return v2 != 2 || InitState::resourcesLoaded(*(a1 + 32));
  return result;
}

//----- (000000000074A98C) ----------------------------------------------------
__int64 __fastcall GameStateManager::createAndEnterState(int a1)
{
  __int64 State; // x19

  State = GameStateManager::createState(a1);
  (*(*State + 48LL))(State);
  return State;
}

//----- (000000000074F034) ----------------------------------------------------
bool __fastcall GameStateManager::isNextState(__int64 a1, int a2)
{
  return *(a1 + 44) == a2;
}

//----- (00000000007F8D8C) ----------------------------------------------------
void __fastcall GameStateManager::setUnbotifyContext(UnbotifyTitan *a1, char *a2, char a3)
{
  char *v5; // x1
  char *v6; // x19
  _QWORD *v7; // x20
  const char *v8; // [xsp+0h] [xbp-70h]
  _BYTE v9[4]; // [xsp+8h] [xbp-68h] BYREF
  int v10; // [xsp+Ch] [xbp-64h]
  char *v11; // [xsp+10h] [xbp-60h] BYREF
  _QWORD v12[2]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v13[2]; // [xsp+28h] [xbp-48h] BYREF
  _QWORD v14[3]; // [xsp+38h] [xbp-38h] BYREF

  v14[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( GameStateManager::setUnbotifyContext(char const*,bool)::currentContext )
    UnbotifyTitan::endContext(a1);
  if ( (a3 & 1) == 0 )
  {
    GameStateManager::setUnbotifyContext(char const*,bool)::currentContext = 0;
    return;
  }
  if ( a2 )
  {
    __strncpy(&GameStateManager::setUnbotifyContext(char const*,bool)::currentContext, a2, 0x3Fu)[63] = 0;
  }
  else
  {
    a2 = &GameStateManager::setUnbotifyContext(char const*,bool)::currentContext;
    if ( !GameStateManager::setUnbotifyContext(char const*,bool)::currentContext )
      return;
  }
  String::format(v12, "setUnbotifyContext: %s", v8);
  String::~String(v12);
  UnbotifyTitan::startContext(a2);
  String::String(v9, &UnbotifyManager::m_encryptedAccountId);
  if ( v10 >= 8 )
    v5 = v11;
  else
    v5 = &v11;
  UnbotifyTitan::setKeyValue("PlayerId", v5);
  if ( HomeMode::getInstance() )
  {
    HomeMode::getInstance();
    if ( HomeMode::isHomePageGuideOver() )
      v6 = "FALSE";
    else
      v6 = "TRUE";
    v7 = v14;
    String::format(v14, "setUnbotifyParams: %s, %s");
LABEL_21:
    String::~String(v7);
    UnbotifyTitan::setKeyValue("Tutorial", v6);
    goto LABEL_22;
  }
  if ( BattleMode::getInstance() )
  {
    if ( (BattleMode::sm_offlinePractiseMode - 1) >= 2 )
      v6 = "FALSE";
    else
      v6 = "TRUE";
    v7 = v13;
    String::format(v13, "setUnbotifyParams: %s, %s");
    goto LABEL_21;
  }
LABEL_22:
  String::~String(v9);
}
// 7F8E10: variable 'v8' is possibly undefined
// 674578: using guessed type _QWORD UnbotifyTitan::endContext(UnbotifyTitan *__hidden this);
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;
// 11F71B8: using guessed type char GameStateManager::setUnbotifyContext(char const*,bool)::currentContext;

//----- (000000000085C4D0) ----------------------------------------------------
bool __fastcall GameStateManager::shouldShowLoadingScreen(__int64 a1)
{
  __int64 v2; // x0
  __int64 Instance; // x0

  v2 = *(a1 + 32);
  if ( v2 && (((*(*v2 + 64LL))(v2) & 1) == 0 || ((*(**(a1 + 32) + 72LL))(*(a1 + 32)) & 1) == 0) || *(a1 + 44) )
    return 1;
  Instance = GameMain::getInstance();
  return GameMain::shouldShowLoadingScreen(Instance);
}

//----- (000000000088A968) ----------------------------------------------------
__int64 __fastcall GameStateManager::changeState(__int64 result, int a2)
{
  *(result + 44) = a2;
  return result;
}

//----- (00000000008A82EC) ----------------------------------------------------
void GameStateManager::destructInstance()
{
  __int64 Instance; // x0

  if ( GameStateManager::sm_pInstance )
  {
    Instance = GameMain::getInstance();
    InputSystem::removeListener(*(Instance + 144), GameStateManager::sm_pInstance);
    if ( GameStateManager::sm_pInstance )
      (*(*GameStateManager::sm_pInstance + 40LL))(GameStateManager::sm_pInstance);
    GameStateManager::sm_pInstance = 0;
  }
}
// 11FF950: using guessed type __int64 GameStateManager::sm_pInstance;

//----- (00000000008D3FFC) ----------------------------------------------------
__int64 __fastcall GameStateManager::isServerShuttingDown(__int64 a1)
{
  return *(a1 + 74);
}

//----- (0000000000906B94) ----------------------------------------------------
__int64 __fastcall GameStateManager::keyUp(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 32);
  if ( result )
    return (*(*result + 152LL))(result);
  return result;
}

//----- (00000000009136B8) ----------------------------------------------------
__int64 __fastcall GameStateManager::getStartTimeSeconds(__int64 a1)
{
  return *(a1 + 64);
}

//----- (000000000092C4FC) ----------------------------------------------------
__int64 __fastcall GameStateManager::setServerIsShuttingDown(__int64 result)
{
  *(result + 74) = 1;
  return result;
}
