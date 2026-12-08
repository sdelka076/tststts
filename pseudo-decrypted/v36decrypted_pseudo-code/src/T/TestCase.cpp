//
// Group: TestCase
// Total functions: 68
//

//----- (0000000000197CB8) ----------------------------------------------------
__int64 __fastcall TestCase::findVisibleButtonByAnalyticsName(__int64 a1, __int64 a2)
{
  __int64 v3; // x19
  _BYTE v5[16]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD *v6; // [xsp+18h] [xbp-28h] BYREF
  _QWORD *v7; // [xsp+20h] [xbp-20h]

  String::String(v5, a2);
  TestCase::findVisibleButtonsByAnalyticsName(a1, v5, &v6);
  String::~String(v5);
  if ( v7 == v6 )
  {
    v3 = 0;
    if ( !v6 )
      return v3;
    goto LABEL_5;
  }
  v3 = *v6;
  if ( v6 )
  {
LABEL_5:
    v7 = v6;
    ___ZdlPv(v6);
  }
  return v3;
}

//----- (000000000021B330) ----------------------------------------------------
__int64 __fastcall TestCase::touchDown(__int64 a1, __int128 *a2)
{
  __int64 v4; // x22
  __int64 v5; // x21
  __int128 v6; // q1
  __int128 v7; // q0
  __int128 v8; // q2
  __int128 v9; // q1
  unsigned __int64 v10; // x21
  unsigned __int64 NativeTime; // x0
  unsigned __int64 v12; // x20
  unsigned __int64 v13; // x0
  __int64 MainThreadQueue; // x20
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v17; // x0
  unsigned __int64 *v18; // x22
  __int128 v19; // q0
  __int64 v20; // x23
  __int64 v21; // x21
  std::__shared_weak_count *v22; // x19
  __int64 v23; // x8
  __int64 v24; // x9
  void (*v25)(void); // x8
  __int64 v26; // x8
  unsigned __int64 v27; // x8
  std::__shared_weak_count *v28; // x20
  unsigned __int64 *v29; // x8
  unsigned __int64 v30; // x9
  unsigned __int64 v31; // x8
  void (*v32)(void); // x8
  __int128 v34; // [xsp+0h] [xbp-170h]
  __int128 v35; // [xsp+10h] [xbp-160h]
  __int128 v36; // [xsp+20h] [xbp-150h]
  __int128 v37; // [xsp+30h] [xbp-140h]
  __int128 v38; // [xsp+40h] [xbp-130h]
  __int64 v39; // [xsp+50h] [xbp-120h]
  _BYTE v40[16]; // [xsp+58h] [xbp-118h] BYREF
  _BYTE v41[16]; // [xsp+68h] [xbp-108h] BYREF
  _BYTE v42[16]; // [xsp+78h] [xbp-F8h] BYREF
  _BYTE v43[16]; // [xsp+88h] [xbp-E8h] BYREF
  __int64 v44; // [xsp+98h] [xbp-D8h] BYREF
  _BYTE v45[32]; // [xsp+A0h] [xbp-D0h] BYREF
  _BYTE *v46; // [xsp+C0h] [xbp-B0h]
  __int64 v47; // [xsp+D0h] [xbp-A0h] BYREF
  _BYTE v48[8]; // [xsp+D8h] [xbp-98h] BYREF
  __int64 v49; // [xsp+E0h] [xbp-90h] BYREF
  unsigned __int64 *v50; // [xsp+E8h] [xbp-88h]
  __int64 (__fastcall **v51)(); // [xsp+F0h] [xbp-80h] BYREF
  __int128 v52; // [xsp+F8h] [xbp-78h]
  __int64 (__fastcall ***v53)(); // [xsp+110h] [xbp-60h]
  __int64 v54; // [xsp+120h] [xbp-50h] BYREF
  __int64 v55; // [xsp+128h] [xbp-48h] BYREF

  v4 = a1 + 352;
  if ( *(a1 + 400) != 5 )
  {
    String::String(v41, "TestCase-libs");
    String::String(v40, "touchDown was called but currentTouch state is not NONE!");
    v5 = *(a1 + 152);
    String::String(v43, v41);
    String::String(v42, v40);
    TestReporter::addStep(v5, v43, 5, v42, -1);
    String::~String(v42);
    String::~String(v43);
    String::~String(v40);
    String::~String(v41);
  }
  *(a1 + 400) = 1;
  v6 = a2[1];
  *v4 = *a2;
  *(v4 + 16) = v6;
  v8 = a2[3];
  v7 = a2[4];
  v9 = a2[2];
  *(v4 + 80) = *(a2 + 10);
  *(v4 + 48) = v8;
  *(v4 + 64) = v7;
  *(v4 + 32) = v9;
  LOG();
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v10 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v10, NativeTime) < 100.0 );
  v34 = *a2;
  v35 = a2[1];
  v39 = *(a2 + 10);
  v37 = a2[3];
  v38 = a2[4];
  v36 = a2[2];
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v12 = *(a1 + 120);
    v13 = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v12, v13) < 20.0 );
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  ___ZNSt6__ndk17promiseIvEC1Ev(v48);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v47, v48);
  v15 = ___Znwm(0x60u);
  *v15 = off_D59998;
  *(v15 + 8) = v34;
  *(v15 + 24) = v35;
  v16 = v15;
  *(v15 + 88) = v39;
  *(v15 + 72) = v38;
  *(v15 + 40) = v36;
  *(v15 + 56) = v37;
  v46 = v15;
  if ( scTaskQueue::inRunThread(MainThreadQueue) )
  {
    (*(*v16 + 48LL))(v16);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v48);
    goto LABEL_25;
  }
  v17 = ___Znwm(0x80u);
  *&v52 = v45;
  *(&v52 + 1) = v48;
  *(v17 + 8) = 0;
  v18 = (v17 + 8);
  *v17 = off_D7CD50;
  v19 = v52;
  *(v17 + 16) = 0;
  *(v17 + 32) = off_D7A6A8;
  v20 = v17 + 32;
  *(v17 + 48) = 0;
  *(v17 + 56) = 0;
  *(v17 + 40) = 0;
  *(v17 + 64) = off_D51740;
  v21 = v17 + 112;
  v22 = v17;
  *(v17 + 96) = v17 + 64;
  *(v17 + 72) = v19;
  v53 = &v51;
  v51 = off_D51740;
  ___ZNSt6__ndk17promiseIvEC1Ev(v17 + 112);
  *(v22 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v54, v21);
  v23 = *(v22 + 15);
  v24 = v54;
  v54 = 0;
  v55 = v23;
  *(v22 + 15) = v24;
  ___ZNSt6__ndk16futureIvED1Ev(&v55);
  ___ZNSt6__ndk16futureIvED1Ev(&v54);
  if ( &v51 == v53 )
  {
    v25 = (*v53)[4];
  }
  else
  {
    if ( !v53 )
      goto LABEL_14;
    v25 = (*v53)[5];
  }
  v25();
LABEL_14:
  v26 = *(v22 + 15);
  *(v22 + 15) = 0;
  v49 = v20;
  v50 = v22;
  v44 = v26;
  do
    v27 = __ldxr(v18);
  while ( __stxr(v27 + 1, v18) );
  scTaskQueue::insertTask(MainThreadQueue, &v49);
  v28 = v50;
  if ( v50 )
  {
    v29 = v50 + 1;
    do
      v30 = __ldaxr(v29);
    while ( __stlxr(v30 - 1, v29) );
    if ( !v30 )
    {
      (*(*v28 + 16LL))(v28);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v28);
    }
  }
  do
    v31 = __ldaxr(v18);
  while ( __stlxr(v31 - 1, v18) );
  if ( !v31 )
  {
    (*(*v22 + 16LL))(v22);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v22);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v44);
LABEL_25:
  ___ZNSt6__ndk16futureIvE3getEv(&v47);
  if ( v45 == v46 )
  {
    v32 = *(*v46 + 32LL);
    goto LABEL_29;
  }
  if ( v46 )
  {
    v32 = *(*v46 + 40LL);
LABEL_29:
    v32();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v47);
  return ___ZNSt6__ndk17promiseIvED1Ev(v48);
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D51740: using guessed type __int64 (__fastcall *off_D51740[9])();
// D59998: using guessed type __int64 (__fastcall *off_D59998[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000002348AC) ----------------------------------------------------
__int64 __fastcall TestCase::swipeAllDirections(__int64 a1, __int64 a2)
{
  long double v4; // q0
  __int64 result; // x0
  _QWORD v6[4]; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v7; // [xsp+20h] [xbp-30h]

  TestCase::touchDown(a1, a2);
  v6[0] = off_D29640;
  v6[1] = a2;
  v7 = v6;
  TestCase::swipeAllDirections(a1, v6);
  v4 = TestCase::touchUp(a1);
  result = v7;
  if ( v6 == v7 )
    return (*(*v7 + 32LL))(v4);
  if ( v7 )
    return (*(*v7 + 40LL))(v4);
  return result;
}
// D29640: using guessed type __int64 (__fastcall *off_D29640[9])();

//----- (000000000023EE40) ----------------------------------------------------
__int64 __fastcall TestCase::setWaitTimer(__int64 result, int a2)
{
  if ( a2 < 0 )
    a2 = *(result + 160);
  *(result + 164) = a2;
  return result;
}

//----- (00000000002412E8) ----------------------------------------------------
void TestCase::script()
{
  LOG();
}

//----- (0000000000252FA8) ----------------------------------------------------
void __usercall TestCase::getContainerButtons(__int64 a1@<X1>, void **a2@<X8>)
{
  int ButtonCount; // w0
  int v5; // w26
  unsigned __int64 v6; // x25
  __int64 *v7; // x28
  int i; // w21
  __int64 Button; // x0
  __int64 v10; // x24
  void *v11; // x22
  signed __int64 v12; // x23
  unsigned __int64 v13; // x8
  unsigned __int64 v14; // x27
  char *v15; // x25
  __int64 *v16; // x28
  char *v17; // x27

  ButtonCount = GUIContainer::getButtonCount(a1);
  v5 = ButtonCount - 1;
  a2[1] = 0;
  a2[2] = 0;
  *a2 = 0;
  if ( ButtonCount >= 1 )
  {
    v6 = 0;
    v7 = 0;
    for ( i = 0; ; ++i )
    {
      Button = GUIContainer::getButton(a1, i);
      v10 = Button;
      if ( v7 < v6 )
      {
        *v7++ = Button;
        a2[1] = v7;
        if ( v5 == i )
          return;
        goto LABEL_21;
      }
      v11 = *a2;
      v12 = v7 - *a2;
      v13 = (v12 >> 3) + 1;
      if ( v13 >> 61 )
        goto LABEL_24;
      if ( ((v6 - v11) >> 3) > 0xFFFFFFFFFFFFFFELL )
        break;
      if ( (v6 - v11) >> 2 >= v13 )
        v14 = (v6 - v11) >> 2;
      else
        v14 = (v12 >> 3) + 1;
      if ( v14 )
      {
        if ( v14 >> 61 )
LABEL_24:
          __abort();
        goto LABEL_15;
      }
      v15 = 0;
LABEL_16:
      v16 = &v15[8 * (v12 >> 3)];
      v17 = &v15[8 * v14];
      *v16 = v10;
      v7 = v16 + 1;
      if ( v12 >= 1 )
        __memcpy(v15, v11, v12);
      *a2 = v15;
      a2[1] = v7;
      a2[2] = v17;
      if ( v11 )
        ___ZdlPv(v11);
      if ( v5 == i )
        return;
LABEL_21:
      v6 = a2[2];
    }
    v14 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_15:
    v15 = ___Znwm(8 * v14);
    goto LABEL_16;
  }
}

//----- (0000000000263664) ----------------------------------------------------
void __fastcall TestCase::moveTouch(__int64 a1, __int128 *a2, __int64 a3, __int64 a4, double a5)
{
  __int64 NativeTime; // x0
  int v10; // w27
  unsigned __int64 v16; // x23
  float32x2_t v17; // d10
  unsigned __int64 v18; // x0
  float PassedTimeMs; // s0
  __int64 v20; // x0
  __int128 v21; // q0
  __int128 v22; // q2
  __int64 v23; // x8
  __int128 v24; // q1
  char v25; // w22
  unsigned __int64 v26; // x24
  unsigned __int64 v27; // x0
  __int64 MainThreadQueue; // x25
  __int64 v29; // x24
  __int64 v30; // x28
  __int64 v31; // x0
  unsigned __int64 *v32; // x24
  __int64 v33; // x22
  __int128 v34; // q0
  __int64 v35; // x26
  std::__shared_weak_count *v36; // x27
  __int64 v37; // x8
  __int64 v38; // x9
  void (*v39)(void); // x8
  __int64 v40; // x8
  unsigned __int64 v41; // x8
  std::__shared_weak_count *v42; // x25
  unsigned __int64 *v43; // x8
  unsigned __int64 v44; // x9
  unsigned __int64 v45; // x8
  void (*v46)(void); // x8
  unsigned __int64 v47; // x24
  unsigned __int64 v48; // x0
  unsigned __int64 v49; // x20
  unsigned __int64 v50; // x0
  __int64 v51; // x21
  __int64 v52; // x0
  __int64 v53; // x20
  __int64 v54; // x0
  unsigned __int64 *v55; // x23
  __int128 v56; // q0
  __int64 v57; // x24
  __int64 v58; // x22
  std::__shared_weak_count *v59; // x20
  __int64 v60; // x8
  __int64 v61; // x9
  void (*v62)(void); // x8
  __int64 v63; // x8
  unsigned __int64 v64; // x8
  std::__shared_weak_count *v65; // x21
  unsigned __int64 *v66; // x8
  unsigned __int64 v67; // x9
  unsigned __int64 v68; // x8
  void (*v69)(void); // x8
  unsigned __int64 v70; // x20
  unsigned __int64 v71; // x0
  __int64 v72; // [xsp+18h] [xbp-288h]
  float v74; // [xsp+30h] [xbp-270h]
  __int128 v75; // [xsp+40h] [xbp-260h]
  __int128 v76; // [xsp+50h] [xbp-250h]
  __int128 v77; // [xsp+60h] [xbp-240h]
  __int128 v78; // [xsp+70h] [xbp-230h]
  __int128 v79; // [xsp+80h] [xbp-220h]
  __int64 v80; // [xsp+90h] [xbp-210h]
  _BYTE v81[7]; // [xsp+98h] [xbp-208h]
  __int128 v82; // [xsp+A0h] [xbp-200h]
  __int128 v83; // [xsp+B0h] [xbp-1F0h]
  __int128 v84; // [xsp+C0h] [xbp-1E0h]
  __int128 v85; // [xsp+D0h] [xbp-1D0h]
  __int128 v86; // [xsp+E0h] [xbp-1C0h]
  __int64 v87; // [xsp+F0h] [xbp-1B0h]
  __int64 v88; // [xsp+F8h] [xbp-1A8h] BYREF
  _BYTE v89[32]; // [xsp+100h] [xbp-1A0h] BYREF
  _BYTE *v90; // [xsp+120h] [xbp-180h]
  __int64 v91; // [xsp+130h] [xbp-170h] BYREF
  _BYTE v92[8]; // [xsp+138h] [xbp-168h] BYREF
  __int64 v93; // [xsp+140h] [xbp-160h] BYREF
  unsigned __int64 *v94; // [xsp+148h] [xbp-158h]
  __int64 (__fastcall **v95)(); // [xsp+150h] [xbp-150h] BYREF
  __int128 v96; // [xsp+158h] [xbp-148h]
  __int64 (__fastcall ***v97)(); // [xsp+170h] [xbp-130h]
  __int64 v98; // [xsp+188h] [xbp-118h] BYREF
  __int64 v99; // [xsp+190h] [xbp-110h] BYREF
  __int64 v100; // [xsp+198h] [xbp-108h] BYREF
  _BYTE v101[32]; // [xsp+1A0h] [xbp-100h] BYREF
  _BYTE *v102; // [xsp+1C0h] [xbp-E0h]
  __int64 v103; // [xsp+1D0h] [xbp-D0h] BYREF
  _BYTE v104[8]; // [xsp+1D8h] [xbp-C8h] BYREF
  __int64 v105; // [xsp+1E0h] [xbp-C0h] BYREF
  unsigned __int64 *v106; // [xsp+1E8h] [xbp-B8h]
  __int64 (__fastcall **v107)(); // [xsp+1F0h] [xbp-B0h] BYREF
  __int128 v108; // [xsp+1F8h] [xbp-A8h]
  __int64 (__fastcall ***v109)(); // [xsp+210h] [xbp-90h]
  _QWORD v110[2]; // [xsp+220h] [xbp-80h] BYREF
  __int64 v111; // [xsp+238h] [xbp-68h] BYREF

  NativeTime = xTimer::getNativeTime();
  if ( *&a5 >= 0.0 )
  {
    v10 = ZN6Assert7g_falseE;
    __asm { FMOV            V1.2S, #1.0 }
    v16 = NativeTime;
    v17.n64_u64[0] = vdiv_f32(_D1, vdup_lane_s32(*&a5, 0)).n64_u64[0];
    v72 = a4;
    do
    {
      v18 = xTimer::getNativeTime();
      PassedTimeMs = xTimer::getPassedTimeMs(v16, v18);
      if ( v10 )
      {
        while ( 1 )
          ;
      }
      v74 = PassedTimeMs;
      *(a2 + 52) = vmla_f32(*(a3 + 52), v17, vmul_n_f32(vsub_f32(*(a4 + 52), *(a3 + 52)), PassedTimeMs));
      v20 = xTimer::getNativeTime();
      v22 = a2[3];
      v21 = a2[4];
      v23 = *(a2 + 10);
      v24 = a2[2];
      *a2 = v20;
      v85 = v22;
      v86 = v21;
      v87 = v23;
      v84 = v24;
      v82 = *a2;
      v83 = a2[1];
      v25 = *(a1 + 112);
      *(a1 + 120) = xTimer::getNativeTime();
      do
      {
        TestCase::execGame(a1);
        v26 = *(a1 + 120);
        v27 = xTimer::getNativeTime();
      }
      while ( xTimer::getPassedTimeMs(v26, v27) < 20.0 );
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      ___ZNSt6__ndk17promiseIvEC1Ev(v92);
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v91, v92);
      v29 = ___Znwm(0x68u);
      *(v29 + 8) = v82;
      *(v29 + 24) = v83;
      *(v29 + 88) = v87;
      *v29 = off_D25B88;
      *(v29 + 96) = v25;
      *(v29 + 72) = v86;
      *(v29 + 56) = v85;
      *(v29 + 40) = v84;
      *(v29 + 100) = *&v81[3];
      *(v29 + 97) = *v81;
      v90 = v29;
      if ( scTaskQueue::inRunThread(MainThreadQueue) )
      {
        (*(*v29 + 48LL))(v29);
        ___ZNSt6__ndk17promiseIvE9set_valueEv(v92);
        goto LABEL_24;
      }
      v30 = a3;
      v31 = ___Znwm(0x80u);
      *(v31 + 8) = 0;
      v32 = (v31 + 8);
      *v31 = off_D7CD50;
      *(v31 + 16) = 0;
      *&v96 = v89;
      *(v31 + 32) = off_D7A6A8;
      v33 = v31 + 32;
      v95 = off_D602B0;
      v97 = &v95;
      *(&v96 + 1) = v92;
      v34 = v96;
      *(v31 + 48) = 0;
      *(v31 + 56) = 0;
      *(v31 + 40) = 0;
      *(v31 + 64) = off_D602B0;
      v35 = v31 + 112;
      v36 = v31;
      *(v31 + 96) = v31 + 64;
      *(v31 + 72) = v34;
      ___ZNSt6__ndk17promiseIvEC1Ev(v31 + 112);
      *(v36 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v98, v35);
      v37 = *(v36 + 15);
      v38 = v98;
      v98 = 0;
      v99 = v37;
      *(v36 + 15) = v38;
      ___ZNSt6__ndk16futureIvED1Ev(&v99);
      ___ZNSt6__ndk16futureIvED1Ev(&v98);
      if ( &v95 == v97 )
      {
        v39 = (*v97)[4];
      }
      else
      {
        if ( !v97 )
          goto LABEL_13;
        v39 = (*v97)[5];
      }
      v39();
LABEL_13:
      v40 = *(v36 + 15);
      a3 = v30;
      *(v36 + 15) = 0;
      v88 = v40;
      v93 = v33;
      v94 = v36;
      do
        v41 = __ldxr(v32);
      while ( __stxr(v41 + 1, v32) );
      scTaskQueue::insertTask(MainThreadQueue, &v93);
      v42 = v94;
      a4 = v72;
      if ( v94 )
      {
        v43 = v94 + 1;
        do
          v44 = __ldaxr(v43);
        while ( __stlxr(v44 - 1, v43) );
        if ( !v44 )
        {
          (*(*v42 + 16LL))(v42);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v42);
        }
      }
      do
        v45 = __ldaxr(v32);
      while ( __stlxr(v45 - 1, v32) );
      if ( !v45 )
      {
        (*(*v36 + 16LL))(v36);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v36);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v88);
      v10 = ZN6Assert7g_falseE;
LABEL_24:
      ___ZNSt6__ndk16futureIvE3getEv(&v91);
      if ( v89 == v90 )
      {
        v46 = *(*v90 + 32LL);
      }
      else
      {
        if ( !v90 )
          goto LABEL_29;
        v46 = *(*v90 + 40LL);
      }
      v46();
LABEL_29:
      ___ZNSt6__ndk16futureIvED1Ev(&v91);
      ___ZNSt6__ndk17promiseIvED1Ev(v92);
      *(a1 + 120) = xTimer::getNativeTime();
      do
      {
        TestCase::execGame(a1);
        v47 = *(a1 + 120);
        v48 = xTimer::getNativeTime();
      }
      while ( xTimer::getPassedTimeMs(v47, v48) < 10.0 );
    }
    while ( v74 <= *&a5 );
  }
  *(a2 + 52) = *(a4 + 52);
  *a2 = xTimer::getNativeTime();
  v75 = *a2;
  v76 = a2[1];
  v77 = a2[2];
  v78 = a2[3];
  v80 = *(a2 + 10);
  v79 = a2[4];
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v49 = *(a1 + 120);
    v50 = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v49, v50) < 20.0 );
  v51 = scMainThreadTaskQueue::getMainThreadQueue();
  ___ZNSt6__ndk17promiseIvEC1Ev(v104);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v103, v104);
  v52 = ___Znwm(0x60u);
  *v52 = off_D24ED8;
  *(v52 + 8) = v75;
  *(v52 + 24) = v76;
  v53 = v52;
  *(v52 + 88) = v80;
  *(v52 + 72) = v79;
  *(v52 + 40) = v77;
  *(v52 + 56) = v78;
  v102 = v52;
  if ( scTaskQueue::inRunThread(v51) )
  {
    (*(*v53 + 48LL))(v53);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v104);
    goto LABEL_53;
  }
  v54 = ___Znwm(0x80u);
  *&v108 = v101;
  *(&v108 + 1) = v104;
  *(v54 + 8) = 0;
  v55 = (v54 + 8);
  *v54 = off_D7CD50;
  v56 = v108;
  *(v54 + 16) = 0;
  *(v54 + 32) = off_D7A6A8;
  v57 = v54 + 32;
  *(v54 + 48) = 0;
  *(v54 + 56) = 0;
  *(v54 + 40) = 0;
  *(v54 + 64) = off_D5C298;
  v58 = v54 + 112;
  v59 = v54;
  *(v54 + 96) = v54 + 64;
  *(v54 + 72) = v56;
  v109 = &v107;
  v107 = off_D5C298;
  ___ZNSt6__ndk17promiseIvEC1Ev(v54 + 112);
  *(v59 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(v110, v58);
  v60 = *(v59 + 15);
  v61 = v110[0];
  v110[0] = 0;
  v111 = v60;
  *(v59 + 15) = v61;
  ___ZNSt6__ndk16futureIvED1Ev(&v111);
  ___ZNSt6__ndk16futureIvED1Ev(v110);
  if ( &v107 == v109 )
  {
    v62 = (*v109)[4];
  }
  else
  {
    if ( !v109 )
      goto LABEL_42;
    v62 = (*v109)[5];
  }
  v62();
LABEL_42:
  v63 = *(v59 + 15);
  *(v59 + 15) = 0;
  v105 = v57;
  v106 = v59;
  v100 = v63;
  do
    v64 = __ldxr(v55);
  while ( __stxr(v64 + 1, v55) );
  scTaskQueue::insertTask(v51, &v105);
  v65 = v106;
  if ( v106 )
  {
    v66 = v106 + 1;
    do
      v67 = __ldaxr(v66);
    while ( __stlxr(v67 - 1, v66) );
    if ( !v67 )
    {
      (*(*v65 + 16LL))(v65);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v65);
    }
  }
  do
    v68 = __ldaxr(v55);
  while ( __stlxr(v68 - 1, v55) );
  if ( !v68 )
  {
    (*(*v59 + 16LL))(v59);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v59);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v100);
LABEL_53:
  ___ZNSt6__ndk16futureIvE3getEv(&v103);
  if ( v101 == v102 )
  {
    v69 = *(*v102 + 32LL);
    goto LABEL_57;
  }
  if ( v102 )
  {
    v69 = *(*v102 + 40LL);
LABEL_57:
    v69();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v103);
  ___ZNSt6__ndk17promiseIvED1Ev(v104);
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v70 = *(a1 + 120);
    v71 = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v70, v71) < 10.0 );
}
// 2637D4: variable 'v81' is possibly undefined
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D24ED8: using guessed type __int64 (__fastcall *off_D24ED8[9])();
// D25B88: using guessed type __int64 (__fastcall *off_D25B88[9])();
// D5C298: using guessed type __int64 (__fastcall *off_D5C298[9])();
// D602B0: using guessed type __int64 (__fastcall *off_D602B0[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000002A35DC) ----------------------------------------------------
void __usercall TestCase::getAllStageMovieClips(__int64 a1@<X0>, void **a2@<X8>)
{
  _QWORD *v3; // x0
  _QWORD *v4; // x8
  char *v5; // x25
  unsigned __int64 i; // x23
  __int64 v7; // x26
  char *v8; // x8
  _BYTE *v9; // x20
  signed __int64 v10; // x21
  unsigned __int64 v11; // x9
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  unsigned __int64 v14; // x27
  char *v15; // x22
  char *v16; // x25
  char *v17; // x27
  _QWORD *v18; // [xsp+8h] [xbp-68h] BYREF
  _QWORD *v19; // [xsp+10h] [xbp-60h]

  (*(*a1 + 32LL))(&v18);
  v3 = v18;
  v4 = v19;
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  if ( v4 != v3 )
  {
    v5 = 0;
    for ( i = 0; i < v19 - v18; ++i )
    {
      v7 = *(v3[i] + 96LL);
      if ( v7 )
      {
        v8 = a2[2];
        if ( v5 == v8 )
        {
          v9 = *a2;
          v10 = v5 - *a2;
          v11 = (v10 >> 3) + 1;
          if ( v11 >> 61 )
            goto LABEL_25;
          v12 = v8 - v9;
          if ( (v12 >> 3) <= 0xFFFFFFFFFFFFFFELL )
          {
            v13 = v12 >> 2;
            if ( v13 >= v11 )
              v14 = v13;
            else
              v14 = (v10 >> 3) + 1;
            if ( v14 )
            {
              if ( v14 >> 61 )
LABEL_25:
                __abort();
LABEL_16:
              v15 = ___Znwm(8 * v14);
            }
            else
            {
              v15 = 0;
            }
            v16 = &v15[8 * (v10 >> 3)];
            v17 = &v15[8 * v14];
            *v16 = v7;
            v5 = v16 + 8;
            if ( v10 >= 1 )
              __memcpy(v15, v9, v10);
            *a2 = v15;
            a2[1] = v5;
            a2[2] = v17;
            if ( v9 )
              ___ZdlPv(v9);
            goto LABEL_4;
          }
          v14 = 0x1FFFFFFFFFFFFFFFLL;
          goto LABEL_16;
        }
        *v5 = v7;
        v5 += 8;
        a2[1] = v5;
      }
LABEL_4:
      v3 = v18;
    }
  }
  if ( v3 )
  {
    v19 = v3;
    ___ZdlPv(v3);
  }
}

//----- (00000000002AFF7C) ----------------------------------------------------
void __fastcall TestCase::dragTo(__int64 a1, __int64 a2, double a3)
{
  char *v5; // x1
  __int64 v6; // x21
  __int128 *v7; // x27
  unsigned __int64 *v8; // x25
  __int64 NativeTime; // x0
  int v10; // w26
  unsigned __int64 v16; // x21
  float32x2_t v17; // d10
  unsigned __int64 v18; // x0
  float PassedTimeMs; // s0
  float32x2_t v20; // d2
  float32x2_t v21; // d1
  char v22; // w24
  unsigned __int64 v23; // x22
  unsigned __int64 v24; // x0
  __int64 MainThreadQueue; // x23
  __int64 v26; // x22
  __int64 v27; // x0
  unsigned __int64 *v28; // x22
  __int64 v29; // x26
  __int128 v30; // q0
  __int64 v31; // x24
  std::__shared_weak_count *v32; // x25
  __int64 v33; // x8
  __int64 v34; // x9
  void (*v35)(void); // x8
  __int64 v36; // x8
  unsigned __int64 v37; // x8
  std::__shared_weak_count *v38; // x23
  unsigned __int64 *v39; // x8
  unsigned __int64 v40; // x9
  unsigned __int64 v41; // x8
  void (*v42)(void); // x8
  unsigned __int64 v43; // x22
  unsigned __int64 v44; // x0
  unsigned __int64 v45; // x20
  unsigned __int64 v46; // x0
  __int64 v47; // x21
  __int64 v48; // x0
  __int64 v49; // x20
  __int64 v50; // x0
  unsigned __int64 *v51; // x23
  __int128 v52; // q0
  __int64 v53; // x24
  __int64 v54; // x22
  std::__shared_weak_count *v55; // x20
  __int64 v56; // x8
  __int64 v57; // x9
  void (*v58)(void); // x8
  __int64 v59; // x8
  unsigned __int64 v60; // x8
  std::__shared_weak_count *v61; // x21
  unsigned __int64 *v62; // x8
  unsigned __int64 v63; // x9
  unsigned __int64 v64; // x8
  void (*v65)(void); // x8
  unsigned __int64 v66; // x20
  unsigned __int64 v67; // x0
  int v68; // [xsp+0h] [xbp-2F0h]
  int v69; // [xsp+8h] [xbp-2E8h]
  float v71; // [xsp+30h] [xbp-2C0h]
  __int128 v72; // [xsp+40h] [xbp-2B0h]
  __int128 v73; // [xsp+50h] [xbp-2A0h]
  __int128 v74; // [xsp+60h] [xbp-290h]
  __int128 v75; // [xsp+70h] [xbp-280h]
  __int128 v76; // [xsp+80h] [xbp-270h]
  __int64 v77; // [xsp+90h] [xbp-260h]
  _BYTE v78[7]; // [xsp+98h] [xbp-258h]
  __int128 v79; // [xsp+A0h] [xbp-250h]
  __int128 v80; // [xsp+B0h] [xbp-240h]
  __int128 v81; // [xsp+C0h] [xbp-230h]
  __int128 v82; // [xsp+D0h] [xbp-220h]
  __int128 v83; // [xsp+E0h] [xbp-210h]
  __int64 v84; // [xsp+F0h] [xbp-200h]
  _BYTE v85[16]; // [xsp+F8h] [xbp-1F8h] BYREF
  _BYTE v86[16]; // [xsp+108h] [xbp-1E8h] BYREF
  __int64 v87; // [xsp+118h] [xbp-1D8h] BYREF
  char *v88; // [xsp+120h] [xbp-1D0h] BYREF
  _BYTE v89[16]; // [xsp+128h] [xbp-1C8h] BYREF
  _BYTE v90[16]; // [xsp+138h] [xbp-1B8h] BYREF
  __int64 v91; // [xsp+148h] [xbp-1A8h] BYREF
  _BYTE v92[32]; // [xsp+150h] [xbp-1A0h] BYREF
  _BYTE *v93; // [xsp+170h] [xbp-180h]
  __int64 v94; // [xsp+180h] [xbp-170h] BYREF
  _BYTE v95[8]; // [xsp+188h] [xbp-168h] BYREF
  __int64 v96; // [xsp+190h] [xbp-160h] BYREF
  unsigned __int64 *v97; // [xsp+198h] [xbp-158h]
  __int64 (__fastcall **v98)(); // [xsp+1A0h] [xbp-150h] BYREF
  __int128 v99; // [xsp+1A8h] [xbp-148h]
  __int64 (__fastcall ***v100)(); // [xsp+1C0h] [xbp-130h]
  __int64 v101; // [xsp+1D8h] [xbp-118h] BYREF
  __int64 v102; // [xsp+1E0h] [xbp-110h] BYREF
  __int64 v103; // [xsp+1E8h] [xbp-108h] BYREF
  _BYTE v104[32]; // [xsp+1F0h] [xbp-100h] BYREF
  _BYTE *v105; // [xsp+210h] [xbp-E0h]
  __int64 v106; // [xsp+220h] [xbp-D0h] BYREF
  _BYTE v107[8]; // [xsp+228h] [xbp-C8h] BYREF
  __int64 v108; // [xsp+230h] [xbp-C0h] BYREF
  unsigned __int64 *v109; // [xsp+238h] [xbp-B8h]
  __int64 (__fastcall **v110)(); // [xsp+240h] [xbp-B0h] BYREF
  __int128 v111; // [xsp+248h] [xbp-A8h]
  __int64 (__fastcall ***v112)(); // [xsp+260h] [xbp-90h]
  _QWORD v113[2]; // [xsp+270h] [xbp-80h] BYREF
  __int64 v114; // [xsp+288h] [xbp-68h] BYREF

  if ( *(a1 + 400) != 1 || *(a1 + 432) != 1 )
  {
    String::format(&v87, "dragTo was called but currentTouch state '%d' and id is '%d'", v68, v69);
    String::String(v86, "TestCase-libs");
    if ( SHIDWORD(v87) >= 8 )
      v5 = v88;
    else
      v5 = &v88;
    String::String(v85, v5);
    v6 = *(a1 + 152);
    String::String(v90, v86);
    String::String(v89, v85);
    TestReporter::addStep(v6, v90, 5, v89, -1);
    String::~String(v89);
    String::~String(v90);
    String::~String(v85);
    String::~String(v86);
    String::~String(&v87);
  }
  v7 = (a1 + 352);
  v8 = (a1 + 404);
  LOG();
  NativeTime = xTimer::getNativeTime();
  if ( *&a3 >= 0.0 )
  {
    v10 = ZN6Assert7g_falseE;
    __asm { FMOV            V1.2S, #1.0 }
    v16 = NativeTime;
    v17.n64_u64[0] = vdiv_f32(_D1, vdup_lane_s32(*&a3, 0)).n64_u64[0];
    do
    {
      v18 = xTimer::getNativeTime();
      PassedTimeMs = xTimer::getPassedTimeMs(v16, v18);
      if ( v10 )
      {
        while ( 1 )
          ;
      }
      v20.n64_u64[0] = *v8;
      v21.n64_u64[0] = *(a2 + 52);
      v71 = PassedTimeMs;
      *(a1 + 420) = *v8;
      *v8 = vmla_f32(v20, v17, vmul_n_f32(vsub_f32(v21, v20), PassedTimeMs)).n64_u64[0];
      *(a1 + 352) = xTimer::getNativeTime();
      v79 = *v7;
      v80 = *(a1 + 368);
      v81 = *(a1 + 384);
      v82 = *(a1 + 400);
      v84 = *(a1 + 432);
      v83 = *(a1 + 416);
      v22 = *(a1 + 112);
      *(a1 + 120) = xTimer::getNativeTime();
      do
      {
        TestCase::execGame(a1);
        v23 = *(a1 + 120);
        v24 = xTimer::getNativeTime();
      }
      while ( xTimer::getPassedTimeMs(v23, v24) < 20.0 );
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      ___ZNSt6__ndk17promiseIvEC1Ev(v95);
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v94, v95);
      v26 = ___Znwm(0x68u);
      *(v26 + 8) = v79;
      *(v26 + 24) = v80;
      *(v26 + 88) = v84;
      *v26 = off_D5EDB0;
      *(v26 + 96) = v22;
      *(v26 + 72) = v83;
      *(v26 + 56) = v82;
      *(v26 + 40) = v81;
      *(v26 + 100) = *&v78[3];
      *(v26 + 97) = *v78;
      v93 = v26;
      if ( scTaskQueue::inRunThread(MainThreadQueue) )
      {
        (*(*v26 + 48LL))(v26);
        ___ZNSt6__ndk17promiseIvE9set_valueEv(v95);
        goto LABEL_30;
      }
      v27 = ___Znwm(0x80u);
      *(v27 + 8) = 0;
      v28 = (v27 + 8);
      *v27 = off_D7CD50;
      *(v27 + 16) = 0;
      *&v99 = v92;
      *(v27 + 32) = off_D7A6A8;
      v29 = v27 + 32;
      v98 = off_D384E8;
      v100 = &v98;
      *(&v99 + 1) = v95;
      v30 = v99;
      *(v27 + 48) = 0;
      *(v27 + 56) = 0;
      *(v27 + 40) = 0;
      *(v27 + 64) = off_D384E8;
      v31 = v27 + 112;
      v32 = v27;
      *(v27 + 96) = v27 + 64;
      *(v27 + 72) = v30;
      ___ZNSt6__ndk17promiseIvEC1Ev(v27 + 112);
      *(v32 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v101, v31);
      v33 = *(v32 + 15);
      v34 = v101;
      v101 = 0;
      v102 = v33;
      *(v32 + 15) = v34;
      ___ZNSt6__ndk16futureIvED1Ev(&v102);
      ___ZNSt6__ndk16futureIvED1Ev(&v101);
      if ( &v98 == v100 )
      {
        v35 = (*v100)[4];
      }
      else
      {
        if ( !v100 )
          goto LABEL_19;
        v35 = (*v100)[5];
      }
      v35();
LABEL_19:
      v36 = *(v32 + 15);
      *(v32 + 15) = 0;
      v96 = v29;
      v97 = v32;
      v91 = v36;
      do
        v37 = __ldxr(v28);
      while ( __stxr(v37 + 1, v28) );
      scTaskQueue::insertTask(MainThreadQueue, &v96);
      v38 = v97;
      v10 = ZN6Assert7g_falseE;
      if ( v97 )
      {
        v39 = v97 + 1;
        do
          v40 = __ldaxr(v39);
        while ( __stlxr(v40 - 1, v39) );
        if ( !v40 )
        {
          (*(*v38 + 16LL))(v38);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v38);
        }
      }
      do
        v41 = __ldaxr(v28);
      while ( __stlxr(v41 - 1, v28) );
      if ( !v41 )
      {
        (*(*v32 + 16LL))(v32);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v32);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v91);
      v8 = (a1 + 404);
LABEL_30:
      ___ZNSt6__ndk16futureIvE3getEv(&v94);
      if ( v92 == v93 )
      {
        v42 = *(*v93 + 32LL);
      }
      else
      {
        if ( !v93 )
          goto LABEL_35;
        v42 = *(*v93 + 40LL);
      }
      v42();
LABEL_35:
      ___ZNSt6__ndk16futureIvED1Ev(&v94);
      ___ZNSt6__ndk17promiseIvED1Ev(v95);
      *(a1 + 120) = xTimer::getNativeTime();
      do
      {
        TestCase::execGame(a1);
        v43 = *(a1 + 120);
        v44 = xTimer::getNativeTime();
      }
      while ( xTimer::getPassedTimeMs(v43, v44) < 10.0 );
    }
    while ( v71 <= *&a3 );
  }
  *v8 = *(a2 + 52);
  *(a1 + 352) = xTimer::getNativeTime();
  v72 = *v7;
  v73 = *(a1 + 368);
  v74 = *(a1 + 384);
  v75 = *(a1 + 400);
  v77 = *(a1 + 432);
  v76 = *(a1 + 416);
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v45 = *(a1 + 120);
    v46 = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v45, v46) < 20.0 );
  v47 = scMainThreadTaskQueue::getMainThreadQueue();
  ___ZNSt6__ndk17promiseIvEC1Ev(v107);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v106, v107);
  v48 = ___Znwm(0x60u);
  *v48 = off_D3E890;
  *(v48 + 8) = v72;
  *(v48 + 24) = v73;
  v49 = v48;
  *(v48 + 88) = v77;
  *(v48 + 72) = v76;
  *(v48 + 40) = v74;
  *(v48 + 56) = v75;
  v105 = v48;
  if ( scTaskQueue::inRunThread(v47) )
  {
    (*(*v49 + 48LL))(v49);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v107);
    goto LABEL_59;
  }
  v50 = ___Znwm(0x80u);
  *&v111 = v104;
  *(&v111 + 1) = v107;
  *(v50 + 8) = 0;
  v51 = (v50 + 8);
  *v50 = off_D7CD50;
  v52 = v111;
  *(v50 + 16) = 0;
  *(v50 + 32) = off_D7A6A8;
  v53 = v50 + 32;
  *(v50 + 48) = 0;
  *(v50 + 56) = 0;
  *(v50 + 40) = 0;
  *(v50 + 64) = off_D6B948;
  v54 = v50 + 112;
  v55 = v50;
  *(v50 + 96) = v50 + 64;
  *(v50 + 72) = v52;
  v112 = &v110;
  v110 = off_D6B948;
  ___ZNSt6__ndk17promiseIvEC1Ev(v50 + 112);
  *(v55 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(v113, v54);
  v56 = *(v55 + 15);
  v57 = v113[0];
  v113[0] = 0;
  v114 = v56;
  *(v55 + 15) = v57;
  ___ZNSt6__ndk16futureIvED1Ev(&v114);
  ___ZNSt6__ndk16futureIvED1Ev(v113);
  if ( &v110 == v112 )
  {
    v58 = (*v112)[4];
  }
  else
  {
    if ( !v112 )
      goto LABEL_48;
    v58 = (*v112)[5];
  }
  v58();
LABEL_48:
  v59 = *(v55 + 15);
  *(v55 + 15) = 0;
  v108 = v53;
  v109 = v55;
  v103 = v59;
  do
    v60 = __ldxr(v51);
  while ( __stxr(v60 + 1, v51) );
  scTaskQueue::insertTask(v47, &v108);
  v61 = v109;
  if ( v109 )
  {
    v62 = v109 + 1;
    do
      v63 = __ldaxr(v62);
    while ( __stlxr(v63 - 1, v62) );
    if ( !v63 )
    {
      (*(*v61 + 16LL))(v61);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v61);
    }
  }
  do
    v64 = __ldaxr(v51);
  while ( __stlxr(v64 - 1, v51) );
  if ( !v64 )
  {
    (*(*v55 + 16LL))(v55);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v55);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v103);
LABEL_59:
  ___ZNSt6__ndk16futureIvE3getEv(&v106);
  if ( v104 == v105 )
  {
    v65 = *(*v105 + 32LL);
    goto LABEL_63;
  }
  if ( v105 )
  {
    v65 = *(*v105 + 40LL);
LABEL_63:
    v65();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v106);
  ___ZNSt6__ndk17promiseIvED1Ev(v107);
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v66 = *(a1 + 120);
    v67 = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v66, v67) < 10.0 );
}
// 2AFFDC: variable 'v68' is possibly undefined
// 2AFFDC: variable 'v69' is possibly undefined
// 2B01D4: variable 'v78' is possibly undefined
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D384E8: using guessed type __int64 (__fastcall *off_D384E8[9])();
// D3E890: using guessed type __int64 (__fastcall *off_D3E890[9])();
// D5EDB0: using guessed type __int64 (__fastcall *off_D5EDB0[9])();
// D6B948: using guessed type __int64 (__fastcall *off_D6B948[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000002B715C) ----------------------------------------------------
void __usercall TestCase::getNewVisibleButtons(__int64 a1@<X0>, int64x2_t **a2@<X1>, void **a3@<X8>)
{
  _QWORD *v5; // x0
  _QWORD *v6; // x8
  unsigned __int64 *v7; // x26
  __int64 v8; // x24
  unsigned __int64 *v9; // x8
  int64x2_t *v10; // x8
  unsigned __int64 v11; // x27
  __int64 v12; // x9
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x11
  unsigned __int64 v15; // x10
  unsigned __int8 v16; // w11
  _BYTE *v17; // x21
  signed __int64 v18; // x22
  unsigned __int64 v19; // x9
  __int64 v20; // x8
  unsigned __int64 v21; // x8
  unsigned __int64 v22; // x28
  int64x2_t v23; // q1
  int8x8_t v24; // d0
  int64x2_t *v25; // x12
  unsigned __int64 v26; // x13
  int8x8_t v27; // d2
  int64x2_t v28; // q3
  int64x2_t v29; // q4
  int8x8_t v30; // d0
  bool v31; // zf
  __int64 v32; // x12
  char *v33; // x23
  unsigned __int64 *v34; // x26
  char *v35; // x28
  _QWORD *v36; // [xsp+8h] [xbp-68h] BYREF
  _QWORD *v37; // [xsp+10h] [xbp-60h]

  (*(*a1 + 32LL))(&v36);
  v5 = v36;
  v6 = v37;
  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  if ( v6 != v5 )
  {
    v7 = 0;
    v8 = 0;
    while ( 1 )
    {
      v10 = *a2;
      v11 = v5[v8];
      v12 = a2[1] - *a2;
      if ( v12 )
        break;
LABEL_3:
      v9 = a3[2];
      if ( v7 == v9 )
      {
        v17 = *a3;
        v18 = v7 - *a3;
        v19 = (v18 >> 3) + 1;
        if ( v19 >> 61 )
          goto LABEL_36;
        v20 = v9 - v17;
        if ( (v20 >> 3) <= 0xFFFFFFFFFFFFFFELL )
        {
          v21 = v20 >> 2;
          if ( v21 >= v19 )
            v22 = v21;
          else
            v22 = (v18 >> 3) + 1;
          if ( v22 )
          {
            if ( v22 >> 61 )
LABEL_36:
              __abort();
LABEL_27:
            v33 = ___Znwm(8 * v22);
          }
          else
          {
            v33 = 0;
          }
          v34 = &v33[8 * (v18 >> 3)];
          v35 = &v33[8 * v22];
          *v34 = v11;
          v7 = v34 + 1;
          if ( v18 >= 1 )
            __memcpy(v33, v17, v18);
          *a3 = v33;
          a3[1] = v7;
          a3[2] = v35;
          if ( v17 )
            ___ZdlPv(v17);
          goto LABEL_5;
        }
        v22 = 0x1FFFFFFFFFFFFFFFLL;
        goto LABEL_27;
      }
      *v7++ = v11;
      a3[1] = v7;
LABEL_5:
      v5 = v36;
      if ( ++v8 >= (v37 - v36) )
        goto LABEL_33;
    }
    v13 = v12 >> 3;
    if ( v13 <= 1 )
      v14 = 1;
    else
      v14 = v13;
    if ( v14 > 3 )
    {
      v15 = v14 & 0xFFFFFFFFFFFFFFFCLL;
      v23 = vdupq_n_s64(v11);
      v24.n64_u64[0] = 0;
      v25 = v10 + 1;
      v26 = v14 & 0xFFFFFFFFFFFFFFFCLL;
      v27.n64_u64[0] = 0;
      do
      {
        v28 = v25[-1];
        v29 = *v25;
        v26 -= 4LL;
        v25 += 2;
        v24.n64_u64[0] = vorr_s8(v24, vmovn_s64(vceqq_s64(v28, v23))).n64_u64[0];
        v27.n64_u64[0] = vorr_s8(v27, vmovn_s64(vceqq_s64(v29, v23))).n64_u64[0];
      }
      while ( v26 );
      v30.n64_u64[0] = vorr_s8(v27, v24).n64_u64[0];
      v31 = v14 == v15;
      v16 = vorr_s8(v30, vdup_lane_s32(v30, 1)).n64_u8[0];
      if ( v31 )
      {
LABEL_24:
        if ( (v16 & 1) != 0 )
          goto LABEL_5;
        goto LABEL_3;
      }
    }
    else
    {
      v15 = 0;
      v16 = 0;
    }
    do
    {
      v32 = v10->n128_i64[v15++];
      v16 |= v32 == v11;
    }
    while ( v15 < v13 );
    goto LABEL_24;
  }
LABEL_33:
  if ( v5 )
  {
    v37 = v5;
    ___ZdlPv(v5);
  }
}

//----- (00000000002B7350) ----------------------------------------------------
void __fastcall TestCase::run(__int64 a1)
{
  std::__thread_struct *v2; // x20
  char *v3; // x0
  int v4; // w0
  pthread_t newthread; // [xsp+8h] [xbp-18h] BYREF

  v2 = ___Znwm(8u);
  ___ZNSt6__ndk115__thread_structC1Ev(v2);
  v3 = ___Znwm(0x20u);
  *v3 = v2;
  *(v3 + 8) = TestCase::runScript;
  *(v3 + 3) = a1;
  v4 = __pthread_create(
         &newthread,
         0,
         std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct>,void (TestCase::*)(void),TestCase*>>,
         v3);
  if ( v4 )
  {
    ___ZNSt6__ndk120__throw_system_errorEiPKc(v4, "thread constructor failed");
LABEL_5:
    ___ZSt9terminatev();
  }
  if ( *(a1 + 136) )
    goto LABEL_5;
  *(a1 + 136) = newthread;
  newthread = 0;
  ___ZNSt6__ndk16threadD1Ev(&newthread);
}

//----- (00000000002B7820) ----------------------------------------------------
void __fastcall TestCase::touchSprite(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // x21
  unsigned __int64 NativeTime; // x0
  __int64 MainThreadQueue; // x21
  __int64 v7; // x0
  __int64 v8; // x22
  __int64 v9; // x0
  __int128 v10; // q0
  unsigned __int64 *v11; // x27
  __int64 v12; // x28
  __int64 v13; // x23
  std::__shared_weak_count *v14; // x22
  __int64 v15; // x8
  __int64 v16; // x9
  void (*v17)(void); // x8
  __int64 v18; // x8
  unsigned __int64 v19; // x8
  std::__shared_weak_count *v20; // x21
  unsigned __int64 *v21; // x8
  unsigned __int64 v22; // x9
  unsigned __int64 v23; // x8
  void (*v24)(void); // x8
  unsigned __int64 v25; // x21
  unsigned __int64 v26; // x0
  unsigned __int64 v27; // x21
  unsigned __int64 v28; // x0
  __int64 v29; // x21
  __int64 v30; // x0
  __int64 v31; // x22
  __int64 v32; // x0
  __int128 v33; // q0
  unsigned __int64 *v34; // x23
  __int64 v35; // x26
  __int64 v36; // x22
  std::__shared_weak_count *v37; // x20
  __int64 v38; // x8
  __int64 v39; // x9
  void (*v40)(void); // x8
  __int64 v41; // x8
  unsigned __int64 v42; // x8
  std::__shared_weak_count *v43; // x21
  unsigned __int64 *v44; // x8
  unsigned __int64 v45; // x9
  unsigned __int64 v46; // x8
  void (*v47)(void); // x8
  unsigned __int64 v48; // x20
  unsigned __int64 v49; // x0
  __int128 v50; // [xsp+0h] [xbp-2C0h]
  __int128 v51; // [xsp+10h] [xbp-2B0h]
  __int128 v52; // [xsp+20h] [xbp-2A0h]
  __int128 v53; // [xsp+30h] [xbp-290h]
  __int128 v54; // [xsp+40h] [xbp-280h]
  __int64 v55; // [xsp+50h] [xbp-270h]
  __int128 v56; // [xsp+60h] [xbp-260h]
  __int128 v57; // [xsp+70h] [xbp-250h]
  __int128 v58; // [xsp+80h] [xbp-240h]
  __int128 v59; // [xsp+90h] [xbp-230h]
  __int128 v60; // [xsp+A0h] [xbp-220h]
  __int64 v61; // [xsp+B0h] [xbp-210h]
  __int128 v62; // [xsp+C0h] [xbp-200h] BYREF
  __int128 v63; // [xsp+D0h] [xbp-1F0h]
  __int128 v64; // [xsp+E0h] [xbp-1E0h]
  __int128 v65; // [xsp+F0h] [xbp-1D0h]
  __int128 v66; // [xsp+100h] [xbp-1C0h]
  __int64 v67; // [xsp+110h] [xbp-1B0h]
  __int64 v68; // [xsp+118h] [xbp-1A8h] BYREF
  _BYTE v69[32]; // [xsp+120h] [xbp-1A0h] BYREF
  _BYTE *v70; // [xsp+140h] [xbp-180h]
  __int64 v71; // [xsp+150h] [xbp-170h] BYREF
  _BYTE v72[8]; // [xsp+158h] [xbp-168h] BYREF
  __int64 v73; // [xsp+160h] [xbp-160h] BYREF
  unsigned __int64 *v74; // [xsp+168h] [xbp-158h]
  __int64 (__fastcall **v75)(); // [xsp+170h] [xbp-150h] BYREF
  __int128 v76; // [xsp+178h] [xbp-148h]
  __int64 (__fastcall ***v77)(); // [xsp+190h] [xbp-130h]
  __int64 v78; // [xsp+1A8h] [xbp-118h] BYREF
  __int64 v79; // [xsp+1B0h] [xbp-110h] BYREF
  __int64 v80; // [xsp+1B8h] [xbp-108h] BYREF
  _BYTE v81[32]; // [xsp+1C0h] [xbp-100h] BYREF
  _BYTE *v82; // [xsp+1E0h] [xbp-E0h]
  __int64 v83; // [xsp+1F0h] [xbp-D0h] BYREF
  _BYTE v84[8]; // [xsp+1F8h] [xbp-C8h] BYREF
  __int64 v85; // [xsp+200h] [xbp-C0h] BYREF
  unsigned __int64 *v86; // [xsp+208h] [xbp-B8h]
  __int64 (__fastcall **v87)(); // [xsp+210h] [xbp-B0h] BYREF
  __int128 v88; // [xsp+218h] [xbp-A8h]
  __int64 (__fastcall ***v89)(); // [xsp+230h] [xbp-90h]
  __int64 v90; // [xsp+240h] [xbp-80h] BYREF
  _QWORD v91[3]; // [xsp+248h] [xbp-78h] BYREF

  TestCase::getDoTouch(a1, a2, &v62);
  v60 = v66;
  v58 = v64;
  v59 = v65;
  v61 = v67;
  v56 = v62;
  v57 = v63;
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v4 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v4, NativeTime) < 20.0 );
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  ___ZNSt6__ndk17promiseIvEC1Ev(v72);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v71, v72);
  v7 = ___Znwm(0x68u);
  *(v7 + 16) = v56;
  *(v7 + 32) = v57;
  v8 = v7;
  *v7 = off_D60458;
  *(v7 + 8) = a2;
  *(v7 + 96) = v61;
  *(v7 + 48) = v58;
  *(v7 + 64) = v59;
  *(v7 + 80) = v60;
  v70 = v7;
  if ( scTaskQueue::inRunThread(MainThreadQueue) )
  {
    (*(*v8 + 48LL))(v8);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v72);
    goto LABEL_21;
  }
  v9 = ___Znwm(0x80u);
  v77 = &v75;
  *&v76 = v69;
  *(&v76 + 1) = v72;
  v75 = off_D39808;
  v10 = v76;
  *(v9 + 16) = 0;
  *(v9 + 8) = 0;
  v11 = (v9 + 8);
  *v9 = off_D7CD50;
  *(v9 + 32) = off_D7A6A8;
  v12 = v9 + 32;
  *(v9 + 48) = 0;
  *(v9 + 56) = 0;
  *(v9 + 40) = 0;
  *(v9 + 64) = off_D39808;
  v13 = v9 + 112;
  v14 = v9;
  *(v9 + 96) = v9 + 64;
  *(v9 + 72) = v10;
  ___ZNSt6__ndk17promiseIvEC1Ev(v9 + 112);
  *(v14 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v78, v13);
  v15 = *(v14 + 15);
  v16 = v78;
  v78 = 0;
  v79 = v15;
  *(v14 + 15) = v16;
  ___ZNSt6__ndk16futureIvED1Ev(&v79);
  ___ZNSt6__ndk16futureIvED1Ev(&v78);
  if ( &v75 == v77 )
  {
    v17 = (*v77)[4];
  }
  else
  {
    if ( !v77 )
      goto LABEL_10;
    v17 = (*v77)[5];
  }
  v17();
LABEL_10:
  v18 = *(v14 + 15);
  *(v14 + 15) = 0;
  v73 = v12;
  v74 = v14;
  v68 = v18;
  do
    v19 = __ldxr(v11);
  while ( __stxr(v19 + 1, v11) );
  scTaskQueue::insertTask(MainThreadQueue, &v73);
  v20 = v74;
  if ( v74 )
  {
    v21 = v74 + 1;
    do
      v22 = __ldaxr(v21);
    while ( __stlxr(v22 - 1, v21) );
    if ( !v22 )
    {
      (*(*v20 + 16LL))(v20);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v20);
    }
  }
  do
    v23 = __ldaxr(v11);
  while ( __stlxr(v23 - 1, v11) );
  if ( !v23 )
  {
    (*(*v14 + 16LL))(v14);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v68);
LABEL_21:
  ___ZNSt6__ndk16futureIvE3getEv(&v71);
  if ( v69 == v70 )
  {
    v24 = *(*v70 + 32LL);
    goto LABEL_25;
  }
  if ( v70 )
  {
    v24 = *(*v70 + 40LL);
LABEL_25:
    v24();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v71);
  ___ZNSt6__ndk17promiseIvED1Ev(v72);
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v25 = *(a1 + 120);
    v26 = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v25, v26) < 15.0 );
  v54 = v66;
  v52 = v64;
  v53 = v65;
  v55 = v67;
  v50 = v62;
  v51 = v63;
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v27 = *(a1 + 120);
    v28 = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v27, v28) < 20.0 );
  v29 = scMainThreadTaskQueue::getMainThreadQueue();
  ___ZNSt6__ndk17promiseIvEC1Ev(v84);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v83, v84);
  v30 = ___Znwm(0x68u);
  *(v30 + 16) = v50;
  *(v30 + 32) = v51;
  v31 = v30;
  *v30 = off_D6B3A0;
  *(v30 + 8) = a2;
  *(v30 + 96) = v55;
  *(v30 + 48) = v52;
  *(v30 + 64) = v53;
  *(v30 + 80) = v54;
  v82 = v30;
  if ( scTaskQueue::inRunThread(v29) )
  {
    (*(*v31 + 48LL))(v31);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v84);
    goto LABEL_48;
  }
  v32 = ___Znwm(0x80u);
  v89 = &v87;
  *&v88 = v81;
  *(&v88 + 1) = v84;
  v87 = off_D75338;
  v33 = v88;
  *(v32 + 8) = 0;
  v34 = (v32 + 8);
  *v32 = off_D7CD50;
  *(v32 + 16) = 0;
  *(v32 + 32) = off_D7A6A8;
  v35 = v32 + 32;
  *(v32 + 48) = 0;
  *(v32 + 56) = 0;
  *(v32 + 40) = 0;
  *(v32 + 64) = off_D75338;
  v36 = v32 + 112;
  v37 = v32;
  *(v32 + 96) = v32 + 64;
  *(v32 + 72) = v33;
  ___ZNSt6__ndk17promiseIvEC1Ev(v32 + 112);
  *(v37 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v90, v36);
  v38 = *(v37 + 15);
  v39 = v90;
  v90 = 0;
  v91[0] = v38;
  *(v37 + 15) = v39;
  ___ZNSt6__ndk16futureIvED1Ev(v91);
  ___ZNSt6__ndk16futureIvED1Ev(&v90);
  if ( &v87 == v89 )
  {
    v40 = (*v89)[4];
  }
  else
  {
    if ( !v89 )
      goto LABEL_37;
    v40 = (*v89)[5];
  }
  v40();
LABEL_37:
  v41 = *(v37 + 15);
  *(v37 + 15) = 0;
  v85 = v35;
  v86 = v37;
  v80 = v41;
  do
    v42 = __ldxr(v34);
  while ( __stxr(v42 + 1, v34) );
  scTaskQueue::insertTask(v29, &v85);
  v43 = v86;
  if ( v86 )
  {
    v44 = v86 + 1;
    do
      v45 = __ldaxr(v44);
    while ( __stlxr(v45 - 1, v44) );
    if ( !v45 )
    {
      (*(*v43 + 16LL))(v43);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v43);
    }
  }
  do
    v46 = __ldaxr(v34);
  while ( __stlxr(v46 - 1, v34) );
  if ( !v46 )
  {
    (*(*v37 + 16LL))(v37);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v37);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v80);
LABEL_48:
  ___ZNSt6__ndk16futureIvE3getEv(&v83);
  if ( v81 == v82 )
  {
    v47 = *(*v82 + 32LL);
    goto LABEL_52;
  }
  if ( v82 )
  {
    v47 = *(*v82 + 40LL);
LABEL_52:
    v47();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v83);
  ___ZNSt6__ndk17promiseIvED1Ev(v84);
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v48 = *(a1 + 120);
    v49 = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v48, v49) < 15.0 );
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D39808: using guessed type __int64 (__fastcall *off_D39808[9])();
// D60458: using guessed type __int64 (__fastcall *off_D60458[9])();
// D6B3A0: using guessed type __int64 (__fastcall *off_D6B3A0[9])();
// D75338: using guessed type __int64 (__fastcall *off_D75338[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000003284C0) ----------------------------------------------------
void __fastcall TestCase::swipeAllDirections(__int64 a1, __int64 a2)
{
  float v4; // s8
  int StageHeight; // w0
  float v6; // s9
  float v7; // s10
  unsigned __int64 v8; // x21
  __int128 *v9; // x22
  __int128 *v10; // x23
  int *v11; // x24
  float v12; // s11
  int v13; // w27
  __int128 v14; // q0
  __int128 v15; // q1
  float v16; // s12
  float v17; // s13
  float v18; // s0
  float v19; // s1
  __int128 v20; // q3
  __int128 v21; // q2
  __int128 v22; // q3
  int v23; // w8
  __int128 v24; // q4
  __int128 v25; // q1
  unsigned __int64 v26; // x21
  unsigned __int64 NativeTime; // x0
  double v28; // d0
  __int64 v29; // x21
  __int64 v30; // x0
  __int128 v31; // [xsp+0h] [xbp-960h]
  __int128 v32; // [xsp+10h] [xbp-950h]
  __int128 v33; // [xsp+20h] [xbp-940h]
  float v34; // [xsp+30h] [xbp-930h] BYREF
  float v35; // [xsp+34h] [xbp-92Ch] BYREF
  float cosx; // [xsp+38h] [xbp-928h] BYREF
  float sinx; // [xsp+3Ch] [xbp-924h] BYREF
  _BYTE v38[28]; // [xsp+40h] [xbp-920h]
  __int128 v39; // [xsp+60h] [xbp-900h]
  __int128 v40; // [xsp+70h] [xbp-8F0h]
  __int128 v41; // [xsp+80h] [xbp-8E0h]
  int v42; // [xsp+90h] [xbp-8D0h]
  _BYTE v43[148]; // [xsp+98h] [xbp-8C8h] BYREF
  int v44; // [xsp+12Ch] [xbp-834h] BYREF

  v4 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(TestCase::getStagePointSize(a1)));
  StageHeight = TestCase::getStageHeight(a1);
  v6 = *(a1 + 404);
  v7 = *(a1 + 408);
  v8 = 0;
  v9 = (a1 + 352);
  v10 = (a1 + 412);
  v11 = &v44;
  v12 = v4 * (0.5 * StageHeight);
  do
  {
    v31 = *(a1 + 368);
    v32 = *(a1 + 384);
    v14 = *v9;
    v42 = *(a1 + 400);
    v13 = v42;
    v40 = v31;
    v41 = v32;
    v39 = v14;
    v33 = v14;
    v15 = *v10;
    *&v38[12] = *(a1 + 424);
    *v38 = v15;
    __sincosf(v8 * 0.2618, &sinx, &cosx);
    v16 = v6 + (cosx * v12);
    v17 = v7 + (sinx * v12);
    __sincosf((v8 * 0.2618) + 3.5343, &v35, &v34);
    v19 = v34;
    v18 = v35;
    v20 = *v38;
    *(v11 - 25) = v13;
    *(v11 - 33) = v31;
    *(v11 - 24) = v16;
    *(v11 - 23) = v17;
    *(v11 - 29) = v32;
    v8 += 2LL;
    *(v11 - 37) = v33;
    *(v11 - 19) = *&v38[12];
    *(v11 - 22) = v20;
    v21 = *v9;
    v22 = *(a1 + 368);
    v23 = *(a1 + 400);
    v24 = *(a1 + 384);
    *(v11 - 2) = v6 + (v19 * v12);
    *(v11 - 1) = v7 + (v18 * v12);
    *(v11 - 11) = v22;
    *(v11 - 3) = v23;
    *(v11 - 7) = v24;
    *(v11 - 15) = v21;
    v25 = *v10;
    *(v11 + 3) = *(a1 + 424);
    *v11 = v25;
    v11 += 44;
  }
  while ( v8 < 0x18 );
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v26 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v26, NativeTime) < 300.0 );
  v29 = 0;
  v30 = *(a2 + 32);
  if ( v30 )
    goto LABEL_8;
  while ( 1 )
  {
    LODWORD(v28) = 1112014848;
    TestCase::dragTo(a1, &v43[v29], v28);
    v29 += 88;
    if ( v29 == 2112 )
      break;
    v30 = *(a2 + 32);
    if ( v30 )
    {
LABEL_8:
      if ( ((*(*v30 + 48LL))(v30) & 1) != 0 )
        return;
    }
  }
}
// 328678: variable 'v28' is possibly undefined

//----- (00000000003ABCE4) ----------------------------------------------------
void __usercall TestCase::getButtonsWithTextFieldValue(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        char a3@<W2>,
        char a4@<W3>,
        __int64 a5@<X4>,
        _QWORD *a6@<X8>)
{
  char v9; // w19
  char v10; // w23
  unsigned __int64 v11; // x23
  unsigned __int64 NativeTime; // x0
  __int64 MainThreadQueue; // x23
  __int64 v14; // x0
  std::mutex *v15; // x24
  _DWORD *v16; // x22
  unsigned __int64 *v17; // x26
  int v18; // w8
  unsigned __int64 v19; // x9
  __int64 v20; // x0
  __int64 v21; // x25
  __int64 v22; // x24
  __int64 v23; // x27
  int v24; // w8
  __int64 v25; // x0
  unsigned __int64 *v26; // x27
  __int128 v27; // q0
  __int64 v28; // x28
  __int64 v29; // x25
  std::__shared_weak_count *v30; // x24
  __int64 v31; // x8
  __int64 v32; // x9
  void (*v33)(void); // x8
  __int64 v34; // x8
  unsigned __int64 v35; // x8
  std::__shared_weak_count *v36; // x23
  unsigned __int64 *v37; // x8
  unsigned __int64 v38; // x9
  unsigned __int64 v39; // x8
  __int64 v40; // x23
  unsigned __int64 v41; // x8
  void (*v42)(void); // x8
  unsigned __int64 *v43; // x0
  __int64 v44; // x19
  unsigned __int64 *v45; // x8
  unsigned __int64 v46; // x9
  _BYTE v47[16]; // [xsp+10h] [xbp-1A0h] BYREF
  __int16 v48; // [xsp+20h] [xbp-190h]
  _BYTE v49[16]; // [xsp+28h] [xbp-188h] BYREF
  _BYTE v50[16]; // [xsp+38h] [xbp-178h] BYREF
  __int16 v51; // [xsp+48h] [xbp-168h]
  _BYTE v52[16]; // [xsp+50h] [xbp-160h] BYREF
  _BYTE v53[16]; // [xsp+60h] [xbp-150h] BYREF
  __int16 v54; // [xsp+70h] [xbp-140h]
  _BYTE v55[16]; // [xsp+78h] [xbp-138h] BYREF
  __int64 v56; // [xsp+88h] [xbp-128h] BYREF
  _QWORD v57[4]; // [xsp+90h] [xbp-120h] BYREF
  _QWORD *v58; // [xsp+B0h] [xbp-100h]
  __int64 v59; // [xsp+C8h] [xbp-E8h] BYREF
  __int64 v60; // [xsp+D0h] [xbp-E0h] BYREF
  unsigned __int64 *v61; // [xsp+D8h] [xbp-D8h]
  __int64 (__fastcall **v62)(); // [xsp+E0h] [xbp-D0h] BYREF
  __int128 v63; // [xsp+E8h] [xbp-C8h]
  __int64 (__fastcall ***v64)(); // [xsp+100h] [xbp-B0h]
  __int64 v65; // [xsp+110h] [xbp-A0h] BYREF
  __int64 v66; // [xsp+118h] [xbp-98h] BYREF
  _BYTE v67[32]; // [xsp+120h] [xbp-90h] BYREF
  std::exception_ptr v68; // [xsp+140h] [xbp-70h] BYREF
  std::exception_ptr v69; // [xsp+158h] [xbp-58h] BYREF
  std::error_code v70; // 0:x1.16

  v9 = a3 & 1;
  v10 = a4 & 1;
  String::String(v50, a2);
  LOBYTE(v51) = v9;
  HIBYTE(v51) = v10;
  String::String(v52, a5);
  String::String(v47, v50);
  v48 = v51;
  String::String(v49, v52);
  *a6 = 0;
  a6[1] = 0;
  a6[2] = 0;
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v11 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v11, NativeTime) < 20.0 );
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v14 = ___Znwm(0x80u);
  *(v14 + 24) = 0u;
  v15 = (v14 + 24);
  v16 = v14;
  *(v14 + 8) = 0u;
  v17 = (v14 + 8);
  *(v14 + 40) = 0u;
  *(v14 + 56) = 0u;
  *(v14 + 72) = 0u;
  *(v14 + 88) = 0u;
  *(v14 + 100) = 0u;
  *v14 = &off_D76EE0;
  v59 = v14;
  ___ZNSt6__ndk15mutex4lockEv((v14 + 24));
  v18 = v16[28];
  if ( (v18 & 2) != 0 )
    goto LABEL_45;
  do
    v19 = __ldxr(v17);
  while ( __stxr(v19 + 1, v17) );
  v16[28] = v18 | 2;
  ___ZNSt6__ndk15mutex6unlockEv(v15);
  v58 = v57;
  v57[0] = off_D2B018;
  if ( scTaskQueue::inRunThread(MainThreadQueue) )
  {
    if ( !v58 )
      std::__throw_bad_function_call();
    v20 = (*(*v58 + 48LL))(v58);
    v21 = v59;
    if ( v59 )
    {
      v22 = v20;
      ___ZNSt6__ndk15mutex4lockEv((v59 + 24));
      if ( (*(v21 + 112) & 1) == 0 )
      {
        v69.__ptr_ = 0;
        v23 = *(v21 + 16);
        ___ZNSt13exception_ptrD1Ev(&v69);
        if ( !v23 )
        {
          v24 = *(v21 + 112);
          *(v21 + 120) = v22;
          *(v21 + 112) = v24 | 5;
          ___ZNSt6__ndk118condition_variable10notify_allEv((v21 + 64));
          ___ZNSt6__ndk15mutex6unlockEv((v21 + 24));
          goto LABEL_27;
        }
      }
    }
LABEL_45:
    __abort();
  }
  v25 = ___Znwm(0x80u);
  *&v63 = v57;
  *(&v63 + 1) = &v59;
  *(v25 + 8) = 0;
  v26 = (v25 + 8);
  *v25 = off_D7CD50;
  v27 = v63;
  *(v25 + 16) = 0;
  *(v25 + 32) = off_D7A6A8;
  v28 = v25 + 32;
  *(v25 + 48) = 0;
  *(v25 + 56) = 0;
  *(v25 + 40) = 0;
  *(v25 + 64) = off_D4C668;
  v29 = v25 + 112;
  v30 = v25;
  *(v25 + 96) = v25 + 64;
  *(v25 + 72) = v27;
  v64 = &v62;
  v62 = off_D4C668;
  ___ZNSt6__ndk17promiseIvEC1Ev(v25 + 112);
  *(v30 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v65, v29);
  v31 = *(v30 + 15);
  v32 = v65;
  v65 = 0;
  v66 = v31;
  *(v30 + 15) = v32;
  ___ZNSt6__ndk16futureIvED1Ev(&v66);
  ___ZNSt6__ndk16futureIvED1Ev(&v65);
  if ( &v62 == v64 )
  {
    v33 = (*v64)[4];
  }
  else
  {
    if ( !v64 )
      goto LABEL_16;
    v33 = (*v64)[5];
  }
  v33();
LABEL_16:
  v34 = *(v30 + 15);
  *(v30 + 15) = 0;
  v60 = v28;
  v61 = v30;
  v56 = v34;
  do
    v35 = __ldxr(v26);
  while ( __stxr(v35 + 1, v26) );
  scTaskQueue::insertTask(MainThreadQueue, &v60);
  v36 = v61;
  if ( v61 )
  {
    v37 = v61 + 1;
    do
      v38 = __ldaxr(v37);
    while ( __stlxr(v38 - 1, v37) );
    if ( !v38 )
    {
      (*(*v36 + 16LL))(v36);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v36);
    }
  }
  do
    v39 = __ldaxr(v26);
  while ( __stlxr(v39 - 1, v26) );
  if ( !v39 )
  {
    (*(*v30 + 16LL))(v30);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v30);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v56);
LABEL_27:
  v40 = std::__assoc_state<Sprite *>::move(v16);
  do
    v41 = __ldaxr(v17);
  while ( __stlxr(v41 - 1, v17) );
  if ( !v41 )
    (*(*v16 + 16LL))(v16);
  if ( v57 == v58 )
  {
    v42 = *(*v58 + 32LL);
  }
  else
  {
    if ( !v58 )
      goto LABEL_36;
    v42 = *(*v58 + 40LL);
  }
  v42();
LABEL_36:
  v43 = v59;
  if ( v59 )
  {
    if ( (*(v59 + 112) & 1) == 0 )
    {
      v68.__ptr_ = 0;
      v44 = *(v59 + 16);
      ___ZNSt13exception_ptrD1Ev(&v68);
      v43 = v59;
      if ( !v44 && *(v59 + 8) >= 1 )
      {
        v70.__cat_ = ___ZNSt6__ndk115future_categoryEv();
        *&v70.__val_ = 4;
        ___ZNSt6__ndk112future_errorC1ENS_10error_codeE(v67, v70);
        __abort();
      }
    }
    v45 = v43 + 1;
    do
      v46 = __ldaxr(v45);
    while ( __stlxr(v46 - 1, v45) );
    if ( !v46 )
      (*(*v43 + 16))(v43);
  }
  String::String(v53, v47);
  v54 = v48;
  String::String(v55, v49);
  TestCase::addItemsMatching<CustomButton,TestCase::getButtonsWithTextFieldValue(String,bool,bool,String)::$_22>(
    v40,
    a6,
    v53);
  String::~String(v55);
  String::~String(v53);
  String::~String(v49);
  String::~String(v47);
  String::~String(v52);
  String::~String(v50);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D2B018: using guessed type __int64 (__fastcall *off_D2B018[9])();
// D4C668: using guessed type __int64 (__fastcall *off_D4C668[9])();
// D76EE0: using guessed type void (__fastcall *off_D76EE0)(std::__assoc_sub_state *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000003E9E30) ----------------------------------------------------
__int64 __fastcall TestCase::TestCase(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v4; // x20
  __int64 v5; // x0

  v2 = a1 + 96;
  v4 = a1;
  *a1 = off_D33B60;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0;
  String::String(a1 + 96, "TestCase");
  *(v4 + 172) = 0u;
  v4 += 172;
  *(v4 - 60) = 0;
  *(v4 - 36) = 0;
  *(v4 - 28) = 0;
  *(v4 - 4) = 300000;
  *(v4 + 16) = 0u;
  *(v4 + 32) = 0u;
  *(v4 + 48) = 0u;
  *(v4 + 64) = 0u;
  *(v4 + 80) = 0u;
  *(v4 + 96) = 0u;
  *(v4 + 112) = 0u;
  *(v4 + 128) = 0u;
  *(v4 + 144) = 0u;
  *(v4 + 160) = 0u;
  *(v4 + 180) = 0u;
  *(v4 + 196) = 0u;
  *(v4 + 212) = 0u;
  *(v4 + 228) = 0u;
  *(v4 + 244) = 0u;
  *(v4 - 12) = &PROT_INLINED_INFO__ZL8car25519Px____INLINED_IN_____Z25crypto_sign_open_originalPhPyPKhyS2_____BLOCK21261;
  *(v4 + 260) = 0;
  v5 = String::operator=(v2, "TestCase");
  __asm { FMOV            V0.2S, #-1.0 }
  *(v4 - 60) = 0;
  *(v4 - 44) = 0;
  *(v4 - 52) = 0;
  *(v4 - 4) = 300000;
  *(v4 - 112) = _D0;
  *(v4 + 228) = 5;
  return String::operator=(v5, a2);
}
// D33B60: using guessed type void (__fastcall *off_D33B60[2])(TestCase *__hidden this);

//----- (00000000003EE8C0) ----------------------------------------------------
__int64 __fastcall TestCase::update(__int64 a1, int a2)
{
  int v2; // w8

  if ( *(a1 + 144) != 2 )
  {
    v2 = *(a1 + 164);
    if ( v2 >= 1 )
      *(a1 + 164) = v2 - a2;
    return TestCase::execTest(a1);
  }
  return a1;
}

//----- (00000000003EFDCC) ----------------------------------------------------
void __usercall TestCase::findDisplayObjectsByNameInGUIContainer(__int64 a1@<X1>, __int64 a2@<X2>, _QWORD *a3@<X8>)
{
  __int64 MovieClip; // x0
  char *v6; // x0
  __int64 v7; // x20
  __int64 v8; // x21
  int v9; // w8
  _QWORD *v10; // x9
  void *v11; // [xsp+0h] [xbp-30h] BYREF
  __int64 v12; // [xsp+8h] [xbp-28h]

  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  v11 = 0;
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClip::findChildrenContainingName(MovieClip, a2, &v11, 1, 0);
  v6 = v11;
  if ( SHIDWORD(v12) >= 1 )
  {
    v7 = 0;
    v8 = 1;
LABEL_4:
    std::vector<DisplayObject *>::__push_back_slow_path<DisplayObject * const&>(a3, &v6[v7]);
    v9 = HIDWORD(v12);
    while ( 1 )
    {
      v6 = v11;
      if ( v8 >= v9 )
        break;
      v10 = a3[1];
      ++v8;
      v7 += 16;
      if ( v10 == a3[2] )
        goto LABEL_4;
      *v10 = *(v11 + v7);
      a3[1] = v10 + 1;
    }
  }
  if ( v6 )
    ___ZdaPv(v6);
}

//----- (00000000003F1384) ----------------------------------------------------
__int64 __usercall TestCase::makeTouch@<X0>(__int64 a1@<X8>, float a2@<S0>, float a3@<S1>)
{
  __int64 result; // x0

  *(a1 + 52) = a2;
  *(a1 + 56) = a3;
  *(a1 + 60) = a2;
  *(a1 + 64) = a3;
  *(a1 + 76) = 0x100000000LL;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 68) = a2;
  *(a1 + 72) = a3;
  *a1 = xTimer::getNativeTime();
  result = xTimer::getNativeTime();
  *(a1 + 8) = result;
  *(a1 + 48) = 1;
  return result;
}

//----- (00000000003F2FD0) ----------------------------------------------------
__int64 __fastcall TestCase::touchStage(__int64 a1, __int64 a2)
{
  __int128 v7; // q1
  __int128 v9; // q0
  __int128 v10; // q2
  __int128 v11; // q1
  unsigned __int64 v12; // x20
  unsigned __int64 NativeTime; // x0
  __int64 MainThreadQueue; // x21
  __int64 v15; // x0
  unsigned __int64 *v16; // x23
  __int128 v17; // q0
  __int64 v18; // x24
  __int64 v19; // x22
  std::__shared_weak_count *v20; // x20
  __int64 v21; // x8
  __int64 v22; // x9
  void (*v23)(void); // x8
  __int64 v24; // x8
  unsigned __int64 v25; // x8
  std::__shared_weak_count *v26; // x21
  unsigned __int64 *v27; // x8
  unsigned __int64 v28; // x9
  unsigned __int64 v29; // x8
  void (*v30)(void); // x8
  unsigned __int64 v31; // x20
  unsigned __int64 v32; // x0
  __int64 v34; // [xsp+8h] [xbp-E8h] BYREF
  _QWORD v35[4]; // [xsp+10h] [xbp-E0h] BYREF
  _QWORD *v36; // [xsp+30h] [xbp-C0h]
  __int64 v37; // [xsp+40h] [xbp-B0h] BYREF
  _BYTE v38[8]; // [xsp+48h] [xbp-A8h] BYREF
  __int64 v39; // [xsp+50h] [xbp-A0h] BYREF
  unsigned __int64 *v40; // [xsp+58h] [xbp-98h]
  __int64 (__fastcall **v41)(); // [xsp+60h] [xbp-90h] BYREF
  __int128 v42; // [xsp+68h] [xbp-88h]
  __int64 (__fastcall ***v43)(); // [xsp+80h] [xbp-70h]
  __int64 v44; // [xsp+98h] [xbp-58h] BYREF
  __int64 v45; // [xsp+A8h] [xbp-48h] BYREF

  *(a1 + 264) = 0;
  *(a1 + 272) = 0;
  __asm { FMOV            V0.4S, #-1.0 }
  *(a1 + 332) = 0xBF800000BF800000LL;
  *(a1 + 316) = _Q0;
  *(a1 + 340) = 0xFFFFFFFF00000000LL;
  *(a1 + 312) = 0;
  *(a1 + 280) = 0u;
  *(a1 + 296) = 0u;
  v7 = *(a2 + 16);
  *(a1 + 264) = *a2;
  *(a1 + 280) = v7;
  v10 = *(a2 + 48);
  v9 = *(a2 + 64);
  v11 = *(a2 + 32);
  *(a1 + 344) = *(a2 + 80);
  *(a1 + 312) = v10;
  *(a1 + 328) = v9;
  *(a1 + 296) = v11;
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v12 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v12, NativeTime) < 20.0 );
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  ___ZNSt6__ndk17promiseIvEC1Ev(v38);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v37, v38);
  v35[0] = off_D55B00;
  v35[1] = a1;
  v36 = v35;
  if ( scTaskQueue::inRunThread(MainThreadQueue) )
  {
    if ( !v36 )
      std::__throw_bad_function_call();
    (*(*v36 + 48LL))(v36);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v38);
    goto LABEL_22;
  }
  v15 = ___Znwm(0x80u);
  *&v42 = v35;
  *(&v42 + 1) = v38;
  *(v15 + 8) = 0;
  v16 = (v15 + 8);
  *v15 = off_D7CD50;
  v17 = v42;
  *(v15 + 16) = 0;
  *(v15 + 32) = off_D7A6A8;
  v18 = v15 + 32;
  *(v15 + 48) = 0;
  *(v15 + 56) = 0;
  *(v15 + 40) = 0;
  *(v15 + 64) = off_D35AD0;
  v19 = v15 + 112;
  v20 = v15;
  *(v15 + 96) = v15 + 64;
  *(v15 + 72) = v17;
  v43 = &v41;
  v41 = off_D35AD0;
  ___ZNSt6__ndk17promiseIvEC1Ev(v15 + 112);
  *(v20 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v44, v19);
  v21 = *(v20 + 15);
  v22 = v44;
  v44 = 0;
  v45 = v21;
  *(v20 + 15) = v22;
  ___ZNSt6__ndk16futureIvED1Ev(&v45);
  ___ZNSt6__ndk16futureIvED1Ev(&v44);
  if ( &v41 == v43 )
  {
    v23 = (*v43)[4];
  }
  else
  {
    if ( !v43 )
      goto LABEL_11;
    v23 = (*v43)[5];
  }
  v23();
LABEL_11:
  v24 = *(v20 + 15);
  *(v20 + 15) = 0;
  v39 = v18;
  v40 = v20;
  v34 = v24;
  do
    v25 = __ldxr(v16);
  while ( __stxr(v25 + 1, v16) );
  scTaskQueue::insertTask(MainThreadQueue, &v39);
  v26 = v40;
  if ( v40 )
  {
    v27 = v40 + 1;
    do
      v28 = __ldaxr(v27);
    while ( __stlxr(v28 - 1, v27) );
    if ( !v28 )
    {
      (*(*v26 + 16LL))(v26);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v26);
    }
  }
  do
    v29 = __ldaxr(v16);
  while ( __stlxr(v29 - 1, v16) );
  if ( !v29 )
  {
    (*(*v20 + 16LL))(v20);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v20);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v34);
LABEL_22:
  ___ZNSt6__ndk16futureIvE3getEv(&v37);
  if ( v35 == v36 )
  {
    v30 = *(*v36 + 32LL);
    goto LABEL_26;
  }
  if ( v36 )
  {
    v30 = *(*v36 + 40LL);
LABEL_26:
    v30();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v37);
  ___ZNSt6__ndk17promiseIvED1Ev(v38);
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v31 = *(a1 + 120);
    v32 = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v31, v32) < 16.0 );
  return TestCase::releaseStageTouch(a1);
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D35AD0: using guessed type __int64 (__fastcall *off_D35AD0[9])();
// D55B00: using guessed type __int64 (__fastcall *off_D55B00[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000003FDFA8) ----------------------------------------------------
long double __fastcall TestCase::tapCoordinateOfDO(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // x20
  unsigned __int64 NativeTime; // x0

  TestCase::touchDown(a1, a2);
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v3 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v3, NativeTime) < 150.0 );
  return TestCase::touchUp(a1);
}

//----- (000000000041FE4C) ----------------------------------------------------
__int64 __fastcall TestCase::getStageHeight(__int64 a1)
{
  unsigned __int64 v2; // x20
  unsigned __int64 NativeTime; // x0
  __int64 MainThreadQueue; // x20
  __int64 v5; // x0
  std::mutex *v6; // x21
  _DWORD *v7; // x19
  unsigned __int64 *v8; // x23
  int v9; // w8
  unsigned __int64 v10; // x9
  int v11; // w0
  __int64 v12; // x22
  int v13; // w21
  __int64 v14; // x24
  __int64 v15; // x0
  unsigned __int64 *v16; // x24
  __int128 v17; // q0
  __int64 v18; // x25
  __int64 v19; // x22
  std::__shared_weak_count *v20; // x21
  __int64 v21; // x8
  __int64 v22; // x9
  void (*v23)(void); // x8
  __int64 v24; // x8
  unsigned __int64 v25; // x8
  std::__shared_weak_count *v26; // x20
  unsigned __int64 *v27; // x8
  unsigned __int64 v28; // x9
  unsigned __int64 v29; // x8
  unsigned int v30; // w20
  unsigned __int64 v31; // x8
  void (*v32)(void); // x8
  unsigned __int64 *v33; // x0
  __int64 v34; // x19
  unsigned __int64 *v35; // x8
  unsigned __int64 v36; // x9
  __int64 v38; // [xsp+8h] [xbp-118h] BYREF
  _QWORD v39[4]; // [xsp+10h] [xbp-110h] BYREF
  _QWORD *v40; // [xsp+30h] [xbp-F0h]
  __int64 v41; // [xsp+48h] [xbp-D8h] BYREF
  __int64 v42; // [xsp+50h] [xbp-D0h] BYREF
  unsigned __int64 *v43; // [xsp+58h] [xbp-C8h]
  __int64 (__fastcall **v44)(); // [xsp+60h] [xbp-C0h] BYREF
  __int128 v45; // [xsp+68h] [xbp-B8h]
  __int64 (__fastcall ***v46)(); // [xsp+80h] [xbp-A0h]
  __int64 v47; // [xsp+90h] [xbp-90h] BYREF
  __int64 v48; // [xsp+98h] [xbp-88h] BYREF
  _BYTE v49[32]; // [xsp+A0h] [xbp-80h] BYREF
  std::exception_ptr v50; // [xsp+C0h] [xbp-60h] BYREF
  std::exception_ptr v51; // [xsp+C8h] [xbp-58h] BYREF
  std::error_code v52; // 0:x1.16

  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v2 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v2, NativeTime) < 20.0 );
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v5 = ___Znwm(0x78u);
  *(v5 + 24) = 0u;
  v6 = (v5 + 24);
  v7 = v5;
  *(v5 + 8) = 0u;
  v8 = (v5 + 8);
  *(v5 + 40) = 0u;
  *(v5 + 56) = 0u;
  *(v5 + 72) = 0u;
  *(v5 + 88) = 0u;
  *(v5 + 100) = 0u;
  *v5 = &off_D77928;
  v41 = v5;
  ___ZNSt6__ndk15mutex4lockEv((v5 + 24));
  v9 = v7[28];
  if ( (v9 & 2) != 0 )
    goto LABEL_45;
  do
    v10 = __ldxr(v8);
  while ( __stxr(v10 + 1, v8) );
  v7[28] = v9 | 2;
  ___ZNSt6__ndk15mutex6unlockEv(v6);
  v40 = v39;
  v39[0] = off_D25408;
  if ( scTaskQueue::inRunThread(MainThreadQueue) )
  {
    if ( !v40 )
      std::__throw_bad_function_call();
    v11 = (*(*v40 + 48LL))(v40);
    v12 = v41;
    if ( v41 )
    {
      v13 = v11;
      ___ZNSt6__ndk15mutex4lockEv((v41 + 24));
      if ( (*(v12 + 112) & 1) == 0 )
      {
        v51.__ptr_ = 0;
        v14 = *(v12 + 16);
        ___ZNSt13exception_ptrD1Ev(&v51);
        if ( !v14 )
        {
          *(v12 + 112) |= 5u;
          *(v12 + 116) = v13;
          ___ZNSt6__ndk118condition_variable10notify_allEv((v12 + 64));
          ___ZNSt6__ndk15mutex6unlockEv((v12 + 24));
          goto LABEL_27;
        }
      }
    }
LABEL_45:
    __abort();
  }
  v15 = ___Znwm(0x80u);
  *&v45 = v39;
  *(&v45 + 1) = &v41;
  *(v15 + 8) = 0;
  v16 = (v15 + 8);
  *v15 = off_D7CD50;
  v17 = v45;
  *(v15 + 16) = 0;
  *(v15 + 32) = off_D7A6A8;
  v18 = v15 + 32;
  *(v15 + 48) = 0;
  *(v15 + 56) = 0;
  *(v15 + 40) = 0;
  *(v15 + 64) = off_D47990;
  v19 = v15 + 112;
  v20 = v15;
  *(v15 + 96) = v15 + 64;
  *(v15 + 72) = v17;
  v46 = &v44;
  v44 = off_D47990;
  ___ZNSt6__ndk17promiseIvEC1Ev(v15 + 112);
  *(v20 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v47, v19);
  v21 = *(v20 + 15);
  v22 = v47;
  v47 = 0;
  v48 = v21;
  *(v20 + 15) = v22;
  ___ZNSt6__ndk16futureIvED1Ev(&v48);
  ___ZNSt6__ndk16futureIvED1Ev(&v47);
  if ( &v44 == v46 )
  {
    v23 = (*v46)[4];
  }
  else
  {
    if ( !v46 )
      goto LABEL_16;
    v23 = (*v46)[5];
  }
  v23();
LABEL_16:
  v24 = *(v20 + 15);
  *(v20 + 15) = 0;
  v42 = v18;
  v43 = v20;
  v38 = v24;
  do
    v25 = __ldxr(v16);
  while ( __stxr(v25 + 1, v16) );
  scTaskQueue::insertTask(MainThreadQueue, &v42);
  v26 = v43;
  if ( v43 )
  {
    v27 = v43 + 1;
    do
      v28 = __ldaxr(v27);
    while ( __stlxr(v28 - 1, v27) );
    if ( !v28 )
    {
      (*(*v26 + 16LL))(v26);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v26);
    }
  }
  do
    v29 = __ldaxr(v16);
  while ( __stlxr(v29 - 1, v16) );
  if ( !v29 )
  {
    (*(*v20 + 16LL))(v20);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v20);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v38);
LABEL_27:
  v30 = std::__assoc_state<int>::move(v7);
  do
    v31 = __ldaxr(v8);
  while ( __stlxr(v31 - 1, v8) );
  if ( !v31 )
    (*(*v7 + 16LL))(v7);
  if ( v39 == v40 )
  {
    v32 = *(*v40 + 32LL);
  }
  else
  {
    if ( !v40 )
      goto LABEL_36;
    v32 = *(*v40 + 40LL);
  }
  v32();
LABEL_36:
  v33 = v41;
  if ( v41 )
  {
    if ( (*(v41 + 112) & 1) == 0 )
    {
      v50.__ptr_ = 0;
      v34 = *(v41 + 16);
      ___ZNSt13exception_ptrD1Ev(&v50);
      v33 = v41;
      if ( !v34 && *(v41 + 8) >= 1 )
      {
        v52.__cat_ = ___ZNSt6__ndk115future_categoryEv();
        *&v52.__val_ = 4;
        ___ZNSt6__ndk112future_errorC1ENS_10error_codeE(v49, v52);
        __abort();
      }
    }
    v35 = v33 + 1;
    do
      v36 = __ldaxr(v35);
    while ( __stlxr(v36 - 1, v35) );
    if ( !v36 )
      (*(*v33 + 16))(v33);
  }
  return v30;
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D25408: using guessed type __int64 (__fastcall *off_D25408[9])();
// D47990: using guessed type __int64 (__fastcall *off_D47990[9])();
// D77928: using guessed type void (__fastcall *off_D77928)(std::__assoc_sub_state *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000427F70) ----------------------------------------------------
void __fastcall TestCase::testWarning(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // x20
  int v6; // w21
  _BYTE v7[16]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v8[16]; // [xsp+10h] [xbp-30h] BYREF

  v4 = *(a1 + 152);
  if ( (a2 & 1) != 0 )
    v6 = 3;
  else
    v6 = 5;
  String::String(v8, a3);
  String::String(v7, a4);
  TestReporter::addStep(v4, v8, v6, v7, -1);
  String::~String(v7);
  String::~String(v8);
}

//----- (0000000000456CF0) ----------------------------------------------------
bool __fastcall TestCase::isBadTouch(__int64 a1, __int64 a2)
{
  return *(a2 + 52) == *(a1 + 60) && *(a2 + 56) == *(a1 + 64);
}

//----- (00000000004679B8) ----------------------------------------------------
__int64 __fastcall TestCase::setWaitTimeout(__int64 result, int a2)
{
  *(result + 160) = a2;
  return result;
}

//----- (000000000047FEEC) ----------------------------------------------------
__int64 __fastcall TestCase::releaseStageTouch(__int64 a1)
{
  unsigned __int64 v2; // x20
  unsigned __int64 NativeTime; // x0
  __int64 MainThreadQueue; // x20
  __int64 v5; // x0
  unsigned __int64 *v6; // x22
  __int128 v7; // q0
  __int64 v8; // x23
  __int64 v9; // x21
  std::__shared_weak_count *v10; // x19
  __int64 v11; // x8
  __int64 v12; // x9
  void (*v13)(void); // x8
  __int64 v14; // x8
  unsigned __int64 v15; // x8
  std::__shared_weak_count *v16; // x20
  unsigned __int64 *v17; // x8
  unsigned __int64 v18; // x9
  unsigned __int64 v19; // x8
  void (*v20)(void); // x8
  _BYTE v22[16]; // [xsp+8h] [xbp-108h] BYREF
  _BYTE v23[16]; // [xsp+18h] [xbp-F8h] BYREF
  __int64 v24; // [xsp+28h] [xbp-E8h] BYREF
  _QWORD v25[4]; // [xsp+30h] [xbp-E0h] BYREF
  _QWORD *v26; // [xsp+50h] [xbp-C0h]
  __int64 v27; // [xsp+60h] [xbp-B0h] BYREF
  _BYTE v28[8]; // [xsp+68h] [xbp-A8h] BYREF
  __int64 v29; // [xsp+70h] [xbp-A0h] BYREF
  unsigned __int64 *v30; // [xsp+78h] [xbp-98h]
  __int64 (__fastcall **v31)(); // [xsp+80h] [xbp-90h] BYREF
  __int128 v32; // [xsp+88h] [xbp-88h]
  __int64 (__fastcall ***v33)(); // [xsp+A0h] [xbp-70h]
  __int64 v34; // [xsp+B8h] [xbp-58h] BYREF
  __int64 v35; // [xsp+C8h] [xbp-48h] BYREF

  if ( *(a1 + 312) != 1 )
  {
    String::String(v23, "releaseStageTouch called but no touch is pressed!");
    String::String(v22, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14232);
    TestCase::test(a1, 0, v23, v22);
    String::~String(v22);
    String::~String(v23);
  }
  *(a1 + 312) = 3;
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v2 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v2, NativeTime) < 20.0 );
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  ___ZNSt6__ndk17promiseIvEC1Ev(v28);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v27, v28);
  v25[0] = off_D2EA30;
  v25[1] = a1;
  v26 = v25;
  if ( scTaskQueue::inRunThread(MainThreadQueue) )
  {
    if ( !v26 )
      std::__throw_bad_function_call();
    (*(*v26 + 48LL))(v26);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v28);
    goto LABEL_24;
  }
  v5 = ___Znwm(0x80u);
  *&v32 = v25;
  *(&v32 + 1) = v28;
  *(v5 + 8) = 0;
  v6 = (v5 + 8);
  *v5 = off_D7CD50;
  v7 = v32;
  *(v5 + 16) = 0;
  *(v5 + 32) = off_D7A6A8;
  v8 = v5 + 32;
  *(v5 + 48) = 0;
  *(v5 + 56) = 0;
  *(v5 + 40) = 0;
  *(v5 + 64) = off_D42B38;
  v9 = v5 + 112;
  v10 = v5;
  *(v5 + 96) = v5 + 64;
  *(v5 + 72) = v7;
  v33 = &v31;
  v31 = off_D42B38;
  ___ZNSt6__ndk17promiseIvEC1Ev(v5 + 112);
  *(v10 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v34, v9);
  v11 = *(v10 + 15);
  v12 = v34;
  v34 = 0;
  v35 = v11;
  *(v10 + 15) = v12;
  ___ZNSt6__ndk16futureIvED1Ev(&v35);
  ___ZNSt6__ndk16futureIvED1Ev(&v34);
  if ( &v31 == v33 )
  {
    v13 = (*v33)[4];
  }
  else
  {
    if ( !v33 )
      goto LABEL_13;
    v13 = (*v33)[5];
  }
  v13();
LABEL_13:
  v14 = *(v10 + 15);
  *(v10 + 15) = 0;
  v29 = v8;
  v30 = v10;
  v24 = v14;
  do
    v15 = __ldxr(v6);
  while ( __stxr(v15 + 1, v6) );
  scTaskQueue::insertTask(MainThreadQueue, &v29);
  v16 = v30;
  if ( v30 )
  {
    v17 = v30 + 1;
    do
      v18 = __ldaxr(v17);
    while ( __stlxr(v18 - 1, v17) );
    if ( !v18 )
    {
      (*(*v16 + 16LL))(v16);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v16);
    }
  }
  do
    v19 = __ldaxr(v6);
  while ( __stlxr(v19 - 1, v6) );
  if ( !v19 )
  {
    (*(*v10 + 16LL))(v10);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v24);
LABEL_24:
  ___ZNSt6__ndk16futureIvE3getEv(&v27);
  if ( v25 == v26 )
  {
    v20 = *(*v26 + 32LL);
    goto LABEL_28;
  }
  if ( v26 )
  {
    v20 = *(*v26 + 40LL);
LABEL_28:
    v20();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v27);
  return ___ZNSt6__ndk17promiseIvED1Ev(v28);
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D2EA30: using guessed type __int64 (__fastcall *off_D2EA30[9])();
// D42B38: using guessed type __int64 (__fastcall *off_D42B38[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000486540) ----------------------------------------------------
__int64 __fastcall TestCase::withFirstSpriteMatching(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // x8
  __int64 v6; // x0
  _BYTE *v7; // x0
  _BYTE *v8; // x0
  unsigned __int64 v9; // x20
  unsigned __int64 NativeTime; // x0
  __int64 MainThreadQueue; // x20
  _BYTE *v12; // x0
  __int64 v13; // x0
  std::mutex *v14; // x21
  _DWORD *v15; // x19
  unsigned __int64 *v16; // x23
  int v17; // w8
  unsigned __int64 v18; // x9
  _BYTE *v19; // x0
  _QWORD *v20; // x21
  _BYTE *v21; // x0
  _QWORD *v22; // x1
  _BYTE *v23; // x0
  void (*v24)(void); // x8
  void (*v25)(void); // x8
  __int64 v26; // x0
  __int64 v27; // x22
  __int64 v28; // x21
  __int64 v29; // x24
  int v30; // w8
  __int64 v31; // x0
  unsigned __int64 *v32; // x24
  __int128 v33; // q0
  __int64 v34; // x25
  __int64 v35; // x22
  std::__shared_weak_count *v36; // x21
  __int64 v37; // x8
  __int64 v38; // x9
  void (*v39)(void); // x8
  __int64 v40; // x8
  unsigned __int64 v41; // x8
  std::__shared_weak_count *v42; // x20
  unsigned __int64 *v43; // x8
  unsigned __int64 v44; // x9
  unsigned __int64 v45; // x8
  __int64 v46; // x20
  unsigned __int64 v47; // x8
  void (*v48)(void); // x8
  unsigned __int64 *v49; // x0
  __int64 v50; // x19
  unsigned __int64 *v51; // x8
  unsigned __int64 v52; // x9
  void (*v53)(void); // x8
  void (*v54)(void); // x8
  void (*v55)(void); // x8
  void (*v56)(void); // x8
  void (*v57)(void); // x8
  void (*v58)(void); // x8
  _BYTE v60[32]; // [xsp+0h] [xbp-2A0h] BYREF
  _BYTE *v61; // [xsp+20h] [xbp-280h]
  _BYTE v62[32]; // [xsp+30h] [xbp-270h] BYREF
  _BYTE *v63; // [xsp+50h] [xbp-250h]
  _BYTE v64[32]; // [xsp+60h] [xbp-240h] BYREF
  _BYTE *v65; // [xsp+80h] [xbp-220h]
  _BYTE v66[32]; // [xsp+90h] [xbp-210h] BYREF
  _BYTE *v67; // [xsp+B0h] [xbp-1F0h]
  _BYTE v68[32]; // [xsp+C0h] [xbp-1E0h] BYREF
  _BYTE *v69; // [xsp+E0h] [xbp-1C0h]
  _BYTE v70[32]; // [xsp+F0h] [xbp-1B0h] BYREF
  _BYTE *v71; // [xsp+110h] [xbp-190h]
  __int64 v72; // [xsp+128h] [xbp-178h] BYREF
  _BYTE v73[32]; // [xsp+130h] [xbp-170h] BYREF
  _BYTE *v74; // [xsp+150h] [xbp-150h]
  __int64 v75; // [xsp+168h] [xbp-138h] BYREF
  _BYTE v76[32]; // [xsp+170h] [xbp-130h] BYREF
  _BYTE *v77; // [xsp+190h] [xbp-110h]
  _BYTE v78[32]; // [xsp+1A0h] [xbp-100h] BYREF
  _BYTE *v79; // [xsp+1C0h] [xbp-E0h]
  __int64 v80; // [xsp+1D0h] [xbp-D0h] BYREF
  unsigned __int64 *v81; // [xsp+1D8h] [xbp-C8h]
  __int64 (__fastcall **v82)(); // [xsp+1E0h] [xbp-C0h] BYREF
  __int128 v83; // [xsp+1E8h] [xbp-B8h]
  __int64 (__fastcall ***v84)(); // [xsp+200h] [xbp-A0h]
  __int64 v85; // [xsp+210h] [xbp-90h] BYREF
  __int64 v86; // [xsp+218h] [xbp-88h] BYREF
  _BYTE v87[32]; // [xsp+220h] [xbp-80h] BYREF
  std::exception_ptr v88; // [xsp+240h] [xbp-60h] BYREF
  std::exception_ptr v89; // [xsp+248h] [xbp-58h] BYREF
  std::error_code v90; // 0:x1.16

  v3 = a2[4];
  if ( v3 )
  {
    if ( a2 != v3 )
    {
      v65 = (*(*v3 + 16LL))(v3, a2[4]);
      v6 = *(a3 + 32);
      if ( v6 )
        goto LABEL_4;
LABEL_11:
      v67 = 0;
      v7 = v65;
      if ( v65 )
        goto LABEL_6;
LABEL_12:
      v61 = 0;
      v8 = v67;
      if ( !v67 )
        goto LABEL_13;
      goto LABEL_8;
    }
    v65 = v64;
    (*(*v3 + 24LL))(v3, v3, v64);
    v6 = *(a3 + 32);
    if ( !v6 )
      goto LABEL_11;
  }
  else
  {
    v65 = 0;
    v6 = *(a3 + 32);
    if ( !v6 )
      goto LABEL_11;
  }
LABEL_4:
  if ( a3 == v6 )
  {
    v67 = v66;
    (*(*v6 + 24LL))(v6);
    v7 = v65;
    if ( v65 )
      goto LABEL_6;
    goto LABEL_12;
  }
  v67 = (*(*v6 + 16LL))(v6);
  v7 = v65;
  if ( !v65 )
    goto LABEL_12;
LABEL_6:
  if ( v64 != v7 )
  {
    v61 = (*(*v7 + 16LL))(v7);
    v8 = v67;
    if ( v67 )
      goto LABEL_8;
LABEL_13:
    v63 = 0;
    goto LABEL_21;
  }
  v61 = v60;
  (*(*v7 + 24LL))(v7, v60);
  v8 = v67;
  if ( !v67 )
    goto LABEL_13;
LABEL_8:
  if ( v66 == v8 )
  {
    v63 = v62;
    (*(*v8 + 24LL))(v8);
  }
  else
  {
    v63 = (*(*v8 + 16LL))(v8);
  }
LABEL_21:
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v9 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v9, NativeTime) < 20.0 );
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  if ( v61 )
  {
    if ( v60 != v61 )
    {
      v69 = (*(*v61 + 16LL))(v61);
      v12 = v63;
      if ( v63 )
        goto LABEL_26;
LABEL_29:
      v71 = 0;
      goto LABEL_33;
    }
    v69 = v68;
    (*(*v61 + 24LL))(v61, v68);
    v12 = v63;
    if ( !v63 )
      goto LABEL_29;
  }
  else
  {
    v69 = 0;
    v12 = v63;
    if ( !v63 )
      goto LABEL_29;
  }
LABEL_26:
  if ( v62 == v12 )
  {
    v71 = v70;
    (*(*v12 + 24LL))(v12);
  }
  else
  {
    v71 = (*(*v12 + 16LL))(v12);
  }
LABEL_33:
  v13 = ___Znwm(0x80u);
  *(v13 + 24) = 0u;
  v14 = (v13 + 24);
  v15 = v13;
  *(v13 + 8) = 0u;
  v16 = (v13 + 8);
  *(v13 + 40) = 0u;
  *(v13 + 56) = 0u;
  *(v13 + 72) = 0u;
  *(v13 + 88) = 0u;
  *(v13 + 100) = 0u;
  *v13 = &off_D76EE0;
  v75 = v13;
  ___ZNSt6__ndk15mutex4lockEv((v13 + 24));
  v17 = v15[28];
  if ( (v17 & 2) != 0 )
    goto LABEL_135;
  do
    v18 = __ldxr(v16);
  while ( __stxr(v18 + 1, v16) );
  v15[28] = v17 | 2;
  ___ZNSt6__ndk15mutex6unlockEv(v14);
  if ( v69 )
  {
    if ( v68 != v69 )
    {
      v77 = (*(*v69 + 16LL))();
      v19 = v71;
      if ( v71 )
        goto LABEL_38;
LABEL_41:
      v79 = 0;
      goto LABEL_45;
    }
    v77 = v76;
    (*(*v69 + 24LL))();
    v19 = v71;
    if ( !v71 )
      goto LABEL_41;
  }
  else
  {
    v77 = 0;
    v19 = v71;
    if ( !v71 )
      goto LABEL_41;
  }
LABEL_38:
  if ( v70 == v19 )
  {
    v79 = v78;
    (*(*v19 + 24LL))(v19);
  }
  else
  {
    v79 = (*(*v19 + 16LL))(v19);
  }
LABEL_45:
  v74 = 0;
  v20 = ___Znwm(0x70u);
  v21 = v77;
  *v20 = &off_D27760;
  v22 = v20 + 2;
  if ( v21 )
  {
    if ( v76 != v21 )
    {
      v20[6] = (*(*v21 + 16LL))(v21, v22);
      v23 = v79;
      if ( v79 )
        goto LABEL_48;
LABEL_51:
      v20[12] = 0;
      goto LABEL_55;
    }
    v20[6] = v22;
    (*(*v21 + 24LL))(v21);
    v23 = v79;
    if ( !v79 )
      goto LABEL_51;
  }
  else
  {
    v20[6] = 0;
    v23 = v79;
    if ( !v79 )
      goto LABEL_51;
  }
LABEL_48:
  if ( v78 == v23 )
  {
    v20[12] = v20 + 8;
    (*(*v23 + 24LL))(v23);
  }
  else
  {
    v20[12] = (*(*v23 + 16LL))(v23);
  }
LABEL_55:
  v74 = v20;
  if ( v78 == v79 )
  {
    v24 = *(*v79 + 32LL);
  }
  else
  {
    if ( !v79 )
      goto LABEL_60;
    v24 = *(*v79 + 40LL);
  }
  v24();
LABEL_60:
  if ( v76 == v77 )
  {
    v25 = *(*v77 + 32LL);
  }
  else
  {
    if ( !v77 )
      goto LABEL_65;
    v25 = *(*v77 + 40LL);
  }
  v25();
LABEL_65:
  if ( scTaskQueue::inRunThread(MainThreadQueue) )
  {
    if ( !v74 )
      std::__throw_bad_function_call();
    v26 = (*(*v74 + 48LL))(v74);
    v27 = v75;
    if ( v75 )
    {
      v28 = v26;
      ___ZNSt6__ndk15mutex4lockEv((v75 + 24));
      if ( (*(v27 + 112) & 1) == 0 )
      {
        v89.__ptr_ = 0;
        v29 = *(v27 + 16);
        ___ZNSt13exception_ptrD1Ev(&v89);
        if ( !v29 )
        {
          v30 = *(v27 + 112);
          *(v27 + 120) = v28;
          *(v27 + 112) = v30 | 5;
          ___ZNSt6__ndk118condition_variable10notify_allEv((v27 + 64));
          ___ZNSt6__ndk15mutex6unlockEv((v27 + 24));
          goto LABEL_87;
        }
      }
    }
LABEL_135:
    __abort();
  }
  v31 = ___Znwm(0x80u);
  *&v83 = v73;
  *(&v83 + 1) = &v75;
  *(v31 + 8) = 0;
  v32 = (v31 + 8);
  *v31 = off_D7CD50;
  v33 = v83;
  *(v31 + 16) = 0;
  *(v31 + 32) = off_D7A6A8;
  v34 = v31 + 32;
  *(v31 + 48) = 0;
  *(v31 + 56) = 0;
  *(v31 + 40) = 0;
  *(v31 + 64) = off_D33710;
  v35 = v31 + 112;
  v36 = v31;
  *(v31 + 96) = v31 + 64;
  *(v31 + 72) = v33;
  v84 = &v82;
  v82 = off_D33710;
  ___ZNSt6__ndk17promiseIvEC1Ev(v31 + 112);
  *(v36 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v85, v35);
  v37 = *(v36 + 15);
  v38 = v85;
  v85 = 0;
  v86 = v37;
  *(v36 + 15) = v38;
  ___ZNSt6__ndk16futureIvED1Ev(&v86);
  ___ZNSt6__ndk16futureIvED1Ev(&v85);
  if ( &v82 == v84 )
  {
    v39 = (*v84)[4];
  }
  else
  {
    if ( !v84 )
      goto LABEL_76;
    v39 = (*v84)[5];
  }
  v39();
LABEL_76:
  v40 = *(v36 + 15);
  *(v36 + 15) = 0;
  v80 = v34;
  v81 = v36;
  v72 = v40;
  do
    v41 = __ldxr(v32);
  while ( __stxr(v41 + 1, v32) );
  scTaskQueue::insertTask(MainThreadQueue, &v80);
  v42 = v81;
  if ( v81 )
  {
    v43 = v81 + 1;
    do
      v44 = __ldaxr(v43);
    while ( __stlxr(v44 - 1, v43) );
    if ( !v44 )
    {
      (*(*v42 + 16LL))(v42);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v42);
    }
  }
  do
    v45 = __ldaxr(v32);
  while ( __stlxr(v45 - 1, v32) );
  if ( !v45 )
  {
    (*(*v36 + 16LL))(v36);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v36);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v72);
LABEL_87:
  v46 = std::__assoc_state<Sprite *>::move(v15);
  do
    v47 = __ldaxr(v16);
  while ( __stlxr(v47 - 1, v16) );
  if ( !v47 )
    (*(*v15 + 16LL))(v15);
  if ( v73 == v74 )
  {
    v48 = *(*v74 + 32LL);
  }
  else
  {
    if ( !v74 )
      goto LABEL_96;
    v48 = *(*v74 + 40LL);
  }
  v48();
LABEL_96:
  v49 = v75;
  if ( v75 )
  {
    if ( (*(v75 + 112) & 1) == 0 )
    {
      v88.__ptr_ = 0;
      v50 = *(v75 + 16);
      ___ZNSt13exception_ptrD1Ev(&v88);
      v49 = v75;
      if ( !v50 && *(v75 + 8) >= 1 )
      {
        v90.__cat_ = ___ZNSt6__ndk115future_categoryEv();
        *&v90.__val_ = 4;
        ___ZNSt6__ndk112future_errorC1ENS_10error_codeE(v87, v90);
        __abort();
      }
    }
    v51 = v49 + 1;
    do
      v52 = __ldaxr(v51);
    while ( __stlxr(v52 - 1, v51) );
    if ( !v52 )
      (*(*v49 + 16))(v49);
  }
  if ( v70 == v71 )
  {
    v53 = *(*v71 + 32LL);
  }
  else
  {
    if ( !v71 )
      goto LABEL_109;
    v53 = *(*v71 + 40LL);
  }
  v53();
LABEL_109:
  if ( v68 == v69 )
  {
    v54 = *(*v69 + 32LL);
  }
  else
  {
    if ( !v69 )
      goto LABEL_114;
    v54 = *(*v69 + 40LL);
  }
  v54();
LABEL_114:
  if ( v62 == v63 )
  {
    v55 = *(*v63 + 32LL);
  }
  else
  {
    if ( !v63 )
      goto LABEL_119;
    v55 = *(*v63 + 40LL);
  }
  v55();
LABEL_119:
  if ( v60 == v61 )
  {
    v56 = *(*v61 + 32LL);
  }
  else
  {
    if ( !v61 )
      goto LABEL_124;
    v56 = *(*v61 + 40LL);
  }
  v56();
LABEL_124:
  if ( v66 == v67 )
  {
    v57 = *(*v67 + 32LL);
  }
  else
  {
    if ( !v67 )
      goto LABEL_129;
    v57 = *(*v67 + 40LL);
  }
  v57();
LABEL_129:
  if ( v64 == v65 )
  {
    v58 = *(*v65 + 32LL);
    goto LABEL_133;
  }
  if ( v65 )
  {
    v58 = *(*v65 + 40LL);
LABEL_133:
    v58();
  }
  return v46;
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D27760: using guessed type __int64 (__fastcall *off_D27760)();
// D33710: using guessed type __int64 (__fastcall *off_D33710[9])();
// D76EE0: using guessed type void (__fastcall *off_D76EE0)(std::__assoc_sub_state *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000004FF4F4) ----------------------------------------------------
long double __fastcall TestCase::dragFromTo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // x21
  unsigned __int64 NativeTime; // x0
  double v7; // d0
  unsigned __int64 v8; // x20
  unsigned __int64 v9; // x0
  _BYTE v11[88]; // [xsp+8h] [xbp-78h] BYREF

  TestCase::touchDown(a1, a2);
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v5 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v5, NativeTime) < 100.0 );
  TestCase::getDoTouch(a1, a3, v11);
  LODWORD(v7) = 1143930880;
  TestCase::dragTo(a1, v11, v7);
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v8 = *(a1 + 120);
    v9 = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v8, v9) < 300.0 );
  return TestCase::touchUp(a1);
}
// 4FF568: variable 'v7' is possibly undefined

//----- (000000000050BFDC) ----------------------------------------------------
__int64 __fastcall TestCase::execTest(__int64 a1)
{
  std::mutex *v1; // x20
  int v3; // w8
  __int64 result; // x0
  int v5; // w8
  bool v6; // vf
  int v7; // w8
  int v8; // w9
  std::mutex *v9; // [xsp+0h] [xbp-30h] BYREF
  unsigned __int8 v10; // [xsp+8h] [xbp-28h]

  v1 = (a1 + 172);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 172));
  ++v1[2].__m_.__private[2];
  ___ZNSt6__ndk118condition_variable10notify_oneEv((a1 + 212));
  ___ZNSt6__ndk15mutex6unlockEv(v1);
  v9 = v1;
  v10 = 1;
  ___ZNSt6__ndk15mutex4lockEv(v1);
  v3 = v1[2].__m_.__private[2];
  if ( v3 > 0 )
  {
    *(a1 + 260) = v3 - 1;
    return ___ZNSt6__ndk15mutex6unlockEv(v1);
  }
  do
  {
    result = ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(a1 + 212, &v9);
    v5 = *(a1 + 260);
    v6 = __OFSUB__(v5, 1);
    v7 = v5 - 1;
  }
  while ( v7 < 0 != v6 );
  v8 = v10;
  *(a1 + 260) = v7;
  if ( v8 )
  {
    v1 = v9;
    return ___ZNSt6__ndk15mutex6unlockEv(v1);
  }
  return result;
}
// 181A60: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);

//----- (000000000052932C) ----------------------------------------------------
__int64 __fastcall TestCase::touchStageAtCoord(__int64 a1, float a2, float a3)
{
  _QWORD v5[2]; // [xsp+8h] [xbp-68h] BYREF
  __int128 v6; // [xsp+18h] [xbp-58h]
  __int128 v7; // [xsp+28h] [xbp-48h]
  int v8; // [xsp+38h] [xbp-38h]
  float v9; // [xsp+3Ch] [xbp-34h]
  float v10; // [xsp+40h] [xbp-30h]
  float v11; // [xsp+44h] [xbp-2Ch]
  float v12; // [xsp+48h] [xbp-28h]
  float v13; // [xsp+4Ch] [xbp-24h]
  float v14; // [xsp+50h] [xbp-20h]
  __int64 v15; // [xsp+54h] [xbp-1Ch]

  v9 = a2;
  v10 = a3;
  v11 = a2;
  v12 = a3;
  v15 = 0x100000000LL;
  v7 = 0u;
  v6 = 0u;
  v13 = a2;
  v14 = a3;
  v5[0] = xTimer::getNativeTime();
  v5[1] = xTimer::getNativeTime();
  v8 = 1;
  return TestCase::touchStage(a1, v5);
}

//----- (0000000000573AC0) ----------------------------------------------------
double __usercall TestCase::getSwipeFromDo@<D0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X8>,
        float a4@<S0>,
        float a5@<S1>)
{
  double result; // d0
  float32x2_t cosx; // [xsp+18h] [xbp-28h] BYREF

  TestCase::getDoTouch(a1, a2, a3);
  __sincosf(a5, &cosx + 1, &cosx);
  result = cosx.n64_f64[0];
  *(a3 + 52) = vmla_n_f32(*(a3 + 52), cosx, a4 * 0.5);
  return result;
}

//----- (00000000005C7458) ----------------------------------------------------
void __usercall TestCase::getDoTouch(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X8>)
{
  long double StagePointSize; // q0
  unsigned __int8 v7; // w27
  float v8; // s8
  __int64 v9; // x25
  unsigned __int64 v10; // x22
  unsigned __int64 NativeTime; // x0
  __int64 MainThreadQueue; // x23
  __int64 v13; // x0
  std::mutex *v14; // x24
  _DWORD *v15; // x22
  unsigned __int64 *v16; // x26
  int v17; // w8
  unsigned __int64 v18; // x25
  unsigned __int64 v19; // x9
  __int64 v20; // x21
  __int64 v21; // x24
  __int64 v22; // x0
  unsigned __int64 *v23; // x27
  __int128 v24; // q0
  __int64 v25; // x28
  __int64 v26; // x25
  std::__shared_weak_count *v27; // x24
  __int64 v28; // x8
  __int64 v29; // x9
  void (*v30)(void); // x8
  __int64 v31; // x8
  unsigned __int64 v32; // x8
  std::__shared_weak_count *v33; // x23
  unsigned __int64 *v34; // x8
  unsigned __int64 v35; // x9
  unsigned __int64 v36; // x8
  unsigned __int64 v37; // x8
  void (*v38)(void); // x8
  unsigned __int64 *v39; // x0
  __int64 v40; // x21
  unsigned __int64 *v41; // x8
  unsigned __int64 v42; // x9
  float v43; // s9
  float v44; // s8
  __int64 v45; // x20
  __int64 v46; // x0
  _BYTE *v47; // x0
  __int128 v48; // q1
  __int128 v49; // q0
  __int128 v50; // q1
  __int128 v51; // q2
  __int64 v52; // [xsp+8h] [xbp-178h]
  void *v53; // [xsp+10h] [xbp-170h] BYREF
  _BYTE *v54; // [xsp+18h] [xbp-168h]
  __int64 v55; // [xsp+28h] [xbp-158h] BYREF
  _QWORD v56[4]; // [xsp+30h] [xbp-150h] BYREF
  _QWORD *v57; // [xsp+50h] [xbp-130h]
  __int64 v58; // [xsp+68h] [xbp-118h] BYREF
  void *v59[2]; // [xsp+70h] [xbp-110h] BYREF
  __int64 v60; // [xsp+80h] [xbp-100h]
  __int64 v61; // [xsp+90h] [xbp-F0h] BYREF
  unsigned __int64 *v62; // [xsp+98h] [xbp-E8h]
  __int64 (__fastcall **v63)(); // [xsp+A0h] [xbp-E0h] BYREF
  __int128 v64; // [xsp+A8h] [xbp-D8h]
  __int64 (__fastcall ***v65)(); // [xsp+C0h] [xbp-C0h]
  __int64 v66; // [xsp+D8h] [xbp-A8h] BYREF
  __int64 v67; // [xsp+E0h] [xbp-A0h] BYREF
  char v68[32]; // [xsp+E8h] [xbp-98h] BYREF
  std::exception_ptr v69; // [xsp+108h] [xbp-78h] BYREF
  std::exception_ptr v70; // [xsp+110h] [xbp-70h] BYREF
  std::error_code v71; // 0:x1.16

  StagePointSize = TestCase::getStagePointSize(a1);
  v7 = *(a1 + 112);
  v8 = *&StagePointSize;
  v9 = LODWORD(StagePointSize);
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v10 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v10, NativeTime) < 20.0 );
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v13 = ___Znwm(0x90u);
  *(v13 + 24) = 0u;
  v14 = (v13 + 24);
  v15 = v13;
  *(v13 + 8) = 0u;
  v16 = (v13 + 8);
  *(v13 + 40) = 0u;
  *(v13 + 56) = 0u;
  *(v13 + 72) = 0u;
  *(v13 + 88) = 0u;
  *(v13 + 100) = 0u;
  *v13 = &off_D77600;
  v58 = v13;
  ___ZNSt6__ndk15mutex4lockEv((v13 + 24));
  v17 = v15[28];
  if ( (v17 & 2) != 0 )
    goto LABEL_57;
  v18 = v9 & 0xFFFFFF00FFFFFFFFLL | (v7 << 32);
  do
    v19 = __ldxr(v16);
  while ( __stxr(v19 + 1, v16) );
  v15[28] = v17 | 2;
  ___ZNSt6__ndk15mutex6unlockEv(v14);
  v56[0] = off_D5CEC8;
  v56[1] = a2;
  v57 = v56;
  v56[2] = v18;
  if ( !scTaskQueue::inRunThread(MainThreadQueue) )
  {
    v52 = a2;
    v22 = ___Znwm(0x80u);
    *&v64 = v56;
    *(&v64 + 1) = &v58;
    *(v22 + 8) = 0;
    v23 = (v22 + 8);
    *v22 = off_D7CD50;
    v24 = v64;
    *(v22 + 16) = 0;
    *(v22 + 32) = off_D7A6A8;
    v25 = v22 + 32;
    *(v22 + 48) = 0;
    *(v22 + 56) = 0;
    *(v22 + 40) = 0;
    *(v22 + 64) = off_D4FB68;
    v26 = v22 + 112;
    v27 = v22;
    *(v22 + 96) = v22 + 64;
    *(v22 + 72) = v24;
    v65 = &v63;
    v63 = off_D4FB68;
    ___ZNSt6__ndk17promiseIvEC1Ev(v22 + 112);
    *(v27 + 15) = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v66, v26);
    v28 = *(v27 + 15);
    v29 = v66;
    v66 = 0;
    v67 = v28;
    *(v27 + 15) = v29;
    ___ZNSt6__ndk16futureIvED1Ev(&v67);
    ___ZNSt6__ndk16futureIvED1Ev(&v66);
    if ( &v63 == v65 )
    {
      v30 = (*v65)[4];
    }
    else
    {
      if ( !v65 )
        goto LABEL_18;
      v30 = (*v65)[5];
    }
    v30();
LABEL_18:
    v31 = *(v27 + 15);
    *(v27 + 15) = 0;
    v61 = v25;
    v62 = v27;
    v55 = v31;
    do
      v32 = __ldxr(v23);
    while ( __stxr(v32 + 1, v23) );
    scTaskQueue::insertTask(MainThreadQueue, &v61);
    v33 = v62;
    a2 = v52;
    if ( v62 )
    {
      v34 = v62 + 1;
      do
        v35 = __ldaxr(v34);
      while ( __stlxr(v35 - 1, v34) );
      if ( !v35 )
      {
        (*(*v33 + 16LL))(v33);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v33);
      }
    }
    do
      v36 = __ldaxr(v23);
    while ( __stlxr(v36 - 1, v23) );
    if ( !v36 )
    {
      (*(*v27 + 16LL))(v27);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v27);
    }
    ___ZNSt6__ndk16futureIvED1Ev(&v55);
    goto LABEL_29;
  }
  if ( !v57 )
    std::__throw_bad_function_call();
  (*(*v57 + 48LL))(v59);
  v20 = v58;
  if ( !v58 )
    goto LABEL_57;
  ___ZNSt6__ndk15mutex4lockEv((v58 + 24));
  if ( (*(v20 + 112) & 1) != 0 )
    goto LABEL_57;
  v70.__ptr_ = 0;
  v21 = *(v20 + 16);
  ___ZNSt13exception_ptrD1Ev(&v70);
  if ( v21 )
    goto LABEL_57;
  *(v20 + 120) = *v59;
  *(v20 + 136) = v60;
  v59[1] = 0;
  v60 = 0;
  v59[0] = 0;
  *(v20 + 112) |= 5u;
  ___ZNSt6__ndk118condition_variable10notify_allEv((v20 + 64));
  ___ZNSt6__ndk15mutex6unlockEv((v20 + 24));
  if ( v59[0] )
  {
    v59[1] = v59[0];
    ___ZdlPv(v59[0]);
  }
LABEL_29:
  std::__assoc_state<std::vector<float>>::move(v15, &v53);
  do
    v37 = __ldaxr(v16);
  while ( __stlxr(v37 - 1, v16) );
  if ( !v37 )
    (*(*v15 + 16LL))(v15);
  if ( v56 == v57 )
  {
    v38 = *(*v57 + 32LL);
    goto LABEL_37;
  }
  if ( v57 )
  {
    v38 = *(*v57 + 40LL);
LABEL_37:
    v38();
  }
  v39 = v58;
  if ( !v58 )
    goto LABEL_45;
  if ( (*(v58 + 112) & 1) == 0 )
  {
    v69.__ptr_ = 0;
    v40 = *(v58 + 16);
    ___ZNSt13exception_ptrD1Ev(&v69);
    v39 = v58;
    if ( !v40 && *(v58 + 8) >= 1 )
    {
      v71.__cat_ = ___ZNSt6__ndk115future_categoryEv();
      *&v71.__val_ = 4;
      ___ZNSt6__ndk112future_errorC1ENS_10error_codeE(v68, v71);
      __abort();
    }
  }
  v41 = v39 + 1;
  do
    v42 = __ldaxr(v41);
  while ( __stlxr(v42 - 1, v41) );
  if ( !v42 )
  {
    (*(*v39 + 16))(v39);
    if ( a2 )
      goto LABEL_46;
  }
  else
  {
LABEL_45:
    if ( a2 )
    {
LABEL_46:
      if ( v54 != v53 && ((v54 - v53) >> 2) > 1 )
      {
        v43 = *v53 * v8;
        v44 = *(v53 + 1) * v8;
        if ( v43 < 0.0 || v44 < 0.0 )
          LOG();
        v45 = xTimer::getNativeTime();
        v46 = xTimer::getNativeTime();
        *a3 = v45;
        *(a3 + 8) = v46;
        *(a3 + 52) = v43;
        *(a3 + 56) = v44;
        *(a3 + 60) = v43;
        *(a3 + 64) = v44;
        *(a3 + 68) = v43;
        *(a3 + 72) = v44;
        *(a3 + 16) = 0u;
        *(a3 + 32) = 0u;
        *(a3 + 48) = 1;
        *(a3 + 76) = 0x100000000LL;
        v47 = v53;
        if ( v53 )
          goto LABEL_52;
        return;
      }
LABEL_57:
      __abort();
    }
  }
  LOG();
  v48 = *(a1 + 24);
  *a3 = *(a1 + 8);
  *(a3 + 16) = v48;
  v49 = *(a1 + 72);
  v50 = *(a1 + 40);
  v51 = *(a1 + 56);
  *(a3 + 80) = *(a1 + 88);
  *(a3 + 32) = v50;
  *(a3 + 48) = v51;
  *(a3 + 64) = v49;
  v47 = v53;
  if ( v53 )
  {
LABEL_52:
    v54 = v47;
    ___ZdlPv(v47);
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D4FB68: using guessed type __int64 (__fastcall *off_D4FB68[9])();
// D5CEC8: using guessed type __int64 (__fastcall *off_D5CEC8[9])();
// D77600: using guessed type void (__fastcall *off_D77600)(std::__assoc_sub_state *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000005CD78C) ----------------------------------------------------
void __fastcall TestCase::pressButton(__int64 a1, __int64 a2)
{
  char v4; // w22
  unsigned __int64 v5; // x21
  unsigned __int64 NativeTime; // x0
  __int64 MainThreadQueue; // x21
  __int64 v8; // x0
  unsigned __int64 *v9; // x23
  __int128 v10; // q0
  __int64 v11; // x24
  __int64 v12; // x22
  std::__shared_weak_count *v13; // x20
  __int64 v14; // x8
  __int64 v15; // x9
  void (*v16)(void); // x8
  __int64 v17; // x8
  unsigned __int64 v18; // x8
  std::__shared_weak_count *v19; // x21
  unsigned __int64 *v20; // x8
  unsigned __int64 v21; // x9
  unsigned __int64 v22; // x8
  void (*v23)(void); // x8
  unsigned __int64 v24; // x20
  unsigned __int64 v25; // x0
  const char *v26; // [xsp+0h] [xbp-150h]
  int v27; // [xsp+8h] [xbp-148h] BYREF
  const char *v28; // [xsp+10h] [xbp-140h]
  _QWORD v29[2]; // [xsp+18h] [xbp-138h] BYREF
  _BYTE v30[16]; // [xsp+28h] [xbp-128h] BYREF
  _BYTE v31[4]; // [xsp+38h] [xbp-118h] BYREF
  _BYTE v32[16]; // [xsp+48h] [xbp-108h] BYREF
  _BYTE v33[16]; // [xsp+58h] [xbp-F8h] BYREF
  __int64 v34; // [xsp+68h] [xbp-E8h] BYREF
  _QWORD v35[4]; // [xsp+70h] [xbp-E0h] BYREF
  _QWORD *v36; // [xsp+90h] [xbp-C0h]
  __int64 v37; // [xsp+A0h] [xbp-B0h] BYREF
  _BYTE v38[8]; // [xsp+A8h] [xbp-A8h] BYREF
  __int64 v39; // [xsp+B0h] [xbp-A0h] BYREF
  unsigned __int64 *v40; // [xsp+B8h] [xbp-98h]
  __int64 (__fastcall **v41)(); // [xsp+C0h] [xbp-90h] BYREF
  __int128 v42; // [xsp+C8h] [xbp-88h]
  __int64 (__fastcall ***v43)(); // [xsp+E0h] [xbp-70h]
  __int64 v44; // [xsp+F0h] [xbp-60h] BYREF
  __int64 v45; // [xsp+F8h] [xbp-58h] BYREF

  if ( !a2 )
  {
    String::String(v33, "pressButton");
    String::String(v32, "pressButton called with a null pointer. Please check what went wrong");
    TestCase::test(a1, 0, v33, v32);
    String::~String(v32);
    String::~String(v33);
  }
  *(a1 + 164) = *(a1 + 160);
  String::String(v31, a1 + 96);
  LOG();
  String::~String(v31);
  while ( !CustomButton::isEnabled(a2) && *(a1 + 164) >= 1 )
    TestCase::execGame(a1);
  v4 = *(a1 + 164) > 0;
  String::String(v30, "Wait");
  String::String(&v27, a1 + 96);
  String::format(v29, "TestCase[%s:%i]::WAITING(%s)\n", v26, v27, v28);
  TestCase::test(a1, v4, v30, v29);
  String::~String(v29);
  String::~String(&v27);
  String::~String(v30);
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v5 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v5, NativeTime) < 20.0 );
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  ___ZNSt6__ndk17promiseIvEC1Ev(v38);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v37, v38);
  v35[0] = off_D4C158;
  v35[1] = a2;
  v36 = v35;
  if ( scTaskQueue::inRunThread(MainThreadQueue) )
  {
    if ( !v36 )
      std::__throw_bad_function_call();
    (*(*v36 + 48LL))(v36);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v38);
    goto LABEL_28;
  }
  v8 = ___Znwm(0x80u);
  *&v42 = v35;
  *(&v42 + 1) = v38;
  *(v8 + 8) = 0;
  v9 = (v8 + 8);
  *v8 = off_D7CD50;
  v10 = v42;
  *(v8 + 16) = 0;
  *(v8 + 32) = off_D7A6A8;
  v11 = v8 + 32;
  *(v8 + 48) = 0;
  *(v8 + 56) = 0;
  *(v8 + 40) = 0;
  *(v8 + 64) = off_D4AE70;
  v12 = v8 + 112;
  v13 = v8;
  *(v8 + 96) = v8 + 64;
  *(v8 + 72) = v10;
  v43 = &v41;
  v41 = off_D4AE70;
  ___ZNSt6__ndk17promiseIvEC1Ev(v8 + 112);
  *(v13 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v44, v12);
  v14 = *(v13 + 15);
  v15 = v44;
  v44 = 0;
  v45 = v14;
  *(v13 + 15) = v15;
  ___ZNSt6__ndk16futureIvED1Ev(&v45);
  ___ZNSt6__ndk16futureIvED1Ev(&v44);
  if ( &v41 == v43 )
  {
    v16 = (*v43)[4];
  }
  else
  {
    if ( !v43 )
      goto LABEL_17;
    v16 = (*v43)[5];
  }
  v16();
LABEL_17:
  v17 = *(v13 + 15);
  *(v13 + 15) = 0;
  v39 = v11;
  v40 = v13;
  v34 = v17;
  do
    v18 = __ldxr(v9);
  while ( __stxr(v18 + 1, v9) );
  scTaskQueue::insertTask(MainThreadQueue, &v39);
  v19 = v40;
  if ( v40 )
  {
    v20 = v40 + 1;
    do
      v21 = __ldaxr(v20);
    while ( __stlxr(v21 - 1, v20) );
    if ( !v21 )
    {
      (*(*v19 + 16LL))(v19);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v19);
    }
  }
  do
    v22 = __ldaxr(v9);
  while ( __stlxr(v22 - 1, v9) );
  if ( !v22 )
  {
    (*(*v13 + 16LL))(v13);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v34);
LABEL_28:
  ___ZNSt6__ndk16futureIvE3getEv(&v37);
  if ( v35 == v36 )
  {
    v23 = *(*v36 + 32LL);
    goto LABEL_32;
  }
  if ( v36 )
  {
    v23 = *(*v36 + 40LL);
LABEL_32:
    v23();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v37);
  ___ZNSt6__ndk17promiseIvED1Ev(v38);
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v24 = *(a1 + 120);
    v25 = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v24, v25) < 150.0 );
}
// 5CD8C8: variable 'v26' is possibly undefined
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D4AE70: using guessed type __int64 (__fastcall *off_D4AE70[9])();
// D4C158: using guessed type __int64 (__fastcall *off_D4C158[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000005CFBC4) ----------------------------------------------------
long double __fastcall TestCase::touchUp(__int64 a1)
{
  __int64 v2; // x23
  __int64 v3; // x20
  unsigned __int64 v4; // x20
  unsigned __int64 NativeTime; // x0
  __int64 MainThreadQueue; // x21
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x0
  unsigned __int64 *v10; // x24
  __int128 v11; // q0
  __int64 v12; // x25
  __int64 v13; // x22
  std::__shared_weak_count *v14; // x20
  __int64 v15; // x8
  __int64 v16; // x9
  void (*v17)(void); // x8
  __int64 v18; // x8
  unsigned __int64 v19; // x8
  std::__shared_weak_count *v20; // x21
  unsigned __int64 *v21; // x8
  unsigned __int64 v22; // x9
  unsigned __int64 v23; // x8
  void (*v24)(void); // x8
  long double result; // q0
  __int128 v26; // [xsp+0h] [xbp-180h]
  __int128 v27; // [xsp+10h] [xbp-170h]
  __int128 v28; // [xsp+20h] [xbp-160h]
  __int128 v29; // [xsp+30h] [xbp-150h]
  __int128 v30; // [xsp+40h] [xbp-140h]
  __int64 v31; // [xsp+50h] [xbp-130h]
  _BYTE v32[16]; // [xsp+58h] [xbp-128h] BYREF
  _BYTE v33[16]; // [xsp+68h] [xbp-118h] BYREF
  _BYTE v34[16]; // [xsp+78h] [xbp-108h] BYREF
  _BYTE v35[16]; // [xsp+88h] [xbp-F8h] BYREF
  __int64 v36; // [xsp+98h] [xbp-E8h] BYREF
  _BYTE v37[32]; // [xsp+A0h] [xbp-E0h] BYREF
  _BYTE *v38; // [xsp+C0h] [xbp-C0h]
  __int64 v39; // [xsp+D0h] [xbp-B0h] BYREF
  _BYTE v40[8]; // [xsp+D8h] [xbp-A8h] BYREF
  __int64 v41; // [xsp+E0h] [xbp-A0h] BYREF
  unsigned __int64 *v42; // [xsp+E8h] [xbp-98h]
  __int64 (__fastcall **v43)(); // [xsp+F0h] [xbp-90h] BYREF
  __int128 v44; // [xsp+F8h] [xbp-88h]
  __int64 (__fastcall ***v45)(); // [xsp+110h] [xbp-70h]
  __int64 v46; // [xsp+120h] [xbp-60h] BYREF
  __int64 v47; // [xsp+128h] [xbp-58h] BYREF

  v2 = a1 + 352;
  if ( *(a1 + 400) == 5 )
  {
    String::String(v33, "TestCase-libs");
    String::String(v32, "touchUp was called but currentTouch state is NONE!");
    v3 = *(a1 + 152);
    String::String(v35, v33);
    String::String(v34, v32);
    TestReporter::addStep(v3, v35, 5, v34, -1);
    String::~String(v34);
    String::~String(v35);
    String::~String(v32);
    String::~String(v33);
  }
  v26 = *v2;
  v27 = *(v2 + 16);
  v31 = *(v2 + 80);
  v29 = *(v2 + 48);
  v30 = *(v2 + 64);
  v28 = *(v2 + 32);
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v4 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v4, NativeTime) < 20.0 );
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  ___ZNSt6__ndk17promiseIvEC1Ev(v40);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v39, v40);
  v7 = ___Znwm(0x60u);
  *v7 = off_D3C748;
  *(v7 + 8) = v26;
  *(v7 + 24) = v27;
  v8 = v7;
  *(v7 + 88) = v31;
  *(v7 + 72) = v30;
  *(v7 + 40) = v28;
  *(v7 + 56) = v29;
  v38 = v7;
  if ( scTaskQueue::inRunThread(MainThreadQueue) )
  {
    (*(*v8 + 48LL))(v8);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v40);
    goto LABEL_23;
  }
  v9 = ___Znwm(0x80u);
  *&v44 = v37;
  *(&v44 + 1) = v40;
  *(v9 + 8) = 0;
  v10 = (v9 + 8);
  *v9 = off_D7CD50;
  v11 = v44;
  *(v9 + 16) = 0;
  *(v9 + 32) = off_D7A6A8;
  v12 = v9 + 32;
  *(v9 + 48) = 0;
  *(v9 + 56) = 0;
  *(v9 + 40) = 0;
  *(v9 + 64) = off_D4FA50;
  v13 = v9 + 112;
  v14 = v9;
  *(v9 + 96) = v9 + 64;
  *(v9 + 72) = v11;
  v45 = &v43;
  v43 = off_D4FA50;
  ___ZNSt6__ndk17promiseIvEC1Ev(v9 + 112);
  *(v14 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v46, v13);
  v15 = *(v14 + 15);
  v16 = v46;
  v46 = 0;
  v47 = v15;
  *(v14 + 15) = v16;
  ___ZNSt6__ndk16futureIvED1Ev(&v47);
  ___ZNSt6__ndk16futureIvED1Ev(&v46);
  if ( &v43 == v45 )
  {
    v17 = (*v45)[4];
  }
  else
  {
    if ( !v45 )
      goto LABEL_12;
    v17 = (*v45)[5];
  }
  v17();
LABEL_12:
  v18 = *(v14 + 15);
  *(v14 + 15) = 0;
  v41 = v12;
  v42 = v14;
  v36 = v18;
  do
    v19 = __ldxr(v10);
  while ( __stxr(v19 + 1, v10) );
  scTaskQueue::insertTask(MainThreadQueue, &v41);
  v20 = v42;
  if ( v42 )
  {
    v21 = v42 + 1;
    do
      v22 = __ldaxr(v21);
    while ( __stlxr(v22 - 1, v21) );
    if ( !v22 )
    {
      (*(*v20 + 16LL))(v20);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v20);
    }
  }
  do
    v23 = __ldaxr(v10);
  while ( __stlxr(v23 - 1, v10) );
  if ( !v23 )
  {
    (*(*v14 + 16LL))(v14);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v36);
LABEL_23:
  ___ZNSt6__ndk16futureIvE3getEv(&v39);
  if ( v37 == v38 )
  {
    v24 = *(*v38 + 32LL);
    goto LABEL_27;
  }
  if ( v38 )
  {
    v24 = *(*v38 + 40LL);
LABEL_27:
    v24();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v39);
  ___ZNSt6__ndk17promiseIvED1Ev(v40);
  *(v2 + 80) = 0;
  *(v2 + 48) = 0u;
  *(v2 + 64) = 0u;
  *(v2 + 16) = 0u;
  *(v2 + 32) = 0u;
  *v2 = 0u;
  *(a1 + 400) = 5;
  *&result = 0u;
  return result;
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D3C748: using guessed type __int64 (__fastcall *off_D3C748[9])();
// D4FA50: using guessed type __int64 (__fastcall *off_D4FA50[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000005DA7F4) ----------------------------------------------------
long double __fastcall TestCase::touchAtSprite(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // x20
  unsigned __int64 NativeTime; // x0

  TestCase::touchDown(a1, a2);
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v3 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v3, NativeTime) < 20.0 );
  return TestCase::touchUp(a1);
}

//----- (00000000005E4124) ----------------------------------------------------
void __fastcall TestCase::sleep(__int64 a1, int a2)
{
  float v3; // s8
  unsigned __int64 v4; // x20
  unsigned __int64 NativeTime; // x0

  v3 = a2;
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v4 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v4, NativeTime) < v3 );
}

//----- (00000000005F6C2C) ----------------------------------------------------
_DWORD *__fastcall TestCase::testWaitButtonVisibleByAnalyticsName(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 v5; // x22
  int v6; // w22
  char v7; // w22
  _DWORD *v8; // x21
  char v9; // w22
  const char *v11; // [xsp+0h] [xbp-120h] BYREF
  __int64 v12; // [xsp+8h] [xbp-118h]
  const char *v13[2]; // [xsp+10h] [xbp-110h] BYREF
  _BYTE v14[16]; // [xsp+20h] [xbp-100h] BYREF
  _BYTE v15[4]; // [xsp+30h] [xbp-F0h] BYREF
  _BYTE v16[16]; // [xsp+40h] [xbp-E0h] BYREF
  _BYTE v17[4]; // [xsp+50h] [xbp-D0h] BYREF
  _QWORD v18[2]; // [xsp+60h] [xbp-C0h] BYREF
  _BYTE v19[16]; // [xsp+70h] [xbp-B0h] BYREF
  _BYTE v20[16]; // [xsp+80h] [xbp-A0h] BYREF
  _BYTE v21[4]; // [xsp+90h] [xbp-90h] BYREF
  _BYTE v22[16]; // [xsp+A0h] [xbp-80h] BYREF
  _QWORD *v23; // [xsp+B0h] [xbp-70h] BYREF
  _QWORD *v24; // [xsp+B8h] [xbp-68h]
  _BYTE v25[16]; // [xsp+C8h] [xbp-58h] BYREF
  _QWORD *v26; // [xsp+D8h] [xbp-48h] BYREF
  _QWORD *v27; // [xsp+E0h] [xbp-40h]

  v2 = a1 + 96;
  *(a1 + 164) = *(a1 + 160);
  String::String(v21, a1 + 96);
  LOG();
  String::~String(v21);
  while ( 1 )
  {
    String::String(v20, a2);
    String::String(v22, v20);
    TestCase::findVisibleButtonsByAnalyticsName(a1, v22, &v23);
    String::~String(v22);
    if ( v24 != v23 )
    {
      v5 = *v23;
      if ( !v23 )
        goto LABEL_7;
LABEL_6:
      v24 = v23;
      ___ZdlPv(v23);
      goto LABEL_7;
    }
    v5 = 0;
    if ( v23 )
      goto LABEL_6;
LABEL_7:
    if ( v5 )
      break;
    v6 = *(a1 + 164);
    String::~String(v20);
    if ( v6 < 1 )
      goto LABEL_11;
    TestCase::execGame(a1);
  }
  String::~String(v20);
LABEL_11:
  v7 = *(a1 + 164) > 0;
  String::String(v19, "Wait");
  String::String(v17, v2);
  String::format(v18, "TestCase[%s:%i]::WAITING(%s)\n", v11, v12, v13[0]);
  TestCase::test(a1, v7, v19, v18);
  String::~String(v18);
  String::~String(v17);
  String::~String(v19);
  String::String(v16, a2);
  String::String(v25, v16);
  TestCase::findVisibleButtonsByAnalyticsName(a1, v25, &v26);
  String::~String(v25);
  if ( v27 == v26 )
  {
    v8 = 0;
    if ( !v26 )
      goto LABEL_16;
LABEL_15:
    v27 = v26;
    ___ZdlPv(v26);
  }
  else
  {
    v8 = *v26;
    if ( v26 )
      goto LABEL_15;
  }
LABEL_16:
  String::~String(v16);
  *(a1 + 164) = *(a1 + 160);
  String::String(v15, v2);
  LOG();
  String::~String(v15);
  while ( (Sprite::wasVisibleLastFrame(v8) & 1) == 0 && *(a1 + 164) >= 1 )
    TestCase::execGame(a1);
  v9 = *(a1 + 164) > 0;
  String::String(v14, "Wait");
  String::String(&v11, v2);
  String::format(v13, "TestCase[%s:%i]::WAITING(%s)\n", v11, v12);
  TestCase::test(a1, v9, v14, v13);
  String::~String(v13);
  String::~String(&v11);
  String::~String(v14);
  return v8;
}

//----- (000000000061100C) ----------------------------------------------------
__int64 __usercall TestCase::getTouchOverDo@<X0>(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X8>, float a4@<S0>)
{
  float v8; // s10
  float v9; // s9
  float v10; // s9
  float v11; // s9
  float v12; // s0
  float v13; // s3
  float v14; // s1
  __int64 result; // x0
  float cosx; // [xsp+8h] [xbp-38h] BYREF
  float sinx; // [xsp+Ch] [xbp-34h] BYREF

  TestCase::getDoTouch(a1, a2, a3);
  v8 = *(a3 + 52);
  if ( !a2 || v8 == *(a1 + 60) && *(a3 + 56) == *(a1 + 64) )
    LOG();
  v9 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(*a2 + 96LL))(a2)));
  v10 = (*(*a2 + 88LL))(a2) + v9;
  LOG();
  v11 = v10 * 0.5;
  __sincosf(a4, &sinx, &cosx);
  v12 = v8 + (v11 * cosx);
  v13 = *(a3 + 72) - (v11 * sinx);
  v14 = *(a3 + 56) + (v11 * sinx);
  *(a3 + 68) = *(a3 + 68) - (v11 * cosx);
  *(a3 + 72) = v13;
  *(a3 + 52) = v12;
  *(a3 + 56) = v14;
  *a3 = xTimer::getNativeTime();
  result = xTimer::getNativeTime();
  *(a3 + 8) = result;
  *(a3 + 48) = 1;
  return result;
}

//----- (000000000061377C) ----------------------------------------------------
long double __fastcall TestCase::getStagePointSize(__int64 a1)
{
  unsigned __int64 v2; // x20
  unsigned __int64 NativeTime; // x0
  __int64 MainThreadQueue; // x20
  __int64 v5; // x0
  std::mutex *v6; // x21
  _DWORD *v7; // x19
  unsigned __int64 *v8; // x23
  int v9; // w8
  unsigned __int64 v10; // x9
  int v11; // s0
  __int64 v12; // x21
  int v13; // s8
  __int64 v14; // x22
  int v15; // w8
  __int64 v16; // x0
  unsigned __int64 *v17; // x24
  __int128 v18; // q0
  __int64 v19; // x25
  __int64 v20; // x22
  std::__shared_weak_count *v21; // x21
  __int64 v22; // x8
  __int64 v23; // x9
  void (*v24)(void); // x8
  __int64 v25; // x8
  unsigned __int64 v26; // x8
  std::__shared_weak_count *v27; // x20
  unsigned __int64 *v28; // x8
  unsigned __int64 v29; // x9
  unsigned __int64 v30; // x8
  long double v31; // q0
  long double v32; // q8
  unsigned __int64 v33; // x8
  void (*v34)(void); // x8
  unsigned __int64 *v35; // x0
  __int64 v36; // x19
  unsigned __int64 *v37; // x8
  unsigned __int64 v38; // x9
  __int64 v40; // [xsp+8h] [xbp-118h] BYREF
  _QWORD v41[4]; // [xsp+10h] [xbp-110h] BYREF
  _QWORD *v42; // [xsp+30h] [xbp-F0h]
  __int64 v43; // [xsp+48h] [xbp-D8h] BYREF
  __int64 v44; // [xsp+50h] [xbp-D0h] BYREF
  unsigned __int64 *v45; // [xsp+58h] [xbp-C8h]
  __int64 (__fastcall **v46)(); // [xsp+60h] [xbp-C0h] BYREF
  __int128 v47; // [xsp+68h] [xbp-B8h]
  __int64 (__fastcall ***v48)(); // [xsp+80h] [xbp-A0h]
  __int64 v49; // [xsp+90h] [xbp-90h] BYREF
  __int64 v50; // [xsp+98h] [xbp-88h] BYREF
  _BYTE v51[32]; // [xsp+A0h] [xbp-80h] BYREF
  std::exception_ptr v52; // [xsp+C0h] [xbp-60h] BYREF
  std::exception_ptr v53; // [xsp+C8h] [xbp-58h] BYREF
  std::error_code v54; // 0:x1.16

  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v2 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v2, NativeTime) < 20.0 );
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v5 = ___Znwm(0x78u);
  *(v5 + 24) = 0u;
  v6 = (v5 + 24);
  v7 = v5;
  *(v5 + 8) = 0u;
  v8 = (v5 + 8);
  *(v5 + 40) = 0u;
  *(v5 + 56) = 0u;
  *(v5 + 72) = 0u;
  *(v5 + 88) = 0u;
  *(v5 + 100) = 0u;
  *v5 = &off_D79EF8;
  v43 = v5;
  ___ZNSt6__ndk15mutex4lockEv((v5 + 24));
  v9 = v7[28];
  if ( (v9 & 2) != 0 )
    goto LABEL_45;
  do
    v10 = __ldxr(v8);
  while ( __stxr(v10 + 1, v8) );
  v7[28] = v9 | 2;
  ___ZNSt6__ndk15mutex6unlockEv(v6);
  v42 = v41;
  v41[0] = off_D55978;
  if ( scTaskQueue::inRunThread(MainThreadQueue) )
  {
    if ( !v42 )
      std::__throw_bad_function_call();
    (*(*v42 + 48LL))(v42);
    v12 = v43;
    if ( v43 )
    {
      v13 = v11;
      ___ZNSt6__ndk15mutex4lockEv((v43 + 24));
      if ( (*(v12 + 112) & 1) == 0 )
      {
        v53.__ptr_ = 0;
        v14 = *(v12 + 16);
        ___ZNSt13exception_ptrD1Ev(&v53);
        if ( !v14 )
        {
          v15 = *(v12 + 112);
          *(v12 + 116) = v13;
          *(v12 + 112) = v15 | 5;
          ___ZNSt6__ndk118condition_variable10notify_allEv((v12 + 64));
          ___ZNSt6__ndk15mutex6unlockEv((v12 + 24));
          goto LABEL_27;
        }
      }
    }
LABEL_45:
    __abort();
  }
  v16 = ___Znwm(0x80u);
  *&v47 = v41;
  *(&v47 + 1) = &v43;
  *(v16 + 8) = 0;
  v17 = (v16 + 8);
  *v16 = off_D7CD50;
  v18 = v47;
  *(v16 + 16) = 0;
  *(v16 + 32) = off_D7A6A8;
  v19 = v16 + 32;
  *(v16 + 48) = 0;
  *(v16 + 56) = 0;
  *(v16 + 40) = 0;
  *(v16 + 64) = off_D243E0;
  v20 = v16 + 112;
  v21 = v16;
  *(v16 + 96) = v16 + 64;
  *(v16 + 72) = v18;
  v48 = &v46;
  v46 = off_D243E0;
  ___ZNSt6__ndk17promiseIvEC1Ev(v16 + 112);
  *(v21 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v49, v20);
  v22 = *(v21 + 15);
  v23 = v49;
  v49 = 0;
  v50 = v22;
  *(v21 + 15) = v23;
  ___ZNSt6__ndk16futureIvED1Ev(&v50);
  ___ZNSt6__ndk16futureIvED1Ev(&v49);
  if ( &v46 == v48 )
  {
    v24 = (*v48)[4];
  }
  else
  {
    if ( !v48 )
      goto LABEL_16;
    v24 = (*v48)[5];
  }
  v24();
LABEL_16:
  v25 = *(v21 + 15);
  *(v21 + 15) = 0;
  v44 = v19;
  v45 = v21;
  v40 = v25;
  do
    v26 = __ldxr(v17);
  while ( __stxr(v26 + 1, v17) );
  scTaskQueue::insertTask(MainThreadQueue, &v44);
  v27 = v45;
  if ( v45 )
  {
    v28 = v45 + 1;
    do
      v29 = __ldaxr(v28);
    while ( __stlxr(v29 - 1, v28) );
    if ( !v29 )
    {
      (*(*v27 + 16LL))(v27);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v27);
    }
  }
  do
    v30 = __ldaxr(v17);
  while ( __stlxr(v30 - 1, v17) );
  if ( !v30 )
  {
    (*(*v21 + 16LL))(v21);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v21);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v40);
LABEL_27:
  std::__assoc_state<float>::move(v7);
  v32 = v31;
  do
    v33 = __ldaxr(v8);
  while ( __stlxr(v33 - 1, v8) );
  if ( !v33 )
    (*(*v7 + 16LL))(v7);
  if ( v41 == v42 )
  {
    v34 = *(*v42 + 32LL);
  }
  else
  {
    if ( !v42 )
      goto LABEL_36;
    v34 = *(*v42 + 40LL);
  }
  v34();
LABEL_36:
  v35 = v43;
  if ( v43 )
  {
    if ( (*(v43 + 112) & 1) == 0 )
    {
      v52.__ptr_ = 0;
      v36 = *(v43 + 16);
      ___ZNSt13exception_ptrD1Ev(&v52);
      v35 = v43;
      if ( !v36 && *(v43 + 8) >= 1 )
      {
        v54.__cat_ = ___ZNSt6__ndk115future_categoryEv();
        *&v54.__val_ = 4;
        ___ZNSt6__ndk112future_errorC1ENS_10error_codeE(v51, v54);
        __abort();
      }
    }
    v37 = v35 + 1;
    do
      v38 = __ldaxr(v37);
    while ( __stlxr(v38 - 1, v37) );
    if ( !v38 )
      (*(*v35 + 16))(v35);
  }
  return v32;
}
// 613894: variable 'v11' is possibly undefined
// 613A54: variable 'v31' is possibly undefined
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D243E0: using guessed type __int64 (__fastcall *off_D243E0[9])();
// D55978: using guessed type __int64 (__fastcall *off_D55978[9])();
// D79EF8: using guessed type void (__fastcall *off_D79EF8)(std::__assoc_sub_state *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (000000000061EE7C) ----------------------------------------------------
void __usercall TestCase::getAllButtonTextFieldValues(__int64 a1@<X0>, __int64 a2@<X1>, __int64 *a3@<X8>)
{
  char *v5; // x0
  unsigned __int64 v6; // x22
  __int64 v7; // x0
  __int64 TextFieldByName; // x0
  __int64 StringObject; // x0
  __int64 v10; // x21
  char *v11; // [xsp+8h] [xbp-38h] BYREF
  char *v12; // [xsp+10h] [xbp-30h]

  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  (*(*a1 + 32LL))(&v11);
  v5 = v11;
  if ( v12 != v11 )
  {
    v6 = 0;
    do
    {
      v7 = *(*&v5[8 * v6] + 96LL);
      if ( v7 )
      {
        TextFieldByName = MovieClip::getTextFieldByName(v7, a2);
        if ( TextFieldByName )
        {
          StringObject = TextField::getStringObject(TextFieldByName);
          if ( StringObject )
          {
            v10 = a3[1];
            if ( v10 == a3[2] )
            {
              std::vector<String>::__push_back_slow_path<String const&>(a3, StringObject);
            }
            else
            {
              String::String(a3[1], StringObject);
              a3[1] = v10 + 16;
            }
          }
        }
      }
      v5 = v11;
      ++v6;
    }
    while ( v6 < (v12 - v11) >> 3 );
  }
  if ( v5 )
  {
    v12 = v5;
    ___ZdlPv(v5);
  }
}

//----- (000000000061F6A4) ----------------------------------------------------
void __usercall TestCase::getAllMovieClipTimelineNames(__int64 a1@<X0>, __int64 *a2@<X8>)
{
  char *v3; // x0
  unsigned __int64 v4; // x23
  __int64 v5; // x20
  int v6; // w21
  char *TimelineChildInstanceName; // x0
  unsigned __int64 v8; // x22
  _BYTE v9[16]; // [xsp+8h] [xbp-58h] BYREF
  char *v10; // [xsp+18h] [xbp-48h] BYREF
  char *v11; // [xsp+20h] [xbp-40h]

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  (*(*a1 + 32LL))(&v10);
  v3 = v10;
  if ( v11 != v10 )
  {
    v4 = 0;
    do
    {
      v5 = *(*&v3[8 * v4] + 96LL);
      if ( MovieClip::getTimelineChildCount(v5) >= 1 )
      {
        v6 = 0;
        do
        {
          if ( MovieClip::getTimelineChild(v5, v6) )
          {
            TimelineChildInstanceName = MovieClip::getTimelineChildInstanceName(v5, v6);
            if ( TimelineChildInstanceName )
            {
              String::String(v9, TimelineChildInstanceName);
              v8 = a2[1];
              if ( v8 >= a2[2] )
              {
                std::vector<String>::__push_back_slow_path<String>(a2, v9);
              }
              else
              {
                String::String(a2[1], v9);
                a2[1] = v8 + 16;
              }
              String::~String(v9);
            }
          }
          ++v6;
        }
        while ( v6 < MovieClip::getTimelineChildCount(v5) );
      }
      v3 = v10;
      ++v4;
    }
    while ( v4 < (v11 - v10) >> 3 );
  }
  if ( v3 )
  {
    v11 = v3;
    ___ZdlPv(v3);
  }
}

//----- (0000000000634DFC) ----------------------------------------------------
void __usercall TestCase::getDeviceInfo(char *a1@<X8>)
{
  int Width; // w0
  int Height; // w0
  const char *v3; // x10
  const char *v4; // x12
  const char *v5; // x9
  const char *v6; // x8
  const char *v7; // x11
  const char *v8; // x13
  const char *v9; // x14
  const char *v10; // x15
  const char *v11; // [xsp+0h] [xbp-240h]
  const char *v12; // [xsp+0h] [xbp-240h]
  const char *v13; // [xsp+8h] [xbp-238h]
  const char *v14; // [xsp+10h] [xbp-230h]
  const char *v15; // [xsp+18h] [xbp-228h]
  const char *v16; // [xsp+20h] [xbp-220h]
  const char *v17; // [xsp+28h] [xbp-218h]
  const char *v18; // [xsp+48h] [xbp-1F8h]
  int *v20; // [xsp+50h] [xbp-1F0h]
  const char *v21[2]; // [xsp+58h] [xbp-1E8h] BYREF
  int v22[4]; // [xsp+68h] [xbp-1D8h] BYREF
  __int64 v23; // [xsp+78h] [xbp-1C8h] BYREF
  const char *v24; // [xsp+80h] [xbp-1C0h] BYREF
  __int64 v25; // [xsp+88h] [xbp-1B8h] BYREF
  const char *v26; // [xsp+90h] [xbp-1B0h] BYREF
  __int64 v27; // [xsp+98h] [xbp-1A8h] BYREF
  const char *v28; // [xsp+A0h] [xbp-1A0h] BYREF
  __int64 v29; // [xsp+A8h] [xbp-198h] BYREF
  const char *v30; // [xsp+B0h] [xbp-190h] BYREF
  __int64 v31; // [xsp+B8h] [xbp-188h] BYREF
  const char *v32; // [xsp+C0h] [xbp-180h] BYREF
  __int64 v33; // [xsp+C8h] [xbp-178h] BYREF
  const char *v34; // [xsp+D0h] [xbp-170h] BYREF
  __int64 v35; // [xsp+D8h] [xbp-168h] BYREF
  const char *v36; // [xsp+E0h] [xbp-160h] BYREF
  __int64 v37; // [xsp+E8h] [xbp-158h] BYREF
  const char *v38; // [xsp+F0h] [xbp-150h] BYREF
  __int64 v39; // [xsp+F8h] [xbp-148h] BYREF
  __int64 v40; // [xsp+108h] [xbp-138h] BYREF
  __int64 v41; // [xsp+118h] [xbp-128h] BYREF
  __int64 v42; // [xsp+128h] [xbp-118h] BYREF
  __int64 v43; // [xsp+138h] [xbp-108h] BYREF
  __int64 v44; // [xsp+148h] [xbp-F8h] BYREF
  __int64 v45; // [xsp+158h] [xbp-E8h] BYREF
  __int64 v46; // [xsp+168h] [xbp-D8h] BYREF
  int v47[4]; // [xsp+178h] [xbp-C8h] BYREF
  int v48; // [xsp+188h] [xbp-B8h] BYREF
  __int64 v49; // [xsp+198h] [xbp-A8h] BYREF
  __int64 v50; // [xsp+1A8h] [xbp-98h] BYREF
  _BYTE v51[4]; // [xsp+1B8h] [xbp-88h] BYREF
  __int64 v52; // [xsp+1C8h] [xbp-78h] BYREF
  __int64 v53; // [xsp+1D8h] [xbp-68h] BYREF

  String::String(a1);
  Application::getDeviceType(&v53);
  Application::getSystemVersion(&v52);
  Application::getAppVersion(v51);
  Width = Screen::getWidth();
  String::valueOf(Width, &v50);
  Height = Screen::getHeight();
  String::valueOf(Height, &v49);
  String::String(&v48, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14232);
  Application::getPlatformDetail(&v46, 256);
  String::format(v47, "board: %s, ", v11);
  String::operator=(&v48, v47);
  String::~String(v47);
  String::~String(&v46);
  Application::getPlatformDetail(&v45, 257);
  Application::getPlatformDetail(&v44, 258);
  Application::getPlatformDetail(&v43, 259);
  Application::getPlatformDetail(&v42, 260);
  Application::getPlatformDetail(&v41, 261);
  Application::getPlatformDetail(&v40, 262);
  Application::getPlatformDetail(&v39, 263);
  Application::getPlatformDetail(&v37, 264);
  Application::getPlatformDetail(&v35, 265);
  Application::getPlatformDetail(&v33, 266);
  Application::getPlatformDetail(&v31, 267);
  Application::getPlatformDetail(&v29, 268);
  Application::getPlatformDetail(&v27, 269);
  Application::getPlatformDetail(&v25, 270);
  Application::getPlatformDetail(&v23, 274);
  v3 = v36;
  v4 = &v38;
  if ( SHIDWORD(v37) >= 8 )
    v4 = v38;
  v5 = v34;
  if ( SHIDWORD(v35) < 8 )
    v3 = &v36;
  v6 = v32;
  if ( SHIDWORD(v33) < 8 )
    v5 = &v34;
  v7 = v30;
  if ( SHIDWORD(v31) < 8 )
    v6 = &v32;
  v8 = v28;
  if ( SHIDWORD(v29) < 8 )
    v7 = &v30;
  v9 = v26;
  if ( SHIDWORD(v27) < 8 )
    v8 = &v28;
  v10 = v24;
  if ( SHIDWORD(v25) < 8 )
    v9 = &v26;
  if ( SHIDWORD(v23) < 8 )
    v10 = &v24;
  String::format(
    v22,
    "android_bootloader: %s, android_brand: %s, android_cpu_abi: %s, android_cpu_abi2: %s, android_device: %s, android_di"
    "splay: %s, android_fingerprint: %s, android_hardware: %s, android_manufacturer: %s, android_model: %s, android_produ"
    "ct: %s, android_tags: %s, android_type: %s, android_release: %s, android_totalmem: %s, android_type: %s",
    v4,
    v3,
    v5,
    v6,
    v7,
    v8,
    v9,
    v10,
    v8,
    v18,
    a1,
    v21[0],
    v21[1]);
  String::operator=(&v48, v22);
  String::~String(v22);
  String::~String(&v23);
  String::~String(&v25);
  String::~String(&v27);
  String::~String(&v29);
  String::~String(&v31);
  String::~String(&v33);
  String::~String(&v35);
  String::~String(&v37);
  String::~String(&v39);
  String::~String(&v40);
  String::~String(&v41);
  String::~String(&v42);
  String::~String(&v43);
  String::~String(&v44);
  String::~String(&v45);
  String::format(
    v21,
    "deviceType: %s, deviceSystemVersion: %s, appVersion: %s, resolution_x: %s, resolution_y: %s. DeviceInfo: %s",
    v12,
    v13,
    v14,
    v15,
    v16,
    v17);
  String::operator=(v20, v21);
  String::~String(v21);
  String::~String(&v48);
  String::~String(&v49);
  String::~String(&v50);
  String::~String(v51);
  String::~String(&v52);
  String::~String(&v53);
}
// 634E98: variable 'v11' is possibly undefined
// 6350F4: variable 'v18' is possibly undefined
// 635220: variable 'v12' is possibly undefined
// 635220: variable 'v13' is possibly undefined
// 635220: variable 'v14' is possibly undefined
// 635220: variable 'v15' is possibly undefined
// 635220: variable 'v16' is possibly undefined
// 635220: variable 'v17' is possibly undefined
// 63522C: variable 'v20' is possibly undefined
// 947E88: using guessed type _QWORD *__fastcall Application::getPlatformDetail(_QWORD *__return_ptr, _QWORD);
// 1018214: using guessed type _DWORD crc_table[2048];

//----- (000000000065884C) ----------------------------------------------------
__int64 __fastcall TestCase::findButtonInContainer(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // x19
  __int64 v7; // x25
  unsigned __int64 v8; // x26
  __int64 v9; // x21
  bool v10; // w24
  const char *v12; // [xsp+0h] [xbp-A0h]
  const char *v13[2]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v14[16]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v15[2]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v16[16]; // [xsp+38h] [xbp-68h] BYREF
  _QWORD *v17; // [xsp+48h] [xbp-58h] BYREF
  _BYTE *v18; // [xsp+50h] [xbp-50h]

  TestCase::getContainerButtons(a2, &v17);
  v6 = v17;
  if ( v18 == v17 )
  {
LABEL_5:
    v9 = 0;
  }
  else
  {
    v7 = 0;
    v8 = (v18 - v17) >> 3;
    while ( 1 )
    {
      v9 = v6[v7];
      String::String(v16, v9 + 120);
      v10 = String::equals(v16, a3);
      String::~String(v16);
      if ( v10 )
        break;
      if ( ++v7 >= v8 )
        goto LABEL_5;
    }
  }
  (*(*a2 + 304LL))(a2);
  String::format(v15, "Expecting to find button with analyticsName '%s' in GUIContainer %s", v12, v13[0]);
  String::String(v14, "TestCase");
  String::String(v13, v15);
  TestCase::test(a1, v9 != 0, v14, v13);
  String::~String(v13);
  String::~String(v14);
  String::~String(v15);
  if ( v6 )
  {
    v18 = v6;
    ___ZdlPv(v6);
  }
  return v9;
}
// 658910: variable 'v12' is possibly undefined

//----- (0000000000672608) ----------------------------------------------------
void __usercall TestCase::findVisibleButtonsByAnalyticsName(__int64 a1@<X0>, __int64 a2@<X1>, void **a3@<X8>)
{
  int v6; // w23
  char *v7; // x0
  char *v8; // x27
  unsigned __int64 i; // x24
  __int64 v10; // x26
  char *v11; // x8
  _BYTE *v12; // x20
  signed __int64 v13; // x21
  unsigned __int64 v14; // x9
  __int64 v15; // x8
  unsigned __int64 v16; // x8
  unsigned __int64 v17; // x28
  char *v18; // x22
  char *v19; // x27
  char *v20; // x28
  char *v21; // x8
  _BYTE *v22; // x20
  signed __int64 v23; // x21
  unsigned __int64 v24; // x9
  __int64 v25; // x8
  unsigned __int64 v26; // x8
  unsigned __int64 v27; // x28
  char *v28; // x22
  char *v29; // x27
  char *v30; // x28
  _BYTE v31[16]; // [xsp+8h] [xbp-B8h] BYREF
  char *v32; // [xsp+18h] [xbp-A8h] BYREF
  char *v33; // [xsp+20h] [xbp-A0h]
  _BYTE v34[16]; // [xsp+30h] [xbp-90h] BYREF
  _BYTE v35[16]; // [xsp+40h] [xbp-80h] BYREF
  int v36[4]; // [xsp+50h] [xbp-70h] BYREF
  int v37[4]; // [xsp+60h] [xbp-60h] BYREF

  String::String(v37, a2);
  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  if ( String::endsWith(a2, "*") || String::startsWith(a2, "*") )
  {
    String::String(v35, "*");
    String::String(v34, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14232);
    String::replace(a2, v35, v34, v36);
    String::operator=(v37, v36);
    String::~String(v36);
    String::~String(v34);
    String::~String(v35);
    v6 = 1;
  }
  else
  {
    v6 = 0;
  }
  (*(*a1 + 32LL))(&v32, a1);
  v7 = v32;
  if ( v33 != v32 )
  {
    v8 = 0;
    for ( i = 0; i < (v33 - v32) >> 3; ++i )
    {
      v10 = *&v7[8 * i];
      String::String(v31, v10 + 120);
      if ( !v6 || (String::contains(v31, v37) & 1) == 0 )
        goto LABEL_27;
      v11 = a3[2];
      if ( v8 != v11 )
      {
        *v8 = v10;
        v8 += 8;
        a3[1] = v8;
        goto LABEL_27;
      }
      v12 = *a3;
      v13 = v8 - *a3;
      v14 = (v13 >> 3) + 1;
      if ( v14 >> 61 )
        goto LABEL_48;
      v15 = v11 - v12;
      if ( (v15 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v17 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v16 = v15 >> 2;
        if ( v16 >= v14 )
          v17 = v16;
        else
          v17 = (v13 >> 3) + 1;
        if ( !v17 )
        {
          v18 = 0;
          goto LABEL_23;
        }
        if ( v17 >> 61 )
          goto LABEL_48;
      }
      v18 = ___Znwm(8 * v17);
LABEL_23:
      v19 = &v18[8 * (v13 >> 3)];
      v20 = &v18[8 * v17];
      *v19 = v10;
      v8 = v19 + 8;
      if ( v13 >= 1 )
        __memcpy(v18, v12, v13);
      *a3 = v18;
      a3[1] = v8;
      a3[2] = v20;
      if ( v12 )
        ___ZdlPv(v12);
LABEL_27:
      if ( String::equals(v31, v37) )
      {
        v21 = a3[2];
        if ( v8 == v21 )
        {
          v22 = *a3;
          v23 = v8 - *a3;
          v24 = (v23 >> 3) + 1;
          if ( v24 >> 61 )
            goto LABEL_48;
          v25 = v21 - v22;
          if ( (v25 >> 3) <= 0xFFFFFFFFFFFFFFELL )
          {
            v26 = v25 >> 2;
            if ( v26 >= v24 )
              v27 = v26;
            else
              v27 = (v23 >> 3) + 1;
            if ( v27 )
            {
              if ( v27 >> 61 )
LABEL_48:
                __abort();
LABEL_38:
              v28 = ___Znwm(8 * v27);
            }
            else
            {
              v28 = 0;
            }
            v29 = &v28[8 * (v23 >> 3)];
            v30 = &v28[8 * v27];
            *v29 = v10;
            v8 = v29 + 8;
            if ( v23 >= 1 )
              __memcpy(v28, v22, v23);
            *a3 = v28;
            a3[1] = v8;
            a3[2] = v30;
            if ( v22 )
              ___ZdlPv(v22);
            goto LABEL_8;
          }
          v27 = 0x1FFFFFFFFFFFFFFFLL;
          goto LABEL_38;
        }
        *v8 = v10;
        v8 += 8;
        a3[1] = v8;
      }
LABEL_8:
      String::~String(v31);
      v7 = v32;
    }
  }
  if ( v7 )
  {
    v33 = v7;
    ___ZdlPv(v7);
  }
  String::~String(v37);
}

//----- (000000000068B4C8) ----------------------------------------------------
double __usercall TestCase::getPosFromTouch@<D0>(__int128 *a1@<X1>, __int64 a2@<X8>, float a3@<S0>, float a4@<S1>)
{
  __int128 v4; // q3
  __int128 v5; // q4
  __int64 v7; // x8
  __int128 v8; // q2
  __int128 v9; // q5
  double result; // d0
  float v11; // [xsp+0h] [xbp-30h]
  float32x2_t cosx; // [xsp+18h] [xbp-18h] BYREF

  v4 = a1[2];
  v5 = a1[4];
  v7 = *(a1 + 10);
  *(a2 + 48) = a1[3];
  *(a2 + 64) = v5;
  v8 = *a1;
  v9 = a1[1];
  v11 = a3 * 0.5;
  *(a2 + 80) = v7;
  *(a2 + 16) = v9;
  *(a2 + 32) = v4;
  *a2 = v8;
  __sincosf(a4, &cosx + 1, &cosx);
  result = cosx.n64_f64[0];
  *(a2 + 52) = vmla_n_f32(*(a2 + 52), cosx, v11);
  return result;
}

//----- (000000000069C93C) ----------------------------------------------------
void __fastcall TestCase::reportError(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x21
  _BYTE v7[16]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v8[16]; // [xsp+10h] [xbp-30h] BYREF

  LOG();
  v6 = *(a1 + 152);
  String::String(v8, a2);
  String::String(v7, a3);
  TestReporter::addStep(v6, v8, 4, v7, -1);
  String::~String(v7);
  String::~String(v8);
}

//----- (00000000006B7374) ----------------------------------------------------
bool __fastcall TestCase::isTimerDone(__int64 a1)
{
  return *(a1 + 164) < 1;
}

//----- (00000000007238B8) ----------------------------------------------------
void __fastcall TestCase::swipe(__int64 a1, int a2, int a3, int a4, double a5, float a6)
{
  float v10; // s9
  float v11; // s12
  float v12; // s11
  float v13; // s10
  int StageWidth; // w22
  int StageHeight; // w23
  long double StagePointSize; // q0
  int v17; // w22
  int v18; // w23
  long double v19; // q0
  int v20; // w22
  float v21; // s9
  unsigned __int64 v22; // x21
  unsigned __int64 NativeTime; // x0
  _QWORD v24[2]; // [xsp+0h] [xbp-120h] BYREF
  __int128 v25; // [xsp+10h] [xbp-110h]
  __int128 v26; // [xsp+20h] [xbp-100h]
  int v27; // [xsp+30h] [xbp-F0h]
  float v28; // [xsp+34h] [xbp-ECh]
  float v29; // [xsp+38h] [xbp-E8h]
  float v30; // [xsp+3Ch] [xbp-E4h]
  float v31; // [xsp+40h] [xbp-E0h]
  float v32; // [xsp+44h] [xbp-DCh]
  float v33; // [xsp+48h] [xbp-D8h]
  __int64 v34; // [xsp+4Ch] [xbp-D4h]
  __int128 v35[3]; // [xsp+58h] [xbp-C8h] BYREF
  int v36; // [xsp+88h] [xbp-98h]
  float v37; // [xsp+8Ch] [xbp-94h]
  float v38; // [xsp+90h] [xbp-90h]
  float v39; // [xsp+94h] [xbp-8Ch]
  float v40; // [xsp+98h] [xbp-88h]
  float v41; // [xsp+9Ch] [xbp-84h]
  float v42; // [xsp+A0h] [xbp-80h]
  __int64 v43; // [xsp+A4h] [xbp-7Ch]

  v10 = 0.5;
  v11 = 1.0 - a6;
  switch ( a2 )
  {
    case 0:
      v12 = 1.0 - a6;
      v13 = a6;
      v11 = 0.5;
      break;
    case 1:
      v12 = a6;
      v13 = 1.0 - a6;
      v11 = 0.5;
      break;
    case 2:
      v12 = 0.5;
      v13 = 0.5;
      v10 = a6;
      break;
    case 3:
      v12 = 0.5;
      v13 = 0.5;
      v10 = 1.0 - a6;
      v11 = a6;
      break;
    default:
      v12 = 0.5;
      v13 = 0.5;
      v11 = 0.5;
      break;
  }
  StageWidth = TestCase::getStageWidth(a1);
  StageHeight = TestCase::getStageHeight(a1);
  StagePointSize = TestCase::getStagePointSize(a1);
  v43 = 0x100000000LL;
  memset(&v35[1], 0, 32);
  v37 = v11 * (StageWidth * *&StagePointSize);
  v38 = (StageHeight - (v12 * StageHeight)) * *&StagePointSize;
  v39 = v37;
  v40 = v38;
  v41 = v37;
  v42 = v38;
  *&v35[0] = xTimer::getNativeTime();
  *(&v35[0] + 1) = xTimer::getNativeTime();
  v36 = 1;
  v17 = TestCase::getStageWidth(a1);
  v18 = TestCase::getStageHeight(a1);
  v19 = TestCase::getStagePointSize(a1);
  v25 = 0u;
  v26 = 0u;
  v34 = 0x100000000LL;
  v28 = v10 * (v17 * *&v19);
  v29 = (v18 - (v13 * v18)) * *&v19;
  v30 = v28;
  v31 = v29;
  v32 = v28;
  v33 = v29;
  v24[0] = xTimer::getNativeTime();
  v24[1] = xTimer::getNativeTime();
  v27 = 1;
  if ( a3 >= 1 )
  {
    v20 = 0;
    v21 = a4;
    do
    {
      TestCase::touchDown(a1, v35);
      TestCase::dragTo(a1, v24, a5);
      TestCase::touchUp(a1);
      *(a1 + 120) = xTimer::getNativeTime();
      do
      {
        TestCase::execGame(a1);
        v22 = *(a1 + 120);
        NativeTime = xTimer::getNativeTime();
      }
      while ( xTimer::getPassedTimeMs(v22, NativeTime) < v21 );
      ++v20;
    }
    while ( v20 != a3 );
  }
}

//----- (0000000000730424) ----------------------------------------------------
__int64 __usercall TestCase::getVisibleButtons@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int64 v4; // x21
  unsigned __int64 NativeTime; // x0
  __int64 MainThreadQueue; // x22
  __int64 v7; // x0
  std::mutex *v8; // x23
  _DWORD *v9; // x21
  unsigned __int64 *v10; // x25
  int v11; // w8
  unsigned __int64 v12; // x9
  __int64 v13; // x0
  __int64 v14; // x24
  __int64 v15; // x23
  __int64 v16; // x26
  int v17; // w8
  __int64 v18; // x0
  unsigned __int64 *v19; // x26
  __int128 v20; // q0
  __int64 v21; // x27
  __int64 v22; // x24
  std::__shared_weak_count *v23; // x23
  __int64 v24; // x8
  __int64 v25; // x9
  void (*v26)(void); // x8
  __int64 v27; // x8
  unsigned __int64 v28; // x8
  std::__shared_weak_count *v29; // x22
  unsigned __int64 *v30; // x8
  unsigned __int64 v31; // x9
  unsigned __int64 v32; // x8
  __int64 v33; // x22
  unsigned __int64 v34; // x8
  void (*v35)(void); // x8
  unsigned __int64 *v36; // x0
  __int64 v37; // x21
  unsigned __int64 *v38; // x8
  unsigned __int64 v39; // x9
  __int64 v41; // [xsp+8h] [xbp-128h] BYREF
  _QWORD v42[4]; // [xsp+10h] [xbp-120h] BYREF
  _QWORD *v43; // [xsp+30h] [xbp-100h]
  __int64 v44; // [xsp+48h] [xbp-E8h] BYREF
  __int64 v45; // [xsp+50h] [xbp-E0h] BYREF
  unsigned __int64 *v46; // [xsp+58h] [xbp-D8h]
  __int64 (__fastcall **v47)(); // [xsp+60h] [xbp-D0h] BYREF
  __int128 v48; // [xsp+68h] [xbp-C8h]
  __int64 (__fastcall ***v49)(); // [xsp+80h] [xbp-B0h]
  __int64 v50; // [xsp+90h] [xbp-A0h] BYREF
  __int64 v51; // [xsp+98h] [xbp-98h] BYREF
  _BYTE v52[32]; // [xsp+A0h] [xbp-90h] BYREF
  std::exception_ptr v53; // [xsp+C0h] [xbp-70h] BYREF
  std::exception_ptr v54; // [xsp+D8h] [xbp-58h] BYREF
  std::error_code v55; // 0:x1.16

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v4 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v4, NativeTime) < 20.0 );
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v7 = ___Znwm(0x80u);
  *(v7 + 24) = 0u;
  v8 = (v7 + 24);
  v9 = v7;
  *(v7 + 8) = 0u;
  v10 = (v7 + 8);
  *(v7 + 40) = 0u;
  *(v7 + 56) = 0u;
  *(v7 + 72) = 0u;
  *(v7 + 88) = 0u;
  *(v7 + 100) = 0u;
  *v7 = &off_D76EE0;
  v44 = v7;
  ___ZNSt6__ndk15mutex4lockEv((v7 + 24));
  v11 = v9[28];
  if ( (v11 & 2) != 0 )
    goto LABEL_45;
  do
    v12 = __ldxr(v10);
  while ( __stxr(v12 + 1, v10) );
  v9[28] = v11 | 2;
  ___ZNSt6__ndk15mutex6unlockEv(v8);
  v43 = v42;
  v42[0] = off_D502D0;
  if ( scTaskQueue::inRunThread(MainThreadQueue) )
  {
    if ( !v43 )
      std::__throw_bad_function_call();
    v13 = (*(*v43 + 48LL))(v43);
    v14 = v44;
    if ( v44 )
    {
      v15 = v13;
      ___ZNSt6__ndk15mutex4lockEv((v44 + 24));
      if ( (*(v14 + 112) & 1) == 0 )
      {
        v54.__ptr_ = 0;
        v16 = *(v14 + 16);
        ___ZNSt13exception_ptrD1Ev(&v54);
        if ( !v16 )
        {
          v17 = *(v14 + 112);
          *(v14 + 120) = v15;
          *(v14 + 112) = v17 | 5;
          ___ZNSt6__ndk118condition_variable10notify_allEv((v14 + 64));
          ___ZNSt6__ndk15mutex6unlockEv((v14 + 24));
          goto LABEL_27;
        }
      }
    }
LABEL_45:
    __abort();
  }
  v18 = ___Znwm(0x80u);
  *&v48 = v42;
  *(&v48 + 1) = &v44;
  *(v18 + 8) = 0;
  v19 = (v18 + 8);
  *v18 = off_D7CD50;
  v20 = v48;
  *(v18 + 16) = 0;
  *(v18 + 32) = off_D7A6A8;
  v21 = v18 + 32;
  *(v18 + 48) = 0;
  *(v18 + 56) = 0;
  *(v18 + 40) = 0;
  *(v18 + 64) = off_D6A718;
  v22 = v18 + 112;
  v23 = v18;
  *(v18 + 96) = v18 + 64;
  *(v18 + 72) = v20;
  v49 = &v47;
  v47 = off_D6A718;
  ___ZNSt6__ndk17promiseIvEC1Ev(v18 + 112);
  *(v23 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v50, v22);
  v24 = *(v23 + 15);
  v25 = v50;
  v50 = 0;
  v51 = v24;
  *(v23 + 15) = v25;
  ___ZNSt6__ndk16futureIvED1Ev(&v51);
  ___ZNSt6__ndk16futureIvED1Ev(&v50);
  if ( &v47 == v49 )
  {
    v26 = (*v49)[4];
  }
  else
  {
    if ( !v49 )
      goto LABEL_16;
    v26 = (*v49)[5];
  }
  v26();
LABEL_16:
  v27 = *(v23 + 15);
  *(v23 + 15) = 0;
  v45 = v21;
  v46 = v23;
  v41 = v27;
  do
    v28 = __ldxr(v19);
  while ( __stxr(v28 + 1, v19) );
  scTaskQueue::insertTask(MainThreadQueue, &v45);
  v29 = v46;
  if ( v46 )
  {
    v30 = v46 + 1;
    do
      v31 = __ldaxr(v30);
    while ( __stlxr(v31 - 1, v30) );
    if ( !v31 )
    {
      (*(*v29 + 16LL))(v29);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v29);
    }
  }
  do
    v32 = __ldaxr(v19);
  while ( __stlxr(v32 - 1, v19) );
  if ( !v32 )
  {
    (*(*v23 + 16LL))(v23);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v41);
LABEL_27:
  v33 = std::__assoc_state<Sprite *>::move(v9);
  do
    v34 = __ldaxr(v10);
  while ( __stlxr(v34 - 1, v10) );
  if ( !v34 )
    (*(*v9 + 16LL))(v9);
  if ( v42 == v43 )
  {
    v35 = *(*v43 + 32LL);
  }
  else
  {
    if ( !v43 )
      goto LABEL_36;
    v35 = *(*v43 + 40LL);
  }
  v35();
LABEL_36:
  v36 = v44;
  if ( v44 )
  {
    if ( (*(v44 + 112) & 1) == 0 )
    {
      v53.__ptr_ = 0;
      v37 = *(v44 + 16);
      ___ZNSt13exception_ptrD1Ev(&v53);
      v36 = v44;
      if ( !v37 && *(v44 + 8) >= 1 )
      {
        v55.__cat_ = ___ZNSt6__ndk115future_categoryEv();
        *&v55.__val_ = 4;
        ___ZNSt6__ndk112future_errorC1ENS_10error_codeE(v52, v55);
        __abort();
      }
    }
    v38 = v36 + 1;
    do
      v39 = __ldaxr(v38);
    while ( __stlxr(v39 - 1, v38) );
    if ( !v39 )
      (*(*v36 + 16))(v36);
  }
  return TestCase::addChildButtons(a1, v33, a2);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D502D0: using guessed type __int64 (__fastcall *off_D502D0[9])();
// D6A718: using guessed type __int64 (__fastcall *off_D6A718[9])();
// D76EE0: using guessed type void (__fastcall *off_D76EE0)(std::__assoc_sub_state *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000741348) ----------------------------------------------------
__int64 __fastcall TestCase::execGame(__int64 a1)
{
  std::mutex *v1; // x20
  int v3; // w8
  int v4; // w8
  bool v5; // vf
  int v6; // w8
  int v7; // w9
  std::mutex *v9; // [xsp+0h] [xbp-30h] BYREF
  unsigned __int8 v10; // [xsp+8h] [xbp-28h]

  v1 = (a1 + 172);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 172));
  ++v1[2].__m_.__private[2];
  ___ZNSt6__ndk118condition_variable10notify_oneEv((a1 + 212));
  ___ZNSt6__ndk15mutex6unlockEv(v1);
  v9 = v1;
  v10 = 1;
  ___ZNSt6__ndk15mutex4lockEv(v1);
  v3 = v1[2].__m_.__private[2];
  if ( v3 > 0 )
  {
    *(a1 + 260) = v3 - 1;
LABEL_6:
    ___ZNSt6__ndk15mutex6unlockEv(v1);
    return (*(*a1 + 24LL))(a1);
  }
  do
  {
    ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(a1 + 212, &v9);
    v4 = *(a1 + 260);
    v5 = __OFSUB__(v4, 1);
    v6 = v4 - 1;
  }
  while ( v6 < 0 != v5 );
  v7 = v10;
  *(a1 + 260) = v6;
  if ( v7 )
  {
    v1 = v9;
    goto LABEL_6;
  }
  return (*(*a1 + 24LL))(a1);
}
// 181A60: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);

//----- (00000000007425B0) ----------------------------------------------------
void __fastcall TestCase::addItemsMatching<CustomButton,TestCase::getButtonsWithTextFieldValue(String,bool,bool,String)::$_22>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int NumChildren; // w0
  __int64 v7; // x23
  __int64 v8; // x27
  __int64 *v9; // x25
  char v10; // w0
  __int64 v11; // x0
  __int64 TextFieldByName; // x0
  __int64 StringObject; // x0
  __int64 v14; // x26
  char v15; // w26
  unsigned __int64 v16; // x8
  __int64 **v17; // x9
  void *v18; // x11
  signed __int64 v19; // x2
  __int64 v20; // x12
  unsigned __int64 v21; // x9
  __int64 v22; // x8
  unsigned __int64 v23; // x8
  signed __int64 v24; // x26
  unsigned __int64 v25; // x28
  char *v26; // x0
  unsigned __int64 v27; // x8
  char *v28; // x28
  __int64 **v29; // x26
  char *v30; // x8
  _QWORD *v31; // x26
  __int64 v32; // [xsp+8h] [xbp-A8h]
  char *v33; // [xsp+8h] [xbp-A8h]
  void *v34; // [xsp+10h] [xbp-A0h]
  _BYTE v35[16]; // [xsp+18h] [xbp-98h] BYREF
  __int16 v36; // [xsp+28h] [xbp-88h]
  _BYTE v37[16]; // [xsp+30h] [xbp-80h] BYREF
  _BYTE v38[16]; // [xsp+40h] [xbp-70h] BYREF
  _BYTE v39[16]; // [xsp+50h] [xbp-60h] BYREF

  NumChildren = Sprite::getNumChildren(a1);
  if ( NumChildren >= 1 )
  {
    v7 = 0;
    v8 = NumChildren;
    do
    {
      if ( v7 >= Sprite::getNumChildren(a1) )
        goto LABEL_5;
      v9 = *(*(a1 + 72) + 8 * v7);
      v10 = (*(*v9 + 136))(v9);
      if ( !v9 || (v10 & 1) == 0 )
        goto LABEL_5;
      if ( ((*(*v9 + 168))(v9) & 1) != 0 )
      {
        v11 = v9[12];
        if ( v11 )
        {
          TextFieldByName = MovieClip::getTextFieldByName(v11, a3 + 24);
          if ( TextFieldByName || (TextFieldByName = MovieClip::getTextFieldByName(v9[12], "button_text")) != 0 )
          {
            StringObject = TextField::getStringObject(TextFieldByName);
            if ( StringObject )
            {
              v14 = StringObject;
              if ( *(a3 + 17) )
              {
                if ( !String::equals(StringObject, a3) && (!*(a3 + 16) || (String::contains(v14, a3) & 1) == 0) )
                  goto LABEL_4;
              }
              else if ( !String::equalsIgnoreCase(StringObject, a3) )
              {
                if ( !*(a3 + 16) )
                  goto LABEL_4;
                String::toLowerCase(v14, v39);
                String::toLowerCase(a3, v38);
                v15 = String::contains(v39, v38);
                String::~String(v38);
                String::~String(v39);
                if ( (v15 & 1) == 0 )
                  goto LABEL_4;
              }
              v17 = *(a2 + 8);
              v16 = *(a2 + 16);
              if ( v17 >= v16 )
              {
                v18 = *a2;
                v19 = v17 - *a2;
                v20 = v19 >> 3;
                v21 = (v19 >> 3) + 1;
                if ( v21 >> 61 )
                  goto LABEL_38;
                v22 = v16 - v18;
                v34 = *a2;
                if ( (v22 >> 3) <= 0xFFFFFFFFFFFFFFELL )
                {
                  v23 = v22 >> 2;
                  if ( v23 >= v21 )
                    v21 = v23;
                  if ( v21 )
                  {
                    v24 = v19;
                    v32 = v19 >> 3;
                    if ( v21 >> 61 )
LABEL_38:
                      __abort();
LABEL_31:
                    v25 = v21;
                    v26 = ___Znwm(8 * v21);
                    v20 = v32;
                    v18 = v34;
                    v27 = v25;
                    v28 = v26;
                    v19 = v24;
                  }
                  else
                  {
                    v27 = 0;
                    v28 = 0;
                  }
                  v29 = &v28[8 * v20];
                  v30 = &v28[8 * v27];
                  *v29 = v9;
                  v31 = v29 + 1;
                  if ( v19 >= 1 )
                  {
                    v33 = v30;
                    __memcpy(v28, v34, v19);
                    v30 = v33;
                    v18 = v34;
                  }
                  *a2 = v28;
                  *(a2 + 8) = v31;
                  *(a2 + 16) = v30;
                  if ( v18 )
                    ___ZdlPv(v18);
                  goto LABEL_4;
                }
                v32 = v19 >> 3;
                v24 = v19;
                v21 = 0x1FFFFFFFFFFFFFFFLL;
                goto LABEL_31;
              }
              *v17 = v9;
              *(a2 + 8) = v17 + 1;
            }
          }
        }
      }
LABEL_4:
      String::String(v35, a3);
      v36 = *(a3 + 16);
      String::String(v37, a3 + 24);
      TestCase::addItemsMatching<CustomButton,TestCase::getButtonsWithTextFieldValue(String,bool,bool,String)::$_22>(
        v9,
        a2,
        v35);
      String::~String(v37);
      String::~String(v35);
LABEL_5:
      ++v7;
    }
    while ( v8 != v7 );
  }
}

//----- (000000000074886C) ----------------------------------------------------
__int64 __fastcall TestCase::runScript(__int64 a1)
{
  pthread_t v2; // x0
  const char *v3; // x1
  __int64 v4; // x0
  void *v5; // x20
  __int64 v6; // x8
  __int64 Vm; // x0
  __int64 result; // x0
  __int64 v9; // x0
  _BYTE v10[8]; // [xsp+8h] [xbp-68h] BYREF
  char v11[16]; // [xsp+10h] [xbp-60h] BYREF
  _BYTE v12[16]; // [xsp+20h] [xbp-50h] BYREF
  _QWORD v13[2]; // [xsp+30h] [xbp-40h] BYREF
  _BYTE v14[16]; // [xsp+40h] [xbp-30h] BYREF
  _BYTE v15[4]; // [xsp+50h] [xbp-20h] BYREF
  int v16; // [xsp+54h] [xbp-1Ch]
  const char *v17; // [xsp+58h] [xbp-18h] BYREF

  *(a1 + 128) = xTimer::getNativeTime();
  String::String(v15, a1 + 96);
  v2 = __pthread_self();
  if ( v16 >= 8 )
    v3 = v17;
  else
    v3 = &v17;
  __pthread_setname_np(v2, v3);
  String::~String(v15);
  *(a1 + 144) = 1;
  String::String(v14, "TestStart");
  (*(*a1 + 48LL))(v13, a1);
  TestCase::info(a1, v14, v13);
  String::~String(v13);
  String::~String(v14);
  String::String(v12, "DeviceInfo");
  TestCase::getDeviceInfo(v11);
  TestCase::info(a1, v12, v11);
  String::~String(v11);
  String::~String(v12);
  (*(*a1 + 16LL))(a1);
  v4 = *(a1 + 152);
  *(a1 + 144) = 2;
  TestReporter::setTestCompleted(v4, 1);
  TestReporter::saveToFile(*(a1 + 152));
  TestReporter::printResults(*(a1 + 152));
  v5 = *(a1 + 152);
  if ( v5 )
  {
    TestReporter::~TestReporter(*(a1 + 152));
    ___ZdlPv(v5);
  }
  v6 = *a1;
  *(a1 + 152) = 0;
  (*(v6 + 40))(a1);
  Vm = getVm();
  result = (*(*Vm + 48LL))(Vm, v10, 65542);
  if ( result != -2 )
  {
    v9 = getVm();
    return (*(*v9 + 40LL))(v9);
  }
  return result;
}

//----- (000000000075B9A0) ----------------------------------------------------
__int64 __fastcall TestCase::test(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  int v8; // w21
  __int64 v9; // x24
  _BYTE v11[16]; // [xsp+0h] [xbp-70h] BYREF
  _BYTE v12[16]; // [xsp+10h] [xbp-60h] BYREF
  _BYTE v13[4]; // [xsp+20h] [xbp-50h] BYREF

  if ( (a2 & 1) != 0 )
    v8 = 3;
  else
    v8 = 4;
  TestReporter::getTestResultString(*(a1 + 152), v8, v13);
  LOG();
  String::~String(v13);
  v9 = *(a1 + 152);
  String::String(v12, a3);
  String::String(v11, a4);
  TestReporter::addStep(v9, v12, v8, v11, -1);
  String::~String(v11);
  String::~String(v12);
  if ( (a2 & 1) == 0 )
    TestReporter::saveToFile(*(a1 + 152));
  return a2 & 1;
}

//----- (00000000007C6E9C) ----------------------------------------------------
__int64 __fastcall TestCase::setThreadName(__int64 a1, __int64 a2)
{
  pthread_t v3; // x0
  const char *v4; // x1

  v3 = __pthread_self();
  v4 = (a2 + 8);
  if ( *(a2 + 4) > 7 )
    v4 = *v4;
  return __pthread_setname_np(v3, v4);
}

//----- (00000000007FE8CC) ----------------------------------------------------
__int64 __fastcall TestCase::isTestTimeOut(__int64 a1)
{
  unsigned __int64 v1; // x20
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  int v5; // w1

  v1 = *(a1 + 128);
  NativeTime = xTimer::getNativeTime();
  PassedTimeMs = xTimer::getPassedTimeMs(v1, NativeTime);
  v5 = *(a1 + 168);
  if ( PassedTimeMs > v5 && PassedTimeMs > (2 * v5) )
  {
    LOG();
    *(a1 + 128) = xTimer::getNativeTime();
  }
  return 0;
}

//----- (00000000007FEB50) ----------------------------------------------------
void __fastcall TestCase::touchDown(__int64 a1, __int64 a2)
{
  char v4; // w23
  unsigned __int64 v5; // x20
  unsigned __int64 NativeTime; // x0
  __int64 MainThreadQueue; // x20
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x0
  unsigned __int64 *v11; // x23
  __int128 v12; // q0
  __int64 v13; // x24
  __int64 v14; // x22
  std::__shared_weak_count *v15; // x21
  __int64 v16; // x8
  __int64 v17; // x9
  void (*v18)(void); // x8
  __int64 v19; // x8
  unsigned __int64 v20; // x8
  std::__shared_weak_count *v21; // x20
  unsigned __int64 *v22; // x8
  unsigned __int64 v23; // x9
  unsigned __int64 v24; // x8
  void (*v25)(void); // x8
  _BYTE v26[7]; // [xsp+8h] [xbp-1A8h]
  __int128 v27; // [xsp+10h] [xbp-1A0h]
  __int128 v28; // [xsp+20h] [xbp-190h]
  __int128 v29; // [xsp+30h] [xbp-180h]
  __int128 v30; // [xsp+40h] [xbp-170h]
  __int128 v31; // [xsp+50h] [xbp-160h]
  __int64 v32; // [xsp+60h] [xbp-150h]
  __int128 v33[3]; // [xsp+70h] [xbp-140h] BYREF
  __int128 v34; // [xsp+A0h] [xbp-110h]
  __int128 v35; // [xsp+B0h] [xbp-100h]
  __int64 v36; // [xsp+C0h] [xbp-F0h]
  __int64 v37; // [xsp+C8h] [xbp-E8h] BYREF
  _BYTE v38[32]; // [xsp+D0h] [xbp-E0h] BYREF
  _BYTE *v39; // [xsp+F0h] [xbp-C0h]
  __int64 v40; // [xsp+100h] [xbp-B0h] BYREF
  _BYTE v41[8]; // [xsp+108h] [xbp-A8h] BYREF
  __int64 v42; // [xsp+110h] [xbp-A0h] BYREF
  unsigned __int64 *v43; // [xsp+118h] [xbp-98h]
  __int64 (__fastcall **v44)(); // [xsp+120h] [xbp-90h] BYREF
  __int128 v45; // [xsp+128h] [xbp-88h]
  __int64 (__fastcall ***v46)(); // [xsp+140h] [xbp-70h]
  __int64 v47; // [xsp+150h] [xbp-60h] BYREF
  __int64 v48; // [xsp+158h] [xbp-58h] BYREF

  TestCase::getDoTouch(a1, a2, v33);
  if ( !a2 || *(&v34 + 1) == *(a1 + 60) && *(&v34 + 2) == *(a1 + 64) )
  {
    LOG();
    return;
  }
  v32 = v36;
  v27 = v33[0];
  v28 = v33[1];
  v29 = v33[2];
  v30 = v34;
  v31 = v35;
  v4 = *(a1 + 112);
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v5 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v5, NativeTime) < 20.0 );
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  ___ZNSt6__ndk17promiseIvEC1Ev(v41);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v40, v41);
  v8 = ___Znwm(0x68u);
  *(v8 + 8) = v27;
  *(v8 + 24) = v28;
  *v8 = off_D2FC18;
  *(v8 + 88) = v32;
  v9 = v8;
  *(v8 + 96) = v4;
  *(v8 + 72) = v31;
  *(v8 + 56) = v30;
  *(v8 + 40) = v29;
  *(v8 + 100) = *&v26[3];
  *(v8 + 97) = *v26;
  v39 = v8;
  if ( scTaskQueue::inRunThread(MainThreadQueue) )
  {
    (*(*v9 + 48LL))(v9);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v41);
    goto LABEL_25;
  }
  v10 = ___Znwm(0x80u);
  v46 = &v44;
  *&v45 = v38;
  *(&v45 + 1) = v41;
  v44 = off_D3E5C8;
  *(v10 + 8) = 0;
  v11 = (v10 + 8);
  *v10 = off_D7CD50;
  v12 = v45;
  *(v10 + 16) = 0;
  *(v10 + 32) = off_D7A6A8;
  v13 = v10 + 32;
  *(v10 + 48) = 0;
  *(v10 + 56) = 0;
  *(v10 + 40) = 0;
  *(v10 + 64) = off_D3E5C8;
  v14 = v10 + 112;
  v15 = v10;
  *(v10 + 96) = v10 + 64;
  *(v10 + 72) = v12;
  ___ZNSt6__ndk17promiseIvEC1Ev(v10 + 112);
  *(v15 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v47, v14);
  v16 = *(v15 + 15);
  v17 = v47;
  v47 = 0;
  v48 = v16;
  *(v15 + 15) = v17;
  ___ZNSt6__ndk16futureIvED1Ev(&v48);
  ___ZNSt6__ndk16futureIvED1Ev(&v47);
  if ( &v44 == v46 )
  {
    v18 = (*v46)[4];
  }
  else
  {
    if ( !v46 )
      goto LABEL_14;
    v18 = (*v46)[5];
  }
  v18();
LABEL_14:
  v19 = *(v15 + 15);
  *(v15 + 15) = 0;
  v42 = v13;
  v43 = v15;
  v37 = v19;
  do
    v20 = __ldxr(v11);
  while ( __stxr(v20 + 1, v11) );
  scTaskQueue::insertTask(MainThreadQueue, &v42);
  v21 = v43;
  if ( v43 )
  {
    v22 = v43 + 1;
    do
      v23 = __ldaxr(v22);
    while ( __stlxr(v23 - 1, v22) );
    if ( !v23 )
    {
      (*(*v21 + 16LL))(v21);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v21);
    }
  }
  do
    v24 = __ldaxr(v11);
  while ( __stlxr(v24 - 1, v11) );
  if ( !v24 )
  {
    (*(*v15 + 16LL))(v15);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v15);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v37);
LABEL_25:
  ___ZNSt6__ndk16futureIvE3getEv(&v40);
  if ( v38 == v39 )
  {
    v25 = *(*v39 + 32LL);
    goto LABEL_29;
  }
  if ( v39 )
  {
    v25 = *(*v39 + 40LL);
LABEL_29:
    v25();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v40);
  ___ZNSt6__ndk17promiseIvED1Ev(v41);
  TestCase::touchDown(a1, v33);
}
// 7FEC78: variable 'v26' is possibly undefined
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D2FC18: using guessed type __int64 (__fastcall *off_D2FC18[9])();
// D3E5C8: using guessed type __int64 (__fastcall *off_D3E5C8[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (000000000085E064) ----------------------------------------------------
void __fastcall TestCase::dragTo(__int64 a1, __int64 a2, double a3)
{
  _BYTE v5[88]; // [xsp+8h] [xbp-68h] BYREF

  TestCase::getDoTouch(a1, a2, v5);
  TestCase::dragTo(a1, v5, a3);
}

//----- (00000000008A82A0) ----------------------------------------------------
char *__usercall TestCase::getTestStatusString@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  return TestReporter::getTestStatusString(*(a1 + 152), a2);
}

//----- (00000000008A8DA4) ----------------------------------------------------
__int64 __fastcall TestCase::touchStage(__int64 a1, float a2, float a3)
{
  int StageWidth; // w20
  int StageHeight; // w21
  long double StagePointSize; // q0
  _QWORD v10[2]; // [xsp+8h] [xbp-88h] BYREF
  __int128 v11; // [xsp+18h] [xbp-78h]
  __int128 v12; // [xsp+28h] [xbp-68h]
  int v13; // [xsp+38h] [xbp-58h]
  float v14; // [xsp+3Ch] [xbp-54h]
  float v15; // [xsp+40h] [xbp-50h]
  float v16; // [xsp+44h] [xbp-4Ch]
  float v17; // [xsp+48h] [xbp-48h]
  float v18; // [xsp+4Ch] [xbp-44h]
  float v19; // [xsp+50h] [xbp-40h]
  __int64 v20; // [xsp+54h] [xbp-3Ch]

  StageWidth = TestCase::getStageWidth(a1);
  StageHeight = TestCase::getStageHeight(a1);
  StagePointSize = TestCase::getStagePointSize(a1);
  v20 = 0x100000000LL;
  v12 = 0u;
  v11 = 0u;
  v14 = StageWidth * (a2 * *&StagePointSize);
  v15 = (StageHeight - (StageHeight * a3)) * *&StagePointSize;
  v16 = v14;
  v17 = v15;
  v18 = v14;
  v19 = v15;
  v10[0] = xTimer::getNativeTime();
  v10[1] = xTimer::getNativeTime();
  v13 = 1;
  return TestCase::touchStage(a1, v10);
}

//----- (00000000008B4090) ----------------------------------------------------
__int64 __usercall TestCase::getTouch@<X0>(__int64 a1@<X0>, __int64 a2@<X8>, float a3@<S0>, float a4@<S1>)
{
  int StageWidth; // w21
  int StageHeight; // w22
  long double StagePointSize; // q0
  float v11; // s1
  __int64 result; // x0

  StageWidth = TestCase::getStageWidth(a1);
  StageHeight = TestCase::getStageHeight(a1);
  StagePointSize = TestCase::getStagePointSize(a1);
  v11 = StageWidth * (a3 * *&StagePointSize);
  *&StagePointSize = (StageHeight - (StageHeight * a4)) * *&StagePointSize;
  *(a2 + 76) = 0x100000000LL;
  *(a2 + 16) = 0u;
  *(a2 + 32) = 0u;
  *(a2 + 52) = v11;
  *(a2 + 56) = LODWORD(StagePointSize);
  *(a2 + 60) = v11;
  *(a2 + 64) = LODWORD(StagePointSize);
  *(a2 + 68) = v11;
  *(a2 + 72) = LODWORD(StagePointSize);
  *a2 = xTimer::getNativeTime();
  result = xTimer::getNativeTime();
  *(a2 + 8) = result;
  *(a2 + 48) = 1;
  return result;
}

//----- (00000000008BAABC) ----------------------------------------------------
void __fastcall TestCase::info(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x21
  _BYTE v7[16]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v8[16]; // [xsp+10h] [xbp-30h] BYREF

  LOG();
  v6 = *(a1 + 152);
  String::String(v8, a2);
  String::String(v7, a3);
  TestReporter::addInfoStep(v6, v8, v7, -1);
  String::~String(v7);
  String::~String(v8);
}

//----- (00000000008D8894) ----------------------------------------------------
long double __fastcall TestCase::dragRatio(__int64 a1, int a2, float a3, float a4, float a5, float a6, double a7)
{
  int StageWidth; // w21
  int StageHeight; // w22
  long double StagePointSize; // q0
  int v17; // w21
  int v18; // w22
  long double v19; // q0
  float v20; // s8
  unsigned __int64 v21; // x20
  unsigned __int64 NativeTime; // x0
  _QWORD v24[2]; // [xsp+0h] [xbp-110h] BYREF
  __int128 v25; // [xsp+10h] [xbp-100h]
  __int128 v26; // [xsp+20h] [xbp-F0h]
  int v27; // [xsp+30h] [xbp-E0h]
  float v28; // [xsp+34h] [xbp-DCh]
  float v29; // [xsp+38h] [xbp-D8h]
  float v30; // [xsp+3Ch] [xbp-D4h]
  float v31; // [xsp+40h] [xbp-D0h]
  float v32; // [xsp+44h] [xbp-CCh]
  float v33; // [xsp+48h] [xbp-C8h]
  __int64 v34; // [xsp+4Ch] [xbp-C4h]
  __int128 v35[3]; // [xsp+58h] [xbp-B8h] BYREF
  int v36; // [xsp+88h] [xbp-88h]
  float v37; // [xsp+8Ch] [xbp-84h]
  float v38; // [xsp+90h] [xbp-80h]
  float v39; // [xsp+94h] [xbp-7Ch]
  float v40; // [xsp+98h] [xbp-78h]
  float v41; // [xsp+9Ch] [xbp-74h]
  float v42; // [xsp+A0h] [xbp-70h]
  __int64 v43; // [xsp+A4h] [xbp-6Ch]

  StageWidth = TestCase::getStageWidth(a1);
  StageHeight = TestCase::getStageHeight(a1);
  StagePointSize = TestCase::getStagePointSize(a1);
  v43 = 0x100000000LL;
  memset(&v35[1], 0, 32);
  v37 = StageWidth * (a3 * *&StagePointSize);
  v38 = (StageHeight - (StageHeight * a4)) * *&StagePointSize;
  v39 = v37;
  v40 = v38;
  v41 = v37;
  v42 = v38;
  *&v35[0] = xTimer::getNativeTime();
  *(&v35[0] + 1) = xTimer::getNativeTime();
  v36 = 1;
  v17 = TestCase::getStageWidth(a1);
  v18 = TestCase::getStageHeight(a1);
  v19 = TestCase::getStagePointSize(a1);
  v25 = 0u;
  v26 = 0u;
  v34 = 0x100000000LL;
  v28 = v17 * (a5 * *&v19);
  v29 = (v18 - (v18 * a6)) * *&v19;
  v30 = v28;
  v31 = v29;
  v32 = v28;
  v33 = v29;
  v24[0] = xTimer::getNativeTime();
  v24[1] = xTimer::getNativeTime();
  v27 = 1;
  TestCase::touchDown(a1, v35);
  TestCase::dragTo(a1, v24, a7);
  if ( a2 >= 1 )
  {
    v20 = a2;
    *(a1 + 120) = xTimer::getNativeTime();
    do
    {
      TestCase::execGame(a1);
      v21 = *(a1 + 120);
      NativeTime = xTimer::getNativeTime();
    }
    while ( xTimer::getPassedTimeMs(v21, NativeTime) < v20 );
  }
  return TestCase::touchUp(a1);
}

//----- (00000000008E3044) ----------------------------------------------------
__int64 __fastcall TestCase::drawDebugPercentages(__int64 a1)
{
  float v2; // s12
  unsigned __int64 v3; // x20
  unsigned __int64 NativeTime; // x0
  __int64 MainThreadQueue; // x21
  __int64 v6; // x0
  __int128 v7; // q0
  unsigned __int64 *v8; // x23
  __int64 v9; // x24
  __int64 v10; // x22
  std::__shared_weak_count *v11; // x20
  __int64 v12; // x8
  __int64 v13; // x9
  void (*v14)(void); // x8
  __int64 v15; // x8
  unsigned __int64 v16; // x8
  std::__shared_weak_count *v17; // x21
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  unsigned __int64 v20; // x8
  void (*v21)(void); // x8
  int i; // w23
  void (*v23)(void); // x8
  float v24; // s11
  float v25; // s10
  float v26; // s15
  int StageWidth; // w20
  int StageHeight; // w21
  long double StagePointSize; // q0
  float v30; // s13
  int v31; // w20
  int v32; // w21
  float v33; // s8
  float v34; // s11
  float v35; // s14
  __int64 v36; // x22
  __int64 v37; // x24
  int v38; // w20
  int v39; // w21
  float v40; // s10
  __int64 v41; // x26
  __int64 v42; // x27
  int v43; // w20
  int v44; // w21
  float v45; // s11
  float v46; // s9
  __int64 v47; // x25
  __int64 v48; // x28
  unsigned __int64 v49; // x20
  unsigned __int64 v50; // x0
  float v51; // s14
  float v52; // s8
  float v53; // s13
  float v54; // s10
  __int64 v55; // x20
  __int64 v56; // x0
  __int128 v57; // q6
  __int128 v58; // q7
  __int64 v59; // x21
  __int64 v60; // x0
  unsigned __int64 *v61; // x24
  __int64 v62; // x25
  __int128 v63; // q0
  __int64 v64; // x22
  std::__shared_weak_count *v65; // x21
  __int64 v66; // x8
  __int64 v67; // x9
  __int64 v68; // x8
  unsigned __int64 v69; // x8
  std::__shared_weak_count *v70; // x20
  unsigned __int64 *v71; // x8
  unsigned __int64 v72; // x9
  unsigned __int64 v73; // x8
  unsigned __int64 v74; // x20
  unsigned __int64 v75; // x0
  __int64 v76; // x20
  __int64 v77; // x0
  unsigned __int64 *v78; // x22
  __int128 v79; // q0
  __int64 v80; // x23
  __int64 v81; // x21
  std::__shared_weak_count *v82; // x19
  __int64 v83; // x8
  __int64 v84; // x9
  void (*v85)(void); // x8
  __int64 v86; // x8
  unsigned __int64 v87; // x8
  std::__shared_weak_count *v88; // x20
  unsigned __int64 *v89; // x8
  unsigned __int64 v90; // x9
  unsigned __int64 v91; // x8
  void (*v92)(void); // x8
  float v94; // [xsp+14h] [xbp-34Ch]
  float v95; // [xsp+18h] [xbp-348h]
  float v96; // [xsp+1Ch] [xbp-344h]
  float v97; // [xsp+20h] [xbp-340h]
  float v98; // [xsp+24h] [xbp-33Ch]
  float v99; // [xsp+28h] [xbp-338h]
  float v100; // [xsp+2Ch] [xbp-334h]
  __int64 v101; // [xsp+30h] [xbp-330h]
  __int64 v102; // [xsp+38h] [xbp-328h]
  __int64 v103; // [xsp+C8h] [xbp-298h] BYREF
  _QWORD v104[4]; // [xsp+D0h] [xbp-290h] BYREF
  _QWORD *v105; // [xsp+F0h] [xbp-270h]
  __int64 v106; // [xsp+100h] [xbp-260h] BYREF
  _BYTE v107[8]; // [xsp+108h] [xbp-258h] BYREF
  __int64 v108; // [xsp+110h] [xbp-250h] BYREF
  unsigned __int64 *v109; // [xsp+118h] [xbp-248h]
  __int64 (__fastcall **v110)(); // [xsp+120h] [xbp-240h] BYREF
  __int128 v111; // [xsp+128h] [xbp-238h]
  __int64 (__fastcall ***v112)(); // [xsp+140h] [xbp-220h]
  __int64 v113; // [xsp+158h] [xbp-208h] BYREF
  __int64 v114; // [xsp+160h] [xbp-200h] BYREF
  __int64 v115; // [xsp+168h] [xbp-1F8h] BYREF
  _QWORD v116[4]; // [xsp+170h] [xbp-1F0h] BYREF
  _QWORD *v117; // [xsp+190h] [xbp-1D0h]
  __int64 v118; // [xsp+1A0h] [xbp-1C0h] BYREF
  _BYTE v119[8]; // [xsp+1A8h] [xbp-1B8h] BYREF
  __int64 v120; // [xsp+1B0h] [xbp-1B0h] BYREF
  unsigned __int64 *v121; // [xsp+1B8h] [xbp-1A8h]
  __int64 (__fastcall **v122)(); // [xsp+1C0h] [xbp-1A0h] BYREF
  __int128 v123; // [xsp+1C8h] [xbp-198h]
  __int64 (__fastcall ***v124)(); // [xsp+1E0h] [xbp-180h]
  __int64 v125; // [xsp+1F0h] [xbp-170h] BYREF
  __int64 v126; // [xsp+1F8h] [xbp-168h] BYREF
  __int128 v127; // [xsp+200h] [xbp-160h]
  __int128 v128; // [xsp+210h] [xbp-150h]
  __int64 v129; // [xsp+228h] [xbp-138h] BYREF
  _BYTE v130[32]; // [xsp+230h] [xbp-130h] BYREF
  _BYTE *v131; // [xsp+250h] [xbp-110h]
  __int64 v132; // [xsp+260h] [xbp-100h] BYREF
  _BYTE v133[8]; // [xsp+268h] [xbp-F8h] BYREF
  __int64 v134; // [xsp+270h] [xbp-F0h] BYREF
  unsigned __int64 *v135; // [xsp+278h] [xbp-E8h]
  __int64 (__fastcall **v136)(); // [xsp+280h] [xbp-E0h] BYREF
  __int128 v137; // [xsp+288h] [xbp-D8h]
  __int64 (__fastcall ***v138)(); // [xsp+2A0h] [xbp-C0h]
  __int64 v139; // [xsp+2B0h] [xbp-B0h] BYREF
  _QWORD v140[3]; // [xsp+2B8h] [xbp-A8h] BYREF

  v2 = 20.0;
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v3 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v3, NativeTime) < 20.0 );
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  ___ZNSt6__ndk17promiseIvEC1Ev(v107);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v106, v107);
  v105 = v104;
  v104[0] = off_D52548;
  if ( !scTaskQueue::inRunThread(MainThreadQueue) )
  {
    v6 = ___Znwm(0x80u);
    v112 = &v110;
    *&v111 = v104;
    *(&v111 + 1) = v107;
    v110 = off_D294A0;
    v7 = v111;
    *(v6 + 16) = 0;
    *(v6 + 8) = 0;
    v8 = (v6 + 8);
    *v6 = off_D7CD50;
    *(v6 + 32) = off_D7A6A8;
    v9 = v6 + 32;
    *(v6 + 48) = 0;
    *(v6 + 56) = 0;
    *(v6 + 40) = 0;
    *(v6 + 64) = off_D294A0;
    v10 = v6 + 112;
    v11 = v6;
    *(v6 + 96) = v6 + 64;
    *(v6 + 72) = v7;
    ___ZNSt6__ndk17promiseIvEC1Ev(v6 + 112);
    *(v11 + 15) = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v113, v10);
    v12 = *(v11 + 15);
    v13 = v113;
    v113 = 0;
    v114 = v12;
    *(v11 + 15) = v13;
    ___ZNSt6__ndk16futureIvED1Ev(&v114);
    ___ZNSt6__ndk16futureIvED1Ev(&v113);
    if ( &v110 == v112 )
    {
      v14 = (*v112)[4];
    }
    else
    {
      if ( !v112 )
        goto LABEL_11;
      v14 = (*v112)[5];
    }
    v14();
LABEL_11:
    v15 = *(v11 + 15);
    *(v11 + 15) = 0;
    v108 = v9;
    v109 = v11;
    v103 = v15;
    do
      v16 = __ldxr(v8);
    while ( __stxr(v16 + 1, v8) );
    scTaskQueue::insertTask(MainThreadQueue, &v108);
    v17 = v109;
    if ( v109 )
    {
      v18 = v109 + 1;
      do
        v19 = __ldaxr(v18);
      while ( __stlxr(v19 - 1, v18) );
      if ( !v19 )
      {
        (*(*v17 + 16LL))(v17);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v17);
      }
    }
    do
      v20 = __ldaxr(v8);
    while ( __stlxr(v20 - 1, v8) );
    if ( !v20 )
    {
      (*(*v11 + 16LL))(v11);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
    }
    ___ZNSt6__ndk16futureIvED1Ev(&v103);
    goto LABEL_22;
  }
  if ( !v105 )
    goto LABEL_80;
  (*(*v105 + 48LL))(v105);
  ___ZNSt6__ndk17promiseIvE9set_valueEv(v107);
LABEL_22:
  ___ZNSt6__ndk16futureIvE3getEv(&v106);
  if ( v104 == v105 )
  {
    v21 = *(*v105 + 32LL);
    goto LABEL_26;
  }
  if ( v105 )
  {
    v21 = *(*v105 + 40LL);
LABEL_26:
    v21();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v106);
  ___ZNSt6__ndk17promiseIvED1Ev(v107);
  for ( i = 1; i != 5; ++i )
  {
    v24 = (10 - i);
    v25 = i * 0.1;
    v26 = v24 * 0.1;
    StageWidth = TestCase::getStageWidth(a1);
    StageHeight = TestCase::getStageHeight(a1);
    StagePointSize = TestCase::getStagePointSize(a1);
    v100 = *&StagePointSize;
    v30 = i * -0.1;
    v99 = v25 * StageWidth;
    v98 = StageHeight + (v30 * StageHeight);
    v102 = xTimer::getNativeTime();
    v101 = xTimer::getNativeTime();
    v31 = TestCase::getStageWidth(a1);
    v32 = TestCase::getStageHeight(a1);
    LODWORD(v33) = COERCE_UNSIGNED_INT128(TestCase::getStagePointSize(a1));
    v34 = v24 * -0.1;
    v35 = v25 * v31;
    v97 = v32 + (v34 * v32);
    v36 = xTimer::getNativeTime();
    v37 = xTimer::getNativeTime();
    v38 = TestCase::getStageWidth(a1);
    v39 = TestCase::getStageHeight(a1);
    LODWORD(v40) = COERCE_UNSIGNED_INT128(TestCase::getStagePointSize(a1));
    v95 = v26 * v38;
    v96 = v39 + (v34 * v39);
    v41 = xTimer::getNativeTime();
    v42 = xTimer::getNativeTime();
    v43 = TestCase::getStageWidth(a1);
    v44 = TestCase::getStageHeight(a1);
    LODWORD(v45) = COERCE_UNSIGNED_INT128(TestCase::getStagePointSize(a1));
    v46 = v26 * v43;
    v94 = v44 + (v30 * v44);
    v47 = xTimer::getNativeTime();
    v48 = xTimer::getNativeTime();
    *(a1 + 120) = xTimer::getNativeTime();
    do
    {
      TestCase::execGame(a1);
      v49 = *(a1 + 120);
      v50 = xTimer::getNativeTime();
    }
    while ( xTimer::getPassedTimeMs(v49, v50) < v2 );
    v51 = v35 * v33;
    v52 = v97 * v33;
    v53 = v95 * v40;
    v54 = v96 * v40;
    v55 = scMainThreadTaskQueue::getMainThreadQueue();
    v127 = 0u;
    v128 = 0u;
    ___ZNSt6__ndk17promiseIvEC1Ev(v133);
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v132, v133);
    v56 = ___Znwm(0x168u);
    *v56 = off_D671B0;
    *(v56 + 8) = v102;
    v58 = v127;
    v57 = v128;
    *(v56 + 40) = 0u;
    *(v56 + 16) = v101;
    v59 = v56;
    *(v56 + 56) = 1;
    *(v56 + 60) = v99 * v100;
    *(v56 + 64) = v98 * v100;
    *(v56 + 68) = v99 * v100;
    *(v56 + 72) = v98 * v100;
    *(v56 + 76) = v99 * v100;
    *(v56 + 80) = v98 * v100;
    *(v56 + 84) = 0x100000000LL;
    *(v56 + 96) = v36;
    *(v56 + 104) = v37;
    *(v56 + 144) = 1;
    *(v56 + 148) = v51;
    *(v56 + 152) = v52;
    *(v56 + 156) = v51;
    *(v56 + 160) = v52;
    *(v56 + 164) = v51;
    *(v56 + 168) = v52;
    *(v56 + 172) = 0x100000000LL;
    *(v56 + 184) = v41;
    *(v56 + 192) = v42;
    *(v56 + 232) = 1;
    *(v56 + 236) = v53;
    *(v56 + 240) = v54;
    *(v56 + 244) = v53;
    *(v56 + 248) = v54;
    *(v56 + 252) = v53;
    *(v56 + 256) = v54;
    *(v56 + 24) = 0u;
    *(v56 + 112) = 0u;
    *(v56 + 128) = 0u;
    *(v56 + 216) = 0u;
    *(v56 + 200) = 0u;
    *(v56 + 260) = 0x100000000LL;
    *(v56 + 272) = v47;
    *(v56 + 280) = v48;
    *(v56 + 288) = v58;
    *(v56 + 304) = v57;
    *(v56 + 320) = 1;
    *(v56 + 324) = v46 * v45;
    *(v56 + 328) = v94 * v45;
    *(v56 + 332) = v46 * v45;
    *(v56 + 336) = v94 * v45;
    *(v56 + 340) = v46 * v45;
    *(v56 + 344) = v94 * v45;
    v131 = v56;
    *(v56 + 348) = 0x100000000LL;
    if ( scTaskQueue::inRunThread(v55) )
    {
      (*(*v59 + 48LL))(v59);
      ___ZNSt6__ndk17promiseIvE9set_valueEv(v133);
      v2 = 20.0;
    }
    else
    {
      v60 = ___Znwm(0x80u);
      *(v60 + 8) = 0;
      v61 = (v60 + 8);
      *v60 = off_D7CD50;
      *(v60 + 16) = 0;
      *&v137 = v130;
      *(v60 + 32) = off_D7A6A8;
      v62 = v60 + 32;
      v136 = off_D6A7D0;
      v138 = &v136;
      *(&v137 + 1) = v133;
      v63 = v137;
      *(v60 + 48) = 0;
      *(v60 + 56) = 0;
      *(v60 + 40) = 0;
      *(v60 + 64) = off_D6A7D0;
      v64 = v60 + 112;
      v65 = v60;
      *(v60 + 96) = v60 + 64;
      *(v60 + 72) = v63;
      ___ZNSt6__ndk17promiseIvEC1Ev(v60 + 112);
      *(v65 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v139, v64);
      v66 = *(v65 + 15);
      v67 = v139;
      v139 = 0;
      v140[0] = v66;
      *(v65 + 15) = v67;
      ___ZNSt6__ndk16futureIvED1Ev(v140);
      ___ZNSt6__ndk16futureIvED1Ev(&v139);
      if ( &v136 == v138 )
      {
        ((*v138)[4])(v138);
        v2 = 20.0;
      }
      else
      {
        v2 = 20.0;
        if ( v138 )
          ((*v138)[5])(v138);
      }
      v68 = *(v65 + 15);
      *(v65 + 15) = 0;
      v134 = v62;
      v135 = v65;
      v129 = v68;
      do
        v69 = __ldxr(v61);
      while ( __stxr(v69 + 1, v61) );
      scTaskQueue::insertTask(v55, &v134);
      v70 = v135;
      if ( v135 )
      {
        v71 = v135 + 1;
        do
          v72 = __ldaxr(v71);
        while ( __stlxr(v72 - 1, v71) );
        if ( !v72 )
        {
          (*(*v70 + 16LL))(v70);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v70);
        }
      }
      do
        v73 = __ldaxr(v61);
      while ( __stlxr(v73 - 1, v61) );
      if ( !v73 )
      {
        (*(*v65 + 16LL))(v65);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v65);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v129);
    }
    ___ZNSt6__ndk16futureIvE3getEv(&v132);
    if ( v130 == v131 )
    {
      v23 = *(*v131 + 32LL);
LABEL_29:
      v23();
      goto LABEL_30;
    }
    if ( v131 )
    {
      v23 = *(*v131 + 40LL);
      goto LABEL_29;
    }
LABEL_30:
    ___ZNSt6__ndk16futureIvED1Ev(&v132);
    ___ZNSt6__ndk17promiseIvED1Ev(v133);
  }
  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v74 = *(a1 + 120);
    v75 = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v74, v75) < v2 );
  v76 = scMainThreadTaskQueue::getMainThreadQueue();
  ___ZNSt6__ndk17promiseIvEC1Ev(v119);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v118, v119);
  v117 = v116;
  v116[0] = off_D38470;
  if ( scTaskQueue::inRunThread(v76) )
  {
    if ( v117 )
    {
      (*(*v117 + 48LL))(v117);
      ___ZNSt6__ndk17promiseIvE9set_valueEv(v119);
      goto LABEL_74;
    }
LABEL_80:
    std::__throw_bad_function_call();
  }
  v77 = ___Znwm(0x80u);
  v124 = &v122;
  *&v123 = v116;
  *(&v123 + 1) = v119;
  v122 = off_D74E08;
  *(v77 + 8) = 0;
  v78 = (v77 + 8);
  *v77 = off_D7CD50;
  v79 = v123;
  *(v77 + 16) = 0;
  *(v77 + 32) = off_D7A6A8;
  v80 = v77 + 32;
  *(v77 + 48) = 0;
  *(v77 + 56) = 0;
  *(v77 + 40) = 0;
  *(v77 + 64) = off_D74E08;
  v81 = v77 + 112;
  v82 = v77;
  *(v77 + 96) = v77 + 64;
  *(v77 + 72) = v79;
  ___ZNSt6__ndk17promiseIvEC1Ev(v77 + 112);
  *(v82 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v125, v81);
  v83 = *(v82 + 15);
  v84 = v125;
  v125 = 0;
  v126 = v83;
  *(v82 + 15) = v84;
  ___ZNSt6__ndk16futureIvED1Ev(&v126);
  ___ZNSt6__ndk16futureIvED1Ev(&v125);
  if ( &v122 == v124 )
  {
    v85 = (*v124)[4];
LABEL_62:
    v85();
  }
  else if ( v124 )
  {
    v85 = (*v124)[5];
    goto LABEL_62;
  }
  v86 = *(v82 + 15);
  *(v82 + 15) = 0;
  v120 = v80;
  v121 = v82;
  v115 = v86;
  do
    v87 = __ldxr(v78);
  while ( __stxr(v87 + 1, v78) );
  scTaskQueue::insertTask(v76, &v120);
  v88 = v121;
  if ( v121 )
  {
    v89 = v121 + 1;
    do
      v90 = __ldaxr(v89);
    while ( __stlxr(v90 - 1, v89) );
    if ( !v90 )
    {
      (*(*v88 + 16LL))(v88);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v88);
    }
  }
  do
    v91 = __ldaxr(v78);
  while ( __stlxr(v91 - 1, v78) );
  if ( !v91 )
  {
    (*(*v82 + 16LL))(v82);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v82);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v115);
LABEL_74:
  ___ZNSt6__ndk16futureIvE3getEv(&v118);
  if ( v116 == v117 )
  {
    v92 = *(*v117 + 32LL);
LABEL_78:
    v92();
  }
  else if ( v117 )
  {
    v92 = *(*v117 + 40LL);
    goto LABEL_78;
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v118);
  return ___ZNSt6__ndk17promiseIvED1Ev(v119);
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D294A0: using guessed type __int64 (__fastcall *off_D294A0[9])();
// D38470: using guessed type __int64 (__fastcall *off_D38470[9])();
// D52548: using guessed type __int64 (__fastcall *off_D52548[9])();
// D671B0: using guessed type __int64 (__fastcall *off_D671B0[9])();
// D6A7D0: using guessed type __int64 (__fastcall *off_D6A7D0[9])();
// D74E08: using guessed type __int64 (__fastcall *off_D74E08[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (000000000092DBE4) ----------------------------------------------------
__int64 __fastcall TestCase::addChildButtons(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0
  __int64 v7; // x26
  __int64 v8; // x27
  __int64 v9; // x22
  unsigned __int64 v10; // x8
  _QWORD *v11; // x9
  void *v12; // x23
  signed __int64 v13; // x24
  unsigned __int64 v14; // x9
  __int64 v15; // x8
  unsigned __int64 v16; // x8
  unsigned __int64 v17; // x21
  char *v18; // x25
  char *v19; // x28
  char *v20; // x21
  _QWORD *v21; // x28
  __int64 v22; // x22
  unsigned __int64 v23; // x8
  _QWORD *v24; // x9
  void *v25; // x23
  signed __int64 v26; // x24
  unsigned __int64 v27; // x9
  __int64 v28; // x8
  unsigned __int64 v29; // x8
  unsigned __int64 v30; // x21
  char *v31; // x25
  char *v32; // x28
  char *v33; // x21
  _QWORD *v34; // x28
  __int64 v35; // [xsp+8h] [xbp-58h]

  result = Sprite::getNumChildren(a2);
  if ( result >= 1 )
  {
    v7 = result;
    v8 = 0;
    v35 = a1;
    if ( !ZN6Assert7g_falseE )
    {
      while ( 1 )
      {
        result = Sprite::getNumChildren(a2);
        if ( v8 >= result )
          return result;
        v22 = *(*(a2 + 72) + 8 * v8);
        result = (*(*v22 + 136LL))(v22);
        if ( (result & 1) != 0 )
          break;
LABEL_29:
        if ( v7 == ++v8 )
          return result;
      }
      if ( !v22 )
        return result;
      if ( ((*(*v22 + 168LL))(v22) & 1) != 0 )
      {
        v24 = *(a3 + 8);
        v23 = *(a3 + 16);
        if ( v24 >= v23 )
        {
          v25 = *a3;
          v26 = v24 - *a3;
          v27 = (v26 >> 3) + 1;
          if ( v27 >> 61 )
            goto LABEL_51;
          v28 = v23 - v25;
          if ( (v28 >> 3) > 0xFFFFFFFFFFFFFFELL )
          {
            v30 = 0x1FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v29 = v28 >> 2;
            if ( v29 >= v27 )
              v30 = v29;
            else
              v30 = (v26 >> 3) + 1;
            if ( !v30 )
            {
              v31 = 0;
              goto LABEL_45;
            }
            if ( v30 >> 61 )
              goto LABEL_51;
          }
          v31 = ___Znwm(8 * v30);
LABEL_45:
          v32 = &v31[8 * (v26 >> 3)];
          v33 = &v31[8 * v30];
          *v32 = v22;
          v34 = v32 + 8;
          if ( v26 >= 1 )
            __memcpy(v31, v25, v26);
          *a3 = v31;
          *(a3 + 8) = v34;
          *(a3 + 16) = v33;
          a1 = v35;
          if ( v25 )
            ___ZdlPv(v25);
          goto LABEL_28;
        }
        *v24 = v22;
        *(a3 + 8) = v24 + 1;
      }
LABEL_28:
      result = TestCase::addChildButtons(a1, v22, a3);
      goto LABEL_29;
    }
    do
    {
      result = Sprite::getNumChildren(a2);
      if ( v8 >= result )
        return result;
      v9 = *(*(a2 + 72) + 8 * v8);
      result = (*(*v9 + 136LL))(v9);
      if ( (result & 1) == 0 )
      {
        while ( 1 )
          ;
      }
      if ( !v9 )
        return result;
      if ( ((*(*v9 + 168LL))(v9) & 1) != 0 )
      {
        v11 = *(a3 + 8);
        v10 = *(a3 + 16);
        if ( v11 >= v10 )
        {
          v12 = *a3;
          v13 = v11 - *a3;
          v14 = (v13 >> 3) + 1;
          if ( v14 >> 61 )
            goto LABEL_51;
          v15 = v10 - v12;
          if ( (v15 >> 3) <= 0xFFFFFFFFFFFFFFELL )
          {
            v16 = v15 >> 2;
            if ( v16 >= v14 )
              v17 = v16;
            else
              v17 = (v13 >> 3) + 1;
            if ( v17 )
            {
              if ( v17 >> 61 )
LABEL_51:
                __abort();
LABEL_20:
              v18 = ___Znwm(8 * v17);
            }
            else
            {
              v18 = 0;
            }
            v19 = &v18[8 * (v13 >> 3)];
            v20 = &v18[8 * v17];
            *v19 = v9;
            v21 = v19 + 8;
            if ( v13 >= 1 )
              __memcpy(v18, v12, v13);
            *a3 = v18;
            *(a3 + 8) = v21;
            *(a3 + 16) = v20;
            a1 = v35;
            if ( v12 )
              ___ZdlPv(v12);
            goto LABEL_5;
          }
          v17 = 0x1FFFFFFFFFFFFFFFLL;
          goto LABEL_20;
        }
        *v11 = v9;
        *(a3 + 8) = v11 + 1;
      }
LABEL_5:
      result = TestCase::addChildButtons(a1, v9, a3);
      ++v8;
    }
    while ( v7 != v8 );
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000009449A8) ----------------------------------------------------
char *__usercall TestCase::getBuildInfo@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, "Not implemented for this game. Please set this up");
}

//----- (000000000094890C) ----------------------------------------------------
__int64 __fastcall TestCase::getStageWidth(__int64 a1)
{
  unsigned __int64 v2; // x20
  unsigned __int64 NativeTime; // x0
  __int64 MainThreadQueue; // x20
  __int64 v5; // x0
  std::mutex *v6; // x21
  _DWORD *v7; // x19
  unsigned __int64 *v8; // x23
  int v9; // w8
  unsigned __int64 v10; // x9
  int v11; // w0
  __int64 v12; // x22
  int v13; // w21
  __int64 v14; // x24
  __int64 v15; // x0
  unsigned __int64 *v16; // x24
  __int128 v17; // q0
  __int64 v18; // x25
  __int64 v19; // x22
  std::__shared_weak_count *v20; // x21
  __int64 v21; // x8
  __int64 v22; // x9
  void (*v23)(void); // x8
  __int64 v24; // x8
  unsigned __int64 v25; // x8
  std::__shared_weak_count *v26; // x20
  unsigned __int64 *v27; // x8
  unsigned __int64 v28; // x9
  unsigned __int64 v29; // x8
  unsigned int v30; // w20
  unsigned __int64 v31; // x8
  void (*v32)(void); // x8
  unsigned __int64 *v33; // x0
  __int64 v34; // x19
  unsigned __int64 *v35; // x8
  unsigned __int64 v36; // x9
  __int64 v38; // [xsp+8h] [xbp-118h] BYREF
  _QWORD v39[4]; // [xsp+10h] [xbp-110h] BYREF
  _QWORD *v40; // [xsp+30h] [xbp-F0h]
  __int64 v41; // [xsp+48h] [xbp-D8h] BYREF
  __int64 v42; // [xsp+50h] [xbp-D0h] BYREF
  unsigned __int64 *v43; // [xsp+58h] [xbp-C8h]
  __int64 (__fastcall **v44)(); // [xsp+60h] [xbp-C0h] BYREF
  __int128 v45; // [xsp+68h] [xbp-B8h]
  __int64 (__fastcall ***v46)(); // [xsp+80h] [xbp-A0h]
  __int64 v47; // [xsp+90h] [xbp-90h] BYREF
  __int64 v48; // [xsp+98h] [xbp-88h] BYREF
  _BYTE v49[32]; // [xsp+A0h] [xbp-80h] BYREF
  std::exception_ptr v50; // [xsp+C0h] [xbp-60h] BYREF
  std::exception_ptr v51; // [xsp+C8h] [xbp-58h] BYREF
  std::error_code v52; // 0:x1.16

  *(a1 + 120) = xTimer::getNativeTime();
  do
  {
    TestCase::execGame(a1);
    v2 = *(a1 + 120);
    NativeTime = xTimer::getNativeTime();
  }
  while ( xTimer::getPassedTimeMs(v2, NativeTime) < 20.0 );
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v5 = ___Znwm(0x78u);
  *(v5 + 24) = 0u;
  v6 = (v5 + 24);
  v7 = v5;
  *(v5 + 8) = 0u;
  v8 = (v5 + 8);
  *(v5 + 40) = 0u;
  *(v5 + 56) = 0u;
  *(v5 + 72) = 0u;
  *(v5 + 88) = 0u;
  *(v5 + 100) = 0u;
  *v5 = &off_D77928;
  v41 = v5;
  ___ZNSt6__ndk15mutex4lockEv((v5 + 24));
  v9 = v7[28];
  if ( (v9 & 2) != 0 )
    goto LABEL_45;
  do
    v10 = __ldxr(v8);
  while ( __stxr(v10 + 1, v8) );
  v7[28] = v9 | 2;
  ___ZNSt6__ndk15mutex6unlockEv(v6);
  v40 = v39;
  v39[0] = off_D73850;
  if ( scTaskQueue::inRunThread(MainThreadQueue) )
  {
    if ( !v40 )
      std::__throw_bad_function_call();
    v11 = (*(*v40 + 48LL))(v40);
    v12 = v41;
    if ( v41 )
    {
      v13 = v11;
      ___ZNSt6__ndk15mutex4lockEv((v41 + 24));
      if ( (*(v12 + 112) & 1) == 0 )
      {
        v51.__ptr_ = 0;
        v14 = *(v12 + 16);
        ___ZNSt13exception_ptrD1Ev(&v51);
        if ( !v14 )
        {
          *(v12 + 112) |= 5u;
          *(v12 + 116) = v13;
          ___ZNSt6__ndk118condition_variable10notify_allEv((v12 + 64));
          ___ZNSt6__ndk15mutex6unlockEv((v12 + 24));
          goto LABEL_27;
        }
      }
    }
LABEL_45:
    __abort();
  }
  v15 = ___Znwm(0x80u);
  *&v45 = v39;
  *(&v45 + 1) = &v41;
  *(v15 + 8) = 0;
  v16 = (v15 + 8);
  *v15 = off_D7CD50;
  v17 = v45;
  *(v15 + 16) = 0;
  *(v15 + 32) = off_D7A6A8;
  v18 = v15 + 32;
  *(v15 + 48) = 0;
  *(v15 + 56) = 0;
  *(v15 + 40) = 0;
  *(v15 + 64) = off_D42AE0;
  v19 = v15 + 112;
  v20 = v15;
  *(v15 + 96) = v15 + 64;
  *(v15 + 72) = v17;
  v46 = &v44;
  v44 = off_D42AE0;
  ___ZNSt6__ndk17promiseIvEC1Ev(v15 + 112);
  *(v20 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v47, v19);
  v21 = *(v20 + 15);
  v22 = v47;
  v47 = 0;
  v48 = v21;
  *(v20 + 15) = v22;
  ___ZNSt6__ndk16futureIvED1Ev(&v48);
  ___ZNSt6__ndk16futureIvED1Ev(&v47);
  if ( &v44 == v46 )
  {
    v23 = (*v46)[4];
  }
  else
  {
    if ( !v46 )
      goto LABEL_16;
    v23 = (*v46)[5];
  }
  v23();
LABEL_16:
  v24 = *(v20 + 15);
  *(v20 + 15) = 0;
  v42 = v18;
  v43 = v20;
  v38 = v24;
  do
    v25 = __ldxr(v16);
  while ( __stxr(v25 + 1, v16) );
  scTaskQueue::insertTask(MainThreadQueue, &v42);
  v26 = v43;
  if ( v43 )
  {
    v27 = v43 + 1;
    do
      v28 = __ldaxr(v27);
    while ( __stlxr(v28 - 1, v27) );
    if ( !v28 )
    {
      (*(*v26 + 16LL))(v26);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v26);
    }
  }
  do
    v29 = __ldaxr(v16);
  while ( __stlxr(v29 - 1, v16) );
  if ( !v29 )
  {
    (*(*v20 + 16LL))(v20);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v20);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v38);
LABEL_27:
  v30 = std::__assoc_state<int>::move(v7);
  do
    v31 = __ldaxr(v8);
  while ( __stlxr(v31 - 1, v8) );
  if ( !v31 )
    (*(*v7 + 16LL))(v7);
  if ( v39 == v40 )
  {
    v32 = *(*v40 + 32LL);
  }
  else
  {
    if ( !v40 )
      goto LABEL_36;
    v32 = *(*v40 + 40LL);
  }
  v32();
LABEL_36:
  v33 = v41;
  if ( v41 )
  {
    if ( (*(v41 + 112) & 1) == 0 )
    {
      v50.__ptr_ = 0;
      v34 = *(v41 + 16);
      ___ZNSt13exception_ptrD1Ev(&v50);
      v33 = v41;
      if ( !v34 && *(v41 + 8) >= 1 )
      {
        v52.__cat_ = ___ZNSt6__ndk115future_categoryEv();
        *&v52.__val_ = 4;
        ___ZNSt6__ndk112future_errorC1ENS_10error_codeE(v49, v52);
        __abort();
      }
    }
    v35 = v33 + 1;
    do
      v36 = __ldaxr(v35);
    while ( __stlxr(v36 - 1, v35) );
    if ( !v36 )
      (*(*v33 + 16))(v33);
  }
  return v30;
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D42AE0: using guessed type __int64 (__fastcall *off_D42AE0[9])();
// D73850: using guessed type __int64 (__fastcall *off_D73850[9])();
// D77928: using guessed type void (__fastcall *off_D77928)(std::__assoc_sub_state *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000009599A8) ----------------------------------------------------
__int64 __fastcall TestCase::pressButtonByTextFieldValue(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        __int64 a5,
        char a6,
        char a7)
{
  int v13; // w26
  char v14; // w26
  __int64 *v15; // x22
  __int64 *v16; // x23
  signed __int64 v17; // x21
  unsigned int v18; // w19
  const char *v20; // [xsp+0h] [xbp-130h]
  _QWORD v21[2]; // [xsp+8h] [xbp-128h] BYREF
  _BYTE v22[16]; // [xsp+18h] [xbp-118h] BYREF
  _BYTE v23[16]; // [xsp+28h] [xbp-108h] BYREF
  _BYTE v24[16]; // [xsp+38h] [xbp-F8h] BYREF
  __int64 *v25; // [xsp+48h] [xbp-E8h] BYREF
  __int64 *v26; // [xsp+50h] [xbp-E0h]
  _BYTE v27[4]; // [xsp+60h] [xbp-D0h] BYREF
  _QWORD v28[2]; // [xsp+70h] [xbp-C0h] BYREF
  _BYTE v29[16]; // [xsp+80h] [xbp-B0h] BYREF
  _BYTE v30[16]; // [xsp+90h] [xbp-A0h] BYREF
  _BYTE v31[16]; // [xsp+A0h] [xbp-90h] BYREF
  void *v32; // [xsp+B0h] [xbp-80h] BYREF
  void *v33; // [xsp+B8h] [xbp-78h]
  _BYTE v34[4]; // [xsp+C8h] [xbp-68h] BYREF

  if ( (a6 & 1) != 0 )
  {
    *(a1 + 164) = *(a1 + 160);
    String::String(v34, a1 + 96);
    LOG();
    String::~String(v34);
    while ( 1 )
    {
      String::String(v31, a2);
      String::String(v30, a5);
      TestCase::getButtonsWithTextFieldValue(a1, v31, a3 & 1, a4 & 1, v30, &v32);
      if ( v33 != v32 )
        break;
      v13 = *(a1 + 164);
      if ( v32 )
        ___ZdlPv(v32);
      String::~String(v30);
      String::~String(v31);
      if ( v13 < 1 )
        goto LABEL_11;
      TestCase::execGame(a1);
    }
    if ( v32 )
    {
      v33 = v32;
      ___ZdlPv(v32);
    }
    String::~String(v30);
    String::~String(v31);
LABEL_11:
    v14 = *(a1 + 164) > 0;
    String::String(v29, "Wait");
    String::String(v27, a1 + 96);
    String::format(v28, "TestCase[%s:%i]::WAITING(%s)\n", v20, LODWORD(v21[0]), v21[1]);
    TestCase::test(a1, v14, v29, v28);
    String::~String(v28);
    String::~String(v27);
    String::~String(v29);
  }
  String::String(v24, a2);
  String::String(v23, a5);
  TestCase::getButtonsWithTextFieldValue(a1, v24, a3 & 1, a4 & 1, v23, &v25);
  String::~String(v23);
  String::~String(v24);
  v15 = v25;
  v16 = v26;
  if ( (a7 & 1) != 0 )
  {
    v17 = v26 - v25;
    String::String(v22, "pressButtonByTextFieldValue");
    String::format(v21, "Should see a '%s'-button");
    TestCase::test(a1, v17 == 8, v22, v21);
    String::~String(v21);
    String::~String(v22);
  }
  if ( v16 == v15 )
  {
    v18 = 0;
    if ( !v15 )
      return v18;
    goto LABEL_18;
  }
  TestCase::pressButton(a1, *v15);
  v18 = 1;
  if ( v15 )
  {
LABEL_18:
    v26 = v15;
    ___ZdlPv(v15);
  }
  return v18;
}
// 959B14: variable 'v20' is possibly undefined

//----- (000000000097837C) ----------------------------------------------------
void __usercall TestCase::findButtonsByNameInGUIContainer(__int64 a1@<X1>, __int64 a2@<X2>, _QWORD *a3@<X8>)
{
  _QWORD *v4; // x19
  __int64 MovieClip; // x0
  char *v6; // x21
  __int64 v7; // x24
  char *v8; // x27
  char *v9; // x28
  char *v10; // x20
  __int64 v11; // x25
  signed __int64 v12; // x22
  __int64 v13; // x27
  unsigned __int64 v14; // x28
  char *v15; // x23
  int v16; // w8
  unsigned __int64 v17; // x24
  unsigned __int64 v18; // x25
  char *v19; // x27
  unsigned __int64 v20; // x8
  _QWORD *v21; // x9
  __int64 v22; // x28
  void *v23; // x21
  signed __int64 v24; // x22
  unsigned __int64 v25; // x9
  __int64 v26; // x8
  unsigned __int64 v27; // x8
  unsigned __int64 v28; // x19
  char *v29; // x23
  char *v30; // x26
  char *v31; // x19
  _QWORD *v32; // x26
  _QWORD *v33; // [xsp+8h] [xbp-78h]
  _BYTE v34[16]; // [xsp+10h] [xbp-70h] BYREF
  void *v35; // [xsp+20h] [xbp-60h] BYREF
  __int64 v36; // [xsp+28h] [xbp-58h]

  v4 = a3;
  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  String::String(v34, a2);
  v35 = 0;
  v36 = 0;
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClip::findChildrenContainingName(MovieClip, v34, &v35, 1, 0);
  v6 = v35;
  if ( SHIDWORD(v36) < 1 )
  {
    v8 = 0;
    v10 = 0;
    goto LABEL_24;
  }
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 1;
LABEL_4:
  v12 = v8 - v10;
  v13 = (v8 - v10) >> 3;
  if ( (v13 + 1) >> 61 )
LABEL_50:
    __abort();
  if ( ((v9 - v10) >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v14 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_13:
    v15 = ___Znwm(8 * v14);
    goto LABEL_14;
  }
  if ( (v9 - v10) >> 2 >= (v13 + 1) )
    v14 = (v9 - v10) >> 2;
  else
    v14 = v13 + 1;
  if ( v14 )
  {
    if ( v14 >> 61 )
      goto LABEL_50;
    goto LABEL_13;
  }
  v15 = 0;
LABEL_14:
  v8 = &v15[8 * v13];
  v9 = &v15[8 * v14];
  *v8 = *&v6[v7];
  if ( v12 >= 1 )
    __memcpy(v15, v10, v12);
  if ( v10 )
    ___ZdlPv(v10);
  v16 = HIDWORD(v36);
  v6 = v35;
  v10 = v15;
  while ( 1 )
  {
    v8 += 8;
    if ( v11 >= v16 )
      break;
    ++v11;
    v7 += 16;
    if ( v8 == v9 )
      goto LABEL_4;
    *v8 = *&v6[v7];
  }
LABEL_24:
  if ( v6 )
    ___ZdaPv(v6);
  String::~String(v34);
  if ( v8 != v10 )
  {
    v17 = 0;
    v18 = (v8 - v10) >> 3;
    v19 = v10;
    v33 = v4;
    do
    {
      if ( ((*(**v19 + 168LL))(*v19) & 1) != 0 )
      {
        v21 = v4[1];
        v20 = v4[2];
        v22 = *v19;
        if ( v21 >= v20 )
        {
          v23 = *v4;
          v24 = v21 - *v4;
          v25 = (v24 >> 3) + 1;
          if ( v25 >> 61 )
            goto LABEL_50;
          v26 = v20 - v23;
          if ( (v26 >> 3) <= 0xFFFFFFFFFFFFFFELL )
          {
            v27 = v26 >> 2;
            if ( v27 >= v25 )
              v28 = v27;
            else
              v28 = (v24 >> 3) + 1;
            if ( v28 )
            {
              if ( v28 >> 61 )
                goto LABEL_50;
LABEL_41:
              v29 = ___Znwm(8 * v28);
            }
            else
            {
              v29 = 0;
            }
            v30 = &v29[8 * (v24 >> 3)];
            v31 = &v29[8 * v28];
            *v30 = v22;
            v32 = v30 + 8;
            if ( v24 >= 1 )
              __memcpy(v29, v23, v24);
            v33[2] = v31;
            v4 = v33;
            *v33 = v29;
            v33[1] = v32;
            if ( v23 )
              ___ZdlPv(v23);
            goto LABEL_29;
          }
          v28 = 0x1FFFFFFFFFFFFFFFLL;
          goto LABEL_41;
        }
        *v21 = v22;
        v4[1] = v21 + 1;
      }
LABEL_29:
      ++v17;
      v19 += 8;
    }
    while ( v17 < v18 );
  }
  if ( v10 )
    ___ZdlPv(v10);
}

//----- (0000000000A408D0) ----------------------------------------------------
void __fastcall TestCase::~TestCase(__int64 a1)
{
  *a1 = off_D33B60;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 212));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 172));
  ___ZNSt6__ndk16threadD1Ev((a1 + 136));
  String::~String(a1 + 96);
}
// D33B60: using guessed type void (__fastcall *off_D33B60[2])(TestCase *__hidden this);
