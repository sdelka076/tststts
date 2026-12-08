//
// Group: AntiCheat
// Total functions: 15
//

//----- (0000000000282E48) ----------------------------------------------------
__int64 AntiCheat::isSideLoaded()
{
  return 2;
}

//----- (00000000003EC400) ----------------------------------------------------
__int64 AntiCheat::isRepackaged()
{
  int v0; // w8
  unsigned int v1; // w10

  v0 = antihack_results3;
  v1 = (((antihack_results3 - ((antihack_results3 >> 1) & 0x55555555)) >> 2) & 0x33333333)
     + ((antihack_results3 - ((antihack_results3 >> 1) & 0x55555555)) & 0x33333333);
  if ( !((16843009 * ((v1 + (v1 >> 4)) & 0xF0F0F0F)) >> 25) )
    v0 = 0;
  if ( ((antihack_results1 | antihack_results2 | ((AntiCheat::sm_bSignatureInvalid == 1) << 26) | v0) & 0x4000000) != 0 )
    return 1;
  else
    return 2;
}
// DC35A4: using guessed type int antihack_results2;
// DFEFF0: using guessed type int antihack_results1;
// 11F0788: using guessed type int antihack_results3;
// 11F7478: using guessed type int AntiCheat::sm_bSignatureInvalid;

//----- (000000000044BE74) ----------------------------------------------------
__int64 AntiCheat::isTampered()
{
  int v0; // w8
  unsigned int v1; // w10

  v0 = antihack_results3;
  v1 = (((antihack_results3 - ((antihack_results3 >> 1) & 0x55555555)) >> 2) & 0x33333333)
     + ((antihack_results3 - ((antihack_results3 >> 1) & 0x55555555)) & 0x33333333);
  if ( !((16843009 * ((v1 + (v1 >> 4)) & 0xF0F0F0F)) >> 25) )
    v0 = 0;
  if ( ((antihack_results1 | antihack_results2 | v0) & 0x10000000) != 0 )
    return 1;
  else
    return AntiCheat::sm_bDexTampered;
}
// DC35A4: using guessed type int antihack_results2;
// DFEFF0: using guessed type int antihack_results1;
// 11F0788: using guessed type int antihack_results3;
// 11F4FA0: using guessed type int AntiCheat::sm_bDexTampered;

//----- (0000000000467D30) ----------------------------------------------------
__int64 AntiCheat::isRooted()
{
  unsigned __int16 v0; // w8
  unsigned int v1; // w10

  v0 = antihack_results3;
  v1 = (((antihack_results3 - ((antihack_results3 >> 1) & 0x55555555)) >> 2) & 0x33333333)
     + ((antihack_results3 - ((antihack_results3 >> 1) & 0x55555555)) & 0x33333333);
  if ( !((16843009 * ((v1 + (v1 >> 4)) & 0xF0F0F0F)) >> 25) )
    v0 = 0;
  if ( (((antihack_results1 | antihack_results2) | v0) & 0x1F8) != 0 )
    return 1;
  else
    return 2;
}
// DC35A4: using guessed type int antihack_results2;
// DFEFF0: using guessed type int antihack_results1;
// 11F0788: using guessed type int antihack_results3;

//----- (000000000049F59C) ----------------------------------------------------
__int64 AntiCheat::isSessionTampered()
{
  unsigned int v0; // w8

  v0 = (((antihack_results3 - ((antihack_results3 >> 1) & 0x55555555)) >> 2) & 0x33333333)
     + ((antihack_results3 - ((antihack_results3 >> 1) & 0x55555555)) & 0x33333333);
  if ( (16843009 * ((v0 + (v0 >> 4)) & 0xF0F0F0F)) >> 25 )
    return 1;
  if ( (antihack_results1 | antihack_results2) & 0x10000000 | AntiCheat::sm_bFridaAgentInMemory )
    return 1;
  if ( AntiCheat::sm_bFridaGadgetInMemory )
    return 1;
  return AntiCheat::sm_bMemAnomaly;
}
// DC35A4: using guessed type int antihack_results2;
// DFEFF0: using guessed type int antihack_results1;
// 11F0308: using guessed type int AntiCheat::sm_bFridaGadgetInMemory;
// 11F06A8: using guessed type int AntiCheat::sm_bFridaAgentInMemory;
// 11F0788: using guessed type int antihack_results3;
// 11F81E0: using guessed type int AntiCheat::sm_bMemAnomaly;

//----- (000000000051D098) ----------------------------------------------------
// Alternative name is '_ZN9AntiCheatC1Ev'
void __fastcall AntiCheat::AntiCheat(__int64 a1)
{
  std::__thread_struct *v2; // x20
  char *v3; // x0
  int v4; // w0
  pthread_t newthread; // [xsp+8h] [xbp-18h] BYREF

  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 76) = 0u;
  v2 = ___Znwm(8u);
  ___ZNSt6__ndk115__thread_structC1Ev(v2);
  v3 = ___Znwm(0x20u);
  *v3 = v2;
  *(v3 + 8) = AntiCheat::deepScanThreadFunc;
  *(v3 + 3) = a1;
  v4 = __pthread_create(
         &newthread,
         0,
         std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct>,void (AntiCheat::*)(void),AntiCheat*>>,
         v3);
  if ( v4 )
  {
    ___ZNSt6__ndk120__throw_system_errorEiPKc(v4, "thread constructor failed");
LABEL_5:
    ___ZSt9terminatev();
  }
  if ( *(a1 + 96) )
    goto LABEL_5;
  *(a1 + 96) = newthread;
  newthread = 0;
  ___ZNSt6__ndk16threadD1Ev(&newthread);
}

//----- (000000000055D5A4) ----------------------------------------------------
__int64 AntiCheat::hasHackerTools()
{
  if ( AntiCheat::sm_bFridaServerRunning == 1 )
    return 1;
  else
    return AntiCheat::sm_bMemAccessed;
}
// DFD678: using guessed type int AntiCheat::sm_bMemAccessed;
// 11FD810: using guessed type int AntiCheat::sm_bFridaServerRunning;

//----- (00000000005709B8) ----------------------------------------------------
// Alternative name is '_ZN9AntiCheatD1Ev'
void __fastcall AntiCheat::~AntiCheat(__int64 a1)
{
  atomic_store(1u, (a1 + 104));
  ___ZNSt6__ndk15mutex4lockEv(a1);
  ++*(a1 + 88);
  ___ZNSt6__ndk118condition_variable10notify_oneEv((a1 + 40));
  ___ZNSt6__ndk15mutex6unlockEv(a1);
  if ( *(a1 + 96) )
    ___ZNSt6__ndk16thread4joinEv((a1 + 96));
  ___ZNSt6__ndk16threadD1Ev((a1 + 96));
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 40));
  ___ZNSt6__ndk15mutexD1Ev(a1);
}

//----- (00000000006236C8) ----------------------------------------------------
void AntiCheat::update()
{
  if ( AntiCheat::sm_stackGuardFailCount >= 9 )
    destroyGame();
}
// 11F7290: using guessed type int AntiCheat::sm_stackGuardFailCount;

//----- (00000000006429B0) ----------------------------------------------------
__int64 AntiCheat::isEmulator()
{
  int v0; // w8
  unsigned int v1; // w10

  v0 = antihack_results3;
  v1 = (((antihack_results3 - ((antihack_results3 >> 1) & 0x55555555)) >> 2) & 0x33333333)
     + ((antihack_results3 - ((antihack_results3 >> 1) & 0x55555555)) & 0x33333333);
  if ( !((16843009 * ((v1 + (v1 >> 4)) & 0xF0F0F0F)) >> 25) )
    v0 = 0;
  if ( ((antihack_results1 | antihack_results2 | v0) & 0x8000000) != 0 )
    return 1;
  else
    return 2;
}
// DC35A4: using guessed type int antihack_results2;
// DFEFF0: using guessed type int antihack_results1;
// 11F0788: using guessed type int antihack_results3;

//----- (000000000069D920) ----------------------------------------------------
__int64 AntiCheat::getAntihackFlags()
{
  int v0; // w8
  unsigned int v1; // w11

  v0 = antihack_results3;
  v1 = (((antihack_results3 - ((antihack_results3 >> 1) & 0x55555555)) >> 2) & 0x33333333)
     + ((antihack_results3 - ((antihack_results3 >> 1) & 0x55555555)) & 0x33333333);
  if ( !((16843009 * ((v1 + (v1 >> 4)) & 0xF0F0F0F)) >> 25) )
    v0 = 0;
  return antihack_results1
       | antihack_results2
       | ((AntiCheat::sm_bFridaGadgetInMemory == 1) << 11)
       | ((AntiCheat::sm_bFridaServerRunning == 1) << 10)
       | ((AntiCheat::sm_bFridaServerDeepScanTampered == 1) << 10)
       | ((AntiCheat::sm_bDexTampered == 1) << 12)
       | ((AntiCheat::sm_bSignatureInvalid == 1) << 26)
       | v0;
}
// DC35A4: using guessed type int antihack_results2;
// DFEFF0: using guessed type int antihack_results1;
// E0B13C: using guessed type int AntiCheat::sm_bFridaServerDeepScanTampered;
// 11F0308: using guessed type int AntiCheat::sm_bFridaGadgetInMemory;
// 11F0788: using guessed type int antihack_results3;
// 11F4FA0: using guessed type int AntiCheat::sm_bDexTampered;
// 11F7478: using guessed type int AntiCheat::sm_bSignatureInvalid;
// 11FD810: using guessed type int AntiCheat::sm_bFridaServerRunning;

//----- (00000000006C8F20) ----------------------------------------------------
__int64 __fastcall AntiCheat::deepScanThreadFunc(std::mutex *this)
{
  std::mutex *v2; // x20
  __int64 result; // x0
  unsigned __int8 v4; // w8
  int v5; // w8
  int v6; // w8
  bool v7; // vf
  int v8; // w8
  int v9; // w9
  std::mutex *v10; // [xsp+0h] [xbp-40h] BYREF
  unsigned __int8 v11; // [xsp+8h] [xbp-38h]

  v2 = this + 1;
  AntiCheat::sm_bFridaServerDeepScanTampered = 0;
  do
  {
    AntiCheat::sm_bFridaServerDeepScanTampered = 2;
    v10 = this;
    v11 = 1;
    ___ZNSt6__ndk15mutex4lockEv(this);
    v5 = *(this + 22);
    if ( v5 > 0 )
    {
      *(this + 22) = v5 - 1;
LABEL_3:
      result = ___ZNSt6__ndk15mutex6unlockEv(v10);
      goto LABEL_4;
    }
    do
    {
      result = ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(v2, &v10);
      v6 = *(this + 22);
      v7 = __OFSUB__(v6, 1);
      v8 = v6 - 1;
    }
    while ( v8 < 0 != v7 );
    v9 = v11;
    *(this + 22) = v8;
    if ( v9 )
      goto LABEL_3;
LABEL_4:
    v4 = atomic_load(this + 104);
  }
  while ( (v4 & 1) == 0 );
  return result;
}
// 181A60: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);
// E0B13C: using guessed type int AntiCheat::sm_bFridaServerDeepScanTampered;

//----- (0000000000863778) ----------------------------------------------------
void __fastcall AntiCheat::guard_callback(int a1)
{
  switch ( a1 )
  {
    case 1:
      AntiCheat::sm_bFridaAgentInMemory = 1;
      break;
    case 2:
      if ( AntiCheat::sm_bFridaAgentInMemory != 1 )
        AntiCheat::sm_bFridaAgentInMemory = 2;
      break;
    case 3:
      AntiCheat::sm_bFridaGadgetInMemory = 1;
      break;
    case 4:
      if ( AntiCheat::sm_bFridaGadgetInMemory != 1 )
        AntiCheat::sm_bFridaGadgetInMemory = 2;
      break;
    case 5:
      AntiCheat::sm_bFridaServerRunning = 1;
      break;
    case 6:
      if ( AntiCheat::sm_bFridaServerRunning != 1 )
        AntiCheat::sm_bFridaServerRunning = 2;
      break;
    case 7:
      AntiCheat::sm_bFridaServerDetectionTampered = 1;
      break;
    case 8:
      AntiCheat::sm_bDexTampered = 1;
      _dexTampered();
      break;
    case 9:
      if ( AntiCheat::sm_bDexTampered != 1 )
        AntiCheat::sm_bDexTampered = 2;
      break;
    case 10:
      AntiCheat::sm_bMemAccessed = 1;
      break;
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
      AntiCheat::sm_bMemAnomaly = 1;
      break;
    case 18:
      if ( AntiCheat::sm_bMemAnomaly != 1 )
        AntiCheat::sm_bMemAnomaly = 2;
      break;
    case 19:
      _fileAccessError();
      break;
    case 20:
      if ( AntiCheat::sm_bSignatureInvalid == 1 )
        goto LABEL_19;
      AntiCheat::sm_bSignatureInvalid = 2;
      break;
    case 21:
      AntiCheat::sm_bSignatureInvalid = 1;
LABEL_19:
      _invalidSignature();
      break;
    case 31:
      ++AntiCheat::sm_stackGuardFailCount;
      break;
    default:
      return;
  }
}
// DFD678: using guessed type int AntiCheat::sm_bMemAccessed;
// 11F0308: using guessed type int AntiCheat::sm_bFridaGadgetInMemory;
// 11F06A8: using guessed type int AntiCheat::sm_bFridaAgentInMemory;
// 11F4D50: using guessed type int AntiCheat::sm_bFridaServerDetectionTampered;
// 11F4FA0: using guessed type int AntiCheat::sm_bDexTampered;
// 11F7290: using guessed type int AntiCheat::sm_stackGuardFailCount;
// 11F7478: using guessed type int AntiCheat::sm_bSignatureInvalid;
// 11F81E0: using guessed type int AntiCheat::sm_bMemAnomaly;
// 11FD810: using guessed type int AntiCheat::sm_bFridaServerRunning;

//----- (00000000008B949C) ----------------------------------------------------
__int64 AntiCheat::startScan()
{
  ___ZNSt6__ndk15mutex4lockEv(&ac);
  ++dword_11EEEA0;
  ___ZNSt6__ndk118condition_variable10notify_oneEv(&unk_11EEE70);
  return ___ZNSt6__ndk15mutex6unlockEv(&ac);
}
// 11EEE48: using guessed type std::mutex ac;
// 11EEEA0: using guessed type int dword_11EEEA0;

//----- (000000000090D9E4) ----------------------------------------------------
__int64 __fastcall AntiCheat::setAntiCheatStatus(__int64 result)
{
  antihack_results3 |= result;
  return result;
}
// 11F0788: using guessed type int antihack_results3;
