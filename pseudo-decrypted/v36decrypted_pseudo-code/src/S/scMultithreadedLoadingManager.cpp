//
// Group: scMultithreadedLoadingManager
// Total functions: 14
//

//----- (00000000002339D0) ----------------------------------------------------
__int64 __fastcall scMultithreadedLoadingManager::setResourceGraphicsContext(__int64 a1, __int64 a2)
{
  std::mutex *v2; // x21

  v2 = (a1 + 336);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 336));
  *(a1 + 376) = a2;
  ___ZNSt6__ndk15mutex4lockEv((a1 + 244));
  ++*(a1 + 332);
  ___ZNSt6__ndk118condition_variable10notify_oneEv((a1 + 284));
  ___ZNSt6__ndk15mutex6unlockEv((a1 + 244));
  return ___ZNSt6__ndk15mutex6unlockEv(v2);
}

//----- (000000000044837C) ----------------------------------------------------
__int64 __fastcall scMultithreadedLoadingManager::getResourceContext(__int64 a1)
{
  std::mutex *v1; // x19
  __int64 v3; // x21
  std::mutex *v4; // x21
  int v5; // w8
  int v6; // w8
  bool v7; // vf
  int v8; // w8
  int v9; // w9
  std::mutex *v11; // [xsp+0h] [xbp-30h] BYREF
  unsigned __int8 v12; // [xsp+8h] [xbp-28h]

  v1 = (a1 + 336);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 336));
  v3 = *(a1 + 376);
  if ( !v3 )
  {
    ___ZNSt6__ndk15mutex6unlockEv(v1);
    v4 = (a1 + 244);
    v11 = (a1 + 244);
    v12 = 1;
    ___ZNSt6__ndk15mutex4lockEv((a1 + 244));
    v5 = *(a1 + 332);
    if ( v5 <= 0 )
    {
      do
      {
        ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(a1 + 284, &v11);
        v6 = *(a1 + 332);
        v7 = __OFSUB__(v6, 1);
        v8 = v6 - 1;
      }
      while ( v8 < 0 != v7 );
      v9 = v12;
      *(a1 + 332) = v8;
      if ( !v9 )
        goto LABEL_8;
      v4 = v11;
    }
    else
    {
      *(a1 + 332) = v5 - 1;
    }
    ___ZNSt6__ndk15mutex6unlockEv(v4);
LABEL_8:
    ___ZNSt6__ndk15mutex4lockEv(v1);
    v3 = *(a1 + 376);
  }
  ___ZNSt6__ndk15mutex6unlockEv(v1);
  return v3;
}
// 181A60: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);

//----- (0000000000450250) ----------------------------------------------------
// Alternative name is '_ZN29scMultithreadedLoadingManagerD1Ev'
void __fastcall scMultithreadedLoadingManager::~scMultithreadedLoadingManager(__int64 a1)
{
  __int64 v1; // x20

  v1 = a1 + 384;
  scResourceLoadQueue::cancel(a1 + 384);
  if ( *a1 && *(a1 + 8) )
  {
    atomic_store(1u, (a1 + 32));
    ___ZNSt6__ndk15mutex4lockEv((a1 + 76));
    ++*(a1 + 164);
    ___ZNSt6__ndk118condition_variable10notify_oneEv((a1 + 116));
    ___ZNSt6__ndk15mutex6unlockEv((a1 + 76));
    ___ZNSt6__ndk16thread4joinEv((a1 + 216));
  }
  scResourceLoadQueue::~scResourceLoadQueue(v1);
  ___ZNSt6__ndk15mutexD1Ev((a1 + 336));
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 284));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 244));
  ___ZNSt6__ndk16threadD1Ev((a1 + 216));
  scTaskQueue::~scTaskQueue(a1 + 16);
}

//----- (0000000000506330) ----------------------------------------------------
void __fastcall scMultithreadedLoadingManager::initResourceThread(unsigned __int64 a1)
{
  __int64 v1; // x21
  unsigned __int64 *v3; // x0
  unsigned __int64 *v4; // x23
  _QWORD *v5; // x24
  _QWORD *v6; // x22
  std::__shared_weak_count *v7; // x20
  __int64 v8; // x8
  __int64 v9; // x9
  void (*v10)(void); // x8
  __int64 v11; // x8
  unsigned __int64 v12; // x8
  std::__shared_weak_count *v13; // x21
  unsigned __int64 *v14; // x8
  unsigned __int64 v15; // x9
  unsigned __int64 v16; // x8
  __int64 v17; // [xsp+8h] [xbp-118h] BYREF
  std::mutex *v18; // [xsp+10h] [xbp-110h] BYREF
  char v19; // [xsp+18h] [xbp-108h]
  std::mutex v20; // [xsp+20h] [xbp-100h] BYREF
  _OWORD v21[3]; // [xsp+50h] [xbp-D0h] BYREF
  pthread_t v22; // [xsp+88h] [xbp-98h] BYREF
  _QWORD *v23; // [xsp+90h] [xbp-90h] BYREF
  unsigned __int64 *v24; // [xsp+98h] [xbp-88h]
  _QWORD v25[4]; // [xsp+A0h] [xbp-80h] BYREF
  _QWORD *v26; // [xsp+C0h] [xbp-60h]
  __int64 v27; // [xsp+D0h] [xbp-50h] BYREF
  __int64 v28; // [xsp+D8h] [xbp-48h] BYREF

  if ( !*(a1 + 8) )
    return;
  v1 = a1 + 16;
  scTaskQueue::createRunThread((a1 + 16), "Resource queue", &v22);
  if ( *(a1 + 216) )
    ___ZSt9terminatev();
  *(a1 + 216) = v22;
  v22 = 0;
  ___ZNSt6__ndk16threadD1Ev(&v22);
  memset(v21, 0, sizeof(v21));
  memset(&v20, 0, sizeof(v20));
  v18 = &v20;
  v19 = 1;
  ___ZNSt6__ndk15mutex4lockEv(&v20);
  v3 = ___Znwm(0x80u);
  v3[1] = 0;
  v4 = v3 + 1;
  *v3 = off_D7CD50;
  v3[2] = 0;
  v3[4] = off_D7A6A8;
  v5 = v3 + 4;
  v3[6] = 0;
  v3[7] = 0;
  v3[5] = 0;
  v3[8] = off_D634F8;
  v25[2] = v21;
  v25[3] = &v20;
  v3[11] = &v20;
  v3[12] = (v3 + 8);
  v6 = v3 + 14;
  v7 = v3;
  v3[9] = a1;
  v3[10] = v21;
  v25[0] = off_D634F8;
  v25[1] = a1;
  v26 = v25;
  ___ZNSt6__ndk17promiseIvEC1Ev(v3 + 14);
  *(v7 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v27, v6);
  v8 = *(v7 + 15);
  v9 = v27;
  v27 = 0;
  v28 = v8;
  *(v7 + 15) = v9;
  ___ZNSt6__ndk16futureIvED1Ev(&v28);
  ___ZNSt6__ndk16futureIvED1Ev(&v27);
  if ( v25 == v26 )
  {
    v10 = *(*v26 + 32LL);
  }
  else
  {
    if ( !v26 )
      goto LABEL_8;
    v10 = *(*v26 + 40LL);
  }
  v10();
LABEL_8:
  v11 = *(v7 + 15);
  *(v7 + 15) = 0;
  v23 = v5;
  v24 = v7;
  v17 = v11;
  do
    v12 = __ldxr(v4);
  while ( __stxr(v12 + 1, v4) );
  scTaskQueue::insertTask(v1, &v23);
  v13 = v24;
  if ( v24 )
  {
    v14 = v24 + 1;
    do
      v15 = __ldaxr(v14);
    while ( __stlxr(v15 - 1, v14) );
    if ( !v15 )
    {
      (*(*v13 + 16LL))(v13);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
    }
  }
  do
    v16 = __ldaxr(v4);
  while ( __stlxr(v16 - 1, v4) );
  if ( !v16 )
  {
    (*(*v7 + 16LL))(v7);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v17);
  ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(v21, &v18);
  if ( !*(a1 + 8) )
  {
    atomic_store(1u, (a1 + 32));
    ___ZNSt6__ndk15mutex4lockEv((a1 + 76));
    ++*(a1 + 164);
    ___ZNSt6__ndk118condition_variable10notify_oneEv((a1 + 116));
    ___ZNSt6__ndk15mutex6unlockEv((a1 + 76));
  }
  if ( v19 )
    ___ZNSt6__ndk15mutex6unlockEv(v18);
  ___ZNSt6__ndk15mutexD1Ev(&v20);
  ___ZNSt6__ndk118condition_variableD1Ev(v21);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 181A60: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D634F8: using guessed type __int64 (__fastcall *off_D634F8[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (000000000050C1EC) ----------------------------------------------------
void __fastcall scMultithreadedLoadingManager::initialize(char a1, char a2)
{
  __int64 Instance; // x21
  unsigned __int64 v5; // x22
  void *v6; // x19

  Instance = scWorkerPool::getInstance();
  v5 = ___Znwm(0x208u);
  scMultithreadedLoadingManager::scMultithreadedLoadingManager(v5, a1 & 1, Instance, a2 & 1);
  v6 = scMultithreadedLoadingManager::s_instance;
  scMultithreadedLoadingManager::s_instance = v5;
  if ( v6 )
  {
    scMultithreadedLoadingManager::~scMultithreadedLoadingManager(v6);
    ___ZdlPv(v6);
  }
}
// 11F7750: using guessed type __int64 scMultithreadedLoadingManager::s_instance;

//----- (0000000000558CB8) ----------------------------------------------------
bool __fastcall scMultithreadedLoadingManager::isMultithreading(__int64 a1)
{
  return *a1 && *(a1 + 8) != 0;
}

//----- (00000000005EAF10) ----------------------------------------------------
// Alternative name is '_ZN29scMultithreadedLoadingManagerC1EbP12scWorkerPoolb'
void __fastcall scMultithreadedLoadingManager::scMultithreadedLoadingManager(
        unsigned __int64 a1,
        char a2,
        __int64 a3,
        char a4)
{
  char v6; // w24
  char v7; // w21
  __int64 MainOpenGLContext; // x23

  *(a1 + 8) = a3;
  v6 = a2 & 1;
  v7 = a4 & 1;
  scTaskQueue::scTaskQueue(a1 + 16);
  *(a1 + 216) = 0;
  *(a1 + 224) = 0;
  *(a1 + 232) = __pthread_self();
  *(a1 + 240) = v7;
  *(a1 + 512) = 0;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 432) = 0u;
  *(a1 + 448) = 0u;
  *(a1 + 464) = 0u;
  *(a1 + 480) = 0u;
  *(a1 + 496) = 0u;
  *(a1 + 244) = 0u;
  *(a1 + 260) = 0u;
  *(a1 + 276) = 0u;
  *(a1 + 292) = 0u;
  *(a1 + 308) = 0u;
  *(a1 + 324) = 0u;
  *(a1 + 340) = 0u;
  *(a1 + 356) = 0u;
  *(a1 + 372) = 0;
  MainOpenGLContext = Application::getMainOpenGLContext();
  ___ZNSt6__ndk15mutex4lockEv((a1 + 336));
  *(a1 + 376) = MainOpenGLContext;
  ___ZNSt6__ndk15mutex4lockEv((a1 + 244));
  ++*(a1 + 332);
  ___ZNSt6__ndk118condition_variable10notify_oneEv((a1 + 284));
  ___ZNSt6__ndk15mutex6unlockEv((a1 + 244));
  ___ZNSt6__ndk15mutex6unlockEv((a1 + 336));
  *a1 = v6;
  if ( (a2 & 1) != 0 && !*(a1 + 224) )
    scMultithreadedLoadingManager::initResourceThread(a1);
}

//----- (0000000000692AF0) ----------------------------------------------------
void __fastcall scMultithreadedLoadingManager::loadImmediate(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // w8
  std::__shared_weak_count *v4; // x19
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  _QWORD v7[2]; // [xsp+0h] [xbp-30h] BYREF
  __int64 v8; // [xsp+10h] [xbp-20h] BYREF
  unsigned __int64 *v9; // [xsp+18h] [xbp-18h]

  `anonymous namespace'::doResourceLoad(&v8, a3);
  if ( v8 )
  {
    v3 = atomic_load(&ZGVZNK20scResourceLoadResult8getErrorEvE9s_default);
    if ( (v3 & 1) == 0 && ____cxa_guard_acquire(&ZGVZNK20scResourceLoadResult8getErrorEvE9s_default) )
    {
      String::String(
        &ZZNK20scResourceLoadResult8getErrorEvE9s_default,
        &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13084);
      ____cxa_atexit(String::~String, &ZZNK20scResourceLoadResult8getErrorEvE9s_default, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZNK20scResourceLoadResult8getErrorEvE9s_default);
    }
    String::format(v7, "Failed to load %s: %s");
    Debugger::error(v7);
    String::~String(v7);
  }
  v4 = v9;
  if ( v9 )
  {
    v5 = v9 + 1;
    do
      v6 = __ldaxr(v5);
    while ( __stlxr(v6 - 1, v5) );
    if ( !v6 )
    {
      (*(*v4 + 16LL))(v4);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
    }
  }
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120D588: using guessed type __guard ZGVZNK20scResourceLoadResult8getErrorEvE9s_default;

//----- (00000000006D7308) ----------------------------------------------------
void __fastcall scMultithreadedLoadingManager::submit(unsigned __int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // x19
  __int128 v6; // q0
  __int64 MainThreadQueue; // x20
  unsigned __int64 *v8; // x0
  unsigned __int64 *v9; // x22
  _QWORD *v10; // x23
  _QWORD *v11; // x21
  std::__shared_weak_count *v12; // x19
  __int64 v13; // x8
  __int64 v14; // x9
  void (*v15)(void); // x8
  __int64 v16; // x8
  unsigned __int64 v17; // x8
  std::__shared_weak_count *v18; // x20
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9
  unsigned __int64 v21; // x8
  size_t v22; // x21
  const void *v23; // x22
  char *v24; // x23
  __int128 v25; // q0
  _QWORD *v26; // x20
  size_t v27; // x21
  void *v28; // x22
  char *v29; // x23
  size_t v30; // x24
  _QWORD *v31; // x0
  char v32; // w9
  _QWORD *v33; // x21
  __int128 v34; // q0
  size_t v35; // x22
  const void *v36; // x23
  void *v37; // x24
  char v38; // w10
  __int128 v39; // q0
  __int64 v40; // x8
  __int64 v41; // x9
  unsigned __int64 *v42; // x0
  char v43; // w8
  std::__shared_weak_count *v44; // x21
  unsigned __int64 *v45; // x22
  __int64 v46; // x8
  unsigned __int64 v47; // x8
  std::__shared_weak_count *v48; // x19
  unsigned __int64 *v49; // x8
  unsigned __int64 v50; // x9
  unsigned __int64 v51; // x8
  __int64 v52; // [xsp+8h] [xbp-128h] BYREF
  size_t v53[2]; // [xsp+10h] [xbp-120h] BYREF
  void *v54; // [xsp+20h] [xbp-110h]
  __int128 v55; // [xsp+28h] [xbp-108h]
  char v56; // [xsp+38h] [xbp-F8h]
  __int64 v57; // [xsp+48h] [xbp-E8h] BYREF
  _QWORD *v58; // [xsp+50h] [xbp-E0h] BYREF
  unsigned __int64 *v59; // [xsp+58h] [xbp-D8h]
  _QWORD v60[4]; // [xsp+60h] [xbp-D0h] BYREF
  _QWORD *v61; // [xsp+80h] [xbp-B0h]
  __int64 v62; // [xsp+90h] [xbp-A0h] BYREF
  __int64 v63; // [xsp+98h] [xbp-98h] BYREF
  _QWORD *v64; // [xsp+A0h] [xbp-90h] BYREF
  unsigned __int64 *v65; // [xsp+A8h] [xbp-88h]
  __int128 v66; // [xsp+B0h] [xbp-80h] BYREF
  void *v67; // [xsp+C0h] [xbp-70h]
  __int128 v68; // [xsp+C8h] [xbp-68h]
  char v69; // [xsp+D8h] [xbp-58h]
  __int64 v70; // [xsp+E0h] [xbp-50h] BYREF
  __int64 v71; // [xsp+E8h] [xbp-48h] BYREF

  if ( *a1 && *(a1 + 8) && ((*(**a2 + 40LL))(*a2) & 1) != 0 )
  {
    v5 = *(a1 + 8);
    v53[1] = 0;
    v54 = 0;
    v53[0] = 0;
    if ( (*a3 & 1) == 0 )
    {
      v6 = *a3;
      v54 = *(a3 + 16);
      *v53 = v6;
      goto LABEL_31;
    }
    v22 = *(a3 + 8);
    if ( v22 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_63;
    v23 = *(a3 + 16);
    if ( v22 >= 0x17 )
    {
      v24 = ___Znwm((v22 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      v53[0] = (v22 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      v53[1] = v22;
      v54 = v24;
    }
    else
    {
      v24 = v53 + 1;
      LOBYTE(v53[0]) = 2 * v22;
      if ( !v22 )
        goto LABEL_30;
    }
    __memcpy(v24, v23, v22);
LABEL_30:
    v24[v22] = 0;
LABEL_31:
    v25 = *(a3 + 24);
    v56 = *(a3 + 40);
    v55 = v25;
    v26 = ___Znwm(0x60u);
    v66 = 0u;
    v67 = 0;
    if ( (v53[0] & 1) == 0 )
    {
      v66 = *v53;
      v67 = v54;
      goto LABEL_40;
    }
    v27 = v53[1];
    if ( v53[1] >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_63;
    v28 = v54;
    if ( v53[1] >= 0x17 )
    {
      v30 = (v53[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v29 = ___Znwm(v30);
      *&v66 = v30 | 1;
      *(&v66 + 1) = v27;
      v67 = v29;
    }
    else
    {
      v29 = &v66 + 1;
      LOBYTE(v66) = 2 * LOBYTE(v53[1]);
      if ( !v53[1] )
        goto LABEL_39;
    }
    __memcpy(v29, v28, v27);
LABEL_39:
    v29[v27] = 0;
LABEL_40:
    v69 = v56;
    v68 = v55;
    v31 = ___Znwm(0x38u);
    v32 = v66;
    *v31 = &off_D58960;
    v33 = v31;
    v31[1] = 0;
    v31[2] = 0;
    v31[3] = 0;
    if ( (v32 & 1) == 0 )
    {
      v34 = v66;
      v31[3] = v67;
      *(v31 + 1) = v34;
LABEL_49:
      v38 = v69;
      v39 = v68;
      v26[8] = v33;
      *(v33 + 48) = v38;
      *(v33 + 2) = v39;
      v26[2] = 0;
      v26[3] = 0;
      *v26 = off_D7A6A8;
      v26[1] = 0;
      ___ZNSt6__ndk17promiseIvEC1Ev(v26 + 10);
      v26[11] = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v70, v26 + 10);
      v40 = v26[11];
      v41 = v70;
      v70 = 0;
      v71 = v40;
      v26[11] = v41;
      ___ZNSt6__ndk16futureIvED1Ev(&v71);
      ___ZNSt6__ndk16futureIvED1Ev(&v70);
      v42 = ___Znwm(0x20u);
      v43 = v66;
      v44 = v42;
      v42[1] = 0;
      v45 = v42 + 1;
      v42[2] = 0;
      v42[3] = v26;
      *v42 = &off_D78828;
      if ( (v43 & 1) != 0 )
        ___ZdlPv(v67);
      v46 = v26[11];
      v26[11] = 0;
      v64 = v26;
      v65 = v44;
      v57 = v46;
      do
        v47 = __ldxr(v45);
      while ( __stxr(v47 + 1, v45) );
      scWorkerPool::insertTask(v5, &v64);
      v48 = v65;
      if ( v65 )
      {
        v49 = v65 + 1;
        do
          v50 = __ldaxr(v49);
        while ( __stlxr(v50 - 1, v49) );
        if ( !v50 )
        {
          (*(*v48 + 16LL))(v48);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v48);
        }
      }
      do
        v51 = __ldaxr(v45);
      while ( __stlxr(v51 - 1, v45) );
      if ( !v51 )
      {
        (*(*v44 + 16LL))(v44);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v44);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v57);
      if ( (v53[0] & 1) != 0 )
        ___ZdlPv(v54);
      return;
    }
    v35 = *(&v66 + 1);
    if ( *(&v66 + 1) < 0xFFFFFFFFFFFFFFF0LL )
    {
      v36 = v67;
      if ( *(&v66 + 1) >= 0x17u )
      {
        v37 = ___Znwm((*(&v66 + 1) + 16LL) & 0xFFFFFFFFFFFFFFF0LL);
        v33[2] = v35;
        v33[3] = v37;
        v33[1] = (v35 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      }
      else
      {
        v37 = v31 + 9;
        *(v31 + 8) = 2 * BYTE8(v66);
        if ( !v35 )
          goto LABEL_48;
      }
      __memcpy(v37, v36, v35);
LABEL_48:
      *(v37 + v35) = 0;
      goto LABEL_49;
    }
LABEL_63:
    __abort();
  }
  scResourceLoadQueue::push(a1 + 384, a3);
  if ( !*(a1 + 240) )
    return;
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v8 = ___Znwm(0x80u);
  v8[1] = 0;
  v9 = v8 + 1;
  *v8 = off_D7CD50;
  v8[2] = 0;
  v8[4] = off_D7A6A8;
  v10 = v8 + 4;
  v60[0] = off_D4B898;
  v60[1] = a1;
  v8[6] = 0;
  v8[7] = 0;
  v8[5] = 0;
  v8[8] = off_D4B898;
  v8[9] = a1;
  v11 = v8 + 14;
  v12 = v8;
  v8[12] = (v8 + 8);
  v61 = v60;
  ___ZNSt6__ndk17promiseIvEC1Ev(v8 + 14);
  *(v12 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v62, v11);
  v13 = *(v12 + 15);
  v14 = v62;
  v62 = 0;
  v63 = v13;
  *(v12 + 15) = v14;
  ___ZNSt6__ndk16futureIvED1Ev(&v63);
  ___ZNSt6__ndk16futureIvED1Ev(&v62);
  if ( v60 == v61 )
  {
    v15 = *(*v61 + 32LL);
  }
  else
  {
    if ( !v61 )
      goto LABEL_12;
    v15 = *(*v61 + 40LL);
  }
  v15();
LABEL_12:
  v16 = *(v12 + 15);
  *(v12 + 15) = 0;
  v58 = v10;
  v59 = v12;
  v52 = v16;
  do
    v17 = __ldxr(v9);
  while ( __stxr(v17 + 1, v9) );
  scTaskQueue::insertTask(MainThreadQueue, &v58);
  v18 = v59;
  if ( v59 )
  {
    v19 = v59 + 1;
    do
      v20 = __ldaxr(v19);
    while ( __stlxr(v20 - 1, v19) );
    if ( !v20 )
    {
      (*(*v18 + 16LL))(v18);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v18);
    }
  }
  do
    v21 = __ldaxr(v9);
  while ( __stlxr(v21 - 1, v9) );
  if ( !v21 )
  {
    (*(*v12 + 16LL))(v12);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v12);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v52);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D4B898: using guessed type __int64 (__fastcall *off_D4B898[9])();
// D58960: using guessed type __int64 (__fastcall *off_D58960)();
// D78828: using guessed type _UNKNOWN *off_D78828;
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000006FAD0C) ----------------------------------------------------
void __fastcall scMultithreadedLoadingManager::loadNextQueuedResource(__int64 a1)
{
  unsigned __int8 v1; // w10
  std::__shared_weak_count *v2; // x19
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  _QWORD v5[2]; // [xsp+0h] [xbp-60h] BYREF
  __int64 v6; // [xsp+10h] [xbp-50h] BYREF
  unsigned __int64 *v7; // [xsp+18h] [xbp-48h]
  _QWORD v8[2]; // [xsp+20h] [xbp-40h] BYREF
  void *v9; // [xsp+30h] [xbp-30h]
  __int64 v10; // [xsp+38h] [xbp-28h]
  __int64 v11; // [xsp+40h] [xbp-20h]
  char v12; // [xsp+48h] [xbp-18h]

  v8[1] = 0;
  v9 = 0;
  v8[0] = 0;
  v12 = 0;
  v10 = -1;
  v11 = -1;
  if ( (scResourceLoadQueue::tryPop(a1 + 384, v8) & 1) != 0 )
  {
    `anonymous namespace'::doResourceLoad(&v6, v8);
    if ( v6 )
    {
      v1 = atomic_load(&ZGVZNK20scResourceLoadResult8getErrorEvE9s_default);
      if ( (v1 & 1) == 0 && ____cxa_guard_acquire(&ZGVZNK20scResourceLoadResult8getErrorEvE9s_default) )
      {
        String::String(
          &ZZNK20scResourceLoadResult8getErrorEvE9s_default,
          &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13084);
        ____cxa_atexit(String::~String, &ZZNK20scResourceLoadResult8getErrorEvE9s_default, &_dso_handle_const);
        ____cxa_guard_release(&ZGVZNK20scResourceLoadResult8getErrorEvE9s_default);
      }
      String::format(v5, "Failed to load %s: %s");
      Debugger::error(v5);
      String::~String(v5);
    }
    v2 = v7;
    if ( v7 )
    {
      v3 = v7 + 1;
      do
        v4 = __ldaxr(v3);
      while ( __stlxr(v4 - 1, v3) );
      if ( !v4 )
      {
        (*(*v2 + 16LL))(v2);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v2);
      }
    }
  }
  if ( (v8[0] & 1) != 0 )
    ___ZdlPv(v9);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120D588: using guessed type __guard ZGVZNK20scResourceLoadResult8getErrorEvE9s_default;

//----- (000000000072F20C) ----------------------------------------------------
bool __fastcall scMultithreadedLoadingManager::isMainThread(__int64 a1)
{
  pthread_t v2; // x0
  pthread_t v3; // x1
  pthread_t v4; // x8
  _BOOL8 result; // x0

  v2 = __pthread_self();
  v3 = *(a1 + 232);
  v4 = v2;
  result = (v3 | v2) == 0;
  if ( v4 )
  {
    if ( v3 )
      return __pthread_equal(v4, v3) != 0;
  }
  return result;
}

//----- (00000000007CAC08) ----------------------------------------------------
bool __fastcall scMultithreadedLoadingManager::hasQueuedResources(__int64 a1)
{
  return !scResourceLoadQueue::isEmpty(a1 + 384);
}

//----- (000000000088B6F8) ----------------------------------------------------
void __fastcall scMultithreadedLoadingManager::setMultithreading(unsigned __int64 a1, char a2)
{
  *a1 = a2 & 1;
  if ( (a2 & 1) != 0 && !*(a1 + 224) )
    scMultithreadedLoadingManager::initResourceThread(a1);
}

//----- (00000000008A9EA4) ----------------------------------------------------
__int64 scMultithreadedLoadingManager::getInstance()
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return scMultithreadedLoadingManager::s_instance;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F7750: using guessed type __int64 scMultithreadedLoadingManager::s_instance;
