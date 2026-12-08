//
// Group: MapEditorMode
// Total functions: 22
//

//----- (00000000001AECC0) ----------------------------------------------------
__int64 __fastcall MapEditorMode::sleepEnd(__int64 a1)
{
  return (*(*a1 + 64LL))(a1);
}

//----- (00000000001B92F4) ----------------------------------------------------
__int64 __fastcall MapEditorMode::enter(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  int v5; // w0
  _QWORD *v6; // x1
  __int64 result; // x0

  v2 = *(a1 + 24);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 24) = 0;
  v3 = ___Znwm(0x28u);
  ResourceListener::ResourceListener(v3);
  *(a1 + 24) = v3;
  *(a1 + 8) = 0;
  v4 = ___Znwm(0x78u);
  v5 = LogicMapEditorMode::LogicMapEditorMode(v4);
  v6 = *(a1 + 24);
  *(a1 + 48) = v4;
  result = MapEditorMode::addResourcesToLoad(v5, v6);
  *(a1 + 32) = -1431655765 * ((*(*(a1 + 24) + 16LL) - *(*(a1 + 24) + 8LL)) >> 4);
  return result;
}

//----- (00000000002343A4) ----------------------------------------------------
// Alternative name is '_ZN13MapEditorModeD1Ev'
__int64 __fastcall MapEditorMode::~MapEditorMode(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x0
  _QWORD *v4; // x20
  void *v5; // x0
  __int64 v6; // x0
  _QWORD *v7; // x22
  _QWORD *v8; // x20
  __int64 v9; // x24
  unsigned __int64 v10; // x25
  char *v11; // x0
  __int64 v12; // x26
  char v13; // w27
  const char *v14; // x1
  __int64 v15; // x8
  __int64 result; // x0

  *a1 = off_D42D80;
  LocalNotificationManager::refreshNotifications(LocalNotificationManager::sm_pInstance);
  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    GUI::destroyPopups(Instance);
  }
  v3 = *(a1 + 48);
  if ( v3 )
  {
    LogicMapEditorMode::destruct(v3);
    v4 = *(a1 + 48);
    if ( v4 )
    {
      v5 = v4[12];
      if ( v5 )
        ___ZdaPv(v5);
      ___ZdlPv(v4);
    }
    *(a1 + 48) = 0;
  }
  v7 = (a1 + 16);
  v6 = *(a1 + 16);
  if ( v6 )
  {
    if ( !*(a1 + 40) || ((*(*v6 + 704LL))(v6), (v6 = *v7) != 0) )
    {
      (*(*v6 + 16LL))(v6);
      if ( *v7 )
        (*(**v7 + 8LL))(*v7);
      *v7 = 0;
    }
  }
  v8 = *(a1 + 24);
  if ( -1431655765 * ((v8[2] - v8[1]) >> 4) )
  {
    v9 = 0;
    v10 = 0;
    do
    {
      v12 = v8[1];
      v13 = *(v12 + v9);
      if ( (v13 & 1) != 0 )
        v14 = *(v12 + v9 + 16);
      else
        v14 = (v12 + v9 + 1);
      if ( !__strncmp("sfx/", v14, 4u) )
      {
        v15 = v12 + v9;
        if ( (v13 & 1) != 0 )
          v11 = *(v15 + 16);
        else
          v11 = (v15 + 1);
        ResourceManager::freeResource(v11);
        v8 = *(a1 + 24);
      }
      ++v10;
      v9 += 48;
    }
    while ( v10 < -1431655765 * ((v8[2] - v8[1]) >> 4) );
  }
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  *(a1 + 24) = 0;
  result = GUI::destructInstance();
  *(a1 + 48) = 0;
  *v7 = 0;
  *(a1 + 24) = 0;
  *(a1 + 40) = 0;
  *(a1 + 32) = 0;
  return result;
}
// D42D80: using guessed type __int64 (__fastcall *off_D42D80[3])();
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F34E0: using guessed type __int64 LocalNotificationManager::sm_pInstance;

//----- (0000000000362090) ----------------------------------------------------
__int64 MapEditorMode::canHandleMessages()
{
  return 1;
}

//----- (0000000000391D94) ----------------------------------------------------
// Alternative name is '_ZN13MapEditorModeC1Ev'
__int64 __fastcall MapEditorMode::MapEditorMode(__int64 result)
{
  *(result + 48) = 0;
  *(result + 24) = 0;
  *(result + 32) = 0;
  *(result + 16) = 0;
  *result = off_D42D80;
  *(result + 40) = 0;
  return result;
}
// D42D80: using guessed type __int64 (__fastcall *off_D42D80[3])();

//----- (0000000000397570) ----------------------------------------------------
void __fastcall MapEditorMode::~MapEditorMode(void *a1)
{
  MapEditorMode::~MapEditorMode(a1);
  ___ZdlPv(a1);
}

//----- (00000000004488B4) ----------------------------------------------------
__int64 __fastcall MapEditorMode::addResourcesToLoad(int a1, _QWORD *a2)
{
  __int64 DefaultButtonClickSound; // x0
  __int64 v4; // x20
  int v5; // w21
  _DWORD *FileName; // x0
  __int64 CloseButtonSound; // x0
  __int64 v8; // x20
  int v9; // w21
  _DWORD *v10; // x0
  __int64 result; // x0
  __int64 v12; // x20
  int v13; // w21
  _DWORD *v14; // x0

  ResourceListener::addFile(a2, "sc/effects.sc", 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::addFile(a2, "sc/effects_brawler.sc", 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::addFile(a2, &Resources::SC_UI, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::addFile(a2, "sc/characters.sc", 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  ResourceListener::addFile(a2, "sc/level.sc", 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  DefaultButtonClickSound = LogicDataTables::getDefaultButtonClickSound();
  if ( DefaultButtonClickSound )
  {
    v4 = DefaultButtonClickSound;
    if ( LogicSoundData::getFileNameCount(DefaultButtonClickSound) >= 1 )
    {
      v5 = 0;
      do
      {
        FileName = LogicSoundData::getFileName(v4, v5);
        if ( *FileName )
          ResourceListener::addFile(a2, FileName, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
        ++v5;
      }
      while ( v5 < LogicSoundData::getFileNameCount(v4) );
    }
  }
  CloseButtonSound = LogicDataTables::getCloseButtonSound();
  if ( CloseButtonSound )
  {
    v8 = CloseButtonSound;
    if ( LogicSoundData::getFileNameCount(CloseButtonSound) >= 1 )
    {
      v9 = 0;
      do
      {
        v10 = LogicSoundData::getFileName(v8, v9);
        if ( *v10 )
          ResourceListener::addFile(a2, v10, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
        ++v9;
      }
      while ( v9 < LogicSoundData::getFileNameCount(v8) );
    }
  }
  result = LogicDataTables::getBackButtonSound();
  if ( result )
  {
    v12 = result;
    result = LogicSoundData::getFileNameCount(result);
    if ( result >= 1 )
    {
      v13 = 0;
      do
      {
        v14 = LogicSoundData::getFileName(v12, v13);
        if ( *v14 )
          ResourceListener::addFile(a2, v14, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
        ++v13;
        result = LogicSoundData::getFileNameCount(v12);
      }
      while ( v13 < result );
    }
  }
  return result;
}

//----- (000000000045A0FC) ----------------------------------------------------
__int64 __fastcall MapEditorMode::getMapEditorScreen(__int64 a1)
{
  return *(a1 + 16);
}

//----- (000000000051358C) ----------------------------------------------------
char *__usercall MapEditorMode::getLoadingTitle@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, "Loading..");
}

//----- (000000000051A480) ----------------------------------------------------
__int64 __fastcall MapEditorMode::touchMoved(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
    return (*(*result + 736LL))(result);
  return result;
}

//----- (00000000005DAC10) ----------------------------------------------------
__int64 __fastcall MapEditorMode::touchCancelled(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
    return (*(*result + 752LL))(result);
  return result;
}

//----- (00000000005E80C8) ----------------------------------------------------
void __fastcall MapEditorMode::update(__int64 a1, double a2, long double a3)
{
  long double v3; // q9
  _QWORD *v5; // x0
  __int64 Instance; // x0

  LODWORD(a2) = *(a1 + 36);
  v5 = *(a1 + 48);
  *&v3 = fminf(*&a3, 0.1);
  *&a2 = *&a2 + *&a3;
  *(a1 + 36) = LODWORD(a2);
  LogicMapEditorMode::update(v5, a2, *&v3);
  (*(**(a1 + 16) + 712LL))(*(a1 + 16), v3, a3);
  Instance = GUI::getInstance();
  GUI::update(Instance, a3);
}
// 5E811C: variable 'v3' is possibly undefined

//----- (000000000061E874) ----------------------------------------------------
__int64 MapEditorMode::isInited()
{
  return 1;
}

//----- (000000000063A4FC) ----------------------------------------------------
__int64 __fastcall MapEditorMode::debugDraw(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
    return (*(*result + 720LL))(result);
  return result;
}

//----- (000000000066E6D4) ----------------------------------------------------
__int64 MapEditorMode::getInstance()
{
  __int64 Instance; // x0
  __int64 v1; // x19

  Instance = GameStateManager::getInstance();
  if ( Instance && (v1 = Instance, GameStateManager::isState(Instance, 6)) )
    return GameStateManager::getCurrentState(v1);
  else
    return 0;
}

//----- (000000000068CB44) ----------------------------------------------------
__int64 __fastcall MapEditorMode::touchReleased(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
    return (*(*result + 744LL))(result);
  return result;
}

//----- (0000000000691930) ----------------------------------------------------
__int64 __fastcall MapEditorMode::touchPressed(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
    return (*(*result + 728LL))(result);
  return result;
}

//----- (000000000070CAE4) ----------------------------------------------------
bool MapEditorMode::loadNextResource()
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

//----- (00000000007BF558) ----------------------------------------------------
__int64 __fastcall MapEditorMode::updateLoading(__int64 result)
{
  __int64 v1; // x19
  unsigned __int64 NativeTime; // x20
  unsigned __int64 v3; // x0
  __int64 Instance; // x20
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x20

  v1 = result;
  switch ( *(result + 8) )
  {
    case 0:
      *(result + 8) = 1;
      break;
    case 1:
      NativeTime = xTimer::getNativeTime();
      do
      {
        if ( !ResourceManager::resourceToLoad() )
          break;
        ResourceManager::loadNextResource();
        v3 = xTimer::getNativeTime();
      }
      while ( xTimer::getPassedTimeMs(NativeTime, v3) < 100.0 );
      result = ResourceManager::resourceToLoad();
      if ( !result )
        *(v1 + 8) = 2;
      break;
    case 2:
      *(result + 8) = 3;
      break;
    case 3:
      Instance = GameMain::getInstance();
      GUI::constructInstance();
      v5 = *(Instance + 160);
      v6 = GUI::getInstance();
      Sprite::addChild(v5, v6);
      v7 = ___Znwm(0x370u);
      MapEditorScreen::MapEditorScreen(v7, v1);
      *(v1 + 16) = v7;
      *(v1 + 8) = 4;
      result = (*(*v7 + 696LL))(v7);
      *(v1 + 40) = 1;
      break;
    default:
      return result;
  }
  return result;
}

//----- (00000000008641CC) ----------------------------------------------------
bool __fastcall MapEditorMode::getLoadingProgress(_BOOL8 result)
{
  if ( *(result + 8) != 4 && *(result + 24) )
  {
    if ( *(result + 32) )
      return ResourceManager::resourceToLoad();
  }
  return result;
}

//----- (00000000008891CC) ----------------------------------------------------
bool __fastcall MapEditorMode::isLoaded(__int64 a1)
{
  return *(a1 + 8) == 4;
}

//----- (00000000008F7CB4) ----------------------------------------------------
__int64 MapEditorMode::keyDown()
{
  return 0;
}
