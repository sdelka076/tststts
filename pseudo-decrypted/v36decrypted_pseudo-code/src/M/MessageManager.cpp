//
// Group: MessageManager
// Total functions: 54
//

//----- (0000000000246E28) ----------------------------------------------------
__int64 __fastcall MessageManager::sendLoginAttributionAnalyticsEvent(unsigned __int64 a1)
{
  __int64 MainThreadQueue; // x20
  unsigned __int64 *v3; // x0
  unsigned __int64 *v4; // x23
  _QWORD *v5; // x24
  _QWORD *v6; // x21
  std::__shared_weak_count *v7; // x19
  __int64 v8; // x8
  __int64 v9; // x9
  void (*v10)(void); // x8
  unsigned __int64 v11; // x8
  std::__shared_weak_count *v12; // x20
  unsigned __int64 *v13; // x8
  unsigned __int64 v14; // x9
  unsigned __int64 v15; // x8
  __int64 result; // x0
  _QWORD *v17; // [xsp+0h] [xbp-100h] BYREF
  unsigned __int64 *v18; // [xsp+8h] [xbp-F8h]
  __int64 v19; // [xsp+10h] [xbp-F0h] BYREF
  __int64 v20; // [xsp+18h] [xbp-E8h] BYREF
  _QWORD v21[4]; // [xsp+20h] [xbp-E0h] BYREF
  _QWORD *v22; // [xsp+40h] [xbp-C0h]
  _BYTE v23[32]; // [xsp+50h] [xbp-B0h] BYREF
  _BYTE *v24; // [xsp+70h] [xbp-90h]
  _QWORD v25[4]; // [xsp+80h] [xbp-80h] BYREF
  _QWORD *v26; // [xsp+A0h] [xbp-60h]
  __int64 v27; // [xsp+B8h] [xbp-48h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  Application::prepareAttributionMessage(v21);
  v3 = ___Znwm(0x80u);
  v3[1] = 0;
  v4 = v3 + 1;
  *v3 = off_D7CD50;
  v3[2] = 0;
  v3[4] = off_D7A6A8;
  v5 = v3 + 4;
  v25[0] = off_D5FE28;
  v25[1] = a1;
  v3[6] = 0;
  v3[7] = 0;
  v3[5] = 0;
  v3[8] = off_D5FE28;
  v3[9] = a1;
  v6 = v3 + 14;
  v7 = v3;
  v3[12] = (v3 + 8);
  v26 = v25;
  ___ZNSt6__ndk17promiseIvEC1Ev(v3 + 14);
  *(v7 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v19, v6);
  v8 = *(v7 + 15);
  v9 = v19;
  v19 = 0;
  v20 = v8;
  *(v7 + 15) = v9;
  ___ZNSt6__ndk16futureIvED1Ev(&v20);
  ___ZNSt6__ndk16futureIvED1Ev(&v19);
  if ( v25 == v26 )
  {
    v10 = *(*v26 + 32LL);
  }
  else
  {
    if ( !v26 )
      goto LABEL_6;
    v10 = *(*v26 + 40LL);
  }
  v10();
LABEL_6:
  if ( v22 )
  {
    if ( v21 == v22 )
    {
      v24 = v23;
      (*(*v22 + 24LL))();
    }
    else
    {
      v24 = (*(*v22 + 16LL))();
    }
  }
  else
  {
    v24 = 0;
  }
  v17 = v5;
  v18 = v7;
  do
    v11 = __ldxr(v4);
  while ( __stxr(v11 + 1, v4) );
  scMainThreadTaskQueue::insertPredicateTask(MainThreadQueue, v23, &v17);
  v12 = v18;
  if ( v18 )
  {
    v13 = v18 + 1;
    do
      v14 = __ldaxr(v13);
    while ( __stlxr(v14 - 1, v13) );
    if ( !v14 )
    {
      (*(*v12 + 16LL))(v12);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v12);
    }
  }
  if ( v23 == v24 )
  {
    (*(*v24 + 32LL))(v24);
  }
  else if ( v24 )
  {
    (*(*v24 + 40LL))(v24);
  }
  do
    v15 = __ldaxr(v4);
  while ( __stlxr(v15 - 1, v4) );
  if ( !v15 )
  {
    (*(*v7 + 16LL))(v7);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
  }
  result = v22;
  if ( v21 == v22 )
    return (*(*v22 + 32LL))(v22);
  if ( v22 )
    return (*(*v22 + 40LL))(v22);
  return result;
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D5FE28: using guessed type __int64 (__fastcall *off_D5FE28[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000266B74) ----------------------------------------------------
void __fastcall MessageManager::sortLatencyReport(__int64 a1)
{
  unsigned __int64 v1; // x20
  unsigned __int64 v2; // x19
  unsigned __int64 v3; // x22
  char *v4; // x0
  __int64 (__fastcall **v5)(__int64, __int64); // x2
  char *v6; // x0
  char *v7; // x24
  __int64 (__fastcall **v8)(__int64, __int64); // x2
  __int64 (__fastcall *v9)(__int64, __int64); // [xsp+8h] [xbp-58h] BYREF
  _QWORD v10[2]; // [xsp+10h] [xbp-50h] BYREF

  v10[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 352);
  v2 = *(a1 + 364);
  if ( !*(a1 + 368) )
  {
    v10[0] = latencyDataSortByRegion;
    if ( v2 >= 129 )
    {
      v3 = v2;
      while ( 1 )
      {
        v6 = ___ZnwmRKSt9nothrow_t(8 * v3, &std::nothrow);
        if ( v6 )
          break;
        v3 >>= 1;
        if ( !v3 )
          goto LABEL_11;
      }
      v7 = v6;
      v8 = v10;
      goto LABEL_15;
    }
LABEL_11:
    v5 = v10;
LABEL_12:
    std::__stable_sort<void LogicArrayList<LatencyData *>::sortArray<int (*)(LatencyData *,LatencyData *)>(int (*)(LatencyData *,LatencyData *) const&)::{lambda(LatencyData * const&,LatencyData * const&)#1} &,LatencyData **>(
      v1,
      (v1 + 8 * v2),
      v5,
      v2,
      0,
      0);
    return;
  }
  v9 = latencyDataSortByLatency;
  if ( v2 < 129 )
  {
LABEL_6:
    v5 = &v9;
    goto LABEL_12;
  }
  v3 = v2;
  while ( 1 )
  {
    v4 = ___ZnwmRKSt9nothrow_t(8 * v3, &std::nothrow);
    if ( v4 )
      break;
    v3 >>= 1;
    if ( !v3 )
      goto LABEL_6;
  }
  v7 = v4;
  v8 = &v9;
LABEL_15:
  std::__stable_sort<void LogicArrayList<LatencyData *>::sortArray<int (*)(LatencyData *,LatencyData *)>(int (*)(LatencyData *,LatencyData *) const&)::{lambda(LatencyData * const&,LatencyData * const&)#1} &,LatencyData **>(
    v1,
    (v1 + 8 * v2),
    v8,
    v2,
    v7,
    v3);
  ___ZdlPv(v7);
}

//----- (000000000028BB68) ----------------------------------------------------
__int64 __fastcall MessageManager::receiveOfflineMessage(unsigned __int64 a1, __int64 a2)
{
  unsigned int v4; // w23
  __int64 MessageFactory; // x0
  __int64 v6; // x19
  __int64 ByteStream; // x22
  int Length; // w0
  __int64 result; // x0

  v4 = (*(*a2 + 40LL))(a2);
  MessageFactory = Messaging::getMessageFactory(*(a1 + 64));
  v6 = (*(*MessageFactory + 24LL))(MessageFactory, v4);
  ByteStream = PiranhaMessage::getByteStream(a2);
  Length = ByteStream::getLength(ByteStream);
  if ( v4 != 24106 && !Length )
    Debugger::warning();
  PiranhaMessage::getByteStream(v6);
  ByteStream::removeByteArray(ByteStream);
  ByteStream::setByteArray();
  (*(*v6 + 24LL))(v6);
  (*(*a2 + 56LL))(a2);
  (*(*a2 + 8LL))(a2);
  result = MessageManager::receiveMessage(a1, v6);
  if ( v6 )
  {
    if ( (result & 1) != 0 )
    {
      (*(*v6 + 56LL))(v6);
      return (*(*v6 + 8LL))(v6);
    }
  }
  return result;
}

//----- (00000000002A3C34) ----------------------------------------------------
__int64 MessageManager::isDeferredDownloadOngoing()
{
  __int64 result; // x0

  result = DownloadManager::sm_pInstance;
  if ( DownloadManager::sm_pInstance )
    return DownloadManager::isDeferredDownloadOngoing(DownloadManager::sm_pInstance);
  return result;
}
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;

//----- (0000000000327568) ----------------------------------------------------
float __fastcall MessageManager::getTimeSinceSentKeepAlive(__int64 a1)
{
  __int64 Instance; // x0

  Instance = GameMain::getInstance();
  return (*(*Instance + 232LL))(Instance) - *(a1 + 88);
}

//----- (000000000038A34C) ----------------------------------------------------
__int64 __fastcall MessageManager::getSeasonRewards(__int64 a1, int a2)
{
  __int64 v2; // x8
  _QWORD *i; // x9
  _DWORD *v4; // x10

  v2 = *(a1 + 412);
  if ( v2 < 1 )
    return 0;
  for ( i = *(a1 + 400); ; ++i )
  {
    v4 = *i;
    if ( **i == a2 )
      break;
    if ( !--v2 )
      return 0;
  }
  if ( v4 )
    return *(v4 + 1);
  else
    return 0;
}

//----- (000000000038B15C) ----------------------------------------------------
__int64 __fastcall MessageManager::findBestLatencyDataFromListWithQBelow(__int64 a1, int a2, char a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 result; // x0
  __int64 v6; // x9
  __int64 v7; // x10
  __int64 v8; // x10

  v3 = *(a1 + 364);
  if ( v3 < 1 )
    return 0;
  v4 = *(a1 + 352);
  result = 0;
  v6 = v4 - 8;
  if ( (a3 & 1) != 0 )
  {
    do
    {
      v7 = *(v6 + 8 * v3--);
      if ( *(v7 + 8) < a2 && (!result || *(v7 + 24) < *(result + 24)) )
        result = v7;
    }
    while ( v3 > 0 );
  }
  else
  {
    do
    {
      v8 = *(v6 + 8 * v3--);
      if ( *(v8 + 8) < a2 && (!result || *(v8 + 4) < *(result + 4)) )
        result = v8;
    }
    while ( v3 > 0 );
  }
  return result;
}

//----- (0000000000415730) ----------------------------------------------------
void __fastcall MessageManager::showFloaterTID(__int64 a1, __int64 a2)
{
  __int64 Instance; // x20
  float v4; // s1
  void *String; // x0
  float v6[2]; // [xsp+8h] [xbp-18h] BYREF

  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    v6[0] = GUI::getDefaultFloaterPos();
    v6[1] = v4;
    String = StringTable::getString(a2);
    GUI::showFloaterTextAt(Instance, v6, String, -1, 0.0);
  }
}
// 41575C: variable 'v4' is possibly undefined

//----- (000000000041C39C) ----------------------------------------------------
__int64 MessageManager::destructInstance()
{
  __int64 result; // x0

  result = MessageManager::sm_pInstance;
  if ( MessageManager::sm_pInstance )
    result = (*(*MessageManager::sm_pInstance + 8LL))(MessageManager::sm_pInstance);
  MessageManager::sm_pInstance = 0;
  return result;
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000043803C) ----------------------------------------------------
void __usercall MessageManager::getLatencyReport(__int64 a1@<X0>, __int64 a2@<X8>)
{
  unsigned __int64 StatusReg; // x19
  __int64 v4; // x27
  __int64 v5; // x22
  __int64 *v6; // x9
  __int64 v7; // x9
  int *v8; // x26
  int v9; // w8
  __int64 v10; // x28
  __int64 v11; // x25
  char *v12; // [xsp+8h] [xbp-A8h]
  int v13; // [xsp+10h] [xbp-A0h]
  _QWORD v14[2]; // [xsp+18h] [xbp-98h] BYREF
  int v15[4]; // [xsp+28h] [xbp-88h] BYREF
  int v16[2]; // [xsp+38h] [xbp-78h] BYREF
  __int64 v17; // [xsp+40h] [xbp-70h] BYREF
  _QWORD v18[3]; // [xsp+48h] [xbp-68h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v18[2] = *(StatusReg + 40);
  if ( *(a1 + 364) < 1 )
  {
    String::String(a2, "LatencyTestResults: ---");
  }
  else
  {
    v12 = a2;
    v13 = StatusReg;
    StringBuilder::StringBuilder(v18);
    StringBuilder::append(v18, "LatencyTestResults: ");
    StringBuilder::append(v18, *(a1 + 364));
    if ( *(a1 + 364) >= 1 )
    {
      v4 = 0;
      v5 = a1 + 24;
      do
      {
        v7 = *(a1 + 24);
        v8 = *(*(a1 + 352) + 8 * v4);
        if ( !v7 )
          goto LABEL_14;
        v9 = *v8;
        v10 = a1 + 24;
        do
        {
          if ( *(v7 + 32) >= v9 )
            v10 = v7;
          v7 = *(v7 + 8LL * (*(v7 + 32) < v9));
        }
        while ( v7 );
        if ( v10 == v5 || v9 < *(v10 + 32) )
LABEL_14:
          v10 = a1 + 24;
        String::String(v16, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
        xTimer::getSecondsSince1970();
        if ( v10 != v5 )
        {
          v11 = *(v10 + 40);
          String::format(v15, "(C:%d: %d/%d%s)");
          String::operator=(v16, v15);
          String::~String(v15);
          LatencyTestSession::getLatencySoFar(v11, v8[1]);
        }
        LODWORD(v6) = v17;
        if ( v16[1] < 8 )
          v6 = &v17;
        String::format(v14, "\nR:%2d|%-15s|A:%d%s Q:%2d -> %3d msecs %s %s", v6, v12, v13);
        StringBuilder::append(v18, v14);
        String::~String(v14);
        String::~String(v16);
        ++v4;
      }
      while ( v4 < *(a1 + 364) );
    }
    StringBuilder::toString(v18, v12);
    StringBuilder::~StringBuilder(v18);
  }
}
// 438100: variable 'v12' is possibly undefined
// 438100: variable 'v13' is possibly undefined

//----- (00000000004555B0) ----------------------------------------------------
bool MessageManager::canStartLatencyTests()
{
  __int64 Instance; // x0
  __int64 v1; // x0

  if ( HomeMode::getInstance()
    && (Instance = HomeMode::getInstance(), ((*(*Instance + 64LL))(Instance) & 1) != 0)
    && (v1 = HomeMode::getInstance(), (HomeMode::hasLogicClientHome(v1) & 1) != 0) )
  {
    return !DownloadManager::sm_pInstance || !DownloadManager::isDeferredDownloadOngoing(DownloadManager::sm_pInstance);
  }
  else
  {
    return 0;
  }
}
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;

//----- (000000000048CC3C) ----------------------------------------------------
__int64 __fastcall MessageManager::clearBufferedServerCommands(__int64 result)
{
  int v1; // w9
  __int64 v2; // x19
  __int64 v3; // x22
  int v4; // w23
  int v5; // w21
  __int64 v6; // x24
  int i; // w25
  __int64 v8; // x12
  int v9; // w11
  __int64 *v10; // x10
  __int64 v11; // x20
  int v12; // w8
  unsigned __int64 v13; // x11
  __int64 v14; // x9
  _OWORD *v15; // x12
  __int128 v16; // q1
  _QWORD *v17; // x9

  v1 = *(result + 116);
  v2 = result;
  if ( v1 >= 1 )
  {
    v3 = v1;
    v4 = ~v1;
    v5 = 0;
    v6 = v1 + 1LL;
    for ( i = ~v1; ; ++i )
    {
      v8 = *(v2 + 104);
      v9 = v3--;
      v10 = (v8 + 8 * v3);
      v11 = *v10;
      *(v2 + 116) = v1 - 1;
      if ( v1 > v9 )
      {
        v12 = v1 - 1 - v3;
        if ( v12 >= 1 )
        {
          v13 = (v1 + v5 + v4) + 1LL;
          if ( v13 < 4 )
            goto LABEL_9;
          v12 -= v13 & 0xFFFFFFFC;
          v10 += v13 & 0x1FFFFFFFCLL;
          v14 = ((v1 + i) + 1LL) & 0x1FFFFFFFCLL;
          v15 = (v8 + 8 * v6);
          do
          {
            v16 = *(v15 + 8);
            v14 -= 4;
            *(v15 - 1) = *(v15 - 8);
            *v15 = v16;
            v15 += 2;
          }
          while ( v14 );
          if ( v13 != (v13 & 0x1FFFFFFFCLL) )
          {
LABEL_9:
            v17 = v10 + 1;
            do
            {
              --v12;
              *(v17 - 1) = *v17;
              ++v17;
            }
            while ( v12 > 0 );
          }
        }
      }
      if ( v11 )
      {
        (**v11)(v11);
        result = (*(*v11 + 16LL))(v11);
      }
      if ( v3 < 1 )
        break;
      v1 = *(v2 + 116);
      ++v5;
      --v6;
    }
  }
  *(v2 + 116) = 0;
  return result;
}

//----- (000000000049AF78) ----------------------------------------------------
__int64 __usercall MessageManager::combineVisionUpdates@<X0>(__int64 a1@<X0>, __int64 a2@<X1>, int a3@<W8>)
{
  __int64 v3; // x19
  int v5; // w21
  __int64 v6; // x28
  __int64 v7; // x0
  __int64 v8; // x0
  void *v9; // x25
  void *v10; // x22
  __int64 v11; // x21
  int v12; // w24
  int v13; // w25
  __int64 v14; // x27
  int v15; // w8
  int i; // w9
  __int64 v17; // x26
  int v18; // w19
  __int64 v19; // x0
  unsigned __int64 v20; // x0
  void *v21; // x23
  __int64 v22; // x8
  __int64 v23; // x10
  int v24; // w8
  __int64 *v25; // x9
  _QWORD *v26; // x11
  __int64 v27; // t1
  __int64 v28; // x11
  _OWORD *v29; // x13
  __int64 v30; // x14
  __int128 *v31; // x15
  __int128 v32; // q0
  __int128 v33; // q1
  __int64 v34; // x8
  int v35; // w9
  __int64 j; // x10
  __int64 v37; // x11
  int v38; // w12
  int v39; // w22
  __int64 v40; // x21
  __int64 v41; // x23
  __int64 v42; // x23
  int v43; // w24
  __int64 *v44; // x21
  __int64 v45; // t1
  __int64 ByteArray; // x25
  int Length; // w26
  __int64 v48; // x24
  int v49; // w8
  __int64 v50; // x23
  int v51; // w24
  int v52; // w22
  __int64 v53; // x25
  int v54; // w26
  __int64 v55; // x11
  int v56; // w27
  _DWORD *v57; // x21
  int v58; // w9
  int v59; // w10
  unsigned __int64 v60; // x13
  __int64 v61; // x12
  __int64 v62; // x8
  _OWORD *v63; // x11
  __int128 v64; // q1
  _QWORD *v65; // x8
  int v67; // w21
  int v68; // w23
  __int64 v69; // x0
  unsigned __int64 v70; // x0
  __int64 *v71; // x8
  __int64 v72; // x9
  unsigned __int64 v73; // x22
  __int64 v74; // x11
  int v75; // w9
  _QWORD *v76; // x10
  __int64 v77; // x9
  bool v78; // cc
  __int64 v79; // x10
  _OWORD *v80; // x14
  __int64 *v81; // x13
  __int128 *v82; // x8
  __int64 v83; // x15
  __int128 v84; // q0
  __int128 v85; // q1
  __int64 v86; // t1
  __int64 v87; // x8
  unsigned __int64 v88; // [xsp+0h] [xbp-60h]
  void *v89; // [xsp+0h] [xbp-60h]
  __int64 v90; // [xsp+8h] [xbp-58h]

  v3 = a2;
  if ( !*(a2 + 161) )
    goto LABEL_57;
  v5 = *(a2 + 164);
  v6 = (v5 / 8);
  if ( (a3 >> 3) >> 61 )
    v7 = -1;
  else
    v7 = 8LL * v6;
  v8 = ___Znam(v7);
  v9 = v8;
  if ( v5 < 8 )
  {
    v6 = 0;
    v14 = v8;
    goto LABEL_39;
  }
  v10 = v8;
  v11 = 0;
  v12 = 0;
  v13 = -1;
  v14 = v8;
  v15 = v6;
  v88 = v8;
  v90 = v3;
LABEL_7:
  for ( i = *(v3 + 164) & 7; ; i = 0 )
  {
    if ( v12 == i - 1 )
      v17 = v3;
    else
      v17 = 0;
    if ( v11 != v15 )
      goto LABEL_29;
    if ( v11 )
      v18 = 2 * v11;
    else
      v18 = 5;
    if ( v11 >= v18 )
    {
      v3 = v90;
LABEL_29:
      v21 = v10;
      goto LABEL_30;
    }
    if ( v18 >> 61 )
      v19 = -1;
    else
      v19 = 8LL * v18;
    v20 = ___Znam(v19);
    v21 = v20;
    if ( v11 )
    {
      v22 = v11 - 1 - ((v11 - 1) & ((v11 - 1) >> 31));
      v23 = v22 + 1;
      if ( (v22 + 1) >= 4 && (v20 >= v14 + 8 * v22 + 8 || v88 >= v20 + 8 * v22 + 8) )
      {
        v28 = 8 * (v23 & 0x1FFFFFFFCLL);
        v29 = (v20 + 16);
        v24 = v11 - (v23 & 0xFFFFFFFC);
        v25 = (v14 + v28);
        v26 = (v20 + v28);
        v30 = (v13 - (v13 & (v13 >> 31)) + 1LL) & 0x1FFFFFFFCLL;
        v31 = (v14 + 16);
        do
        {
          v32 = *(v31 - 1);
          v33 = *v31;
          v30 -= 4;
          v31 += 2;
          *(v29 - 1) = v32;
          *v29 = v33;
          v29 += 2;
        }
        while ( v30 );
        if ( v23 == (v23 & 0x1FFFFFFFCLL) )
          goto LABEL_25;
      }
      else
      {
        v24 = v11;
        v25 = v14;
        v26 = v20;
      }
      do
      {
        v27 = *v25++;
        --v24;
        *v26++ = v27;
      }
      while ( v24 > 0 );
    }
LABEL_25:
    if ( v14 )
      ___ZdaPv(v10);
    v15 = v18;
    v3 = v90;
    v14 = v21;
    v88 = v21;
LABEL_30:
    *(v14 + 8 * v11) = v17;
    if ( v11 + 1 == v6 )
      break;
    ++v12;
    ++v13;
    ++v11;
    v10 = v21;
    if ( *(v3 + 161) )
      goto LABEL_7;
  }
  v9 = v21;
LABEL_39:
  v34 = *(a1 + 428);
  if ( v34 >= 1 )
  {
    v35 = *(v3 + 144);
    for ( j = 0; j < v34; ++j )
    {
      v37 = *(*(a1 + 416) + 8 * j);
      if ( *(v37 + 144) == v35 )
      {
        v38 = *(v37 + 161);
        if ( *(v37 + 161) )
          v38 = *(v37 + 164) & 7;
        *(v14 + 8LL * (v38 - 1)) = v37;
      }
    }
  }
  if ( v6 )
  {
    v39 = 0;
    v40 = v14;
    v41 = v6;
    while ( *v40 )
    {
      v39 += BitStream::getLength(*(*v40 + 136LL));
      --v41;
      v40 += 8;
      if ( !v41 )
      {
        v42 = ___Znam(v39);
        v43 = 0;
        v44 = v14;
        v89 = v9;
        do
        {
          v45 = *v44++;
          ByteArray = BitStream::getByteArray(*(v45 + 136));
          Length = BitStream::getLength(*(v45 + 136));
          LogicStringUtil::byteArrayCopy(v42, v43, ByteArray, 0, Length);
          --v6;
          v43 += Length;
        }
        while ( v6 );
        v9 = v89;
        goto LABEL_54;
      }
    }
    v67 = *(a1 + 428);
    if ( v67 == *(a1 + 424) )
    {
      v68 = 2 * v67 ? 2 * v67 : 5;
      if ( v67 < v68 )
      {
        if ( v68 >> 61 )
          v69 = -1;
        else
          v69 = 8LL * v68;
        v70 = ___Znam(v69);
        v71 = *(a1 + 416);
        v72 = (v67 - 1);
        v73 = v70;
        if ( v67 >= 1 )
        {
          v74 = v72 + 1;
          if ( (v72 + 1) < 4 )
          {
            v75 = v67;
            v76 = v70;
            goto LABEL_90;
          }
          v77 = 8 * v72 + 8;
          if ( v70 < v71 + v77 )
          {
            v78 = v70 + v77 > v71;
            v75 = v67;
            v76 = v70;
            if ( v78 )
              goto LABEL_99;
          }
          v79 = v74 & 0x1FFFFFFFCLL;
          v80 = (v70 + 16);
          v75 = v67 - (v74 & 0xFFFFFFFC);
          v81 = &v71[v79];
          v76 = (v70 + v79 * 8);
          v82 = (v71 + 2);
          v83 = v74 & 0x1FFFFFFFCLL;
          do
          {
            v84 = *(v82 - 1);
            v85 = *v82;
            v83 -= 4;
            v82 += 2;
            *(v80 - 1) = v84;
            *v80 = v85;
            v80 += 2;
          }
          while ( v83 );
          v71 = v81;
          if ( v74 != (v74 & 0x1FFFFFFFCLL) )
          {
LABEL_99:
            do
            {
LABEL_90:
              v86 = *v71++;
              --v75;
              *v76++ = v86;
            }
            while ( v75 > 0 );
          }
          v71 = *(a1 + 416);
        }
        if ( v71 )
        {
          ___ZdaPv(v71);
          v67 = *(a1 + 428);
        }
        *(a1 + 416) = v73;
        *(a1 + 424) = v68;
      }
    }
    v87 = *(a1 + 416);
    *(a1 + 428) = v67 + 1;
    *(v87 + 8LL * v67) = v3;
    v3 = 0;
    if ( v14 )
      goto LABEL_55;
  }
  else
  {
    v42 = ___Znam(0);
    v39 = 0;
LABEL_54:
    v48 = ___Znwm(0x28u);
    BitStream::BitStream(v48, v42, v39);
    VisionUpdateMessage::setVisionBitStream(v3, v48);
    if ( v14 )
LABEL_55:
      ___ZdaPv(v9);
  }
  if ( v3 )
  {
LABEL_57:
    v49 = *(a1 + 428);
    if ( v49 >= 1 )
    {
      v50 = v49;
      v51 = ~v49;
      v52 = 0;
      v53 = v49 + 1LL;
      v54 = ~v49;
      do
      {
        v55 = *(a1 + 416);
        v56 = v50--;
        v57 = *(v55 + 8 * v50);
        if ( v57[36] <= *(v3 + 144) )
        {
          if ( v57 )
          {
            (*(*v57 + 56LL))(*(v55 + 8 * v50));
            (*(*v57 + 8LL))(v57);
            v55 = *(a1 + 416);
            v49 = *(a1 + 428);
          }
          v58 = v49 - 1;
          *(a1 + 428) = v49 - 1;
          if ( v49 > v56 )
          {
            v59 = v58 - v50;
            if ( v58 - v50 >= 1 )
            {
              v60 = (v49 + v52 + v51) + 1LL;
              v61 = v55 + 8 * v50;
              if ( v60 < 4 )
                goto LABEL_70;
              v59 -= v60 & 0xFFFFFFFC;
              v61 += 8 * (v60 & 0x1FFFFFFFCLL);
              v62 = ((v49 + v54) + 1LL) & 0x1FFFFFFFCLL;
              v63 = (v55 + 8 * v53);
              do
              {
                v64 = *(v63 + 8);
                v62 -= 4;
                *(v63 - 1) = *(v63 - 8);
                *v63 = v64;
                v63 += 2;
              }
              while ( v62 );
              if ( v60 != (v60 & 0x1FFFFFFFCLL) )
              {
LABEL_70:
                v65 = (v61 + 8);
                do
                {
                  --v59;
                  *(v65 - 1) = *v65;
                  ++v65;
                }
                while ( v59 > 0 );
              }
            }
          }
          v49 = v58;
        }
        ++v52;
        ++v54;
        --v53;
      }
      while ( v50 > 0 );
    }
  }
  return v3;
}
// 49B20C: conditional instruction was optimized away because w28.4!=0
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000049FC84) ----------------------------------------------------
void __fastcall MessageManager::clearLatestLatencyDataList(__int64 a1)
{
  int v1; // w9
  __int64 v3; // x22
  int v4; // w23
  int v5; // w21
  __int64 v6; // x24
  int i; // w25
  __int64 v8; // x12
  int v9; // w11
  void **v10; // x10
  void *v11; // x20
  int v12; // w8
  unsigned __int64 v13; // x11
  __int64 v14; // x9
  _OWORD *v15; // x12
  __int128 v16; // q1
  _QWORD *v17; // x9

  v1 = *(a1 + 364);
  if ( v1 >= 1 )
  {
    v3 = v1;
    v4 = ~v1;
    v5 = 0;
    v6 = v1 + 1LL;
    for ( i = ~v1; ; ++i )
    {
      v8 = *(a1 + 352);
      v9 = v3--;
      v10 = (v8 + 8 * v3);
      v11 = *v10;
      *(a1 + 364) = v1 - 1;
      if ( v1 > v9 )
      {
        v12 = v1 - 1 - v3;
        if ( v12 >= 1 )
        {
          v13 = (v1 + v5 + v4) + 1LL;
          if ( v13 < 4 )
            goto LABEL_9;
          v12 -= v13 & 0xFFFFFFFC;
          v10 += v13 & 0x1FFFFFFFCLL;
          v14 = ((v1 + i) + 1LL) & 0x1FFFFFFFCLL;
          v15 = (v8 + 8 * v6);
          do
          {
            v16 = *(v15 + 8);
            v14 -= 4;
            *(v15 - 1) = *(v15 - 8);
            *v15 = v16;
            v15 += 2;
          }
          while ( v14 );
          if ( v13 != (v13 & 0x1FFFFFFFCLL) )
          {
LABEL_9:
            v17 = v10 + 1;
            do
            {
              --v12;
              *(v17 - 1) = *v17;
              ++v17;
            }
            while ( v12 > 0 );
          }
        }
      }
      if ( v11 )
      {
        LatencyData::destruct(v11);
        ___ZdlPv(v11);
      }
      if ( v3 < 1 )
        break;
      v1 = *(a1 + 364);
      ++v5;
      --v6;
    }
  }
  *(a1 + 364) = 0;
}

//----- (0000000000501A7C) ----------------------------------------------------
__int64 __fastcall MessageManager::clearBufferedLatencyTests(__int64 result)
{
  int v1; // w9
  __int64 v2; // x19
  __int64 v3; // x22
  int v4; // w23
  int v5; // w21
  __int64 v6; // x24
  int i; // w25
  __int64 v8; // x12
  int v9; // w11
  __int64 *v10; // x10
  __int64 v11; // x20
  int v12; // w8
  unsigned __int64 v13; // x11
  __int64 v14; // x9
  _OWORD *v15; // x12
  __int128 v16; // q1
  _QWORD *v17; // x9

  v1 = *(result + 348);
  v2 = result;
  if ( v1 >= 1 )
  {
    v3 = v1;
    v4 = ~v1;
    v5 = 0;
    v6 = v1 + 1LL;
    for ( i = ~v1; ; ++i )
    {
      v8 = *(v2 + 336);
      v9 = v3--;
      v10 = (v8 + 8 * v3);
      v11 = *v10;
      *(v2 + 348) = v1 - 1;
      if ( v1 > v9 )
      {
        v12 = v1 - 1 - v3;
        if ( v12 >= 1 )
        {
          v13 = (v1 + v5 + v4) + 1LL;
          if ( v13 < 4 )
            goto LABEL_9;
          v12 -= v13 & 0xFFFFFFFC;
          v10 += v13 & 0x1FFFFFFFCLL;
          v14 = ((v1 + i) + 1LL) & 0x1FFFFFFFCLL;
          v15 = (v8 + 8 * v6);
          do
          {
            v16 = *(v15 + 8);
            v14 -= 4;
            *(v15 - 1) = *(v15 - 8);
            *v15 = v16;
            v15 += 2;
          }
          while ( v14 );
          if ( v13 != (v13 & 0x1FFFFFFFCLL) )
          {
LABEL_9:
            v17 = v10 + 1;
            do
            {
              --v12;
              *(v17 - 1) = *v17;
              ++v17;
            }
            while ( v12 > 0 );
          }
        }
      }
      if ( v11 )
      {
        (*(*v11 + 56LL))(v11);
        result = (*(*v11 + 8LL))(v11);
      }
      if ( v3 < 1 )
        break;
      v1 = *(v2 + 348);
      ++v5;
      --v6;
    }
  }
  *(v2 + 348) = 0;
  return result;
}

//----- (0000000000543AD4) ----------------------------------------------------
__int64 __fastcall MessageManager::receiveMessage(unsigned __int64 a1, __int64 a2)
{
  int v4; // w22
  int32x2_t *v5; // x21
  int v6; // w0
  __int64 v7; // x21
  BrawlTvManager *v8; // x21
  __int64 v9; // x2
  __int64 v10; // x3
  __int64 v11; // x4
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  String *v15; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 HomeScreen; // x0
  _QWORD *v20; // x21
  __int64 v21; // x22
  __int64 Instance; // x23
  int CurrentTimeInSecondsSinceEpoch; // w19
  void *v24; // x0
  __int64 v25; // x19
  __int64 v26; // x19
  __int64 v27; // x0
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  int v34; // w23
  __int64 v35; // x19
  void *v36; // x20
  int v37; // w20
  __int64 v38; // x21
  int Tier; // w0
  __int64 v40; // x19
  int *v41; // x0
  __int64 v42; // x0
  __int64 DeviceLinkWindow; // x0
  __int64 v44; // x20
  __int64 CurrentSubScreen; // x0
  __int64 v46; // x21
  __int64 LinkCode; // x22
  int CodeValidSeconds; // w2
  __int64 v49; // x0
  char *v50; // x1
  char v51; // w3
  const String *v52; // x3
  __int64 v53; // x0
  __int64 v54; // x20
  __int64 v55; // x0
  __int64 v56; // x0
  int StatusCode; // w20
  const String *OrderId; // x19
  __int64 v59; // x21
  int v60; // s1
  void *v61; // x0
  __int64 v62; // x0
  void *v63; // x0
  __int64 v64; // x8
  __int64 v65; // x0
  __int64 v66; // x0
  __int64 v67; // x0
  int v68; // w0
  __int64 v69; // x21
  __int64 v70; // x22
  __int64 v71; // x19
  int v72; // s1
  void *v73; // x0
  _QWORD *v74; // x20
  int v75; // w0
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 LatencyTestConfiguration; // x0
  __int64 v79; // x22
  __int64 v80; // x21
  __int64 v81; // x23
  __int64 v82; // x22
  _DWORD *v83; // x0
  __int64 v84; // x8
  __int64 v85; // x0
  int v86; // w23
  __int64 v87; // x0
  unsigned __int64 v88; // x0
  __int64 *v89; // x8
  __int64 v90; // x9
  unsigned __int64 v91; // x21
  __int64 v92; // x11
  int v93; // w9
  _QWORD *v94; // x10
  __int64 v95; // x0
  int v96; // w19
  __int64 v97; // x20
  __int64 v98; // x0
  __int64 v99; // x20
  Application *v100; // x20
  __int64 v101; // x0
  __int64 v102; // x0
  const String *v103; // x1
  __int64 ScreenByType; // x0
  __int64 *v105; // x21
  int TokenRefreshSeconds; // w0
  __int64 v107; // x19
  void *v108; // x0
  int32x2_t v109; // d1
  int Reason; // w0
  __int64 v111; // x19
  __int64 v112; // x0
  __int64 v113; // x0
  __int64 v114; // x20
  __int64 v115; // x20
  __int64 v116; // x0
  __int64 v117; // x20
  __int64 Token; // x0
  __int64 v119; // x20
  __int64 v120; // x0
  __int64 v121; // x0
  __int64 v122; // x20
  __int64 v123; // x21
  int v124; // w0
  __int64 v125; // x19
  const String *v126; // x2
  __int64 v127; // x19
  HomeMode *v128; // x0
  __int64 v129; // x19
  __int64 v130; // x19
  char *v131; // x0
  __int64 v132; // x21
  int v133; // s1
  void *v134; // x2
  float *v135; // x1
  int v136; // w8
  __int64 v137; // x0
  __int64 v138; // x19
  __int64 v139; // x19
  __int64 v140; // x0
  __int64 v141; // x0
  __int64 v142; // x0
  void *v143; // x21
  unsigned int ServerPort; // w23
  __int64 v145; // x0
  void *v146; // x21
  _BYTE *v147; // x22
  void *v148; // x19
  __int64 v149; // x24
  __int64 v150; // x25
  void *v151; // x23
  int v152; // w20
  __int64 v153; // x19
  void *v154; // x0
  int v155; // w20
  __int64 v156; // x0
  const char *v157; // x8
  __int64 v158; // x19
  char *v159; // x1
  int32x2_t v160; // d1
  __int64 v161; // x8
  _QWORD *v162; // x10
  _DWORD *v163; // x11
  _BYTE *v164; // x20
  __int64 v165; // x20
  __int64 v166; // x20
  __int64 v167; // x20
  _QWORD *v168; // x20
  __int64 v169; // x20
  int v170; // s1
  void *v171; // x21
  void *v172; // x0
  __int64 v173; // x0
  __int64 v174; // x0
  __int64 Home; // x0
  __int64 v176; // x0
  __int64 v177; // x0
  __int64 v178; // x20
  void *v179; // x21
  void *Name; // x0
  __int64 v181; // x0
  __int64 v182; // x0
  __int64 v183; // x0
  __int64 v184; // x0
  __int64 v185; // x0
  __int64 v186; // x0
  __int64 v187; // x0
  __int64 v188; // x20
  __int64 v189; // x0
  __int64 v190; // x8
  __int64 v191; // x19
  void *v192; // x0
  void *v193; // x21
  __int64 v194; // x0
  __int64 v195; // x0
  __int64 v196; // x0
  __int64 v197; // x19
  __int64 v198; // x0
  __int64 v199; // x20
  int v200; // w1
  __int64 v201; // x19
  __int64 v202; // x20
  char v203; // w4
  __int64 v204; // x0
  __int64 v205; // x1
  int ResultCode; // w20
  __int64 v207; // x0
  __int64 v208; // x19
  __int64 PendingOpenId; // x0
  __int64 v210; // x0
  __int64 v211; // x0
  __int64 v212; // x0
  __int64 v213; // x0
  __int64 v214; // x0
  __int64 v215; // x20
  _DWORD *v216; // x0
  __int64 v217; // x0
  __int64 v218; // x20
  _DWORD *v219; // x0
  __int64 v220; // x20
  __int64 Popup; // x0
  __int64 v222; // x0
  __int64 v223; // x24
  void *v224; // x21
  __int64 v225; // x20
  int *v226; // x0
  __int64 v227; // x0
  void *v228; // x20
  __int64 v229; // x0
  float v230; // s0
  int v231; // w8
  int v232; // w9
  __int64 v233; // x0
  HomeMode *v234; // x0
  unsigned int v235; // w8
  __int64 v236; // x19
  void *v237; // x0
  int32x2_t v238; // d0
  __int64 v239; // x19
  char *v240; // x0
  _DWORD *v241; // x20
  unsigned int *v242; // x0
  __int64 v243; // x21
  unsigned int *v244; // x19
  unsigned int v245; // w22
  int v246; // w23
  int v247; // w0
  __int64 v248; // x0
  int v249; // w0
  __int64 v250; // x20
  __int64 v251; // x20
  __int64 v252; // x20
  const String *TID; // x21
  _DWORD *ProdId; // x0
  __int64 v255; // x19
  void *v256; // x0
  int32x2_t v257; // d1
  __int64 v258; // x0
  __int64 v259; // x0
  __int64 v260; // x0
  EnterNamePopup *v261; // x20
  int v262; // w0
  __int64 v263; // x0
  __int64 v264; // x0
  __int64 v265; // x0
  __int64 v266; // x20
  char *v267; // x0
  void *v268; // x0
  int v269; // w9
  __int64 v270; // x23
  int v271; // w24
  int v272; // w22
  __int64 v273; // x25
  int i; // w27
  __int64 v275; // x12
  int v276; // w11
  void **v277; // x10
  void *v278; // x21
  int v279; // w8
  unsigned __int64 v280; // x11
  __int64 v281; // x9
  _OWORD *v282; // x12
  __int128 v283; // q1
  _QWORD *v284; // x9
  _QWORD *v285; // x20
  void *NotificationToken; // x0
  __int64 v287; // x0
  __int64 v288; // x0
  __int64 v289; // x19
  __int64 v290; // x0
  __int64 v291; // x0
  __int64 v292; // x0
  __int64 v293; // x0
  __int64 v294; // x0
  __int64 v295; // x0
  __int64 v296; // x0
  __int64 v297; // x0
  __int64 v298; // x0
  __int64 v299; // x0
  __int64 v300; // x0
  __int64 v301; // x0
  __int64 v302; // x0
  __int64 v303; // x21
  __int64 v304; // x22
  __int64 v305; // x21
  void *v306; // x21
  __int64 v307; // x27
  int v308; // w21
  int GameModeVariation; // w0
  _QWORD *BattleEmotes; // x23
  __int64 *v311; // x21
  __int64 OwnMember; // x0
  __int64 v313; // x21
  __int64 v314; // x0
  __int64 v315; // x3
  __int64 v316; // x23
  __int64 v317; // x8
  __int64 v318; // x22
  char *v319; // x21
  int v320; // w25
  int v321; // w27
  __int64 v322; // x0
  unsigned __int64 v323; // x0
  __int64 *v324; // x8
  __int64 v325; // x9
  unsigned __int64 v326; // x22
  __int64 v327; // x11
  int v328; // w9
  _QWORD *v329; // x10
  __int64 v330; // x9
  bool v331; // cc
  __int64 v332; // x10
  _OWORD *v333; // x14
  __int64 *v334; // x13
  __int128 *v335; // x8
  __int64 v336; // x15
  __int128 v337; // q0
  __int128 v338; // q1
  __int64 v339; // t1
  int v340; // w0
  __int64 v341; // x20
  __int64 v342; // x0
  __int64 v343; // x20
  __int64 v344; // x0
  __int64 v345; // x0
  _BYTE *MapEditorScreen; // x0
  int v347; // w20
  __int64 v348; // x0
  const char *v349; // x8
  __int64 v350; // x19
  char *v351; // x1
  int32x2_t v352; // d1
  __int64 v353; // x0
  __int64 v354; // x0
  __int64 v355; // x0
  int v356; // w22
  int v357; // w23
  __int64 v358; // x0
  unsigned __int64 v359; // x0
  __int64 *v360; // x8
  __int64 v361; // x9
  unsigned __int64 v362; // x21
  __int64 v363; // x11
  int v364; // w9
  _QWORD *v365; // x10
  __int64 v366; // x0
  __int64 v367; // x21
  __int64 v368; // x21
  _DWORD *DeviceName; // x0
  __int64 v370; // x0
  __int64 v371; // x0
  __int64 v372; // x19
  __int64 v373; // x0
  __int64 v374; // x0
  __int64 v375; // x21
  __int64 v376; // x0
  __int64 TopPopup; // x0
  __int64 v378; // x0
  __int64 v379; // x0
  __int64 v380; // x21
  __int64 v381; // x0
  int v382; // w22
  __int64 v383; // x0
  __int64 EnteredLinkCode; // x0
  unsigned int *v385; // x20
  __int64 v386; // x0
  __int64 v387; // x21
  _DWORD *v388; // x19
  unsigned int v389; // w22
  int v390; // w23
  int v391; // w0
  __int64 v392; // x0
  __int64 v393; // x20
  __int64 v394; // x0
  __int64 v395; // x0
  int v396; // w21
  char v397; // w19
  __int64 v398; // x0
  char v399; // w2
  int v400; // w1
  _QWORD *v401; // x20
  int v402; // w0
  int v403; // w23
  const LogicClientAvatar *v404; // x1
  int v405; // w9
  __int64 v406; // x19
  __int64 PlayerData; // x0
  int IntValue; // w0
  __int64 v409; // x19
  __int64 NativeTime; // x0
  UnbotifyTitan *v411; // x0
  __int64 v412; // x19
  __int64 v413; // x2
  __int64 v414; // x3
  __int64 v415; // x4
  __int64 v416; // x5
  __int64 v417; // x6
  __int64 v418; // x7
  __int64 v419; // x19
  void *v420; // x0
  __int64 v421; // x20
  int *v422; // x0
  __int64 v423; // x0
  void *v424; // x20
  __int64 v425; // x0
  int ErrorCode; // w21
  __int64 v427; // x0
  bool v428; // zf
  int v429; // s1
  __int64 v430; // x19
  __int64 v431; // x19
  __int64 v432; // x19
  __int64 v433; // x20
  __int64 v434; // x0
  __int64 v435; // x19
  __int64 v436; // x19
  int v437; // s1
  void *v438; // x0
  _BYTE *v439; // x0
  __int64 v440; // x19
  int v441; // s1
  void *v442; // x0
  __int64 v443; // x19
  int v444; // s1
  void *v445; // x0
  __int64 v446; // x0
  __int64 v447; // x20
  __int64 v448; // x21
  __int64 v449; // x19
  int v450; // s1
  void *v451; // x0
  __int64 v452; // x19
  int v453; // s1
  void *v454; // x0
  __int64 v455; // x19
  int v456; // s1
  void *v457; // x0
  __int64 v458; // x19
  int v459; // s1
  void *v460; // x0
  void *SupercellIdToken; // x19
  __int64 v462; // x19
  int v463; // s1
  void *v464; // x0
  __int64 v465; // x0
  __int64 PopupByType; // x0
  __int64 v467; // x0
  __int64 v468; // x0
  __int64 v469; // x0
  __int64 v470; // x0
  void *v471; // x0
  __int64 v472; // x19
  __int64 v473; // x20
  __int64 v474; // x0
  __int64 v475; // x21
  int *v476; // x24
  __int64 v477; // x21
  unsigned int *v478; // x0
  __int64 v479; // x21
  int v480; // w0
  void *v481; // x21
  __int64 v482; // x24
  __int64 v483; // x0
  __int64 v484; // x0
  const String *v485; // x3
  __int64 v486; // x19
  void *v487; // x1
  int32x2_t v488; // d0
  __int64 v489; // x0
  void *String; // x0
  int32x2_t v491; // d1
  __int64 v492; // x19
  _BYTE *v493; // x19
  __int64 v494; // x19
  BrawlTvManager *v495; // x19
  __int64 v496; // x0
  __int64 PlayerAvatar; // x0
  __int64 SelectedItem; // x23
  __int64 v499; // x0
  __int64 v500; // x0
  __int64 ItemFor; // x21
  __int64 v502; // x0
  int v503; // w8
  __int64 v504; // x3
  __int64 v505; // x20
  _DWORD *v506; // x21
  int *v507; // x0
  _DWORD *v508; // x0
  void *v509; // x22
  char *v510; // x23
  void *v511; // x19
  __int64 v512; // x0
  __int64 v513; // x20
  void *v514; // x0
  __int64 v515; // x19
  int v516; // w20
  int MaintenanceType; // w19
  __int64 v518; // x0
  int *v519; // x8
  int v520; // w9
  char ShowContactSupportForBan; // w20
  void *v522; // x21
  _QWORD *v523; // x19
  __int64 v524; // x19
  unsigned int v525; // w20
  _QWORD *v526; // x19
  __int64 v527; // x19
  __int64 v528; // x0
  __int64 v529; // x20
  int KunlunAppStore; // w19
  __int64 v531; // x19
  __int64 v532; // x19
  __int64 v533; // x19
  __int64 v534; // x9
  __int64 v535; // x10
  _OWORD *v536; // x14
  __int64 *v537; // x13
  __int128 *v538; // x8
  __int64 v539; // x15
  __int128 v540; // q0
  __int128 v541; // q1
  __int64 v542; // t1
  __int64 v543; // x8
  __int64 v544; // x9
  __int64 v545; // x10
  _OWORD *v546; // x14
  __int64 *v547; // x13
  __int128 *v548; // x8
  __int64 v549; // x15
  __int128 v550; // q0
  __int128 v551; // q1
  __int64 v552; // t1
  __int64 v553; // x8
  __int64 v554; // x20
  char v555; // w21
  int *v556; // x0
  __int64 v557; // x0
  __int64 v558; // x0
  __int64 v559; // x0
  __int64 v560; // x22
  __int64 v561; // x0
  int v562; // w21
  __int64 *v563; // x28
  __int64 v564; // x0
  __int64 v565; // x0
  __int64 v566; // x0
  int CurrentBrawlPassSeason; // w5
  int v568; // w28
  __int64 Location; // x0
  __int64 v570; // x0
  int v571; // w9
  int v572; // w9
  __int64 v573; // x23
  __int64 v574; // x23
  _BYTE *v575; // x23
  int v576; // w23
  __int64 v577; // x0
  __int64 Player; // x0
  __int64 v579; // x0
  __int64 j; // x23
  __int64 v581; // x0
  _QWORD *v582; // x23
  __int64 v583; // x24
  __int64 v584; // x2
  __int64 v585; // x3
  __int64 v586; // x4
  __int64 v587; // x5
  __int64 v588; // x6
  __int64 v589; // x7
  __int64 v590; // x0
  __int64 v591; // x0
  int v592; // w8
  int v593; // w9
  int v594; // w19
  UnbotifyTitan *v595; // x0
  int v596; // w1
  __int64 v597; // x0
  void *v598; // x0
  __int64 v599; // x21
  unsigned int *v600; // x24
  __int64 v601; // x0
  char isFeatureEnabled; // w0
  char v603; // w21
  char v604; // w8
  __int64 v605; // x0
  void *v606; // x21
  __int64 v607; // x0
  void *v608; // x21
  __int64 v609; // x0
  void *v610; // x21
  __int64 v611; // x0
  int *v612; // x0
  int *v613; // x0
  void *v614; // x23
  __int64 v615; // x21
  void *v616; // x0
  __int64 v617; // x21
  int v618; // w24
  bool v619; // w22
  __int64 v620; // x0
  _BOOL4 v621; // w23
  __int64 v622; // x20
  __int64 v623; // x21
  char v624; // w4
  _BYTE *v625; // x19
  _BYTE *v626; // x20
  _BYTE *v627; // x0
  _BYTE *v628; // x1
  int v629; // w21
  __int64 v630; // x20
  __int64 v631; // x0
  __int64 v632; // x20
  __int64 v633; // x21
  int VillageLevel; // w22
  __int64 VillageName; // x23
  unsigned int *AccountID; // x25
  _DWORD *PassToken; // x24
  int ExpLevel; // w19
  __int64 v639; // x28
  int HigherInt; // w27
  int LowerInt; // w0
  __int64 v642; // x0
  int v643; // w1
  char v644; // w2
  __int64 v645; // x0
  _QWORD *v646; // x20
  void ***v647; // x0
  __int64 v648; // x0
  __int64 v649; // x19
  void *v650; // x23
  __int64 v651; // x21
  void *v652; // x0
  _QWORD *v653; // x21
  int v654; // w25
  int v655; // w23
  char isSupercellIdEligible; // w0
  __int64 v657; // x0
  __int64 v658; // x21
  void *v659; // x23
  __int64 v660; // x0
  __int64 v661; // x21
  void *v662; // x21
  _DWORD *v663; // x0
  void *v664; // x21
  __int64 v665; // x0
  __int64 v666; // x23
  void *v667; // x21
  bool isConnected; // w25
  void *v669; // x0
  __int64 v670; // x0
  __int64 v671; // x23
  _DWORD *CurrentTencentOpenId; // x0
  __int64 v673; // x21
  int v674; // w0
  int v675; // w10
  __int64 v676; // x0
  int v677; // w8
  int v678; // w10
  const String *v679; // x25
  __int64 v680; // x0
  void *v681; // x21
  __int64 v682; // x0
  void *v683; // x21
  _QWORD *SelectedLocale; // x21
  void *v685; // x0
  void *v686; // x20
  __int64 v687; // x0
  int DaysSinceStartedPlaying; // w24
  int PlayTimeSeconds; // w28
  int SessionCount; // w21
  char v691; // w0
  __int64 v692; // x20
  int SecondsUntilAccountDeletion; // w19
  void *v694; // x19
  _QWORD *CurrentState; // x0
  char *v696; // x21
  char *v697; // x20
  void *v698; // x0
  __int64 v699; // x21
  int v700; // w19
  _QWORD *v701; // x0
  void *v702; // x1
  __int64 v703; // x19
  __int64 v704; // x0
  __int64 v705; // x19
  __int64 v706; // x0
  const char *v707; // [xsp+0h] [xbp-BD0h]
  int v708; // [xsp+0h] [xbp-BD0h]
  const char *v709; // [xsp+0h] [xbp-BD0h]
  __int64 v710; // [xsp+8h] [xbp-BC8h]
  int v711; // [xsp+10h] [xbp-BC0h]
  int v712; // [xsp+18h] [xbp-BB8h]
  int v713; // [xsp+20h] [xbp-BB0h]
  pthread_mutex_t *v714; // [xsp+28h] [xbp-BA8h]
  __int16 v715; // [xsp+30h] [xbp-BA0h]
  __int64 v716; // [xsp+38h] [xbp-B98h]
  __int64 v717; // [xsp+40h] [xbp-B90h]
  int v718; // [xsp+40h] [xbp-B90h]
  int v719; // [xsp+44h] [xbp-B8Ch]
  __int64 v720; // [xsp+48h] [xbp-B88h]
  void *v721; // [xsp+48h] [xbp-B88h]
  int v722; // [xsp+50h] [xbp-B80h]
  void *v723; // [xsp+50h] [xbp-B80h]
  __int64 v724; // [xsp+58h] [xbp-B78h]
  void *v725; // [xsp+58h] [xbp-B78h]
  int v726; // [xsp+60h] [xbp-B70h]
  int v727; // [xsp+60h] [xbp-B70h]
  __int64 v728; // [xsp+60h] [xbp-B70h]
  int v729; // [xsp+68h] [xbp-B68h]
  int v730; // [xsp+68h] [xbp-B68h]
  void *v731; // [xsp+68h] [xbp-B68h]
  int v732; // [xsp+70h] [xbp-B60h]
  int v733; // [xsp+70h] [xbp-B60h]
  int *v734; // [xsp+70h] [xbp-B60h]
  int v735; // [xsp+78h] [xbp-B58h]
  __int64 Upgrades; // [xsp+78h] [xbp-B58h]
  int v737; // [xsp+78h] [xbp-B58h]
  __int64 Account; // [xsp+78h] [xbp-B58h]
  __int64 v739; // [xsp+80h] [xbp-B50h] BYREF
  int v740[2]; // [xsp+88h] [xbp-B48h] BYREF
  __int64 v741; // [xsp+90h] [xbp-B40h] BYREF
  int v742[2]; // [xsp+98h] [xbp-B38h] BYREF
  __int64 v743; // [xsp+A0h] [xbp-B30h] BYREF
  int v744; // [xsp+A8h] [xbp-B28h] BYREF
  unsigned int v745; // [xsp+ACh] [xbp-B24h] BYREF
  int v746[2]; // [xsp+B0h] [xbp-B20h] BYREF
  int v747[2]; // [xsp+B8h] [xbp-B18h] BYREF
  int v748[2]; // [xsp+C0h] [xbp-B10h] BYREF
  int v749[2]; // [xsp+C8h] [xbp-B08h] BYREF
  int v750[2]; // [xsp+D0h] [xbp-B00h] BYREF
  int v751[2]; // [xsp+D8h] [xbp-AF8h] BYREF
  int v752[2]; // [xsp+E0h] [xbp-AF0h] BYREF
  int v753[2]; // [xsp+E8h] [xbp-AE8h] BYREF
  int v754[2]; // [xsp+F0h] [xbp-AE0h] BYREF
  _QWORD v755[2]; // [xsp+F8h] [xbp-AD8h] BYREF
  _BYTE v756[16]; // [xsp+108h] [xbp-AC8h] BYREF
  _BYTE v757[16]; // [xsp+118h] [xbp-AB8h] BYREF
  _BYTE v758[16]; // [xsp+128h] [xbp-AA8h] BYREF
  _BYTE v759[16]; // [xsp+138h] [xbp-A98h] BYREF
  _QWORD v760[2]; // [xsp+148h] [xbp-A88h] BYREF
  _BYTE v761[16]; // [xsp+158h] [xbp-A78h] BYREF
  _QWORD v762[2]; // [xsp+168h] [xbp-A68h] BYREF
  _BYTE v763[16]; // [xsp+178h] [xbp-A58h] BYREF
  _QWORD v764[2]; // [xsp+188h] [xbp-A48h] BYREF
  _BYTE v765[16]; // [xsp+198h] [xbp-A38h] BYREF
  _QWORD v766[2]; // [xsp+1A8h] [xbp-A28h] BYREF
  _BYTE v767[16]; // [xsp+1B8h] [xbp-A18h] BYREF
  _BYTE v768[16]; // [xsp+1C8h] [xbp-A08h] BYREF
  _BYTE v769[16]; // [xsp+1D8h] [xbp-9F8h] BYREF
  _BYTE v770[16]; // [xsp+1E8h] [xbp-9E8h] BYREF
  _DWORD v771[4]; // [xsp+1F8h] [xbp-9D8h] BYREF
  _BYTE v772[16]; // [xsp+208h] [xbp-9C8h] BYREF
  int v773[4]; // [xsp+218h] [xbp-9B8h] BYREF
  _DWORD v774[4]; // [xsp+228h] [xbp-9A8h] BYREF
  _BYTE v775[16]; // [xsp+238h] [xbp-998h] BYREF
  int v776[4]; // [xsp+248h] [xbp-988h] BYREF
  _DWORD v777[4]; // [xsp+258h] [xbp-978h] BYREF
  _BYTE v778[16]; // [xsp+268h] [xbp-968h] BYREF
  int v779[4]; // [xsp+278h] [xbp-958h] BYREF
  _QWORD v780[2]; // [xsp+288h] [xbp-948h] BYREF
  _BYTE v781[16]; // [xsp+298h] [xbp-938h] BYREF
  _BYTE v782[16]; // [xsp+2A8h] [xbp-928h] BYREF
  _BYTE v783[16]; // [xsp+2B8h] [xbp-918h] BYREF
  _BYTE v784[16]; // [xsp+2C8h] [xbp-908h] BYREF
  _BYTE v785[16]; // [xsp+2D8h] [xbp-8F8h] BYREF
  _BYTE v786[16]; // [xsp+2E8h] [xbp-8E8h] BYREF
  _BYTE v787[16]; // [xsp+2F8h] [xbp-8D8h] BYREF
  _BYTE v788[16]; // [xsp+308h] [xbp-8C8h] BYREF
  _DWORD v789[4]; // [xsp+318h] [xbp-8B8h] BYREF
  _BYTE v790[16]; // [xsp+328h] [xbp-8A8h] BYREF
  int v791[4]; // [xsp+338h] [xbp-898h] BYREF
  _DWORD v792[4]; // [xsp+348h] [xbp-888h] BYREF
  _BYTE v793[16]; // [xsp+358h] [xbp-878h] BYREF
  int v794[4]; // [xsp+368h] [xbp-868h] BYREF
  _DWORD v795[4]; // [xsp+378h] [xbp-858h] BYREF
  _BYTE v796[16]; // [xsp+388h] [xbp-848h] BYREF
  int v797[4]; // [xsp+398h] [xbp-838h] BYREF
  _BYTE v798[16]; // [xsp+3A8h] [xbp-828h] BYREF
  _QWORD v799[2]; // [xsp+3B8h] [xbp-818h] BYREF
  _QWORD v800[2]; // [xsp+3C8h] [xbp-808h] BYREF
  _QWORD v801[2]; // [xsp+3D8h] [xbp-7F8h] BYREF
  _DWORD v802[4]; // [xsp+3E8h] [xbp-7E8h] BYREF
  _BYTE v803[16]; // [xsp+3F8h] [xbp-7D8h] BYREF
  int v804[4]; // [xsp+408h] [xbp-7C8h] BYREF
  _DWORD v805[4]; // [xsp+418h] [xbp-7B8h] BYREF
  _BYTE v806[16]; // [xsp+428h] [xbp-7A8h] BYREF
  int v807[4]; // [xsp+438h] [xbp-798h] BYREF
  _QWORD v808[2]; // [xsp+448h] [xbp-788h] BYREF
  _QWORD v809[2]; // [xsp+458h] [xbp-778h] BYREF
  _QWORD v810[2]; // [xsp+468h] [xbp-768h] BYREF
  String v811; // [xsp+478h] [xbp-758h] BYREF
  _QWORD v812[2]; // [xsp+488h] [xbp-748h] BYREF
  _QWORD v813[2]; // [xsp+498h] [xbp-738h] BYREF
  _QWORD v814[2]; // [xsp+4A8h] [xbp-728h] BYREF
  _QWORD v815[2]; // [xsp+4B8h] [xbp-718h] BYREF
  _QWORD v816[2]; // [xsp+4C8h] [xbp-708h] BYREF
  _BYTE v817[16]; // [xsp+4D8h] [xbp-6F8h] BYREF
  _DWORD v818[4]; // [xsp+4E8h] [xbp-6E8h] BYREF
  _BYTE v819[16]; // [xsp+4F8h] [xbp-6D8h] BYREF
  _BYTE v820[16]; // [xsp+508h] [xbp-6C8h] BYREF
  _QWORD v821[2]; // [xsp+518h] [xbp-6B8h] BYREF
  _DWORD v822[4]; // [xsp+528h] [xbp-6A8h] BYREF
  _QWORD v823[2]; // [xsp+538h] [xbp-698h] BYREF
  _DWORD v824[4]; // [xsp+548h] [xbp-688h] BYREF
  char v825[16]; // [xsp+558h] [xbp-678h] BYREF
  _BYTE v826[16]; // [xsp+568h] [xbp-668h] BYREF
  _BYTE v827[16]; // [xsp+578h] [xbp-658h] BYREF
  _BYTE v828[16]; // [xsp+588h] [xbp-648h] BYREF
  _BYTE v829[16]; // [xsp+598h] [xbp-638h] BYREF
  _QWORD v830[2]; // [xsp+5A8h] [xbp-628h] BYREF
  _DWORD v831[4]; // [xsp+5B8h] [xbp-618h] BYREF
  _BYTE v832[16]; // [xsp+5C8h] [xbp-608h] BYREF
  int v833[4]; // [xsp+5D8h] [xbp-5F8h] BYREF
  String v834; // [xsp+5E8h] [xbp-5E8h] BYREF
  String v835; // [xsp+5F8h] [xbp-5D8h] BYREF
  String v836; // [xsp+608h] [xbp-5C8h] BYREF
  String v837; // [xsp+618h] [xbp-5B8h] BYREF
  _QWORD v838[2]; // [xsp+628h] [xbp-5A8h] BYREF
  int v839[4]; // [xsp+638h] [xbp-598h] BYREF
  int v840; // [xsp+648h] [xbp-588h] BYREF
  String v841; // [xsp+658h] [xbp-578h] BYREF
  int v842[4]; // [xsp+668h] [xbp-568h] BYREF
  String v843; // [xsp+678h] [xbp-558h] BYREF
  String v844; // [xsp+688h] [xbp-548h] BYREF
  String v845; // [xsp+698h] [xbp-538h] BYREF
  String v846; // [xsp+6A8h] [xbp-528h] BYREF
  _QWORD v847[2]; // [xsp+6B8h] [xbp-518h] BYREF
  _QWORD v848[2]; // [xsp+6C8h] [xbp-508h] BYREF
  _QWORD v849[2]; // [xsp+6D8h] [xbp-4F8h] BYREF
  _QWORD v850[2]; // [xsp+6E8h] [xbp-4E8h] BYREF
  _BYTE v851[16]; // [xsp+6F8h] [xbp-4D8h] BYREF
  int v852[4]; // [xsp+708h] [xbp-4C8h] BYREF
  _DWORD v853[4]; // [xsp+718h] [xbp-4B8h] BYREF
  _DWORD v854[4]; // [xsp+728h] [xbp-4A8h] BYREF
  _BYTE v855[16]; // [xsp+738h] [xbp-498h] BYREF
  void *v856; // [xsp+748h] [xbp-488h] BYREF
  void *v857; // [xsp+750h] [xbp-480h]
  void *v858; // [xsp+760h] [xbp-470h] BYREF
  void *v859; // [xsp+768h] [xbp-468h]
  String v860; // [xsp+778h] [xbp-458h] BYREF
  _QWORD v861[2]; // [xsp+788h] [xbp-448h] BYREF
  String v862; // [xsp+798h] [xbp-438h] BYREF
  _BYTE v863[16]; // [xsp+7A8h] [xbp-428h] BYREF
  _QWORD v864[2]; // [xsp+7B8h] [xbp-418h] BYREF
  _BYTE v865[16]; // [xsp+7C8h] [xbp-408h] BYREF
  _BYTE v866[16]; // [xsp+7D8h] [xbp-3F8h] BYREF
  _BYTE v867[16]; // [xsp+7E8h] [xbp-3E8h] BYREF
  String v868; // [xsp+7F8h] [xbp-3D8h] BYREF
  _BYTE v869[16]; // [xsp+808h] [xbp-3C8h] BYREF
  String v870; // [xsp+818h] [xbp-3B8h] BYREF
  _DWORD v871[4]; // [xsp+828h] [xbp-3A8h] BYREF
  _BYTE v872[16]; // [xsp+838h] [xbp-398h] BYREF
  int v873[4]; // [xsp+848h] [xbp-388h] BYREF
  String v874; // [xsp+858h] [xbp-378h] BYREF
  _BYTE v875[16]; // [xsp+868h] [xbp-368h] BYREF
  _QWORD v876[2]; // [xsp+878h] [xbp-358h] BYREF
  _DWORD v877[4]; // [xsp+888h] [xbp-348h] BYREF
  _BYTE v878[16]; // [xsp+898h] [xbp-338h] BYREF
  int v879[4]; // [xsp+8A8h] [xbp-328h] BYREF
  _DWORD v880[4]; // [xsp+8B8h] [xbp-318h] BYREF
  _BYTE v881[16]; // [xsp+8C8h] [xbp-308h] BYREF
  int v882[4]; // [xsp+8D8h] [xbp-2F8h] BYREF
  _DWORD v883[4]; // [xsp+8E8h] [xbp-2E8h] BYREF
  _BYTE v884[16]; // [xsp+8F8h] [xbp-2D8h] BYREF
  int v885[4]; // [xsp+908h] [xbp-2C8h] BYREF
  _DWORD v886[4]; // [xsp+918h] [xbp-2B8h] BYREF
  _BYTE v887[16]; // [xsp+928h] [xbp-2A8h] BYREF
  int v888[4]; // [xsp+938h] [xbp-298h] BYREF
  _DWORD v889[4]; // [xsp+948h] [xbp-288h] BYREF
  _BYTE v890[16]; // [xsp+958h] [xbp-278h] BYREF
  int v891[4]; // [xsp+968h] [xbp-268h] BYREF
  _DWORD v892[4]; // [xsp+978h] [xbp-258h] BYREF
  _BYTE v893[16]; // [xsp+988h] [xbp-248h] BYREF
  int v894[4]; // [xsp+998h] [xbp-238h] BYREF
  _DWORD v895[4]; // [xsp+9A8h] [xbp-228h] BYREF
  _BYTE v896[16]; // [xsp+9B8h] [xbp-218h] BYREF
  int v897[4]; // [xsp+9C8h] [xbp-208h] BYREF
  _DWORD v898[4]; // [xsp+9D8h] [xbp-1F8h] BYREF
  _BYTE v899[16]; // [xsp+9E8h] [xbp-1E8h] BYREF
  int v900[4]; // [xsp+9F8h] [xbp-1D8h] BYREF
  _DWORD v901[4]; // [xsp+A08h] [xbp-1C8h] BYREF
  _BYTE v902[16]; // [xsp+A18h] [xbp-1B8h] BYREF
  int v903[4]; // [xsp+A28h] [xbp-1A8h] BYREF
  _DWORD v904[4]; // [xsp+A38h] [xbp-198h] BYREF
  _BYTE v905[16]; // [xsp+A48h] [xbp-188h] BYREF
  int v906[4]; // [xsp+A58h] [xbp-178h] BYREF
  _DWORD v907[4]; // [xsp+A68h] [xbp-168h] BYREF
  _BYTE v908[16]; // [xsp+A78h] [xbp-158h] BYREF
  int v909[4]; // [xsp+A88h] [xbp-148h] BYREF
  _BYTE v910[16]; // [xsp+A98h] [xbp-138h] BYREF
  void *v911; // [xsp+AA8h] [xbp-128h] BYREF
  char *v912; // [xsp+AB0h] [xbp-120h]
  char *v913; // [xsp+AB8h] [xbp-118h]
  _DWORD v914[4]; // [xsp+AC0h] [xbp-110h] BYREF
  _BYTE v915[16]; // [xsp+AD0h] [xbp-100h] BYREF
  int v916[4]; // [xsp+AE0h] [xbp-F0h] BYREF
  _QWORD v917[2]; // [xsp+AF0h] [xbp-E0h] BYREF
  int v918[4]; // [xsp+B00h] [xbp-D0h] BYREF
  int v919; // [xsp+B10h] [xbp-C0h] BYREF
  _BYTE v920[16]; // [xsp+B20h] [xbp-B0h] BYREF
  _QWORD v921[2]; // [xsp+B30h] [xbp-A0h] BYREF
  _BYTE v922[16]; // [xsp+B40h] [xbp-90h] BYREF
  _QWORD v923[2]; // [xsp+B50h] [xbp-80h] BYREF
  _QWORD v924[4]; // [xsp+B60h] [xbp-70h] BYREF

  v924[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = (*(*a2 + 40LL))(a2);
  if ( *ServerConnection::sm_pInstance != 8
    && ((v4 - 20103) > 5 || ((1 << (v4 + 121)) & 0x23) == 0)
    && (*(*a2 + 40LL))(a2) != 20132
    && (*(*a2 + 40LL))(a2) != 20133 )
  {
    goto LABEL_24;
  }
  v5 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v5 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v5);
    AllianceManager::sm_pInstance = v5;
  }
  v6 = AllianceManager::onMessage(v5, a2);
  if ( v6 )
  {
    LODWORD(v7) = v6 == 1;
    return v7;
  }
  v8 = BrawlTvManager::sm_pInstance;
  if ( !BrawlTvManager::sm_pInstance )
  {
    v8 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v8);
    BrawlTvManager::sm_pInstance = v8;
  }
  if ( BrawlTvManager::onMessage(v8, a2) == 1 )
  {
    (*(*a2 + 40LL))(a2);
    String::format(v924, "BrawlTvManager processed msg of type %d", v707);
    v15 = v924;
    goto LABEL_12;
  }
  LODWORD(v7) = 1;
  if ( v4 > 23773 )
  {
    if ( v4 <= 24588 )
    {
      switch ( v4 )
      {
        case 24101:
          String::String(v768, "MessageManager::receiveMessage: OwnHomeData");
          String::String(v767, "default");
          HIDWORD(v743) = 2;
          SentryTitan::addBreadcrumb(v768, v767, &v743 + 1);
          String::~String(v767);
          String::~String(v768);
          v20 = OwnHomeDataMessage::removeLogicClientHome(a2);
          v21 = OwnHomeDataMessage::removeLogicClientAvatar(a2);
          *(GameStateManager::getInstance() + 8) = 4;
          Instance = GameStateManager::getInstance();
          CurrentTimeInSecondsSinceEpoch = OwnHomeDataMessage::getCurrentTimeInSecondsSinceEpoch(a2);
          if ( *(a1 + 376) )
          {
            PlayAgainStatus::destruct(*(a1 + 376));
            v24 = *(a1 + 376);
            if ( v24 )
              ___ZdlPv(v24);
            *(a1 + 376) = 0;
          }
          GameStateManager::setGameData(Instance, v20, v21, CurrentTimeInSecondsSinceEpoch, 1);
          *(a1 + 212) = LogicClientAvatar::getGold(v21);
          v25 = BrawlTvManager::sm_pInstance;
          if ( !BrawlTvManager::sm_pInstance )
          {
            v25 = ___Znwm(0x14u);
            BrawlTvManager::BrawlTvManager(v25);
            BrawlTvManager::sm_pInstance = v25;
          }
          if ( (BrawlTvManager::isBrawlTvOn(v25) & 1) != 0 || (*(GameMain::getInstance() + 136) & 0x80000000) != 0 )
          {
            v34 = 1;
            v35 = BrawlTvManager::sm_pInstance;
            if ( BrawlTvManager::sm_pInstance )
              goto LABEL_544;
          }
          else
          {
            v26 = BrawlTvManager::sm_pInstance;
            if ( !BrawlTvManager::sm_pInstance )
            {
              v26 = ___Znwm(0x14u);
              BrawlTvManager::BrawlTvManager(v26);
              BrawlTvManager::sm_pInstance = v26;
            }
            v27 = GameMain::getInstance();
            BrawlTvManager::switchOn(
              v26,
              *(v27 + 136),
              v28,
              v29,
              v30,
              v31,
              v32,
              v33,
              v707,
              v710,
              v711,
              v712,
              v713,
              v714,
              v715,
              v716,
              v717,
              v720,
              v722,
              v724,
              v726,
              v729,
              v732,
              v735,
              v739,
              v740[0],
              v741,
              v742[0],
              v743,
              v744,
              v746[0],
              v747[0],
              v748[0],
              v749[0],
              v750[0],
              v751[0],
              v752[0],
              v753[0],
              v754[0]);
            v34 = 0;
            *(GameMain::getInstance() + 136) = -1;
            v35 = BrawlTvManager::sm_pInstance;
            if ( BrawlTvManager::sm_pInstance )
            {
LABEL_544:
              v403 = v34 & (BrawlTvManager::isBrawlTvOn(v35) ^ 1);
              if ( v403 == 1 && LogicClientAvatar::shouldGoToFirstTutorialBattle(v21) )
                MessageManager::startTutorial(a1, v404, 0);
              v405 = *(v21 + 136);
              *(a1 + 384) = v405;
              if ( *(GameSCIDManager::sm_pInstance + 64) )
                *(GameSCIDManager::sm_pInstance + 288) = v405 < 2;
              v406 = GameMain::getInstance();
              PlayerData = LogicClientHome::getPlayerData(v20);
              IntValue = LogicDailyData::getIntValue(PlayerData, 15, 0);
              GameMain::setAgeGateStatus(v406, IntValue);
              InboxPopup::onNotificationsReceive((v20 + 5));
              v409 = LogicClientHome::getPlayerData(v20);
              NativeTime = xTimer::getNativeTime();
              LogicDailyData::onReceive(v409, NativeTime);
              *(a1 + 216) = xTimer::getNativeTime();
              *(a1 + 224) = xTimer::getNativeTime();
              *(a1 + 232) = xTimer::getNativeTime();
              *(a1 + 240) = xTimer::getNativeTime();
              *(a1 + 248) = xTimer::getNativeTime();
              *(a1 + 256) = xTimer::getNativeTime();
              *(a1 + 264) = xTimer::getNativeTime();
              *(a1 + 272) = xTimer::getNativeTime();
              *(a1 + 280) = xTimer::getNativeTime();
              if ( v403 )
              {
                if ( LogicClientAvatar::shouldGoToFirstTutorialBattle(v21) )
                {
                  v411 = GameStateManager::getInstance();
                  GameStateManager::setGameStateIdToTrack(v411, 3);
                  if ( v20 )
                  {
                    if ( LogicClientHome::getConfData(v20) )
                    {
                      LogicClientHome::getConfData(v20);
                      HomeScreen::updateSentryUrl();
                    }
                  }
                }
              }
              if ( *(a1 + 364) || *(a1 + 32) || *(a1 + 348) )
                goto LABEL_24;
              v412 = ___Znwm(0x88u);
              RequestLatencyTestStatusMessage::RequestLatencyTestStatusMessage(v412);
              MessageManager::sendMessage(
                a1,
                v412,
                v413,
                v414,
                v415,
                v416,
                v417,
                v418,
                v707,
                v710,
                v711,
                v712,
                v713,
                v714,
                v715,
                v716,
                v717,
                v720,
                v722,
                v724,
                v726,
                v729,
                v732,
                v735,
                v739,
                v740[0],
                v741,
                v742[0],
                v743,
                v744,
                v746[0],
                v747[0],
                v748[0],
                v749[0],
                v750[0],
                v751[0],
                v752[0],
                v753[0],
                v754[0]);
              goto LABEL_13;
            }
          }
          v35 = ___Znwm(0x14u);
          BrawlTvManager::BrawlTvManager(v35);
          BrawlTvManager::sm_pInstance = v35;
          goto LABEL_544;
        case 24102:
        case 24103:
        case 24106:
        case 24107:
        case 24110:
        case 24113:
        case 24114:
        case 24117:
        case 24118:
        case 24119:
        case 24120:
        case 24121:
        case 24122:
        case 24126:
        case 24127:
        case 24128:
        case 24132:
        case 24133:
        case 24134:
        case 24135:
        case 24136:
        case 24137:
        case 24138:
        case 24139:
        case 24140:
        case 24141:
        case 24142:
        case 24143:
        case 24144:
        case 24145:
        case 24146:
        case 24147:
        case 24148:
        case 24149:
        case 24150:
        case 24151:
        case 24152:
        case 24153:
        case 24154:
        case 24155:
        case 24156:
        case 24157:
        case 24158:
        case 24159:
        case 24160:
        case 24161:
        case 24162:
        case 24163:
        case 24164:
        case 24165:
        case 24166:
        case 24167:
        case 24168:
        case 24169:
        case 24170:
        case 24171:
        case 24172:
        case 24173:
        case 24174:
        case 24175:
        case 24176:
        case 24179:
        case 24180:
        case 24181:
        case 24182:
        case 24183:
        case 24184:
        case 24185:
        case 24186:
        case 24187:
        case 24188:
        case 24189:
        case 24190:
        case 24191:
        case 24192:
        case 24193:
        case 24194:
        case 24195:
        case 24196:
        case 24197:
        case 24198:
        case 24199:
        case 24200:
        case 24207:
        case 24208:
        case 24209:
        case 24210:
        case 24211:
        case 24212:
        case 24213:
        case 24217:
        case 24218:
        case 24219:
        case 24224:
        case 24225:
        case 24226:
        case 24227:
        case 24228:
        case 24229:
        case 24230:
        case 24231:
        case 24232:
        case 24233:
        case 24234:
        case 24235:
        case 24236:
        case 24237:
        case 24238:
        case 24239:
        case 24240:
        case 24241:
        case 24242:
        case 24243:
        case 24244:
        case 24245:
        case 24246:
        case 24247:
        case 24248:
        case 24249:
        case 24250:
        case 24251:
        case 24252:
        case 24253:
        case 24254:
        case 24255:
        case 24256:
        case 24257:
        case 24258:
        case 24259:
        case 24260:
        case 24261:
        case 24262:
        case 24263:
        case 24264:
        case 24265:
        case 24266:
        case 24267:
        case 24268:
        case 24269:
        case 24270:
        case 24271:
        case 24272:
        case 24273:
        case 24274:
        case 24275:
        case 24276:
        case 24277:
        case 24278:
        case 24279:
        case 24280:
        case 24281:
        case 24282:
        case 24283:
        case 24284:
        case 24285:
        case 24286:
        case 24287:
        case 24288:
        case 24289:
        case 24290:
        case 24291:
        case 24292:
        case 24293:
        case 24294:
        case 24295:
        case 24296:
        case 24297:
        case 24298:
        case 24299:
        case 24300:
        case 24301:
        case 24302:
        case 24303:
        case 24304:
        case 24305:
        case 24306:
        case 24307:
        case 24308:
        case 24309:
        case 24310:
        case 24311:
        case 24312:
        case 24313:
        case 24314:
        case 24315:
        case 24316:
        case 24317:
        case 24318:
        case 24320:
        case 24321:
        case 24322:
        case 24323:
        case 24324:
        case 24325:
        case 24326:
        case 24327:
        case 24328:
        case 24329:
        case 24330:
        case 24331:
        case 24332:
        case 24333:
        case 24334:
        case 24335:
        case 24336:
        case 24337:
        case 24338:
        case 24339:
        case 24340:
        case 24341:
        case 24342:
        case 24343:
        case 24344:
        case 24345:
        case 24346:
        case 24347:
        case 24348:
        case 24349:
        case 24350:
        case 24351:
        case 24352:
        case 24353:
        case 24354:
        case 24355:
        case 24356:
        case 24357:
        case 24358:
        case 24359:
        case 24360:
        case 24361:
        case 24362:
        case 24363:
        case 24364:
        case 24365:
        case 24366:
        case 24367:
        case 24368:
        case 24369:
        case 24370:
        case 24371:
        case 24372:
        case 24373:
        case 24374:
        case 24375:
        case 24376:
        case 24377:
        case 24378:
        case 24379:
        case 24380:
        case 24381:
        case 24382:
        case 24383:
        case 24384:
        case 24385:
        case 24386:
        case 24387:
        case 24388:
        case 24389:
        case 24390:
        case 24391:
        case 24392:
        case 24393:
        case 24394:
        case 24395:
        case 24396:
        case 24397:
        case 24398:
        case 24399:
        case 24400:
        case 24401:
        case 24402:
          return v7;
        case 24104:
          OutOfSyncMessage::getClientChecksum(a2);
          OutOfSyncMessage::getServerChecksum(a2);
          String::format(v876, "OutOfSyncMessage received, clientChecksum:%d serverChecksum:%d", v707, v710);
          Debugger::warning();
          String::~String(v876);
          String::String(v875, "Debugger");
          String::String(&v874, "OutOfSync");
          EventTracker::sendEvent(v875, &v874, v126);
          String::~String(&v874);
          String::~String(v875);
          v127 = GameMain::getInstance();
          String::String(v873, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
          String::String(v872, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
          String::String(v871, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
          LODWORD(v7) = 1;
          GameMain::showNativeDialog(v127, 1u, 0, v873, v872, v871);
          String::~String(v871);
          String::~String(v872);
          String::~String(v873);
          return v7;
        case 24105:
          if ( HomeMode::getInstance() )
          {
            v128 = HomeMode::getInstance();
            HomeMode::setPaused(v128, 0);
            if ( GUI::getInstance() )
            {
              switch ( *(a2 + 132) )
              {
                case 0:
                  v129 = BrawlTvManager::sm_pInstance;
                  if ( !BrawlTvManager::sm_pInstance )
                  {
                    v129 = ___Znwm(0x14u);
                    BrawlTvManager::BrawlTvManager(v129);
                    BrawlTvManager::sm_pInstance = v129;
                  }
                  if ( (BrawlTvManager::isBrawlTvOn(v129) & 1) == 0 )
                  {
                    v130 = GUI::getInstance();
                    v131 = "TID_ERROR_SPECTATE_NOT_POSSIBLE";
                    goto LABEL_682;
                  }
                  break;
                case 1:
                  v130 = GUI::getInstance();
                  v131 = "TID_ERROR_SPECTATE_DISABLED";
                  goto LABEL_682;
                case 2:
                  v130 = GUI::getInstance();
                  v131 = "TID_ERROR_REPLAY_DISABLED";
                  goto LABEL_682;
                case 3:
                  v130 = GUI::getInstance();
                  v131 = "TID_ERROR_REPLAY_NOT_POSSIBLE";
LABEL_682:
                  String = StringTable::getString(v131);
                  GUI::showCenteredFloaterText(v130, String, -1, 0.0, v491);
                  break;
                default:
                  break;
              }
            }
          }
          v492 = AllianceManager::sm_pInstance;
          if ( !AllianceManager::sm_pInstance )
          {
            v492 = ___Znwm(0xB0u);
            AllianceManager::AllianceManager(v492);
            AllianceManager::sm_pInstance = v492;
          }
          AllianceManager::resetSpectateStatus(v492);
          v493 = BrawlTvManager::sm_pInstance;
          if ( !BrawlTvManager::sm_pInstance )
          {
            v493 = ___Znwm(0x14u);
            BrawlTvManager::BrawlTvManager(v493);
            BrawlTvManager::sm_pInstance = v493;
          }
          BrawlTvManager::resetBrawlTvViewStatus(v493);
          v494 = BrawlTvManager::sm_pInstance;
          if ( !BrawlTvManager::sm_pInstance )
          {
            v494 = ___Znwm(0x14u);
            BrawlTvManager::BrawlTvManager(v494);
            BrawlTvManager::sm_pInstance = v494;
          }
          BrawlTvManager::getCurrentChannelId(v494);
          String::format(v780, "Got SpectateFailedMessage - brawltv tuning #%d failed - zapping and retrying", v707);
          String::~String(v780);
          v495 = BrawlTvManager::sm_pInstance;
          if ( !BrawlTvManager::sm_pInstance )
          {
            v495 = ___Znwm(0x14u);
            BrawlTvManager::BrawlTvManager(v495);
            BrawlTvManager::sm_pInstance = v495;
          }
          LODWORD(v7) = 1;
          BrawlTvManager::requestChannelList(v495, 1);
          return v7;
        case 24108:
          if ( !GUI::getInstance() )
            goto LABEL_635;
          if ( MatchmakeFailedMessage::getErrorCode(a2) == 13 )
          {
            v132 = GUI::getInstance();
            v742[0] = GUI::getDefaultFloaterPos();
            v742[1] = v133;
            v134 = StringTable::getString("TID_HERO_DISABLED_CURRENTLY_START_GAME");
            v135 = v742;
          }
          else
          {
            ErrorCode = MatchmakeFailedMessage::getErrorCode(a2);
            v427 = GUI::getInstance();
            v428 = ErrorCode == 17;
            v132 = v427;
            if ( !v428 )
            {
              v740[0] = GUI::getDefaultFloaterPos();
              v740[1] = v463;
              MatchmakeFailedMessage::getErrorCode(a2);
              String::format(v766, "TID_MATCHMAKE_FAILED_%i", v707);
              v464 = StringTable::getString(v766);
              GUI::showFloaterTextAt(v132, v740, v464, -1, 0.0);
              String::~String(v766);
LABEL_635:
              if ( !GUI::getInstance() )
              {
LABEL_642:
                if ( !HomeMode::getInstance() )
                {
                  *(a1 + 388) = MatchmakeFailedMessage::getErrorCode(a2);
                  goto LABEL_13;
                }
                goto LABEL_24;
              }
LABEL_636:
              v465 = GUI::getInstance();
              PopupByType = GUI::getPopupByType(v465, 0);
              if ( PopupByType )
                WaitingPopup::matchmakeCanceled(PopupByType);
              v467 = GUI::getInstance();
              v468 = GUI::getPopupByType(v467, 115);
              if ( v468 )
                WaitingPopupRanked::matchmakeCanceled(v468);
              v469 = GUI::getInstance();
              v470 = GUI::getPopupByType(v469, 90);
              if ( v470 )
                LookingForATeamMemberPopup::matchmakeCanceled(v470);
              goto LABEL_642;
            }
            LODWORD(v741) = GUI::getDefaultFloaterPos();
            HIDWORD(v741) = v429;
            v134 = StringTable::getString("TID_TEAM_ERROR_121");
            v135 = &v741;
          }
          GUI::showFloaterTextAt(v132, v135, v134, -1, 0.0);
          if ( !GUI::getInstance() )
            goto LABEL_642;
          goto LABEL_636;
        case 24109:
          v7 = BattleMode::getInstance();
          if ( !v7 )
            return v7;
          v137 = MessageManager::combineVisionUpdates(a1, a2, v136);
          if ( !v137 )
          {
            LODWORD(v7) = 0;
            return v7;
          }
          v138 = v137;
          if ( (LogicBattleModeClient::addVisionUpdate(*(v7 + 48), v137) & 1) != 0 )
          {
            ClientInputManager::handleVisionUpdate(*(v7 + 80), v138);
            LODWORD(v7) = 0;
            return v7;
          }
          (*(*v138 + 56LL))(v138);
          v84 = *v138;
          v85 = v138;
          goto LABEL_613;
        case 24111:
          v139 = AvailableServerCommandMessage::removeServerCommand(a2);
          if ( HomeMode::getInstance() )
          {
            v140 = HomeMode::getInstance();
            if ( ((*(*v140 + 64LL))(v140) & 1) != 0 )
            {
              v141 = HomeMode::getInstance();
              if ( (HomeMode::hasLogicClientHome(v141) & 1) != 0 )
              {
                v142 = HomeMode::getInstance();
                HomeMode::serverCommandReceived(v142, v139);
                goto LABEL_13;
              }
            }
          }
          v356 = *(a1 + 116);
          if ( v356 != *(a1 + 112) )
            goto LABEL_753;
          v357 = 2 * v356 ? 2 * v356 : 5;
          if ( v356 >= v357 )
            goto LABEL_753;
          if ( v357 >> 61 )
            v358 = -1;
          else
            v358 = 8LL * v357;
          v359 = ___Znam(v358);
          v360 = *(a1 + 104);
          v361 = (v356 - 1);
          v362 = v359;
          if ( v356 < 1 )
            goto LABEL_750;
          v363 = v361 + 1;
          if ( (v361 + 1) >= 4 )
          {
            v534 = 8 * v361 + 8;
            if ( v359 >= v360 + v534 || (v331 = v359 + v534 > v360, v364 = v356, v365 = v359, !v331) )
            {
              v535 = v363 & 0x1FFFFFFFCLL;
              v536 = (v359 + 16);
              v364 = v356 - (v363 & 0xFFFFFFFC);
              v537 = &v360[v535];
              v365 = (v359 + v535 * 8);
              v538 = (v360 + 2);
              v539 = v363 & 0x1FFFFFFFCLL;
              do
              {
                v540 = *(v538 - 1);
                v541 = *v538;
                v539 -= 4;
                v538 += 2;
                *(v536 - 1) = v540;
                *v536 = v541;
                v536 += 2;
              }
              while ( v539 );
              v360 = v537;
              if ( v363 == (v363 & 0x1FFFFFFFCLL) )
              {
LABEL_749:
                v360 = *(a1 + 104);
LABEL_750:
                if ( v360 )
                {
                  ___ZdaPv(v360);
                  v356 = *(a1 + 116);
                }
                *(a1 + 104) = v362;
                *(a1 + 112) = v357;
LABEL_753:
                v543 = *(a1 + 104);
                *(a1 + 116) = v356 + 1;
                *(v543 + 8LL * v356) = v139;
                goto LABEL_13;
              }
            }
          }
          else
          {
            v364 = v356;
            v365 = v359;
          }
          do
          {
            v542 = *v360++;
            --v364;
            *v365++ = v542;
          }
          while ( v364 > 0 );
          goto LABEL_749;
        case 24112:
          v143 = *(a1 + 176);
          if ( v143 )
          {
            UdpLaserSocket::~UdpLaserSocket(*(a1 + 176));
            ___ZdlPv(v143);
          }
          *(a1 + 176) = 0;
          *(a1 + 392) = 1;
          ServerPort = UdpConnectionInfoMessage::getServerPort(a2);
          v145 = UdpConnectionInfoMessage::removeServerHost(a2);
          if ( !v145 )
            goto LABEL_24;
          v146 = v145;
          v147 = UdpConnectionInfoMessage::removeSessionId(a2);
          v148 = UdpConnectionInfoMessage::removeNonce(a2);
          v149 = ___Znwm(0x5C0u);
          UdpLaserSocket::UdpLaserSocket(v149);
          *(a1 + 176) = v149;
          v150 = ___Znwm(0x10u);
          LogicLaserMessageFactory::LogicLaserMessageFactory(v150, 1);
          *(v149 + 1424) = v150;
          if ( !UdpLaserSocket::connect(*(a1 + 176), v146, ServerPort, v147, v148) )
          {
            Debugger::warning();
            v151 = *(a1 + 176);
            if ( v151 )
            {
              UdpLaserSocket::~UdpLaserSocket(*(a1 + 176));
              ___ZdlPv(v151);
            }
            *(a1 + 176) = 0;
          }
          String::~String(v146);
          ___ZdlPv(v146);
          if ( v147 )
            ___ZdaPv(v147);
          if ( !v148 )
            goto LABEL_24;
          ___ZdaPv(v148);
          goto LABEL_13;
        case 24115:
          Debugger::warning();
          v152 = *(a2 + 132);
          if ( v152 == 49 )
          {
            ServerConnection::disconnect(ServerConnection::sm_pInstance, 0);
            v153 = GameMain::getInstance();
            v154 = StringTable::getString("TID_AFK_DISCONNECTED_MSG");
            String::String(v779, v154);
            String::String(v778, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
            String::String(v777, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
            GameMain::showNativeDialog(v153, 0x16u, 0, v779, v778, v777);
            String::~String(v777);
            String::~String(v778);
            v15 = v779;
          }
          else
          {
            v419 = GameMain::getInstance();
            if ( v152 == 50 )
            {
              v420 = StringTable::getString("TID_AFK_BANNED_MSG");
              String::String(v776, v420);
              String::String(v775, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
              String::String(v774, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
              GameMain::showNativeDialog(v419, 0x17u, 0, v776, v775, v774);
              String::~String(v774);
              String::~String(v775);
              v15 = v776;
            }
            else
            {
              String::format(v773, "Server error: %i", v707);
              String::String(v772, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
              String::String(v771, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
              GameMain::showNativeDialog(v419, 0xBu, 0, v773, v772, v771);
              String::~String(v771);
              String::~String(v772);
              v15 = v773;
            }
          }
          goto LABEL_12;
        case 24116:
          v155 = *(a2 + 132);
          v156 = GUI::getInstance();
          v157 = "Player newbie coop override: NEVER COOP";
          if ( v155 == 1 )
            v157 = "Player newbie coop override: ALWAYS COOP";
          v158 = v156;
          if ( v155 )
            v159 = v157;
          else
            v159 = "Player newbie coop override: Override REMOVED. Using default setting of the environment";
          String::String(v770, v159);
          GUI::showCenteredFloaterText(v158, v770, -1, 0.0, v160);
          v15 = v770;
          goto LABEL_12;
        case 24123:
          v161 = *(a1 + 412);
          if ( v161 < 1 )
            goto LABEL_13;
          v162 = *(a1 + 400);
          LODWORD(v7) = 1;
          while ( 1 )
          {
            v163 = *v162;
            if ( **v162 == *(a2 + 132) )
              break;
            --v161;
            ++v162;
            if ( !v161 )
              return v7;
          }
          if ( !v163 )
            goto LABEL_13;
          LODWORD(v7) = 0;
          *(v163 + 1) = a2;
          return v7;
        case 24124:
          v164 = TeamManager::sm_pInstance;
          if ( !TeamManager::sm_pInstance )
          {
            v164 = ___Znwm(0xB8u);
            TeamManager::TeamManager(v164);
            TeamManager::sm_pInstance = v164;
          }
          TeamManager::onTeamMessage(v164, a2);
          goto LABEL_13;
        case 24125:
          v165 = TeamManager::sm_pInstance;
          if ( !TeamManager::sm_pInstance )
          {
            v165 = ___Znwm(0xB8u);
            TeamManager::TeamManager(v165);
            TeamManager::sm_pInstance = v165;
          }
          TeamManager::onTeamLeftMessage(v165, a2);
          goto LABEL_13;
        case 24129:
          v166 = TeamManager::sm_pInstance;
          if ( !TeamManager::sm_pInstance )
          {
            v166 = ___Znwm(0xB8u);
            TeamManager::TeamManager(v166);
            TeamManager::sm_pInstance = v166;
          }
          TeamManager::onTeamErrorMessage(v166, a2);
          goto LABEL_13;
        case 24130:
          v167 = TeamManager::sm_pInstance;
          if ( !TeamManager::sm_pInstance )
          {
            v167 = ___Znwm(0xB8u);
            TeamManager::TeamManager(v167);
            TeamManager::sm_pInstance = v167;
          }
          TeamManager::onTeamGameStartingMessage(v167, a2);
          goto LABEL_13;
        case 24131:
          v168 = TeamManager::sm_pInstance;
          if ( !TeamManager::sm_pInstance )
          {
            v168 = ___Znwm(0xB8u);
            TeamManager::TeamManager(v168);
            TeamManager::sm_pInstance = v168;
          }
          TeamManager::onTeamStreamMessage(v168, a2);
          goto LABEL_13;
        case 24177:
          if ( GUI::getInstance() )
          {
            v169 = GUI::getInstance();
            LODWORD(v739) = GUI::getDefaultFloaterPos();
            HIDWORD(v739) = v170;
            String::format(v764, "TID_SET_REGION_RESULT_%i", v707);
            v171 = StringTable::getString(v764);
            String::String(v763, "<REGION>");
            String::format(v762, "TID_REGION_%i", v708);
            v172 = StringTable::getString(v762);
            String::replace(v171, v763, v172, v765);
            GUI::showFloaterTextAt(v169, &v739, v765, -1, 0.0);
            String::~String(v765);
            String::~String(v762);
            String::~String(v763);
            String::~String(v764);
          }
          if ( *(a2 + 132) || !HomeMode::getInstance() || !*(HomeMode::getInstance() + 48) )
            goto LABEL_24;
          v173 = HomeMode::getInstance();
          if ( LogicHomeMode::getHome(*(v173 + 48)) )
          {
            v174 = HomeMode::getInstance();
            Home = LogicHomeMode::getHome(*(v174 + 48));
            if ( LogicClientHome::getPlayerData(Home) )
            {
              v176 = HomeMode::getInstance();
              v177 = LogicHomeMode::getHome(*(v176 + 48));
              *(LogicClientHome::getPlayerData(v177) + 156) = *(a2 + 136);
            }
          }
          goto LABEL_13;
        case 24178:
          if ( GUI::getInstance() )
          {
            v178 = GUI::getInstance();
            String::format(v760, "TID_CHANGE_LOCATION_RESULT_%i", v707);
            v179 = StringTable::getString(v760);
            String::String(v759, "<COUNTRY>");
            Name = LogicData::getName(*(a2 + 136));
            String::replace(v179, v759, Name, v761);
            GUI::showFloaterTextAtDefaultPos(v178, v761, -1, 0.0);
            String::~String(v761);
            String::~String(v759);
            String::~String(v760);
            if ( !*(a2 + 132) )
            {
              v181 = GUI::getInstance();
              v182 = GUI::getPopupByType(v181, 63);
              if ( v182 )
                (*(*v182 + 392LL))(v182);
              if ( HomeMode::getInstance() )
              {
                if ( *(HomeMode::getInstance() + 48) )
                {
                  v183 = HomeMode::getInstance();
                  if ( LogicHomeMode::getHome(*(v183 + 48)) )
                  {
                    v184 = HomeMode::getInstance();
                    v185 = LogicHomeMode::getHome(*(v184 + 48));
                    if ( LogicClientHome::getPlayerData(v185) )
                    {
                      v186 = HomeMode::getInstance();
                      v187 = LogicHomeMode::getHome(*(v186 + 48));
                      v188 = LogicClientHome::getPlayerData(v187);
                      v189 = ___Znwm(0x10u);
                      v190 = *(a2 + 136);
                      v191 = v189;
                      v192 = LogicData::getName(v190);
                      String::String(v191, v192);
                      v193 = *(v188 + 304);
                      if ( v193 )
                      {
                        String::~String(*(v188 + 304));
                        ___ZdlPv(v193);
                      }
                      *(v188 + 304) = v191;
                      LogicDailyData::setCountryChangedToday(v188);
                    }
                  }
                }
              }
              v194 = GUI::getInstance();
              if ( GUI::getPopupByType(v194, 9) )
              {
                v195 = GUI::getInstance();
                GUI::destroyPopups(v195);
                v196 = GUI::getInstance();
                GUI::openSettingsPopup(v196);
              }
            }
          }
          goto LABEL_13;
        case 24201:
          if ( !FacebookManager::sm_pInstance )
            goto LABEL_24;
          FacebookManager::bindFacebookID(FacebookManager::sm_pInstance);
          LODWORD(v7) = 1;
          return v7;
        case 24202:
          if ( !GUI::getInstance() )
            goto LABEL_24;
          v197 = GUI::getInstance();
          v198 = ___Znwm(0x200u);
          v199 = v198;
          v200 = 16;
          goto LABEL_281;
        case 24203:
          if ( !KakaoManager::sm_pInstance )
            goto LABEL_24;
          KakaoManager::bindKakaoID(KakaoManager::sm_pInstance);
          LODWORD(v7) = 1;
          return v7;
        case 24204:
          if ( !GUI::getInstance() )
            goto LABEL_24;
          v197 = GUI::getInstance();
          v198 = ___Znwm(0x200u);
          v199 = v198;
          v200 = 101;
LABEL_281:
          QuestionPopUp::QuestionPopUp(v198, v200);
          LODWORD(v7) = 1;
          GUI::showPopup(v197, v199, 1, 0, 1);
          return v7;
        case 24205:
          if ( !GUI::getInstance() )
            goto LABEL_24;
          v201 = GUI::getInstance();
          v202 = ___Znwm(0x200u);
          QuestionPopUp::QuestionPopUp(v202, 103);
          v203 = 1;
          goto LABEL_284;
        case 24206:
          if ( !LineManager::sm_pInstance )
            goto LABEL_24;
          LineManager::bindLineID(LineManager::sm_pInstance);
          LODWORD(v7) = 1;
          return v7;
        case 24214:
          if ( !FacebookManager::sm_pInstance )
            goto LABEL_24;
          FacebookManager::unbindFacebookID(FacebookManager::sm_pInstance);
          LODWORD(v7) = 1;
          return v7;
        case 24215:
          if ( !KakaoManager::sm_pInstance )
            goto LABEL_24;
          KakaoManager::unbindKakaoID(KakaoManager::sm_pInstance);
          LODWORD(v7) = 1;
          return v7;
        case 24216:
          if ( !LineManager::sm_pInstance )
            goto LABEL_24;
          LineManager::unbindLineID(LineManager::sm_pInstance);
          LODWORD(v7) = 1;
          return v7;
        case 24220:
          ResultCode = TencentAccountBoundMessage::getResultCode(a2);
          v207 = TencentManager::getInstance();
          v208 = v207;
          if ( v207 )
            TencentManager::resetBindMessageResponseTimer(v207);
          switch ( ResultCode )
          {
            case 0:
              if ( !v208 )
                goto LABEL_24;
              PendingOpenId = TencentManager::getPendingOpenId(v208);
              TencentManager::boundAccount(v208, PendingOpenId);
              if ( !ServerConnection::sm_pInstance )
                goto LABEL_24;
              ServerConnection::removeGuestAccount(
                ServerConnection::sm_pInstance,
                *(ServerConnection::sm_pInstance + 24));
              goto LABEL_13;
            case 1:
              Debugger::warning();
              if ( !v208 )
                goto LABEL_24;
              goto LABEL_634;
            case 2:
              Debugger::warning();
              if ( !v208 )
                goto LABEL_24;
              goto LABEL_634;
            case 3:
              Debugger::warning();
              if ( !v208 )
                goto LABEL_24;
              goto LABEL_634;
            case 4:
              if ( !v208 )
                goto LABEL_24;
              if ( !GUI::getInstance() )
                goto LABEL_634;
              v462 = ___Znwm(0x200u);
              QuestionPopUp::QuestionPopUp(v462, 87);
              v204 = GUI::getInstance();
              v203 = 1;
              v205 = v462;
              goto LABEL_285;
            default:
              String::valueOf(ResultCode, v799);
              operator+("TencentAccountBoundMessage: invalid result code ", v799, v800);
              Debugger::warning();
              String::~String(v800);
              String::~String(v799);
              if ( !v208 )
                goto LABEL_24;
LABEL_634:
              TencentManager::failedToBind(v208);
              goto LABEL_13;
          }
        case 24221:
          if ( TencentManager::getInstance() )
          {
            v210 = TencentManager::getInstance();
            TencentManager::resetBindMessageResponseTimer(v210);
          }
          if ( *(GameSCIDManager::sm_pInstance + 64)
            && (SCIDManager::isConnected(GameSCIDManager::sm_pInstance)
             || (SCIDManager::isWindowOpen(GameSCIDManager::sm_pInstance) & 1) != 0)
            || !TencentManager::getInstance()
            || !GUI::getInstance() )
          {
            goto LABEL_24;
          }
          v211 = TencentAccountAlreadyBoundMessage::removePassToken(a2);
          if ( !v211 )
          {
LABEL_981:
            Debugger::warning();
            goto LABEL_13;
          }
          TencentAccountAlreadyBoundMessage::setPassToken(a2, v211);
          v212 = TencentAccountAlreadyBoundMessage::removeLogicClientAvatar(a2);
          TencentAccountAlreadyBoundMessage::setAvatar(a2, v212);
          if ( !GUI::getInstance() )
            goto LABEL_24;
          v213 = GUI::getInstance();
          if ( GUI::getNewsPage(v213) )
            goto LABEL_24;
          v202 = ___Znwm(0x200u);
          QuestionPopUp::QuestionPopUp(v202, 13, a2, 0);
          v201 = GUI::getInstance();
          v203 = HomeMode::getInstance() != 0;
LABEL_284:
          v204 = v201;
          v205 = v202;
LABEL_285:
          GUI::showPopup(v204, v205, 1, 0, v203);
          goto LABEL_13;
        case 24222:
          v214 = TencentManager::getInstance();
          if ( v214 )
          {
            v215 = v214;
            v216 = TencentAntiAddictionInstructionMessage::removeInstructions(a2);
            TencentManager::handleAntiAddictionInstructions(v215, a2 + 136, v216, 0);
          }
          goto LABEL_13;
        case 24223:
          v217 = TencentManager::getInstance();
          if ( v217 )
          {
            v218 = v217;
            v219 = TencentCheckCanPayResponseMessage::removeInstructions(a2);
            TencentManager::handleAntiAddictionInstructions(v218, a2 + 136, v219, 1);
          }
          goto LABEL_13;
        case 24319:
          v220 = TeamManager::sm_pInstance;
          if ( !TeamManager::sm_pInstance )
          {
            v220 = ___Znwm(0xB8u);
            TeamManager::TeamManager(v220);
            TeamManager::sm_pInstance = v220;
          }
          TeamManager::onTeamStreamEntryRemovedMessage(v220, a2);
          goto LABEL_13;
        case 24403:
          if ( !AllianceManager::getPopup() )
            goto LABEL_24;
          Popup = AllianceManager::getPopup();
          AlliancePopup::setData(Popup, a2);
          goto LABEL_13;
        default:
          if ( v4 != 23774 )
            return v7;
          if ( LaserBoxManager::getInstance() )
          {
            v117 = LaserBoxManager::getInstance();
            Token = PlayerJWTokenMessage::getToken(a2);
            LaserBoxManager::setGameJWT(v117, Token);
          }
          if ( !Selfhelp::getInstance() )
            goto LABEL_24;
          v119 = Selfhelp::getInstance();
          v120 = PlayerJWTokenMessage::getToken(a2);
          Selfhelp::setGameJWT(v119, v120);
          goto LABEL_13;
      }
    }
    if ( v4 <= 26084 )
    {
      if ( v4 > 25164 )
      {
        switch ( v4 )
        {
          case 26002:
            v42 = GUI::getInstance();
            if ( v42 )
            {
              DeviceLinkWindow = GUI::getDeviceLinkWindow(v42);
              if ( DeviceLinkWindow )
              {
                v44 = DeviceLinkWindow;
                CurrentSubScreen = DeviceLinkWindow::getCurrentSubScreen(DeviceLinkWindow);
                if ( (*(*CurrentSubScreen + 376LL))(CurrentSubScreen) == 5 )
                {
                  switch ( LogicDeviceLinkCodeResponseMessage::getErrorCode(a2) )
                  {
                    case 0u:
                      v46 = ___Znwm(0x108u);
                      LinkCode = LogicDeviceLinkCodeResponseMessage::getLinkCode(a2);
                      CodeValidSeconds = LogicDeviceLinkCodeResponseMessage::getCodeValidSeconds(a2);
                      v49 = v46;
                      v50 = LinkCode;
                      v51 = 0;
                      goto LABEL_98;
                    case 1u:
                      goto LABEL_872;
                    case 2u:
                      goto LABEL_873;
                    case 0xBu:
                      goto LABEL_874;
                    default:
                      String::format(v810, "LogicDeviceLinkCodeResponseMessage unknown error code %d", v707);
                      Debugger::warning();
                      v15 = v810;
                      goto LABEL_12;
                  }
                }
              }
            }
            goto LABEL_24;
          case 26003:
            v366 = GUI::getInstance();
            if ( !v366 )
              goto LABEL_24;
            v367 = v366;
            v44 = GUI::getDeviceLinkWindow(v366);
            if ( !v44 )
            {
              v44 = ___Znwm(0x190u);
              DeviceLinkWindow::DeviceLinkWindow(v44, 0, 1);
              GUI::showPopup(v367, v44, 1, 0, 1);
            }
            v368 = ___Znwm(0xE8u);
            DeviceName = LogicDeviceLinkNewDeviceLinkedMessage::getDeviceName(a2);
            DeviceLinkSuccesfullOldScreen::DeviceLinkSuccesfullOldScreen(v368, DeviceName);
            goto LABEL_678;
          case 26004:
            v370 = GUI::getInstance();
            if ( !v370 )
              goto LABEL_24;
            v371 = GUI::getDeviceLinkWindow(v370);
            if ( !v371 )
              goto LABEL_24;
            v372 = v371;
            v373 = ___Znwm(0xF8u);
            DeviceLinkErrorScreen::DeviceLinkErrorScreen(v373, 5, 0);
            goto LABEL_535;
          case 26005:
            v374 = GUI::getInstance();
            if ( !v374 )
              goto LABEL_24;
            v375 = v374;
            v376 = GUI::getDeviceLinkWindow(v374);
            if ( !v376 )
              goto LABEL_24;
            v44 = v376;
            TopPopup = GUI::getTopPopup(v375);
            if ( !TopPopup )
              goto LABEL_24;
            if ( (*(*TopPopup + 376LL))(TopPopup) != 19 )
              goto LABEL_24;
            if ( !DeviceLinkWindow::getCurrentSubScreen(v44) )
              goto LABEL_24;
            v378 = DeviceLinkWindow::getCurrentSubScreen(v44);
            if ( (*(*v378 + 376LL))(v378) != 1 )
            {
              v379 = DeviceLinkWindow::getCurrentSubScreen(v44);
              if ( (*(*v379 + 376LL))(v379) != 2 )
                goto LABEL_24;
            }
            v380 = LogicDeviceLinkResponseMessage::getLinkCode(a2);
            v381 = DeviceLinkWindow::getCurrentSubScreen(v44);
            v382 = (*(*v381 + 376LL))(v381);
            v383 = DeviceLinkWindow::getCurrentSubScreen(v44);
            if ( v382 == 2 )
              EnteredLinkCode = DeviceLinkConfirmationScreen::getLinkCode(v383);
            else
              EnteredLinkCode = DeviceLinkEnterCodeScreen::getEnteredLinkCode(v383);
            if ( !String::equalsIgnoreCase(EnteredLinkCode, v380) )
            {
              v645 = ___Znwm(0xF8u);
              LODWORD(v7) = 1;
              DeviceLinkErrorScreen::DeviceLinkErrorScreen(v645, 4, 1);
              DeviceLinkWindow::pushScreen(v44);
              return v7;
            }
            switch ( LogicDeviceLinkResponseMessage::getErrorCode(a2) )
            {
              case 0u:
                VillageLevel = LogicDeviceLinkResponseMessage::getVillageLevel(a2);
                VillageName = LogicDeviceLinkResponseMessage::getVillageName(a2);
                AccountID = LogicDeviceLinkResponseMessage::getAccountID(a2);
                PassToken = LogicDeviceLinkResponseMessage::getPassToken(a2);
                ExpLevel = LogicDeviceLinkResponseMessage::getExpLevel(a2);
                if ( LogicLong::isZero(AccountID) || !*PassToken )
                  goto LABEL_24;
                v639 = ___Znwm(0x130u);
                HigherInt = LogicLong::getHigherInt(AccountID);
                LowerInt = LogicLong::getLowerInt(AccountID);
                DeviceLinkConfirmationScreen::DeviceLinkConfirmationScreen(
                  v639,
                  v380,
                  VillageLevel,
                  ExpLevel,
                  VillageName,
                  PassToken,
                  HigherInt,
                  LowerInt);
                DeviceLinkWindow::pushScreen(v44);
                break;
              case 1u:
                goto LABEL_872;
              case 2u:
                goto LABEL_873;
              case 4u:
                v642 = ___Znwm(0xF8u);
                v643 = 4;
                v644 = 1;
                goto LABEL_876;
              case 5u:
                v642 = ___Znwm(0xF8u);
                v643 = 5;
                v644 = 1;
                goto LABEL_876;
              case 6u:
                v642 = ___Znwm(0xF8u);
                v643 = 9;
                goto LABEL_875;
              case 7u:
                v642 = ___Znwm(0xF8u);
                v643 = 8;
                goto LABEL_875;
              case 0xBu:
LABEL_874:
                v642 = ___Znwm(0xF8u);
                v643 = 10;
                goto LABEL_875;
              default:
                String::format(v808, "LogicDeviceLinkResponseMessage unknown error code %d", v707);
                Debugger::warning();
                v15 = v808;
                goto LABEL_12;
            }
            goto LABEL_13;
          case 26006:
            return v7;
          case 26007:
            v385 = LogicDeviceLinkDoneMessage::getAccountID(a2);
            v386 = LogicDeviceLinkDoneMessage::getPassToken(a2);
            v387 = ServerConnection::sm_pInstance;
            if ( ServerConnection::sm_pInstance )
            {
              v388 = v386;
              if ( !LogicLong::isZero(v385) )
              {
                if ( *v388 )
                {
                  v389 = *(v387 + 24);
                  v390 = LogicLong::getHigherInt(v385);
                  v391 = LogicLong::getLowerInt(v385);
                  ServerConnection::saveAccount(v387, v389, v388, v390, v391);
                }
              }
            }
            v392 = GUI::getInstance();
            if ( !v392 )
              goto LABEL_24;
            v393 = v392;
            v372 = GUI::getDeviceLinkWindow(v392);
            if ( !v372 )
            {
              v372 = ___Znwm(0x190u);
              DeviceLinkWindow::DeviceLinkWindow(v372, 0, 1);
              GUI::showPopup(v393, v372, 1, 0, 1);
            }
            v394 = ___Znwm(0xF0u);
            DeviceLinkSuccesfullNewScreen::DeviceLinkSuccesfullNewScreen(v394, 0);
LABEL_535:
            DeviceLinkWindow::pushScreen(v372);
            goto LABEL_13;
          case 26008:
            v395 = GUI::getInstance();
            if ( !v395 )
              goto LABEL_24;
            v44 = GUI::getDeviceLinkWindow(v395);
            v396 = LogicDeviceLinkErrorMessage::getErrorCode(a2);
            v397 = LogicDeviceLinkErrorMessage::allowBack(a2);
            switch ( v396 )
            {
              case 0:
                v398 = ___Znwm(0xF8u);
                v399 = v397 & 1;
                v400 = 100;
                break;
              case 1:
                v398 = ___Znwm(0xF8u);
                v399 = v397 & 1;
                v400 = 101;
                break;
              case 2:
                v398 = ___Znwm(0xF8u);
                v399 = v397 & 1;
                v400 = 102;
                break;
              case 3:
                v398 = ___Znwm(0xF8u);
                v399 = v397 & 1;
                v400 = 103;
                break;
              default:
                goto LABEL_24;
            }
            DeviceLinkErrorScreen::DeviceLinkErrorScreen(v398, v400, v399);
            goto LABEL_678;
          default:
            if ( v4 != 25165 )
            {
              if ( v4 != 25892 )
                return v7;
              Reason = TitanDisconnectedMessage::getReason(a2);
              if ( Reason == 2 )
              {
                v435 = GameMain::getInstance();
                String::String(v804, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
                String::String(v803, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
                String::String(v802, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
                GameMain::showNativeDialog(v435, 0x13u, 0, v804, v803, v802);
                String::~String(v802);
                String::~String(v803);
                v15 = v804;
              }
              else if ( Reason == 1 )
              {
                v111 = GameMain::getInstance();
                String::String(v807, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
                String::String(v806, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
                String::String(v805, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
                GameMain::showNativeDialog(v111, 0xEu, 0, v807, v806, v805);
                String::~String(v805);
                String::~String(v806);
                v15 = v807;
              }
              else
              {
                String::format(v801, "DisconnectedMessage unknown reason %d", v707);
                Debugger::warning();
                v15 = v801;
              }
              goto LABEL_12;
            }
            v401 = GameSCIDManager::sm_pInstance;
            if ( !GameSCIDManager::sm_pInstance )
              goto LABEL_24;
            v402 = SCIDAccountBoundMessage::getResultCode(a2);
            if ( v402 )
            {
              String::valueOf(v402, v812);
              operator+("SCIDAccountBoundMessage: invalid result code ", v812, v813);
              Debugger::warning();
              String::~String(v813);
              String::~String(v812);
              (*(*v401 + 208LL))(v401);
              goto LABEL_13;
            }
            SupercellIdToken = SCIDAccountBoundMessage::getSupercellIdToken(a2);
            (*(*v401 + 200LL))(v401, SupercellIdToken);
            if ( SupercellIdToken )
            {
              String::~String(SupercellIdToken);
              ___ZdlPv(SupercellIdToken);
              goto LABEL_13;
            }
            break;
        }
        goto LABEL_24;
      }
      switch ( v4 )
      {
        case 24589:
          v99 = TeamManager::sm_pInstance;
          if ( !TeamManager::sm_pInstance )
          {
            v99 = ___Znwm(0xB8u);
            TeamManager::TeamManager(v99);
            TeamManager::sm_pInstance = v99;
          }
          TeamManager::onTeamInvitation(v99, a2);
          break;
        case 24758:
          if ( GUI::getInstance() )
          {
            v100 = ApiTokenMessage::getToken(a2);
            v101 = GUI::getInstance();
            v102 = GUI::getPopupByType(v101, 9);
            if ( v102 )
            {
              ScreenByType = SettingsPopup::getScreenByType(v102, 0);
              if ( ScreenByType )
              {
                v105 = ScreenByType;
                TokenRefreshSeconds = ApiTokenMessage::getTokenRefreshSeconds(a2);
                SettingsScreen::setApiToken(v105, v100, TokenRefreshSeconds);
              }
            }
            Application::copyString(v100, v103);
            v107 = GUI::getInstance();
            v108 = StringTable::getString("TID_API_TOKEN_COPIED");
            GUI::showCenteredFloaterText(v107, v108, -1, 0.0, v109);
          }
          break;
        case 24777:
          v62 = *(a1 + 376);
          if ( v62 )
          {
            PlayAgainStatus::destruct(v62);
            v63 = *(a1 + 376);
            if ( v63 )
              ___ZdlPv(v63);
            *(a1 + 376) = 0;
          }
          v64 = *(a2 + 136);
          *(a2 + 136) = 0;
          *(a1 + 376) = v64;
          break;
        default:
          return v7;
      }
      goto LABEL_13;
    }
    if ( v4 <= 28688 )
    {
      if ( v4 <= 28362 )
      {
        if ( v4 == 26085 )
        {
          v289 = GameCenterManager::sm_pInstance;
          if ( GameCenterManager::sm_pInstance )
          {
            GameCenterManager::boundAccount(GameCenterManager::sm_pInstance);
            GameCenterManager::requestFriendsFromGC(v289);
            LODWORD(v7) = 1;
            return v7;
          }
          goto LABEL_24;
        }
        if ( v4 != 27002 )
          return v7;
        v65 = GUI::getInstance();
        if ( !v65 )
          goto LABEL_24;
        v66 = GUI::getDeviceLinkWindow(v65);
        if ( !v66 )
          goto LABEL_24;
        v44 = v66;
        v67 = DeviceLinkWindow::getCurrentSubScreen(v66);
        if ( (*(*v67 + 376LL))(v67) != 9 )
          goto LABEL_24;
        v68 = LogicAccountTransferCodeResponseMessage::getErrorCode(a2);
        switch ( v68 )
        {
          case 2:
LABEL_873:
            v642 = ___Znwm(0xF8u);
            v643 = 1;
            break;
          case 1:
LABEL_872:
            v642 = ___Znwm(0xF8u);
            v643 = 2;
            break;
          case 0:
            v69 = ___Znwm(0x108u);
            v70 = LogicAccountTransferCodeResponseMessage::getLinkCode(a2);
            CodeValidSeconds = LogicAccountTransferCodeResponseMessage::getCodeValidSeconds(a2);
            v51 = 1;
            v49 = v69;
            v50 = v70;
LABEL_98:
            DeviceLinkCodeReceivedScreen::DeviceLinkCodeReceivedScreen(v49, v50, CodeValidSeconds, v51);
LABEL_678:
            DeviceLinkWindow::pushScreen(v44);
            goto LABEL_13;
          default:
            String::format(v809, "pLogicAccountTransferCodeResponseMessage unknown error code %d", v707);
            Debugger::warning();
            v15 = v809;
            goto LABEL_12;
        }
LABEL_875:
        v644 = 0;
LABEL_876:
        DeviceLinkErrorScreen::DeviceLinkErrorScreen(v642, v643, v644);
        DeviceLinkWindow::pushScreen(v44);
        goto LABEL_13;
      }
      if ( v4 == 28363 )
      {
        Shop::handleBundleBillingPackagePurchaseResponse(*(a2 + 132) == 0, *(a2 + 136));
        goto LABEL_13;
      }
      if ( v4 != 28686 )
        return v7;
      v95 = GUI::getInstance();
      if ( !v95 )
        goto LABEL_13;
      v96 = *(a2 + 132);
      if ( !v96 )
        goto LABEL_13;
      v97 = v95;
      v98 = GUI::getPopupByType(v95, 77);
      if ( v98 )
      {
        EnterSupportedCreatorPopup::handleCreatorChangeFailure(v98, v96);
        goto LABEL_13;
      }
      String::format(v755, "TID_SUPPORT_LINK_FAIL_FLOATER");
      v471 = StringTable::getString(v755);
      GUI::showFloaterTextAtDefaultPos(v97, v471, -1, 0.0);
      v15 = v755;
LABEL_12:
      String::~String(v15);
LABEL_13:
      LODWORD(v7) = 1;
      return v7;
    }
    if ( v4 > 29002 )
    {
      if ( v4 != 29003 )
      {
        if ( v4 == 29900 )
        {
          v285 = GameSCIDManager::sm_pInstance;
          if ( GameSCIDManager::sm_pInstance )
          {
            NotificationToken = SupercellIdNotificationMessage::getNotificationToken(a2);
            GameSCIDManager::receiveNotificationToken(v285, NotificationToken);
          }
          goto LABEL_13;
        }
        if ( v4 != 29997 )
          return v7;
        String::valueOf(*(a2 + 132), &v870);
        String::String(v869, "Connection");
        String::String(&v868, "CryptoError");
        EventTracker::sendEvent(v869, &v868, &v870, v52);
        String::~String(&v868);
        String::~String(v869);
        v15 = &v870;
        goto LABEL_12;
      }
      v269 = *(a1 + 364);
      if ( v269 >= 1 )
      {
        v270 = v269;
        v271 = ~v269;
        v272 = 0;
        v273 = v269 + 1LL;
        for ( i = ~v269; ; ++i )
        {
          v275 = *(a1 + 352);
          v276 = v270--;
          v277 = (v275 + 8 * v270);
          v278 = *v277;
          *(a1 + 364) = v269 - 1;
          if ( v269 > v276 )
          {
            v279 = v269 - 1 - v270;
            if ( v279 >= 1 )
            {
              v280 = (v269 + v272 + v271) + 1LL;
              if ( v280 < 4 )
                goto LABEL_391;
              v279 -= v280 & 0xFFFFFFFC;
              v277 += v280 & 0x1FFFFFFFCLL;
              v281 = ((v269 + i) + 1LL) & 0x1FFFFFFFCLL;
              v282 = (v275 + 8 * v273);
              do
              {
                v283 = *(v282 + 8);
                v281 -= 4;
                *(v282 - 1) = *(v282 - 8);
                *v282 = v283;
                v282 += 2;
              }
              while ( v281 );
              if ( v280 != (v280 & 0x1FFFFFFFCLL) )
              {
LABEL_391:
                v284 = v277 + 1;
                do
                {
                  --v279;
                  *(v284 - 1) = *v284;
                  ++v284;
                }
                while ( v279 > 0 );
              }
            }
          }
          if ( v278 )
          {
            LatencyData::destruct(v278);
            ___ZdlPv(v278);
          }
          if ( v270 < 1 )
            break;
          v269 = *(a1 + 364);
          ++v272;
          --v273;
        }
      }
      *(a1 + 364) = 0;
      if ( *(a2 + 148) < 1 )
      {
LABEL_462:
        MessageManager::sortLatencyReport(a1);
        goto LABEL_13;
      }
      v316 = 0;
      while ( 1 )
      {
        v318 = *(*(a2 + 136) + 8 * v316);
        v319 = ___Znwm(0x38u);
        LatencyData::LatencyData(v319, v318);
        v320 = *(a1 + 364);
        if ( v320 == *(a1 + 360) )
        {
          v321 = 2 * v320 ? 2 * v320 : 5;
          if ( v320 < v321 )
            break;
        }
LABEL_441:
        v317 = *(a1 + 352);
        *(a1 + 364) = v320 + 1;
        ++v316;
        *(v317 + 8LL * v320) = v319;
        if ( v316 >= *(a2 + 148) )
          goto LABEL_462;
      }
      if ( v321 >> 61 )
        v322 = -1;
      else
        v322 = 8LL * v321;
      v323 = ___Znam(v322);
      v324 = *(a1 + 352);
      v325 = (v320 - 1);
      v326 = v323;
      if ( v320 < 1 )
      {
LABEL_460:
        if ( v324 )
        {
          ___ZdaPv(v324);
          v320 = *(a1 + 364);
        }
        *(a1 + 352) = v326;
        *(a1 + 360) = v321;
        goto LABEL_441;
      }
      v327 = v325 + 1;
      if ( (v325 + 1) >= 4 )
      {
        v330 = v325;
        if ( v323 >= &v324[v330 + 1] || (v331 = v323 + v330 * 8 + 8 > v324, v328 = v320, v329 = v323, !v331) )
        {
          v332 = v327 & 0x1FFFFFFFCLL;
          v333 = (v323 + 16);
          v328 = v320 - (v327 & 0xFFFFFFFC);
          v334 = &v324[v332];
          v329 = (v323 + v332 * 8);
          v335 = (v324 + 2);
          v336 = v327 & 0x1FFFFFFFCLL;
          do
          {
            v337 = *(v335 - 1);
            v338 = *v335;
            v336 -= 4;
            v335 += 2;
            *(v333 - 1) = v337;
            *v333 = v338;
            v333 += 2;
          }
          while ( v336 );
          v324 = v334;
          if ( v327 == (v327 & 0x1FFFFFFFCLL) )
            goto LABEL_459;
        }
      }
      else
      {
        v328 = v320;
        v329 = v323;
      }
      do
      {
        v339 = *v324++;
        --v328;
        *v329++ = v339;
      }
      while ( v328 > 0 );
LABEL_459:
      v324 = *(a1 + 352);
      goto LABEL_460;
    }
    if ( v4 == 28689 )
    {
      if ( GameSCIDManager::sm_pInstance )
      {
        (*(*GameSCIDManager::sm_pInstance + 216LL))(GameSCIDManager::sm_pInstance);
        goto LABEL_13;
      }
      goto LABEL_24;
    }
    if ( v4 != 29001 )
      return v7;
    if ( HomeMode::getInstance() )
    {
      v76 = HomeMode::getInstance();
      if ( ((*(*v76 + 64LL))(v76) & 1) != 0 )
      {
        v77 = HomeMode::getInstance();
        if ( (HomeMode::hasLogicClientHome(v77) & 1) != 0
          && (!DownloadManager::sm_pInstance
           || !DownloadManager::isDeferredDownloadOngoing(DownloadManager::sm_pInstance)) )
        {
          MessageManager::startLatencyTest(a1, a2);
          goto LABEL_13;
        }
      }
    }
    LatencyTestConfiguration = StartLatencyTestRequestMessage::getLatencyTestConfiguration(a2);
    LODWORD(v79) = *(a1 + 348);
    if ( v79 >= 1 )
    {
      v80 = LatencyTestConfiguration;
      if ( LatencyTestConfiguration )
      {
        v81 = 0;
        while ( 1 )
        {
          v82 = *(*(a1 + 336) + 8 * v81);
          v83 = StartLatencyTestRequestMessage::getLatencyTestConfiguration(v82);
          if ( v83 )
          {
            if ( *v80 == *v83 )
              break;
          }
          v79 = *(a1 + 348);
          if ( ++v81 >= v79 )
            goto LABEL_127;
        }
        *(*(a1 + 336) + 8 * v81) = a2;
        if ( v82 )
        {
          (*(*v82 + 56LL))(v82);
          v84 = *v82;
          v85 = v82;
LABEL_613:
          (*(v84 + 8))(v85);
          LODWORD(v7) = 0;
        }
        else
        {
          LODWORD(v7) = 0;
        }
        return v7;
      }
      do
      {
        StartLatencyTestRequestMessage::getLatencyTestConfiguration(*(*(a1 + 336) + 8 * v80));
        v79 = *(a1 + 348);
        ++v80;
      }
      while ( v80 < v79 );
    }
LABEL_127:
    if ( v79 != *(a1 + 344) || (2 * v79 ? (v86 = 2 * v79) : (v86 = 5), v79 >= v86) )
    {
LABEL_766:
      v553 = *(a1 + 336);
      LODWORD(v7) = 0;
      *(a1 + 348) = v79 + 1;
      *(v553 + 8LL * v79) = a2;
      return v7;
    }
    if ( v86 >> 61 )
      v87 = -1;
    else
      v87 = 8LL * v86;
    v88 = ___Znam(v87);
    v89 = *(a1 + 336);
    v90 = (v79 - 1);
    v91 = v88;
    if ( v79 < 1 )
    {
LABEL_763:
      if ( v89 )
      {
        ___ZdaPv(v89);
        LODWORD(v79) = *(a1 + 348);
      }
      *(a1 + 336) = v91;
      *(a1 + 344) = v86;
      goto LABEL_766;
    }
    v92 = v90 + 1;
    if ( (v90 + 1) >= 4 )
    {
      v544 = 8 * v90 + 8;
      if ( v88 >= v89 + v544 || (v331 = v88 + v544 > v89, v93 = v79, v94 = v88, !v331) )
      {
        v545 = v92 & 0x1FFFFFFFCLL;
        v546 = (v88 + 16);
        v93 = v79 - (v92 & 0xFFFFFFFC);
        v547 = &v89[v545];
        v94 = (v88 + v545 * 8);
        v548 = (v89 + 2);
        v549 = v92 & 0x1FFFFFFFCLL;
        do
        {
          v550 = *(v548 - 1);
          v551 = *v548;
          v549 -= 4;
          v548 += 2;
          *(v546 - 1) = v550;
          *v546 = v551;
          v546 += 2;
        }
        while ( v549 );
        v89 = v547;
        if ( v92 == (v92 & 0x1FFFFFFFCLL) )
          goto LABEL_762;
      }
    }
    else
    {
      v93 = v79;
      v94 = v88;
    }
    do
    {
      v552 = *v89++;
      --v93;
      *v94++ = v552;
    }
    while ( v93 > 0 );
LABEL_762:
    v89 = *(a1 + 336);
    goto LABEL_763;
  }
  if ( v4 > 22088 )
  {
    if ( v4 <= 22686 )
    {
      switch ( v4 )
      {
        case 22089:
          v340 = GetTokenFriendResultMessage::getResultCode(a2);
          switch ( v340 )
          {
            case 4:
              String::String(v757, "TID_INVITE_FRIEND_TOKEN_ERROR_TOO_MANY");
              if ( GUI::getInstance() )
              {
                v436 = GUI::getInstance();
                v747[0] = GUI::getDefaultFloaterPos();
                v747[1] = v437;
                v438 = StringTable::getString(v757);
                GUI::showFloaterTextAt(v436, v747, v438, -1, 0.0);
              }
              v439 = v757;
              break;
            case 3:
              String::String(v758, "TID_INVITE_FRIEND_TOKEN_ERROR_FRIENDS_FULL");
              if ( GUI::getInstance() )
              {
                v440 = GUI::getInstance();
                v748[0] = GUI::getDefaultFloaterPos();
                v748[1] = v441;
                v442 = StringTable::getString(v758);
                GUI::showFloaterTextAt(v440, v748, v442, -1, 0.0);
              }
              v439 = v758;
              break;
            case 1:
              v341 = FriendsManager::sm_pInstance;
              if ( FriendsManager::sm_pInstance )
              {
                v342 = GetTokenFriendResultMessage::removeToken(a2);
                FriendsManager::receiveExternalFriendRequestToken(v341, v342);
              }
              goto LABEL_13;
            default:
              String::String(v756, "TID_INVITE_FRIEND_TOKEN_ERROR");
              if ( GUI::getInstance() )
              {
                v443 = GUI::getInstance();
                v746[0] = GUI::getDefaultFloaterPos();
                v746[1] = v444;
                v445 = StringTable::getString(v756);
                GUI::showFloaterTextAt(v443, v746, v445, -1, 0.0);
              }
              v439 = v756;
              break;
          }
          String::~String(v439);
          if ( FriendsManager::sm_pInstance )
            FriendsManager::cancelPendingExternalFriendRequest(FriendsManager::sm_pInstance);
          break;
        case 22090:
        case 22091:
        case 22092:
        case 22093:
        case 22094:
        case 22095:
        case 22096:
        case 22097:
        case 22098:
        case 22099:
        case 22108:
        case 22110:
        case 22112:
        case 22113:
        case 22114:
        case 22115:
        case 22116:
        case 22117:
        case 22118:
        case 22119:
        case 22120:
        case 22121:
        case 22122:
        case 22123:
        case 22124:
        case 22126:
        case 22127:
        case 22128:
        case 22129:
        case 22130:
        case 22131:
        case 22132:
        case 22133:
        case 22134:
        case 22135:
        case 22136:
        case 22137:
        case 22138:
        case 22139:
        case 22140:
        case 22141:
        case 22142:
        case 22143:
        case 22144:
        case 22145:
        case 22146:
        case 22147:
        case 22148:
        case 22149:
        case 22160:
        case 22161:
        case 22162:
        case 22163:
        case 22164:
        case 22165:
        case 22166:
        case 22167:
        case 22168:
        case 22169:
        case 22170:
        case 22171:
        case 22172:
        case 22173:
        case 22174:
        case 22175:
        case 22176:
        case 22177:
        case 22178:
        case 22179:
        case 22180:
        case 22181:
        case 22182:
        case 22183:
        case 22184:
        case 22185:
        case 22186:
        case 22187:
        case 22188:
        case 22189:
        case 22190:
        case 22191:
        case 22192:
        case 22193:
        case 22194:
        case 22195:
        case 22196:
        case 22197:
        case 22198:
        case 22199:
        case 22200:
        case 22201:
          return v7;
        case 22100:
          if ( PlayerMapManager::sm_pInstance )
            PlayerMapManager::handlePlayerMapCreatedResponse(PlayerMapManager::sm_pInstance, a2);
          goto LABEL_13;
        case 22101:
          if ( PlayerMapManager::sm_pInstance )
            PlayerMapManager::handlePlayerMapDeletedResponse(
              PlayerMapManager::sm_pInstance,
              a2,
              v9,
              v10,
              v11,
              v12,
              v13,
              v14,
              v707,
              v710,
              v711,
              v712,
              v713,
              v714,
              v715,
              v716,
              v717,
              v720,
              v722,
              v724,
              v726,
              v729,
              v732,
              v735,
              v739,
              v740[0],
              v741,
              v742[0],
              v743,
              v744,
              v746[0],
              v747[0],
              v748[0],
              v749[0],
              v750[0],
              v751[0],
              v752[0],
              v753[0],
              v754[0]);
          goto LABEL_13;
        case 22102:
          v343 = PlayerMapManager::sm_pInstance;
          if ( PlayerMapManager::sm_pInstance )
          {
            v344 = PlayerMapsMessage::removePlayerMaps(a2);
            PlayerMapManager::playerMapsReceived(v343, v344);
          }
          goto LABEL_13;
        case 22103:
          if ( MapEditorMode::getInstance() )
          {
            v345 = MapEditorMode::getInstance();
            MapEditorScreen = MapEditorMode::getMapEditorScreen(v345);
            if ( MapEditorScreen )
              MapEditorScreen::handleSaveMapResultMessage(MapEditorScreen, a2);
          }
          goto LABEL_13;
        case 22104:
          if ( PlayerMapManager::sm_pInstance )
            PlayerMapManager::handlePlayerMapSubmittedResponse(PlayerMapManager::sm_pInstance, a2);
          goto LABEL_13;
        case 22105:
          if ( PlayerMapManager::sm_pInstance )
            PlayerMapManager::handlePlayerMapPublishedResponse(PlayerMapManager::sm_pInstance, a2);
          goto LABEL_13;
        case 22106:
          if ( PlayerMapManager::sm_pInstance )
            PlayerMapManager::handlePlayerMapNameChangedResponse(
              PlayerMapManager::sm_pInstance,
              a2,
              v9,
              v10,
              v11,
              v12,
              v13,
              v14,
              v707,
              v710,
              v711,
              v712,
              v713,
              v714,
              v715,
              v716,
              v717,
              v720,
              v722,
              v724,
              v726,
              v729,
              v732,
              v735,
              v739,
              v740[0],
              v741,
              v742[0],
              v743,
              v744,
              v746[0],
              v747[0],
              v748[0],
              v749[0],
              v750[0],
              v751[0],
              v752[0],
              v753[0],
              v754[0]);
          goto LABEL_13;
        case 22107:
          if ( PlayerMapManager::sm_pInstance )
            PlayerMapManager::handlePlayerMapInfoUpdated(
              PlayerMapManager::sm_pInstance,
              a2,
              v9,
              v10,
              v11,
              v12,
              v13,
              v14,
              v707,
              v710,
              v711,
              v712,
              v713,
              v714,
              v715,
              v716,
              v717,
              v720,
              v722,
              v724,
              v726,
              v729,
              v732,
              v735,
              v739,
              v740[0],
              v741,
              v742[0],
              v743,
              v744,
              v746[0],
              v747[0],
              v748[0],
              v749[0],
              v750[0],
              v751[0],
              v752[0],
              v753[0],
              v754[0]);
          goto LABEL_13;
        case 22109:
          v347 = *(a2 + 132);
          v348 = GUI::getInstance();
          v349 = "Player map review result override: ALWAYS REJECT";
          if ( v347 == 1 )
            v349 = "Player map review result override: ALWAYS ACCEPT";
          v350 = v348;
          if ( v347 )
            v351 = v349;
          else
            v351 = "Player map review result override: Override REMOVED. Using default setting of the environment";
          String::String(v769, v351);
          GUI::showCenteredFloaterText(v350, v769, -1, 0.0, v352);
          v15 = v769;
          goto LABEL_12;
        case 22111:
          if ( PlayerMapManager::sm_pInstance )
            PlayerMapManager::handlePlayerMapGreenlighted(PlayerMapManager::sm_pInstance, a2);
          goto LABEL_13;
        case 22125:
          if ( PlayerMapManager::sm_pInstance )
            PlayerMapManager::handlePlayerMapReportedResponse(PlayerMapManager::sm_pInstance, a2);
          goto LABEL_13;
        case 22150:
        case 22151:
        case 22152:
        case 22153:
        case 22154:
        case 22155:
        case 22156:
        case 22157:
        case 22158:
          if ( HomeMode::getInstance() )
          {
            v17 = HomeMode::getInstance();
            if ( HomeMode::getHomeScreen(v17) )
            {
              v18 = HomeMode::getInstance();
              HomeScreen = HomeMode::getHomeScreen(v18);
              HomeScreen::onRankedMatchMessage(HomeScreen, a2);
            }
          }
          goto LABEL_13;
        case 22159:
          if ( HomeMode::getInstance() )
          {
            v353 = HomeMode::getInstance();
            if ( HomeMode::getHomeScreen(v353) )
            {
              v354 = HomeMode::getInstance();
              v355 = HomeMode::getHomeScreen(v354);
              HomeScreen::onRankedMatchTerminatedMessage(v355, a2);
            }
          }
          goto LABEL_13;
        case 22202:
          if ( PlayerMapManager::sm_pInstance )
            PlayerMapManager::handleMapPreview(PlayerMapManager::sm_pInstance, a2);
          goto LABEL_13;
        default:
          if ( v4 != 22377 )
            return v7;
          v124 = GoogleServiceAccountBoundMessage::getResultCode(a2);
          v125 = GoogleServiceManager::sm_pInstance;
          switch ( v124 )
          {
            case 0:
              if ( !GoogleServiceManager::sm_pInstance )
                goto LABEL_24;
              GoogleServiceManager::boundAccount(GoogleServiceManager::sm_pInstance);
              goto LABEL_13;
            case 1:
              Debugger::warning();
              if ( !v125 )
                goto LABEL_24;
              goto LABEL_620;
            case 2:
              Debugger::warning();
              if ( !v125 )
                goto LABEL_24;
              goto LABEL_620;
            case 3:
              Debugger::warning();
              if ( !v125 )
                goto LABEL_24;
LABEL_620:
              GoogleServiceManager::signOut(v125);
              break;
            default:
              goto LABEL_981;
          }
          goto LABEL_13;
      }
      goto LABEL_13;
    }
    switch ( v4 )
    {
      case 23456:
        if ( !BattleScreen::getInstance() )
          goto LABEL_24;
        if ( BattleMode::getInstance() )
        {
          v53 = BattleMode::getInstance();
          BattleMode::setGameOverResult(v53, *(a2 + 156));
        }
        v54 = BattleScreen::getInstance();
        v55 = *(v54 + 728);
        if ( v55 )
        {
          (*(*v55 + 56LL))(v55);
          v56 = *(v54 + 728);
          if ( v56 )
            (*(*v56 + 8LL))(v56);
          *(v54 + 728) = 0;
        }
        LODWORD(v7) = 0;
        *(v54 + 728) = a2;
        return v7;
      case 23457:
        v112 = HomeMode::getInstance();
        if ( !v112 )
          goto LABEL_24;
        v113 = HomeMode::getHomeScreen(v112);
        if ( !v113 )
          goto LABEL_24;
        HomeScreen::lobbyInfoReceived(v113, a2);
        LODWORD(v7) = 0;
        return v7;
      case 23458:
        v114 = BattleLogManager::sm_pInstance;
        if ( !BattleLogManager::sm_pInstance )
        {
          v114 = ___Znwm(0x10u);
          BattleLogManager::BattleLogManager(v114);
          BattleLogManager::sm_pInstance = v114;
        }
        BattleLogManager::onMessage(v114, a2);
        goto LABEL_13;
      case 23459:
        v115 = BattleLogManager::sm_pInstance;
        if ( !BattleLogManager::sm_pInstance )
        {
          v115 = ___Znwm(0x10u);
          BattleLogManager::BattleLogManager(v115);
          BattleLogManager::sm_pInstance = v115;
        }
        BattleLogManager::onMessage(v115, a2);
        goto LABEL_13;
      case 23460:
      case 23461:
      case 23462:
      case 23463:
      case 23464:
      case 23465:
      case 23466:
      case 23467:
      case 23468:
      case 23469:
      case 23470:
      case 23471:
      case 23472:
      case 23473:
      case 23474:
      case 23475:
      case 23476:
      case 23477:
      case 23478:
      case 23479:
      case 23480:
      case 23481:
      case 23482:
      case 23483:
      case 23484:
      case 23485:
      case 23486:
      case 23487:
      case 23488:
      case 23489:
      case 23490:
      case 23491:
      case 23492:
      case 23493:
        return v7;
      case 23494:
        if ( *(GameSCIDManager::sm_pInstance + 64)
          && (SCIDManager::isConnected(GameSCIDManager::sm_pInstance)
           || (SCIDManager::isWindowOpen(GameSCIDManager::sm_pInstance) & 1) != 0) )
        {
          goto LABEL_24;
        }
        if ( *(a2 + 168) && *(GameSCIDManager::sm_pInstance + 64) )
        {
          v116 = TencentManager::getInstance();
          if ( (TencentManager::isFeatureEnabled(v116) & 1) != 0 )
            goto LABEL_24;
          goto LABEL_189;
        }
        v423 = GoogleServiceAccountAlreadyBoundMessage::removeAccountId(a2);
        if ( !v423 )
        {
          v472 = GUI::getInstance();
          String::String(v798, "TID_GOOGLE_ACCOUNT_ALREADY_BOUND");
          GUI::hudPrintTID(v472, v798);
          v15 = v798;
          goto LABEL_12;
        }
        v424 = v423;
        if ( !GoogleServiceManager::sm_pInstance
          || !GUI::getInstance()
          || (v425 = GUI::getInstance(), GUI::getNewsPage(v425)) )
        {
          ___ZdlPv(v424);
          goto LABEL_13;
        }
        GoogleServiceAccountAlreadyBoundMessage::setAccountId(a2, v424);
        v632 = GUI::getInstance();
        v633 = ___Znwm(0x200u);
        QuestionPopUp::QuestionPopUp(v633, 13, a2, 0);
        v203 = HomeMode::getInstance() != 0;
        v204 = v632;
        v205 = v633;
        goto LABEL_285;
      default:
        if ( v4 != 22687 )
        {
          if ( v4 != 23067 )
            return v7;
          v74 = GameSCIDManager::sm_pInstance;
          if ( !GameSCIDManager::sm_pInstance )
            goto LABEL_24;
          v75 = *(a2 + 132);
          if ( v75 )
          {
            String::valueOf(v75, v814);
            operator+("SCIDLogoutAllDevicesResultMessage: invalid result code ", v814, v815);
            Debugger::warning();
            String::~String(v815);
            String::~String(v814);
            (*(*v74 + 224LL))(v74);
          }
          else
          {
            (*(*GameSCIDManager::sm_pInstance + 232LL))(GameSCIDManager::sm_pInstance);
          }
          goto LABEL_13;
        }
        if ( !GameCenterManager::sm_pInstance
          || *(GameSCIDManager::sm_pInstance + 64)
          && (SCIDManager::isConnected(GameSCIDManager::sm_pInstance)
           || (SCIDManager::isWindowOpen(GameSCIDManager::sm_pInstance) & 1) != 0) )
        {
          goto LABEL_24;
        }
        if ( *(a2 + 176) && *(GameSCIDManager::sm_pInstance + 64) )
        {
          v121 = TencentManager::getInstance();
          if ( (TencentManager::isFeatureEnabled(v121) & 1) == 0 && GUI::getInstance() )
          {
LABEL_189:
            v122 = GUI::getInstance();
            v123 = ___Znwm(0x200u);
            QuestionPopUp::QuestionPopUp(v123, 99, a2, 0);
            GUI::showPopup(v122, v123, 1, 0, 0);
            goto LABEL_13;
          }
          goto LABEL_24;
        }
        v446 = TencentManager::getInstance();
        if ( (TencentManager::isFeatureEnabled(v446) & 1) != 0 )
          goto LABEL_24;
        v447 = GamecenterAccountAlreadyBoundMessage::removePassToken(a2);
        GamecenterAccountAlreadyBoundMessage::setPassToken(a2, v447);
        v448 = GamecenterAccountAlreadyBoundMessage::removeGamecenterId(a2);
        if ( v448 )
          String::String(v826, v448);
        else
          String::String(v826, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
        GamecenterAccountAlreadyBoundMessage::setGamecenterId(a2, v448);
        v617 = GamecenterAccountAlreadyBoundMessage::removeLogicClientAvatar(a2);
        String::String(v824, "GCIDCount");
        ServerConnection::getKeyValue(v824, v825);
        String::~String(v824);
        GamecenterAccountAlreadyBoundMessage::setAvatar(a2, v617);
        if ( *v825 )
          v618 = LogicStringUtil::convertToInt(v825) + 1;
        else
          v618 = 1;
        String::String(v822, "LastGCID");
        ServerConnection::getKeyValue(v822, v823);
        v619 = String::equals(v826, v823);
        String::~String(v823);
        String::~String(v822);
        if ( GUI::getInstance() )
        {
          v620 = GUI::getInstance();
          v621 = GUI::getNewsPage(v620) == 0;
        }
        else
        {
          v621 = 0;
        }
        String::format(v821, "The end: canBind: %i, canShowPopup: %i", v707, v710);
        String::~String(v821);
        if ( v447 )
        {
          if ( !v621 )
          {
LABEL_854:
            String::~String(v825);
            v15 = v826;
            goto LABEL_12;
          }
          GamecenterAccountAlreadyBoundMessage::setAvatar(a2, v617);
          v622 = GUI::getInstance();
          v623 = ___Znwm(0x200u);
          QuestionPopUp::QuestionPopUp(v623, 13, a2, 0);
          v624 = HomeMode::getInstance() != 0;
          GUI::showPopup(v622, v623, 1, 0, v624);
          v625 = v820;
          String::String(v820, "LastGCID");
          v626 = v819;
          String::String(v819, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
          v627 = v820;
          v628 = v819;
        }
        else
        {
          String::String(v818, "LastGCID");
          ServerConnection::storeKeyValue(v818, v826);
          String::~String(v818);
          if ( v619 )
            v629 = v618;
          else
            v629 = 1;
          v625 = v817;
          String::String(v817, "GCIDCount");
          v626 = v816;
          LogicStringUtil::intToString(v629, 0, v816);
          v627 = v817;
          v628 = v816;
        }
        ServerConnection::storeKeyValue(v627, v628);
        String::~String(v626);
        String::~String(v625);
        goto LABEL_854;
    }
  }
  if ( v4 <= 20404 )
  {
    switch ( v4 )
    {
      case 20103:
        *(a1 + 288) = 0;
        (*(*a2 + 64LL))(a2);
        String::getFormatted("Login failed (error code = %i)", v923);
        Debugger::warning();
        String::~String(v923);
        v36 = (*(*a2 + 80LL))(a2);
        String::String(v922, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
        if ( v36 )
        {
          String::operator=(v922, v36);
          String::~String(v36);
          ___ZdlPv(v36);
        }
        v37 = (*(*a2 + 64LL))(a2);
        if ( GameMain::getInstance() )
        {
          v38 = GameMain::getInstance();
          Tier = LoginFailedMessage::getTier(a2);
          GameMain::setAccountTier(v38, Tier);
        }
        switch ( v37 )
        {
          case 7:
            v505 = GameStateManager::getInstance();
            if ( !GameStateManager::isState(v505, 2) )
            {
              Debugger::error("LoginFailed due to data version but not in InitState!");
              goto LABEL_995;
            }
            v506 = LoginFailedMessage::removeResourceFingerprintData(a2);
            v507 = LoginFailedMessage::removeContentURLList(a2);
            MessageManager::urlArrayToVector(v507, &v911);
            v508 = LoginFailedMessage::removeContentURL(a2);
            v509 = v508;
            if ( v508 && (v510 = v912, v912 == v911) )
            {
              if ( *v508 )
              {
                if ( v913 == v912 )
                {
                  std::vector<String>::__push_back_slow_path<String const&>(&v911, v508);
                }
                else
                {
                  String::String(v912, v508);
                  v912 = v510 + 16;
                }
              }
            }
            else if ( !v508 )
            {
              goto LABEL_986;
            }
            String::~String(v509);
            ___ZdlPv(v509);
LABEL_986:
            CurrentState = GameStateManager::getCurrentState(v505);
            if ( v506 )
            {
              InitState::startContentUpdate(CurrentState, v506, &v911);
              v696 = v911;
              if ( !v911 )
                goto LABEL_995;
            }
            else
            {
              Debugger::error("LoginFailed due to data version but using compressed fingerprint! Should not do this!");
              v696 = v911;
              if ( !v911 )
                goto LABEL_995;
            }
            v697 = v912;
            if ( v912 == v696 )
            {
              v698 = v696;
            }
            else
            {
              do
              {
                v697 -= 16;
                String::~String(v697);
              }
              while ( v696 != v697 );
              v698 = v911;
            }
            v912 = v696;
            ___ZdlPv(v698);
LABEL_995:
            if ( *(a2 + 224) )
            {
              ServerConnection::disconnect(ServerConnection::sm_pInstance, 0);
              v519 = ServerConnection::sm_pInstance;
              v520 = 12;
              goto LABEL_741;
            }
            *ServerConnection::sm_pInstance = 5;
LABEL_742:
            v15 = v922;
            break;
          case 8:
            v511 = LoginFailedMessage::removeUpdateURL(a2);
            String::String(&v919, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
            if ( v511 )
              String::operator=(&v919, v511);
            if ( !v919 && ((g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37) && YoozooManager::sm_pInstance )
            {
              YoozooManager::getYoozooExtendParam(1, v918);
              String::operator=(&v919, v918);
              String::~String(v918);
              String::format(v917, "Yoozoo update URL '%s'", v707);
              String::~String(v917);
            }
            v512 = GameMain::getInstance();
            String::operator=(v512 + 216, &v919);
            v513 = GameMain::getInstance();
            String::String(v916, v922);
            String::String(v915, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
            String::String(v914, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
            GameMain::showNativeDialog(v513, 5u, 8, v916, v915, v914);
            String::~String(v914);
            String::~String(v915);
            String::~String(v916);
            *ServerConnection::sm_pInstance = 5;
            if ( v511 )
            {
              String::~String(v511);
              ___ZdlPv(v511);
            }
            String::~String(&v919);
            goto LABEL_742;
          case 9:
            ServerConnection::disconnect(ServerConnection::sm_pInstance, 0);
            String::String(v921);
            v514 = LoginFailedMessage::removeRedirectDomain(a2);
            LogicStringUtil::safeString(v921, v514, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
            v515 = ServerConnection::sm_pInstance;
            String::String(v920, "9339");
            ServerConnection::connectTo(v515, v921);
            String::~String(v920);
            String::~String(v921);
            goto LABEL_742;
          case 10:
            v516 = (*(*a2 + 96LL))(a2);
            MaintenanceType = LoginFailedMessage::getMaintenanceType(a2);
            v518 = GameMain::getInstance();
            GameMain::showMaintenanceDialog(v518, v516, v922, MaintenanceType);
LABEL_718:
            ServerConnection::disconnect(ServerConnection::sm_pInstance, 0);
            v519 = ServerConnection::sm_pInstance;
            v520 = 13;
            goto LABEL_741;
          case 11:
            ShowContactSupportForBan = LoginFailedMessage::getShowContactSupportForBan(a2);
            v522 = LoginFailedMessage::removeHelpshiftFaqId(a2);
            String::String(v910, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
            if ( v522 )
            {
              String::operator=(v910, v522);
              String::~String(v522);
              ___ZdlPv(v522);
            }
            if ( HelpshiftManager::sm_pInstance )
            {
              v523 = LoginFailedMessage::removeOptionalTargetedAccountId(a2);
              HelpshiftManager::setAccountId(HelpshiftManager::sm_pInstance, v523);
              if ( v523 )
                ___ZdlPv(v523);
            }
            v524 = GameMain::getInstance();
            if ( (ShowContactSupportForBan & 1) != 0 )
              v525 = 16;
            else
              v525 = 9;
            String::String(v909, v922);
            String::String(v908, v910);
            String::String(v907, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
            GameMain::showNativeDialog(v524, v525, 11, v909, v908, v907);
            String::~String(v907);
            String::~String(v908);
            String::~String(v909);
            *ServerConnection::sm_pInstance = 5;
            String::~String(v910);
            goto LABEL_742;
          case 12:
          case 19:
          case 20:
          case 21:
            v40 = GameMain::getInstance();
            String::String(v906, v922);
            String::String(v905, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
            String::String(v904, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
            GameMain::showNativeDialog(v40, 0xDu, v37, v906, v905, v904);
            String::~String(v904);
            String::~String(v905);
            v41 = v906;
            goto LABEL_739;
          case 13:
            if ( HelpshiftManager::sm_pInstance )
            {
              v526 = LoginFailedMessage::removeOptionalTargetedAccountId(a2);
              HelpshiftManager::setAccountId(HelpshiftManager::sm_pInstance, v526);
              if ( v526 )
                ___ZdlPv(v526);
            }
            v527 = GameStateManager::getInstance();
            if ( GameStateManager::isState(v527, 2) )
            {
              v528 = GameStateManager::getCurrentState(v527);
              InitState::setAccountLocked(v528);
            }
            goto LABEL_740;
          case 16:
            v531 = GameMain::getInstance();
            String::String(v903, v922);
            String::String(v902, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
            String::String(v901, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
            GameMain::showNativeDialog(v531, 0x11u, 16, v903, v902, v901);
            String::~String(v901);
            String::~String(v902);
            v41 = v903;
            goto LABEL_739;
          case 17:
            v532 = GameMain::getInstance();
            String::String(v900, v922);
            String::String(v899, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
            String::String(v898, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
            GameMain::showNativeDialog(v532, 7u, 17, v900, v899, v898);
            String::~String(v898);
            String::~String(v899);
            v41 = v900;
            goto LABEL_739;
          case 27:
            v533 = GameMain::getInstance();
            String::String(v897, v922);
            String::String(v896, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
            String::String(v895, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
            GameMain::showNativeDialog(v533, 0x1Cu, 27, v897, v896, v895);
            String::~String(v895);
            String::~String(v896);
            v41 = v897;
            goto LABEL_739;
          default:
            if ( v37 == 15 && (g_androidAppStore == 2 || g_androidAppStore == 35) )
            {
              v529 = GameMain::getInstance();
              KunlunAppStore = LoginFailedMessage::getKunlunAppStore(a2);
              String::String(v894, v922);
              String::String(v893, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
              String::String(v892, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
              GameMain::showNativeDialog(v529, 0x12u, KunlunAppStore, v894, v893, v892);
              String::~String(v892);
              String::~String(v893);
              v41 = v894;
LABEL_739:
              String::~String(v41);
LABEL_740:
              v519 = ServerConnection::sm_pInstance;
              v520 = 5;
LABEL_741:
              *v519 = v520;
            }
            else if ( (v37 - 1) <= 1 && *(a2 + 193) )
            {
              ServerConnection::debugResetAccountData(
                ServerConnection::sm_pInstance,
                *(ServerConnection::sm_pInstance + 24));
              ServerConnection::disconnect(ServerConnection::sm_pInstance, 0);
              ServerConnection::reconnect(ServerConnection::sm_pInstance);
            }
            else
            {
              switch ( v37 )
              {
                case 18:
                  if ( g_androidAppStore == 34 )
                  {
                    v648 = TencentManager::getInstance();
                    TencentManager::logOut(v648, 0xFFFFFC16);
                  }
                  v649 = GameMain::getInstance();
                  String::String(v885, v922);
                  String::String(v884, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
                  String::String(v883, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
                  GameMain::showNativeDialog(v649, 0x15u, 18, v885, v884, v883);
                  String::~String(v883);
                  String::~String(v884);
                  v41 = v885;
                  goto LABEL_739;
                case 22:
                  v701 = GameSCIDManager::sm_pInstance;
                  v702 = &SCIDManager::LOGIN_ERROR_INVALID_TOKEN;
                  goto LABEL_1010;
                case 23:
                  goto LABEL_1009;
                case 24:
                  v703 = GameMain::getInstance();
                  String::String(v891, v922);
                  String::String(v890, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
                  String::String(v889, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
                  GameMain::showNativeDialog(v703, 0x18u, 24, v891, v890, v889);
                  String::~String(v889);
                  String::~String(v890);
                  String::~String(v891);
                  GameSCIDManager::clearCurrentAccountData(GameSCIDManager::sm_pInstance);
                  ServerConnection::resetAccount(ServerConnection::sm_pInstance, *(ServerConnection::sm_pInstance + 24));
                  v704 = ServerConnection::sm_pInstance;
                  *ServerConnection::sm_pInstance = 5;
                  ServerConnection::disableScidLoginPrompt(v704);
                  goto LABEL_742;
                case 25:
                  v705 = GameMain::getInstance();
                  String::String(v888, v922);
                  String::String(v887, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
                  String::String(v886, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
                  GameMain::showNativeDialog(v705, 0x19u, 25, v888, v887, v886);
                  String::~String(v886);
                  String::~String(v887);
                  String::~String(v888);
                  ServerConnection::resetAccount(ServerConnection::sm_pInstance, *(ServerConnection::sm_pInstance + 24));
                  *ServerConnection::sm_pInstance = 5;
LABEL_1009:
                  v701 = GameSCIDManager::sm_pInstance;
                  v702 = &str_120AC60;
LABEL_1010:
                  (*(*v701 + 240LL))(v701, v702);
                  break;
                case 28:
                  v706 = GameMain::getInstance();
                  GameMain::showAccountMigrationDialog(v706, a2 + 248, *(a2 + 264), a2 + 272);
                  goto LABEL_718;
                default:
                  v699 = GameMain::getInstance();
                  if ( v37 == 26 )
                  {
                    v700 = (*(*a2 + 96LL))(a2);
                    String::String(v882, v922);
                    String::String(v881, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
                    String::String(v880, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
                    GameMain::showNativeDialog(v699, 0x1Bu, v700, v882, v881, v880);
                    String::~String(v880);
                    String::~String(v881);
                    v41 = v882;
                  }
                  else
                  {
                    String::String(v879, v922);
                    String::String(v878, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
                    String::String(v877, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
                    GameMain::showNativeDialog(v699, 7u, v37, v879, v878, v877);
                    String::~String(v877);
                    String::~String(v878);
                    v41 = v879;
                  }
                  goto LABEL_739;
              }
            }
            goto LABEL_742;
        }
        goto LABEL_12;
      case 20104:
        *(a1 + 288) = 0;
        String::String(v867, "MessageManager::receiveMessage: loginOK");
        String::String(v866, "default");
        v745 = 2;
        SentryTitan::addBreadcrumb(v867, v866, &v745);
        String::~String(v866);
        String::~String(v867);
        if ( *ServerConnection::sm_pInstance != 4 )
        {
          Debugger::warning();
          goto LABEL_13;
        }
        if ( !*(ServerConnection::sm_pInstance + 229) )
        {
          Debugger::warning();
          ServerConnection::disconnect(ServerConnection::sm_pInstance, 0);
          LODWORD(v7) = 1;
          return v7;
        }
        *ServerConnection::sm_pInstance = 8;
        *(a1 + 72) = 0;
        v222 = LoginOkMessage::removeYoozooPayNotifyUrlType(a2);
        v223 = BillingManager::sm_pInstance;
        v224 = v222;
        if ( v222 )
          String::String(v865, v222);
        else
          String::String(v865, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
        String::operator=(v223 + 208, v865);
        String::~String(v865);
        if ( v224 )
        {
          String::~String(v224);
          ___ZdlPv(v224);
        }
        if ( BillingManager::isInitialized(BillingManager::sm_pInstance) )
          BillingManager::enableBilling(BillingManager::sm_pInstance);
        else
          BillingManager::initialize(BillingManager::sm_pInstance);
        v475 = GameMain::getInstance();
        *(v475 + 496) = LoginOkMessage::getContentVersion(a2);
        if ( ZN6Assert7g_falseE )
        {
          while ( 1 )
            ;
        }
        v728 = ServerConnection::sm_pInstance;
        Account = ServerConnection::getAccount(ServerConnection::sm_pInstance, *(ServerConnection::sm_pInstance + 24));
        v731 = LoginOkMessage::removePassToken(a2);
        v476 = LoginOkMessage::removeAccountId(a2);
        if ( LogicDataTables::getGlobals() )
        {
          LogicDataTables::getGlobals();
          String::String(v864);
          if ( GameSCIDManager::sm_pInstance && SCIDManager::isConnected(GameSCIDManager::sm_pInstance) )
            String::operator=(v864, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
          BillingManager::setAccountId(BillingManager::sm_pInstance, *v476, v476[1], v864);
          String::~String(v864);
        }
        v477 = GameMain::getInstance();
        v734 = v476;
        v478 = LogicLong::clone(v476);
        GameMain::setAccountId(v477, v478);
        v479 = GameMain::getInstance();
        v480 = LoginOkMessage::getTier(a2);
        GameMain::setAccountTier(v479, v480);
        v481 = LoginOkMessage::removeSessionId(a2);
        v482 = GameMain::getInstance();
        if ( v481 )
          String::String(v863, v481);
        else
          String::String(v863, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
        String::operator=(v482 + 520, v863);
        String::~String(v863);
        if ( v481 )
        {
          String::~String(v481);
          ___ZdlPv(v481);
        }
        v599 = GameMain::getInstance();
        *(v599 + 536) = LoginOkMessage::getSessionCount(a2);
        v600 = v734;
        if ( *Account )
        {
          v601 = TencentManager::getInstance();
          isFeatureEnabled = TencentManager::isFeatureEnabled(v601);
          v603 = 0;
          v604 = 0;
          if ( (isFeatureEnabled & 1) == 0 )
            goto LABEL_826;
        }
        else
        {
          v603 = 1;
        }
        ServerConnection::saveAccount(v728, *(v728 + 24), v731, *v734, v734[1]);
        v604 = v603;
LABEL_826:
        *(a1 + 185) = v604;
        ServerConnection::setForceOpenIdBind(v728, 0);
        v723 = LoginOkMessage::removeServerEnvironment(a2);
        String::String(&v862);
        v605 = LoginOkMessage::removeFacebookId(a2);
        if ( v605 )
        {
          v606 = v605;
          String::operator=(&v862, v605);
          String::~String(v606);
          ___ZdlPv(v606);
        }
        String::String(v861);
        v607 = LoginOkMessage::removeFacebookAppId(a2);
        if ( v607 )
        {
          v608 = v607;
          String::operator=(v861, v607);
          String::~String(v608);
          ___ZdlPv(v608);
        }
        String::String(&v860);
        v609 = LoginOkMessage::removeLoginCountry(a2);
        if ( v609 )
        {
          v610 = v609;
          String::operator=(&v860, v609);
          String::~String(v610);
          ___ZdlPv(v610);
        }
        GameMain::setCachedLocation(&v860);
        if ( GameMain::getInstance() )
        {
          v611 = GameMain::getInstance();
          String::operator=(v611 + 504, &v860);
        }
        LoginOkMessage::getStartupCooldownSeconds(a2);
        if ( DownloadManager::sm_pInstance )
        {
          v612 = LoginOkMessage::removeContentURLList(a2);
          MessageManager::urlArrayToVector(v612, &v858);
          v613 = LoginOkMessage::removeChronosContentURLList(a2);
          MessageManager::urlArrayToVector(v613, &v856);
          DownloadManager::init(DownloadManager::sm_pInstance, &v858, &v856);
          v614 = v856;
          if ( v856 )
          {
            v615 = v857;
            if ( v857 == v856 )
            {
              v616 = v856;
            }
            else
            {
              do
              {
                v615 -= 16;
                String::~String(v615);
              }
              while ( v614 != v615 );
              v616 = v856;
            }
            v857 = v614;
            ___ZdlPv(v616);
          }
          v650 = v858;
          if ( v858 )
          {
            v651 = v859;
            if ( v859 == v858 )
            {
              v652 = v858;
            }
            else
            {
              do
              {
                v651 -= 16;
                String::~String(v651);
              }
              while ( v650 != v651 );
              v652 = v858;
            }
            v859 = v650;
            ___ZdlPv(v652);
          }
          v600 = v734;
        }
        v653 = GameSCIDManager::sm_pInstance;
        if ( *(GameSCIDManager::sm_pInstance + 64) )
        {
          LoginOkMessage::getAccountTokenReference(a2, v855);
          v654 = LogicLong::getHigherInt(v600);
          v655 = LogicLong::getLowerInt(v600);
          isSupercellIdEligible = LoginOkMessage::isSupercellIdEligible(a2);
          GameSCIDManager::loginOk(v653, v855, v731, v654, v655, &v860, isSupercellIdEligible & 1);
          String::~String(v855);
        }
        FacebookManager::init(FacebookManager::sm_pInstance, &v862, v861);
        v657 = LoginOkMessage::removeGamecenterId(a2);
        v658 = GameCenterManager::sm_pInstance;
        v659 = v657;
        if ( v657 )
          String::String(v854, v657);
        else
          String::String(v854, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
        GameCenterManager::init(v658, v854);
        String::~String(v854);
        v660 = LoginOkMessage::removeGoogleServiceId(a2);
        v661 = GoogleServiceManager::sm_pInstance;
        v725 = v660;
        if ( v660 )
          String::String(v853, v660);
        else
          String::String(v853, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
        GoogleServiceManager::init(v661, v853);
        String::~String(v853);
        v662 = LoginOkMessage::removeKunlunId(a2);
        if ( v662 )
          String::String(v852, v662);
        else
          String::String(v852, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
        String::operator=((a1 + 296), v852);
        String::~String(v852);
        if ( v662 )
        {
          String::~String(v662);
          ___ZdlPv(v662);
        }
        v663 = LoginOkMessage::removeKakaoId(a2);
        v721 = v659;
        if ( v663 )
        {
          v664 = v663;
          *(KakaoManager::sm_pInstance + 148) = *v663 != 0;
          String::~String(v663);
          ___ZdlPv(v664);
        }
        else
        {
          *(KakaoManager::sm_pInstance + 148) = 0;
        }
        v665 = LoginOkMessage::removeLineId(a2);
        v666 = LineManager::sm_pInstance;
        if ( v665 )
        {
          v667 = v665;
          String::String(v851, v665);
          LineManager::init(v666, v851);
          String::~String(v851);
          String::~String(v667);
          ___ZdlPv(v667);
        }
        else
        {
          String::String(v851, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
          LineManager::init(v666, v851);
          String::~String(v851);
        }
        if ( GameSCIDManager::sm_pInstance )
          isConnected = SCIDManager::isConnected(GameSCIDManager::sm_pInstance);
        else
          isConnected = 0;
        String::String(v850);
        v669 = LoginOkMessage::removeTencentId(a2);
        LogicStringUtil::safeString(v850, v669, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
        v670 = TencentManager::getInstance();
        if ( v670 )
        {
          v671 = v670;
          TencentManager::init(v670, v850);
          if ( !(isConnected | ((TencentManager::isFeatureEnabled(v671) & 1) == 0)) )
          {
            CurrentTencentOpenId = ServerConnection::getCurrentTencentOpenId(v728);
            if ( *CurrentTencentOpenId )
            {
              v673 = CurrentTencentOpenId;
              if ( !String::equals(v850, CurrentTencentOpenId) )
              {
                operator+("LoginMessage OpenID doesn't match the one in LoginOkMessage: ", v673, v847);
                operator+(v847, " vs. ", v848);
                operator+(v848, v850, v849);
                Debugger::warning();
                String::~String(v849);
                String::~String(v848);
                String::~String(v847);
              }
            }
            if ( TencentManager::isGameAccountBoundWithSomeOpenId(v671) )
            {
              if ( ServerConnection::isGuestAccountLoaded(v728) )
                ServerConnection::removeGuestAccount(v728, *(v728 + 24));
            }
            else
            {
              v719 = *(v728 + 24);
              v718 = LogicLong::getHigherInt(v734);
              v674 = LogicLong::getLowerInt(v734);
              ServerConnection::saveGuestAccount(v728, v719, v731, v718, v674);
            }
          }
          TencentManager::saveLoggedInPlatform(v671);
        }
        String::~String(v850);
        *(a1 + 288) |= GameCenterManager::isBoundWithGame(GameCenterManager::sm_pInstance);
        if ( GoogleServiceManager::isBoundWithGame(GoogleServiceManager::sm_pInstance) )
          v675 = 2;
        else
          v675 = 0;
        *(a1 + 288) |= v675 | (4 * (*(a1 + 296) != 0));
        if ( TencentManager::getInstance() )
        {
          v676 = TencentManager::getInstance();
          if ( TencentManager::isGameAccountBoundWithSomeOpenId(v676) )
            v677 = 8;
          else
            v677 = 0;
        }
        else
        {
          v677 = 0;
        }
        if ( isConnected )
          v678 = 16;
        else
          v678 = 0;
        v679 = (a1 + 312);
        *(a1 + 288) |= v677 | v678;
        String::operator=(a1 + 312, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
        v680 = LoginOkMessage::removeAccountCreatedDate(a2);
        if ( v680 )
        {
          v681 = v680;
          String::operator=(a1 + 312, v680);
          String::~String(v681);
          ___ZdlPv(v681);
        }
        String::String(&v846, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
        v682 = LoginOkMessage::removeServerTime(a2);
        if ( v682 )
        {
          v683 = v682;
          String::operator=(&v846, v682);
          String::~String(v683);
          ___ZdlPv(v683);
        }
        Application::getSystemVersion(&v845);
        SelectedLocale = ServerConnection::getSelectedLocale();
        String::String(&v844, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
        if ( SelectedLocale )
        {
          v685 = LogicData::getName(SelectedLocale);
          String::operator=(&v844, v685);
        }
        String::String(&v843, "Android");
        if ( (LogicDefines::isChineseBuild() & 1) != 0 )
        {
          LogicDefines::getPlatformName(v842);
          String::operator=(&v843.m_length, v842);
          String::~String(v842);
        }
        if ( (LogicVersion::isChinaVersion() & 1) != 0 )
        {
          if ( ((g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37) && YoozooManager::sm_pInstance )
            YoozooManager::handleLoginOk(YoozooManager::sm_pInstance);
          AntiAddiction::handleLoginOk();
          MessageManager::sendLoginAttributionAnalyticsEvent(a1);
        }
        String::format(&v841, "%d %d", v707, v710);
        v686 = LoginOkMessage::removeUpdateURL(a2);
        String::String(&v840, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
        if ( v686 )
          String::operator=(&v840, v686);
        if ( !v840 && ((g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37) && YoozooManager::sm_pInstance )
        {
          YoozooManager::getYoozooExtendParam(1, v839);
          String::operator=(&v840, v839);
          String::~String(v839);
          String::format(v838, "Yoozoo update URL '%s'", v709);
          String::~String(v838);
        }
        v687 = GameMain::getInstance();
        String::operator=(v687 + 216, &v840);
        String::getFormatted("%d:%d", &v837);
        if ( v721 )
          String::String(&v836, v721);
        else
          String::String(&v836, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
        DaysSinceStartedPlaying = LoginOkMessage::getDaysSinceStartedPlaying(a2);
        PlayTimeSeconds = LoginOkMessage::getPlayTimeSeconds(a2);
        SessionCount = LoginOkMessage::getSessionCount(a2);
        Application::getDeviceType(&v835);
        if ( v725 )
          String::String(&v834, v725);
        else
          String::String(&v834, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
        EventTracker::loggedIn(
          &v837,
          &v862,
          &v836,
          DaysSinceStartedPlaying,
          PlayTimeSeconds,
          SessionCount,
          &v846,
          v679,
          &v835,
          &v844,
          &v834,
          &v845,
          &v843,
          *(Account + 8),
          &v860,
          &v841);
        String::~String(&v834);
        String::~String(&v835);
        String::~String(&v836);
        String::~String(&v837);
        UnbotifyManager::setAccountId(*v734, v734[1]);
        UnbotifyManager::sendReports = MessageManager::unbotifySendReports;
        UnbotifyManager::sendPackage = MessageManager::adjustSendPackage;
        v691 = LoginOkMessage::getUnbotifyEnabled(a2) & 1;
        UnbotifyTitan::enable(v691, 2u, *(ServerConnection::sm_pInstance + 24) == 1);
        if ( v734 )
          ___ZdlPv(v734);
        if ( v731 )
        {
          String::~String(v731);
          ___ZdlPv(v731);
        }
        if ( v721 )
        {
          String::~String(v721);
          ___ZdlPv(v721);
        }
        if ( v723 )
        {
          String::~String(v723);
          ___ZdlPv(v723);
        }
        if ( v686 )
        {
          String::~String(v686);
          ___ZdlPv(v686);
        }
        if ( v725 )
        {
          String::~String(v725);
          ___ZdlPv(v725);
        }
        if ( LoginOkMessage::getSecondsUntilAccountDeletion(a2) )
        {
          v692 = GameMain::getInstance();
          SecondsUntilAccountDeletion = LoginOkMessage::getSecondsUntilAccountDeletion(a2);
          String::String(v833, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
          String::String(v832, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
          String::String(v831, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
          GameMain::showNativeDialog(v692, 0x1Au, SecondsUntilAccountDeletion, v833, v832, v831);
          String::~String(v831);
          String::~String(v832);
          String::~String(v833);
        }
        String::~String(&v840);
        String::~String(&v841);
        String::~String(&v843);
        String::~String(&v844);
        String::~String(&v845);
        String::~String(&v846);
        String::~String(&v860);
        String::~String(v861);
        v15 = &v862;
        goto LABEL_12;
      case 20105:
        if ( FriendListMessage::getListType(a2) == 1 )
        {
          v225 = FacebookManager::sm_pInstance;
          v226 = FriendListMessage::removeFriendEntries(a2);
          FacebookManager::friendListReceived(v225, v226);
          LODWORD(v7) = 1;
          return v7;
        }
        if ( FriendListMessage::getListType(a2) == 2 )
        {
          v421 = GameCenterManager::sm_pInstance;
          v422 = FriendListMessage::removeFriendEntries(a2);
          GameCenterManager::friendListReceived(v421, v422);
          LODWORD(v7) = 1;
          return v7;
        }
        if ( FriendListMessage::getListType(a2) == 3 )
        {
          if ( !TencentManager::getInstance() )
            break;
          v433 = TencentManager::getInstance();
          v434 = FriendListMessage::removeFriendEntries(a2);
          TencentManager::friendListReceived(v433, v434);
          LODWORD(v7) = 1;
          return v7;
        }
        if ( !FriendListMessage::getListType(a2) )
        {
          v554 = FriendsManager::sm_pInstance;
          if ( !FriendsManager::sm_pInstance )
            break;
          v555 = *(a2 + 148);
          v556 = FriendListMessage::removeFriendEntries(a2);
          FriendsManager::setFriends(v554, v555, v556);
          LODWORD(v7) = 1;
          *(FriendsManager::sm_pInstance + 121) = *(a2 + 149);
          return v7;
        }
        if ( FriendListMessage::getListType(a2) == 4 )
        {
          v473 = KakaoManager::sm_pInstance;
          if ( !KakaoManager::sm_pInstance )
            break;
          v474 = FriendListMessage::removeFriendEntries(a2);
          KakaoManager::friendListReceived(v473, v474);
          LODWORD(v7) = 1;
          return v7;
        }
        if ( FriendListMessage::getListType(a2) == 5 )
        {
          v630 = LineManager::sm_pInstance;
          if ( !LineManager::sm_pInstance )
            break;
          v631 = FriendListMessage::removeFriendEntries(a2);
          LineManager::friendListReceived(v630, v631);
          LODWORD(v7) = 1;
          return v7;
        }
        if ( FriendListMessage::getListType(a2) != 6 )
          goto LABEL_981;
        v646 = GameSCIDManager::sm_pInstance;
        if ( GameSCIDManager::sm_pInstance )
        {
          v647 = FriendListMessage::removeFriendEntries(a2);
          GameSCIDManager::friendListReceived(v646, v647);
          LODWORD(v7) = 1;
          return v7;
        }
        break;
      case 20106:
        if ( !FriendsManager::sm_pInstance )
          break;
        v227 = FriendListUpdateMessage::removeFriendEntry(a2);
        if ( !v227 )
          break;
        v228 = v227;
        FriendsManager::updateFriend(FriendsManager::sm_pInstance, *(a2 + 132), v227);
        FriendEntry::destruct(v228);
        String::~String(v228 + 128);
        ___ZdlPv(v228);
        LODWORD(v7) = 1;
        return v7;
      case 20108:
        ++*(a1 + 100);
        v229 = GameMain::getInstance();
        v230 = (*(*v229 + 232LL))(v229);
        v231 = *(a1 + 96);
        v232 = *(a1 + 100);
        *(a1 + 208) = v230;
        if ( v232 < v231 )
          break;
        v233 = GameMain::getInstance();
        *(a1 + 92) = (*(*v233 + 232LL))(v233) - *(a1 + 88);
        v234 = HomeMode::getInstance();
        if ( !v234 )
          break;
        HomeMode::pingUpdated(v234, *(a1 + 92));
        goto LABEL_13;
      case 20112:
        if ( !GUI::getInstance() )
          break;
        String::String(v788, "TID_ADD_FRIEND_ERROR_GENERIC");
        v235 = AddFriendFailedMessage::getErrorCode(a2) - 1;
        if ( v235 <= 7 && ((0xDBu >> v235) & 1) != 0 )
          String::operator=(
            v788,
            switch_table__ZN14MessageManager14receiveMessageEP14PiranhaMessageb_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6380[v235]);
        v236 = GUI::getInstance();
        v237 = StringTable::getString(v788);
        LODWORD(v7) = 1;
        GUI::hudPrint(v236, v237, v238);
        String::~String(v788);
        return v7;
      case 20117:
        if ( GUI::getInstance() )
        {
          LODWORD(v7) = 1;
          switch ( *(a2 + 132) )
          {
            case 1:
              String::String(&v811, "report");
              EventTracker::sendEvent(
                &EventTracker::EVENT_LABEL_GAME,
                &EventTracker::EVENT_TYPE_WORLD_CHAT,
                &v811,
                v485);
              String::~String(&v811);
              v486 = GUI::getInstance();
              v487 = StringTable::getString("TID_PLAYER_REPORTED_SUCCESSFULLY");
              v489 = v486;
              goto LABEL_673;
            case 2:
              v239 = GUI::getInstance();
              v240 = "TID_TOO_MANY_REPORTS_SENT";
              goto LABEL_672;
            case 3:
            case 7:
              v239 = GUI::getInstance();
              v240 = "TID_PLAYER_ALREADY_REPORTED";
              goto LABEL_672;
            case 6:
              v239 = GUI::getInstance();
              v240 = "TID_TOO_MANY_ALLIANCE_CHAT_REPORTS_SENT";
LABEL_672:
              v487 = StringTable::getString(v240);
              v489 = v239;
LABEL_673:
              GUI::hudPrint(v489, v487, v488);
              goto LABEL_13;
            default:
              return v7;
          }
        }
        break;
      case 20121:
        BillingManager::billingValidationFailed(BillingManager::sm_pInstance, (a2 + 144), *(a2 + 132), *(a2 + 136) & 1);
        LODWORD(v7) = 1;
        return v7;
      case 20132:
        v241 = UnlockAccountOkMessage::removePassToken(a2);
        v242 = UnlockAccountOkMessage::removeAccountId(a2);
        v243 = ServerConnection::sm_pInstance;
        v244 = v242;
        if ( ServerConnection::sm_pInstance && !LogicLong::isZero(v242) && *v241 )
        {
          v245 = *(v243 + 24);
          v246 = LogicLong::getHigherInt(v244);
          v247 = LogicLong::getLowerInt(v244);
          ServerConnection::saveAccount(v243, v245, v241, v246, v247);
        }
        if ( v244 )
          ___ZdlPv(v244);
        if ( v241 )
        {
          String::~String(v241);
          ___ZdlPv(v241);
        }
        v248 = GameMain::getInstance();
        (*(*v248 + 24LL))(v248);
        goto LABEL_13;
      case 20133:
        v249 = UnlockAccountFailedMessage::getErrorCode(a2);
        if ( v249 == 10 )
        {
          v430 = GameMain::getInstance();
          String::String(v794, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
          String::String(v793, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
          String::String(v792, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
          GameMain::showNativeDialog(v430, 6u, 0, v794, v793, v792);
          String::~String(v792);
          String::~String(v793);
          v15 = v794;
          goto LABEL_12;
        }
        if ( v249 == 5 )
        {
          v431 = GameMain::getInstance();
          String::String(v797, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
          String::String(v796, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
          String::String(v795, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
          GameMain::showNativeDialog(v431, 0xFu, 0, v797, v796, v795);
          String::~String(v795);
          String::~String(v796);
          v15 = v797;
          goto LABEL_12;
        }
        if ( v249 != 4 )
        {
          v432 = GameMain::getInstance();
          String::String(v791, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
          String::String(v790, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
          String::String(v789, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
          GameMain::showNativeDialog(v432, 7u, 0, v791, v790, v789);
          String::~String(v789);
          String::~String(v790);
          v15 = v791;
          goto LABEL_12;
        }
        v250 = GameStateManager::getInstance();
        if ( !GameStateManager::isState(v250, 2) )
          break;
        v251 = GameStateManager::getCurrentState(v250);
        UnlockAccountFailedMessage::getErrorCode(a2);
        InitState::setAccountUnlockFailed(v251);
        goto LABEL_13;
      case 20151:
        v252 = BillingManager::sm_pInstance;
        TID = AppleBillingProcessedByServerMessage::getTID(a2);
        ProdId = AppleBillingProcessedByServerMessage::getProdId(a2);
        goto LABEL_368;
      case 20152:
        v252 = BillingManager::sm_pInstance;
        TID = GoogleBillingProcessedByServerMessage::getTID(a2);
        ProdId = GoogleBillingProcessedByServerMessage::getProdId(a2);
        goto LABEL_368;
      case 20153:
        if ( g_androidAppStore != 34 )
          break;
        v252 = BillingManager::sm_pInstance;
        TID = TencentBillingProcessedByServerMessage::getOriginalJSON(a2);
        ProdId = TencentBillingProcessedByServerMessage::getProdId(a2);
        goto LABEL_368;
      case 20154:
        v252 = BillingManager::sm_pInstance;
        TID = CafeBazaarBillingProcessedByServerMessage::getTID(a2);
        ProdId = CafeBazaarBillingProcessedByServerMessage::getProdId(a2);
        goto LABEL_368;
      case 20156:
        if ( (g_androidAppStore - 3) >= 0x18 )
        {
          LODWORD(v7) = 1;
          if ( g_androidAppStore > 0x28 || ((1LL << g_androidAppStore) & 0x1D3C0000000LL) == 0 )
            return v7;
        }
        v252 = BillingManager::sm_pInstance;
        TID = KunlunBillingProcessedByServerMessage::getTID(a2);
        ProdId = KunlunBillingProcessedByServerMessage::getProdId(a2);
LABEL_368:
        BillingManager::finishTransaction(v252, TID, ProdId);
        goto LABEL_13;
      case 20161:
        if ( GUI::getInstance() )
        {
          v255 = GUI::getInstance();
          v256 = StringTable::getString("TID_SHUTDOWN_STARTED");
          GUI::showCenteredFloaterText(v255, v256, -1, 0.0, v257);
        }
        v258 = GameStateManager::getInstance();
        GameStateManager::setServerIsShuttingDown(v258);
        LODWORD(v7) = 1;
        return v7;
      case 20173:
        v252 = BillingManager::sm_pInstance;
        TID = YoozooBillingProcessedByServerMessage::getTID(a2);
        ProdId = YoozooBillingProcessedByServerMessage::getProdId(a2);
        goto LABEL_368;
      case 20199:
        FriendsManager::onFriendSuggestions(FriendsManager::sm_pInstance, a2);
        goto LABEL_13;
      case 20205:
        if ( !HomeMode::getInstance() )
          break;
        if ( !HomeMode::getPlayerAvatar() )
          break;
        v259 = GUI::getInstance();
        if ( !v259 )
          break;
        v260 = GUI::getPopupByType(v259, 1);
        if ( !v260 )
          break;
        v261 = v260;
        v262 = AvatarNameChangeFailedMessage::getReason(a2);
        EnterNamePopup::pendingNameFailed(v261, v262);
        goto LABEL_13;
      case 20300:
        if ( !GUI::getInstance() )
          break;
        v263 = GUI::getInstance();
        if ( !GUI::getNameChangeHandler(v263) )
          break;
        v264 = GUI::getInstance();
        v265 = GUI::getNameChangeHandler(v264);
        if ( !v265 )
          break;
        v266 = v265;
        if ( (AvatarNameCheckResponseMessage::isInvalid(a2) & 1) == 0 )
        {
          (*(*v266 + 16LL))(v266);
          LODWORD(v7) = 1;
          return v7;
        }
        if ( AvatarNameCheckResponseMessage::getErrorCode(a2) == 1
          || AvatarNameCheckResponseMessage::getErrorCode(a2) == 3 )
        {
          v267 = "TID_INVALID_NAME";
LABEL_382:
          v268 = StringTable::getString(v267);
          (**v266)(v266, v268);
          goto LABEL_13;
        }
        if ( AvatarNameCheckResponseMessage::getErrorCode(a2) == 2 )
        {
          v267 = "TID_NAME_TOO_SHORT";
          goto LABEL_382;
        }
        if ( AvatarNameCheckResponseMessage::getErrorCode(a2) == 4 )
        {
          v267 = "TID_NAME_ALREADY_CHANGED";
          goto LABEL_382;
        }
        if ( AvatarNameCheckResponseMessage::getErrorCode(a2) == 5 )
        {
          LogicDataTables::getGlobals();
          String::getFormatted("%i", v830);
          v694 = StringTable::getString("TID_NAME_CHANGE_EXP_LEVEL_TOO_LOW");
          String::String(v828, "<level>");
          String::replace(v694, v828, v830, v829);
          (**v266)(v266, v829);
          String::~String(v829);
          String::~String(v828);
          v15 = v830;
          goto LABEL_12;
        }
        if ( AvatarNameCheckResponseMessage::getErrorCode(a2) == 6 )
        {
          v267 = "TID_NAME_TECHNICAL_ERROR_TRY_AGAIN";
          goto LABEL_382;
        }
        break;
      default:
        return v7;
    }
LABEL_24:
    LODWORD(v7) = 1;
    return v7;
  }
  if ( v4 <= 20522 )
  {
    if ( v4 == 20405 )
    {
      if ( !GUI::getInstance() )
        goto LABEL_24;
      v290 = GUI::getInstance();
      v291 = GUI::getPopupByType(v290, 0);
      if ( v291 )
        WaitingPopup::onStatus(v291, a2);
      v292 = GUI::getInstance();
      v293 = GUI::getPopupByType(v292, 115);
      if ( v293 )
        WaitingPopupRanked::onStatus(v293, a2);
      v294 = GUI::getInstance();
      v295 = GUI::getPopupByType(v294, 90);
      if ( !v295 )
        goto LABEL_24;
      LookingForATeamMemberPopup::onStatus(v295);
      goto LABEL_13;
    }
    if ( v4 == 20406 )
    {
      if ( !GUI::getInstance() )
        goto LABEL_24;
      v296 = GUI::getInstance();
      v297 = GUI::getPopupByType(v296, 0);
      if ( v297 )
        WaitingPopup::matchmakeCanceled(v297);
      v298 = GUI::getInstance();
      v299 = GUI::getPopupByType(v298, 115);
      if ( v299 )
        WaitingPopupRanked::matchmakeCanceled(v299);
      v300 = GUI::getInstance();
      v301 = GUI::getPopupByType(v300, 90);
      if ( !v301 )
        goto LABEL_24;
      LookingForATeamMemberPopup::matchmakeCanceled(v301);
      goto LABEL_13;
    }
    if ( v4 != 20501 )
      return v7;
    switch ( AcceptFriendFailedMessage::getErrorCode(a2) )
    {
      case 1u:
        String::String(v784, "TID_ADD_FRIEND_FAILED_BANNED");
        if ( GUI::getInstance() )
        {
          v71 = GUI::getInstance();
          v750[0] = GUI::getDefaultFloaterPos();
          v750[1] = v72;
          v73 = StringTable::getString(v784);
          GUI::showFloaterTextAt(v71, v750, v73, -1, 0.0);
        }
        v15 = v784;
        break;
      case 2u:
        String::String(v785, "TID_ADD_FRIEND_FAILED_THEIR_LIST_FULL");
        if ( GUI::getInstance() )
        {
          v452 = GUI::getInstance();
          v751[0] = GUI::getDefaultFloaterPos();
          v751[1] = v453;
          v454 = StringTable::getString(v785);
          GUI::showFloaterTextAt(v452, v751, v454, -1, 0.0);
        }
        v15 = v785;
        break;
      case 3u:
        String::String(v786, "TID_ADD_FRIEND_FAILED_YOUR_LIST_FULL");
        if ( GUI::getInstance() )
        {
          v455 = GUI::getInstance();
          v752[0] = GUI::getDefaultFloaterPos();
          v752[1] = v456;
          v457 = StringTable::getString(v786);
          GUI::showFloaterTextAt(v455, v752, v457, -1, 0.0);
        }
        v15 = v786;
        break;
      case 4u:
        String::String(v787, "TID_ADD_FRIEND_FAILED_TOKEN_EXPIRED");
        if ( GUI::getInstance() )
        {
          v458 = GUI::getInstance();
          v753[0] = GUI::getDefaultFloaterPos();
          v753[1] = v459;
          v460 = StringTable::getString(v787);
          GUI::showFloaterTextAt(v458, v753, v460, -1, 0.0);
        }
        v15 = v787;
        break;
      default:
        String::String(v783, "TID_ADD_FRIEND_FAILED");
        if ( GUI::getInstance() )
        {
          v449 = GUI::getInstance();
          v749[0] = GUI::getDefaultFloaterPos();
          v749[1] = v450;
          v451 = StringTable::getString(v783);
          GUI::showFloaterTextAt(v449, v749, v451, -1, 0.0);
        }
        v15 = v783;
        break;
    }
    goto LABEL_12;
  }
  if ( v4 > 20558 )
  {
    if ( v4 != 20559 )
    {
      if ( v4 != 20931 )
        return v7;
      AntiAddiction::handleUpdateMessage(a2);
      goto LABEL_13;
    }
    String::String(v782, "MessageManager::receiveMessage: StartLoading");
    String::String(v781, "default");
    v744 = 2;
    SentryTitan::addBreadcrumb(v782, v781, &v744);
    String::~String(v781);
    String::~String(v782);
    v302 = GameStateManager::getInstance();
    if ( !v302 )
      goto LABEL_24;
    v303 = BrawlTvManager::sm_pInstance;
    v304 = v302;
    if ( !BrawlTvManager::sm_pInstance )
    {
      v303 = ___Znwm(0x14u);
      BrawlTvManager::BrawlTvManager(v303);
      BrawlTvManager::sm_pInstance = v303;
    }
    if ( (BrawlTvManager::isBrawlTvOn(v303) & 1) != 0 )
    {
      v305 = BrawlTvManager::sm_pInstance;
      if ( !BrawlTvManager::sm_pInstance )
      {
        v305 = ___Znwm(0x14u);
        BrawlTvManager::BrawlTvManager(v305);
        BrawlTvManager::sm_pInstance = v305;
      }
      BrawlTvManager::markTuneInOk(v305);
    }
    v306 = *(a1 + 176);
    if ( v306 )
    {
      UdpLaserSocket::~UdpLaserSocket(*(a1 + 176));
      ___ZdlPv(v306);
    }
    *(a1 + 176) = 0;
    *(a1 + 392) = 0;
    v307 = *(a2 + 132);
    v308 = *(a2 + 140);
    v733 = *(a2 + 136);
    v730 = *(a2 + 164);
    GameModeVariation = StartLoadingMessage::getGameModeVariation(a2);
    *(a1 + 328) = GameModeVariation;
    v727 = v308;
    CombatHUD::s_mirrorPlayfield = LogicBattleModeServer::isPlayFieldMirroredForPlayer(v308, GameModeVariation) & 1;
    *(v304 + 8) = 5;
    BattleEmotes = 0;
    if ( HomeMode::getInstance() )
    {
      Upgrades = 0;
      if ( BattleMode::sm_offlinePractiseMode )
      {
        if ( str_120A900 )
        {
          v311 = TeamManager::sm_pInstance;
          v737 = BattleMode::sm_offlineUseAccessories;
          if ( !TeamManager::sm_pInstance )
          {
            v311 = ___Znwm(0xB8u);
            TeamManager::TeamManager(v311);
            TeamManager::sm_pInstance = v311;
          }
          OwnMember = TeamManager::getOwnMember(v311);
          if ( OwnMember )
          {
            v313 = OwnMember;
            v314 = ___Znwm(0x18u);
            if ( v737 )
              v315 = *(v313 + 88);
            else
              v315 = 0;
            Upgrades = v314;
            LogicHeroUpgrades::LogicHeroUpgrades(v314, 9, *(v313 + 80), v315);
          }
          else
          {
            v496 = HomeMode::getInstance();
            PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(v496 + 48));
            SelectedItem = LogicClientAvatar::getSelectedItem(PlayerAvatar, 4, BattleMode::sm_offlineHeroType);
            if ( !SelectedItem )
              SelectedItem = LogicDataTables::getItemFor(BattleMode::sm_offlineHeroType, 4);
            v499 = HomeMode::getInstance();
            v500 = LogicHomeMode::getPlayerAvatar(*(v499 + 48));
            ItemFor = LogicClientAvatar::getSelectedItem(v500, 5, BattleMode::sm_offlineHeroType);
            if ( !ItemFor )
              ItemFor = LogicDataTables::getItemFor(BattleMode::sm_offlineHeroType, 5);
            v502 = ___Znwm(0x18u);
            v503 = v737;
            Upgrades = v502;
            if ( v503 )
              v504 = ItemFor;
            else
              v504 = 0;
            LogicHeroUpgrades::LogicHeroUpgrades(v502, 9, SelectedItem, v504);
          }
        }
        else
        {
          v483 = HomeMode::getInstance();
          v484 = LogicHomeMode::getPlayerAvatar(*(v483 + 48));
          Upgrades = LogicClientAvatar::createUpgrades(v484, BattleMode::sm_offlineHeroType);
        }
        v557 = HomeMode::getInstance();
        v558 = LogicHomeMode::getHome(*(v557 + 48));
        v559 = LogicClientHome::getPlayerData(v558);
        BattleEmotes = VanityItems::createBattleEmotes(*(v559 + 392), BattleMode::sm_offlineHeroType);
      }
    }
    else
    {
      Upgrades = 0;
    }
    GameStateManager::changeState(v304, 5);
    GameStateManager::changeToState(v304);
    *(*(BattleMode::getInstance() + 80) + 24LL) = 1;
    BattleMode::getInstance();
    BattleMode::setPlayIntro();
    v560 = *(BattleMode::getInstance() + 48);
    if ( BattleMode::sm_offlinePractiseMode )
    {
      v561 = BattleMode::getInstance();
      v562 = *(a2 + 168);
      v563 = v561;
      v724 = *(a2 + 216);
      if ( HomeMode::getInstance() )
      {
        v564 = HomeMode::getInstance();
        v565 = LogicHomeMode::getHome(*(v564 + 48));
        v566 = LogicClientHome::getPlayerData(v565);
        CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(v566);
      }
      else
      {
        CurrentBrawlPassSeason = 0;
      }
      BattleMode::createOfflineServer(v563, Upgrades, BattleEmotes, v724, v562, CurrentBrawlPassSeason);
    }
    LogicBattleModeClient::setGameModeVariationData(v560, *(a1 + 328));
    LogicBattleModeClient::setRandomSeed(v560, *(a2 + 144));
    v568 = v733;
    *(v560 + 232) = v733;
    *(v560 + 236) = v727;
    LogicBattleModeClient::setGameMode(v560, *(a2 + 148));
    LogicBattleModeClient::setPlayerCount(v560, *(a2 + 132));
    Location = StartLoadingMessage::getLocation(a2);
    LogicBattleModeClient::setLocation(v560, Location);
    v570 = StartLoadingMessage::removePlayerMap(a2);
    LogicBattleModeClient::setPlayerMap(v560, v570);
    *(v560 + 328) = v730;
    LogicBattleModeClient::setEventModifiers(v560, *(a2 + 216));
    v571 = *(v560 + 328);
    *(v560 + 336) = *(a2 + 168);
    *(v560 + 342) = *(a2 + 172);
    *(v560 + 392) = *(a2 + 173);
    *(v560 + 388) = *(a2 + 176);
    if ( (v571 - 1) < 2 || LogicBattleModeServer::SPECTATE_DEBUG )
    {
      if ( LogicBattleModeServer::SPECTATE_DEBUG )
        v572 = 1;
      else
        v572 = v730;
      *(v560 + 232) = -1;
      *(v560 + 328) = v572;
      *(v560 + 244) = -1;
      *(v560 + 248) = v733;
      *(v560 + 420) = *(a2 + 180);
      if ( (LogicGameModeUtil::hasMoreThanTwoTeams(*(a1 + 328)) & 1) != 0 )
      {
        v573 = BrawlTvManager::sm_pInstance;
        if ( !BrawlTvManager::sm_pInstance )
        {
          v573 = ___Znwm(0x14u);
          BrawlTvManager::BrawlTvManager(v573);
          BrawlTvManager::sm_pInstance = v573;
        }
        if ( (BrawlTvManager::isBrawlTvOn(v573) & 1) == 0 )
          *(v560 + 244) = v733;
      }
      v574 = AllianceManager::sm_pInstance;
      if ( !AllianceManager::sm_pInstance )
      {
        v574 = ___Znwm(0xB0u);
        AllianceManager::AllianceManager(v574);
        AllianceManager::sm_pInstance = v574;
      }
      AllianceManager::resetSpectateStatus(v574);
      v575 = BrawlTvManager::sm_pInstance;
      if ( !BrawlTvManager::sm_pInstance )
      {
        v575 = ___Znwm(0x14u);
        BrawlTvManager::BrawlTvManager(v575);
        BrawlTvManager::sm_pInstance = v575;
      }
      BrawlTvManager::resetBrawlTvViewStatus(v575);
    }
    if ( BattleMode::sm_offlinePractiseMode )
    {
      if ( v307 >= 1 )
      {
        v576 = 0;
        do
        {
          v577 = BattleMode::getInstance();
          Player = LogicBattleModeServer::getPlayer(*(v577 + 56), v576);
          v579 = LogicPlayer::clone(Player);
          LogicBattleModeClient::addPlayer(v560, v579);
          ++v576;
        }
        while ( v307 != v576 );
      }
    }
    else
    {
      if ( v307 >= 1 )
      {
        for ( j = 0; j != v307; ++j )
        {
          v581 = LogicPlayer::clone(*(**(a2 + 200) + 8 * j));
          LogicBattleModeClient::addPlayer(v560, v581);
        }
      }
      if ( (*(v560 + 328) - 1) >= 2 )
      {
        v582 = ___Znwm(0x90u);
        v583 = ___Znwm(0x10u);
        Messaging::getInterfaceName(*(MessageManager::sm_pInstance + 64), v583);
        ClientInfoMessage::ClientInfoMessage(v582, v583);
        MessageManager::sendMessage(
          a1,
          v582,
          v584,
          v585,
          v586,
          v587,
          v588,
          v589,
          v707,
          v710,
          v711,
          v712,
          v713,
          v714,
          v715,
          v716,
          v717,
          v720,
          v722,
          v724,
          v727,
          v730,
          v733,
          Upgrades,
          v739,
          v740[0],
          v741,
          v742[0],
          v743,
          v744,
          v746[0],
          v747[0],
          v748[0],
          v749[0],
          v750[0],
          v751[0],
          v752[0],
          v753[0],
          v754[0]);
      }
    }
    LogicBattleModeClient::generateTileMap(v560, *(a2 + 152), 0);
    if ( BattleMode::sm_offlinePractiseMode )
    {
      v590 = BattleMode::getInstance();
      v591 = LogicBattleModeServer::getPlayer(*(v590 + 56), v568);
    }
    else
    {
      v591 = *(**(a2 + 200) + 8LL * v568);
    }
    v592 = *(v591 + 16);
    v593 = *(v560 + 328);
    *(v560 + 176) = 1;
    *(v560 + 264) = v592;
    if ( (v593 - 1) < 2 || LogicBattleModeServer::SPECTATE_DEBUG )
    {
      v595 = GameStateManager::getInstance();
      v596 = 2;
    }
    else
    {
      v594 = *(v560 + 268);
      v595 = GameStateManager::getInstance();
      if ( v594 != 8 )
      {
        GameStateManager::setUnbotifyBattleContext(v595, v560);
        v597 = *(a1 + 376);
        if ( !v597 )
          goto LABEL_24;
LABEL_815:
        PlayAgainStatus::destruct(v597);
        v598 = *(a1 + 376);
        if ( v598 )
          ___ZdlPv(v598);
        *(a1 + 376) = 0;
        goto LABEL_13;
      }
      v596 = 15;
    }
    GameStateManager::setGameStateIdToTrack(v595, v596);
    v597 = *(a1 + 376);
    if ( !v597 )
      goto LABEL_24;
    goto LABEL_815;
  }
  if ( v4 == 20523 )
  {
    BillingManager::setPendingOrderIds(BillingManager::sm_pInstance, a2 + 136);
    v287 = HomeMode::getInstance();
    if ( v287 )
    {
      v288 = HomeMode::getHomeScreen(v287);
      if ( v288 )
      {
        HomeScreen::handleRefreshedPendingOrderIds(v288);
        LODWORD(v7) = 1;
        return v7;
      }
    }
    goto LABEL_24;
  }
  if ( v4 != 20545 )
    return v7;
  if ( (g_androidAppStore - 41) >= 0x1F && g_androidAppStore != 37 )
    goto LABEL_24;
  StatusCode = YoozooOrderDeliveryFailedMessage::getStatusCode(a2);
  OrderId = YoozooOrderDeliveryFailedMessage::getOrderId(a2);
  if ( String::equals(BillingManager::sm_pInstance + 88, OrderId) )
  {
    String::String(v827, "TID_YOOZOO_ORDER_DELIVERY_FAILED");
    if ( GUI::getInstance() )
    {
      v59 = GUI::getInstance();
      v754[0] = GUI::getDefaultFloaterPos();
      v754[1] = v60;
      v61 = StringTable::getString(v827);
      GUI::showFloaterTextAt(v59, v754, v61, -1, 0.0);
    }
    String::~String(v827);
  }
  LODWORD(v7) = 1;
  BillingManager::billingValidationFailed(BillingManager::sm_pInstance, OrderId, StatusCode, 1);
  return v7;
}
// 543BE4: variable 'v707' is possibly undefined
// 543E58: variable 'v28' is possibly undefined
// 543E58: variable 'v29' is possibly undefined
// 543E58: variable 'v30' is possibly undefined
// 543E58: variable 'v31' is possibly undefined
// 543E58: variable 'v32' is possibly undefined
// 543E58: variable 'v33' is possibly undefined
// 543E58: variable 'v710' is possibly undefined
// 543E58: variable 'v711' is possibly undefined
// 543E58: variable 'v712' is possibly undefined
// 543E58: variable 'v713' is possibly undefined
// 543E58: variable 'v714' is possibly undefined
// 543E58: variable 'v715' is possibly undefined
// 543E58: variable 'v716' is possibly undefined
// 543E58: variable 'v717' is possibly undefined
// 543E58: variable 'v720' is possibly undefined
// 543E58: variable 'v722' is possibly undefined
// 543E58: variable 'v724' is possibly undefined
// 543E58: variable 'v726' is possibly undefined
// 543E58: variable 'v729' is possibly undefined
// 543E58: variable 'v732' is possibly undefined
// 543E58: variable 'v735' is possibly undefined
// 544148: variable 'v52' is possibly undefined
// 544288: variable 'v60' is possibly undefined
// 54443C: variable 'v72' is possibly undefined
// 5446FC: variable 'v103' is possibly undefined
// 544724: variable 'v109' is possibly undefined
// 544A38: variable 'v126' is possibly undefined
// 544B64: variable 'v133' is possibly undefined
// 544B8C: variable 'v136' is possibly undefined
// 544DDC: variable 'v160' is possibly undefined
// 544F10: variable 'v170' is possibly undefined
// 544F54: variable 'v708' is possibly undefined
// 545650: variable 'v238' is possibly undefined
// 5458B8: variable 'v257' is possibly undefined
// 545F34: variable 'v9' is possibly undefined
// 545F34: variable 'v10' is possibly undefined
// 545F34: variable 'v11' is possibly undefined
// 545F34: variable 'v12' is possibly undefined
// 545F34: variable 'v13' is possibly undefined
// 545F34: variable 'v14' is possibly undefined
// 54602C: variable 'v352' is possibly undefined
// 54642C: variable 'v404' is possibly undefined
// 54654C: variable 'v413' is possibly undefined
// 54654C: variable 'v414' is possibly undefined
// 54654C: variable 'v415' is possibly undefined
// 54654C: variable 'v416' is possibly undefined
// 54654C: variable 'v417' is possibly undefined
// 54654C: variable 'v418' is possibly undefined
// 546D4C: variable 'v463' is possibly undefined
// 546680: variable 'v429' is possibly undefined
// 54694C: variable 'v437' is possibly undefined
// 54699C: variable 'v441' is possibly undefined
// 5469EC: variable 'v444' is possibly undefined
// 546A9C: variable 'v450' is possibly undefined
// 546AEC: variable 'v453' is possibly undefined
// 546B3C: variable 'v456' is possibly undefined
// 546B8C: variable 'v459' is possibly undefined
// 547068: variable 'v485' is possibly undefined
// 5470D4: variable 'v488' is possibly undefined
// 547178: variable 'v491' is possibly undefined
// 547D58: variable 'v584' is possibly undefined
// 547D58: variable 'v585' is possibly undefined
// 547D58: variable 'v586' is possibly undefined
// 547D58: variable 'v587' is possibly undefined
// 547D58: variable 'v588' is possibly undefined
// 547D58: variable 'v589' is possibly undefined
// 548B9C: variable 'v709' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1A21E4: using guessed type _QWORD HomeMode::setPaused(HomeMode *__hidden this, bool);
// 1C3E98: using guessed type _QWORD EnterNamePopup::pendingNameFailed(EnterNamePopup *__hidden this, int);
// 228D08: using guessed type _QWORD PlayerMapManager::handlePlayerMapPublishedResponse(PlayerMapManager *__hidden this, PublishPlayerMapResponseMessage *);
// 42E840: using guessed type _QWORD PlayerMapManager::handlePlayerMapSubmittedResponse(PlayerMapManager *__hidden this, SubmitPlayerMapResponseMessage *);
// 48A538: using guessed type _QWORD EventTracker::sendEvent(EventTracker *__hidden this, const String *, const String *, const String *);
// 5E1A0C: using guessed type _QWORD EventTracker::sendEvent(EventTracker *__hidden this, const String *, const String *);
// 6072C4: using guessed type _QWORD Application::copyString(Application *__hidden this, const String *);
// 7011AC: using guessed type _QWORD MessageManager::startTutorial(MessageManager *__hidden this, const LogicClientAvatar *, bool);
// 74E798: using guessed type _QWORD PlayerMapManager::handlePlayerMapCreatedResponse(PlayerMapManager *__hidden this, CreatePlayerMapResponseMessage *);
// 751984: using guessed type _QWORD PlayerMapManager::handleMapPreview(PlayerMapManager *__hidden this, MapPreviewMessage *);
// 75ED18: using guessed type _QWORD BrawlTvManager::onMessage(BrawlTvManager *__hidden this, PiranhaMessage *);
// 7F7FA0: using guessed type __int64 __fastcall PlayerMapManager::playerMapsReceived(_QWORD, _QWORD);
// 86F5E0: using guessed type _QWORD PlayerMapManager::handlePlayerMapGreenlighted(PlayerMapManager *__hidden this, PlayerMapGreenlightedMessage *);
// 8E49CC: using guessed type _QWORD BrawlTvManager::requestChannelList(BrawlTvManager *__hidden this, bool);
// 90B058: using guessed type _QWORD HomeMode::pingUpdated(HomeMode *__hidden this, float);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D701A0: using guessed type char *switch_table__ZN14MessageManager14receiveMessageEP14PiranhaMessageb_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6380[8];
// DEA54C: using guessed type int g_androidAppStore;
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11EE9E8: using guessed type String EventTracker::EVENT_TYPE_WORLD_CHAT;
// 11EEB18: using guessed type __int64 PlayerMapManager::sm_pInstance;
// 11EEB20: using guessed type __int64 BattleMode::sm_offlineHeroType;
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11EF060: using guessed type char LogicBattleModeServer::SPECTATE_DEBUG;
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;
// 11EFF58: using guessed type char BattleMode::sm_offlineUseAccessories;
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;
// 11F04F0: using guessed type __int64 LineManager::sm_pInstance;
// 11F0590: using guessed type __int64 GameCenterManager::sm_pInstance;
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;
// 11F4EC0: using guessed type __int64 (__fastcall *UnbotifyManager::sendReports)(_QWORD, _QWORD);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;
// 11F68B8: using guessed type __int64 BattleLogManager::sm_pInstance;
// 11F6B50: using guessed type __int64 HelpshiftManager::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11F7100: using guessed type __int64 GoogleServiceManager::sm_pInstance;
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;
// 11F7E68: using guessed type __int64 FacebookManager::sm_pInstance;
// 11F81D8: using guessed type __int64 YoozooManager::sm_pInstance;
// 11F82F8: using guessed type __int64 (__fastcall *UnbotifyManager::sendPackage)(_QWORD, _QWORD, _QWORD);
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (000000000055E898) ----------------------------------------------------
__int64 __fastcall MessageManager::resetBadConnectionForHome(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x0

  Instance = GameMain::getInstance();
  *(a1 + 208) = (*(*Instance + 232LL))(Instance);
  v3 = GameMain::getInstance();
  *(a1 + 88) = (*(*v3 + 232LL))(v3);
  *(a1 + 92) = 0;
  result = GUI::getInstance();
  if ( result )
  {
    v5 = GUI::getInstance();
    return GUI::hideBadConnection(v5);
  }
  return result;
}

//----- (0000000000562FF8) ----------------------------------------------------
bool __fastcall MessageManager::isWaitingKeepAliveResponse(__int64 a1)
{
  return *(a1 + 96) > *(a1 + 100);
}

//----- (000000000059556C) ----------------------------------------------------
__int64 __fastcall MessageManager::requestSeasonRewards(
        __int64 result,
        int a2,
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
  int v39; // w23
  __int64 v40; // x19
  _DWORD **v42; // x8
  __int64 v43; // x9
  __int64 v44; // x0
  __int64 v45; // x21
  int v46; // w24
  __int64 v47; // x0
  unsigned __int64 v48; // x0
  __int64 *v49; // x8
  __int64 v50; // x9
  unsigned __int64 v51; // x22
  __int64 v52; // x11
  int v53; // w9
  _QWORD *v54; // x10
  __int64 v55; // x9
  bool v56; // cc
  __int64 v57; // x10
  _OWORD *v58; // x14
  __int64 *v59; // x13
  __int128 *v60; // x8
  __int64 v61; // x15
  __int128 v62; // q0
  __int128 v63; // q1
  __int64 v64; // t1
  __int64 v65; // x8
  __int64 v66; // x21
  __int64 v67; // x2
  __int64 v68; // x3
  __int64 v69; // x4
  __int64 v70; // x5
  __int64 v71; // x6
  __int64 v72; // x7

  v39 = *(result + 412);
  v40 = result;
  if ( v39 < 1 )
    goto LABEL_7;
  v42 = *(result + 400);
  v43 = v39;
  while ( **v42 != a2 )
  {
    --v43;
    ++v42;
    if ( !v43 )
      goto LABEL_7;
  }
  if ( !*v42 )
  {
LABEL_7:
    v44 = ___Znwm(0x10u);
    *(v44 + 8) = 0;
    *v44 = a2;
    v45 = v44;
    if ( v39 != *(v40 + 408) )
      goto LABEL_28;
    v46 = 2 * v39 ? 2 * v39 : 5;
    if ( v39 >= v46 )
      goto LABEL_28;
    if ( v46 >> 61 )
      v47 = -1;
    else
      v47 = 8LL * v46;
    v48 = ___Znam(v47);
    v49 = *(v40 + 400);
    v50 = (v39 - 1);
    v51 = v48;
    if ( v39 < 1 )
    {
LABEL_25:
      if ( v49 )
      {
        ___ZdaPv(v49);
        v39 = *(v40 + 412);
      }
      *(v40 + 400) = v51;
      *(v40 + 408) = v46;
LABEL_28:
      v65 = *(v40 + 400);
      *(v40 + 412) = v39 + 1;
      *(v65 + 8LL * v39) = v45;
      v66 = ___Znwm(0x88u);
      GetSeasonRewardsMessage::GetSeasonRewardsMessage(v66, a2);
      return MessageManager::sendMessage(
               v40,
               v66,
               v67,
               v68,
               v69,
               v70,
               v71,
               v72,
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
    v52 = v50 + 1;
    if ( (v50 + 1) >= 4 )
    {
      v55 = 8 * v50 + 8;
      if ( v48 >= v49 + v55 || (v56 = v48 + v55 > v49, v53 = v39, v54 = v48, !v56) )
      {
        v57 = v52 & 0x1FFFFFFFCLL;
        v58 = (v48 + 16);
        v53 = v39 - (v52 & 0xFFFFFFFC);
        v59 = &v49[v57];
        v54 = (v48 + v57 * 8);
        v60 = (v49 + 2);
        v61 = v52 & 0x1FFFFFFFCLL;
        do
        {
          v62 = *(v60 - 1);
          v63 = *v60;
          v61 -= 4;
          v60 += 2;
          *(v58 - 1) = v62;
          *v58 = v63;
          v58 += 2;
        }
        while ( v61 );
        v49 = v59;
        if ( v52 == (v52 & 0x1FFFFFFFCLL) )
          goto LABEL_24;
      }
    }
    else
    {
      v53 = v39;
      v54 = v48;
    }
    do
    {
      v64 = *v49++;
      --v53;
      *v54++ = v64;
    }
    while ( v53 > 0 );
LABEL_24:
    v49 = *(v40 + 400);
    goto LABEL_25;
  }
  return result;
}
// 595720: variable 'v67' is possibly undefined
// 595720: variable 'v68' is possibly undefined
// 595720: variable 'v69' is possibly undefined
// 595720: variable 'v70' is possibly undefined
// 595720: variable 'v71' is possibly undefined
// 595720: variable 'v72' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000597A60) ----------------------------------------------------
__int64 __fastcall MessageManager::setPendingOfflineMapPreviewMessage(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 160);
  if ( result )
  {
    (*(*result + 56LL))(result);
    result = *(a1 + 160);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 160) = 0;
  }
  *(a1 + 160) = a2;
  return result;
}

//----- (00000000005C1F20) ----------------------------------------------------
bool __fastcall MessageManager::isBoundToKunlunId(__int64 a1)
{
  return (g_androidAppStore - 3) < 0x26 && ((0x3A78FFFFFFuLL >> (g_androidAppStore - 3)) & 1) != 0 || *(a1 + 296) != 0;
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000005ECA08) ----------------------------------------------------
void __fastcall MessageManager::resetKeepAliveSendTimer(__int64 a1)
{
  __int64 Instance; // x0

  Instance = GameMain::getInstance();
  *(a1 + 88) = (*(*Instance + 232LL))(Instance);
  *(a1 + 72) = 0;
}

//----- (000000000060B310) ----------------------------------------------------
void __fastcall MessageManager::resetKeepAliveServerMessageReceivedTimer(__int64 a1)
{
  __int64 Instance; // x0

  Instance = GameMain::getInstance();
  *(a1 + 208) = (*(*Instance + 232LL))(Instance);
}

//----- (000000000062421C) ----------------------------------------------------
void __fastcall MessageManager::startLatencyTest(_QWORD *a1, __int64 a2)
{
  int *v3; // x0
  int v4; // w1
  __int64 v5; // x8
  __int64 *v6; // x24
  int *v7; // x20
  __int64 *v8; // x21
  __int64 v9; // x22
  __int64 *v10; // x9
  __int64 **v11; // x8
  __int64 v12; // x9
  __int64 *v13; // x10
  __int64 **v14; // t1
  __int64 *v15; // x0
  __int64 v16; // x21
  __int64 Instance; // x0
  unsigned int *AccountId; // x0
  __int64 *v19; // x8
  int v20; // w22
  __int64 **v21; // x25
  __int64 *v22; // x9
  int v23; // w9
  __int64 *v24; // x20
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 *v27; // x1
  int v28; // [xsp+0h] [xbp-60h]
  _QWORD v29[3]; // [xsp+8h] [xbp-58h] BYREF

  v29[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = StartLatencyTestRequestMessage::removeLatencyTestConfiguration(a2);
  v4 = *v3;
  v6 = a1 + 3;
  v5 = a1[3];
  v7 = v3;
  if ( v5 )
  {
    v8 = a1 + 3;
    do
    {
      if ( *(v5 + 32) >= v4 )
        v8 = v5;
      v5 = *(v5 + 8LL * (*(v5 + 32) < v4));
    }
    while ( v5 );
    if ( v8 != v6 && v4 >= *(v8 + 8) )
    {
      String::format(
        v29,
        "received new StartLatencyTestRequest for region %i while the previous one was still ongoing - terminating old one",
        v28);
      String::~String(v29);
      v9 = v8[5];
      LatencyTestSession::abort(v9);
      v10 = v8[1];
      if ( v10 )
      {
        do
        {
          v11 = v10;
          v10 = *v10;
        }
        while ( v10 );
      }
      else
      {
        v12 = (v8 + 2);
        v11 = v8[2];
        if ( *v11 != v8 )
        {
          do
          {
            v13 = *v12;
            v14 = *(*v12 + 16LL);
            v12 = *v12 + 16LL;
            v11 = v14;
          }
          while ( *v14 != v13 );
        }
      }
      if ( a1[2] == v8 )
        a1[2] = v11;
      v15 = a1[3];
      --a1[4];
      std::__tree_remove<std::__tree_node_base<void *> *>(v15, v8);
      ___ZdlPv(v8);
      if ( v9 )
        (*(*v9 + 8LL))(v9);
    }
  }
  v16 = ___Znwm(0x70u);
  Instance = GameMain::getInstance();
  AccountId = GameMain::getAccountId(Instance);
  LatencyTestSession::LatencyTestSession(v16, v7, AccountId);
  v19 = *v6;
  v20 = *v7;
  if ( *v6 )
  {
    v21 = (a1 + 3);
    while ( 1 )
    {
      v23 = *(v19 + 8);
      if ( v20 < v23 )
      {
        v22 = *v19;
        if ( !*v19 )
        {
          v6 = v19;
          v21 = v19;
          goto LABEL_29;
        }
        v21 = v19;
      }
      else if ( v23 >= v20 || (v21 = (v19 + 1), (v22 = v19[1]) == 0) )
      {
        v6 = v19;
        v24 = *v21;
        if ( *v21 )
          goto LABEL_33;
        goto LABEL_29;
      }
      v19 = v22;
    }
  }
  v21 = (a1 + 3);
LABEL_29:
  v25 = ___Znwm(0x30u);
  *(v25 + 32) = v20;
  *(v25 + 40) = 0;
  *v25 = 0;
  *(v25 + 8) = 0;
  *(v25 + 16) = v6;
  *v21 = v25;
  v24 = v25;
  v26 = *a1[2];
  if ( v26 )
  {
    a1[2] = v26;
    v27 = *v21;
  }
  else
  {
    v27 = v25;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[3], v27);
  ++a1[4];
LABEL_33:
  v24[5] = v16;
  LatencyTestSession::start(v16);
}
// 6242A0: variable 'v28' is possibly undefined

//----- (000000000062C690) ----------------------------------------------------
__int64 MessageManager::sendOfflineJoinableAlliances()
{
  int v0; // w27
  __int64 v1; // x19
  int v2; // w25
  int v3; // w20
  int v4; // w24
  __int64 *v5; // x8
  __int64 v6; // x22
  _DWORD *v7; // x23
  _QWORD *v8; // x23
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  __int64 *v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x23
  __int64 v14; // x11
  int v15; // w9
  _QWORD *v16; // x10
  __int64 v17; // x9
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x14
  __int64 *v21; // x13
  __int128 *v22; // x8
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1
  _QWORD *v27; // x20
  int v29; // [xsp+0h] [xbp-50h]

  v0 = 30;
  v1 = ___Znwm(0x10u);
  *v1 = 0;
  *(v1 + 8) = 30;
  v2 = 0;
  v3 = 0;
  *v1 = ___Znam(240);
  do
  {
    v6 = ___Znwm(0x48u);
    AllianceHeaderEntry::AllianceHeaderEntry(v6);
    v7 = ___Znwm(8u);
    LogicLong::LogicLong(v7, 0, v3);
    AllianceHeaderEntry::setAllianceId(v6, v7);
    AllianceHeaderEntry::setScore(v6, 100 * v3 + 5000);
    v8 = ___Znwm(0x10u);
    String::format(v8, "Alliance %i", v29);
    AllianceHeaderEntry::setAllianceName(v6, v8);
    AllianceHeaderEntry::setAllianceType(v6, v3 % 3u);
    *(v6 + 40) = v3;
    AllianceHeaderEntry::setRequiredScore(v6, 200 * v3);
    AllianceHeaderEntry::setNumberOfMembers(v6, 10 * v3);
    if ( v2 != v0 )
    {
      v4 = v0;
      goto LABEL_3;
    }
    if ( 2 * v0 )
      v4 = 2 * v0;
    else
      v4 = 5;
    if ( v0 < v4 )
    {
      if ( v4 >> 61 )
        v9 = -1;
      else
        v9 = 8LL * v4;
      v10 = ___Znam(v9);
      v11 = *v1;
      v12 = (v0 - 1);
      v13 = v10;
      if ( v0 < 1 )
      {
LABEL_23:
        if ( v11 )
        {
          ___ZdaPv(v11);
          v0 = *(v1 + 12);
        }
        *v1 = v13;
        *(v1 + 8) = v4;
        goto LABEL_26;
      }
      v14 = v12 + 1;
      if ( (v12 + 1) >= 4 )
      {
        v17 = v12;
        if ( v10 >= &v11[v17 + 1] || (v18 = v10 + v17 * 8 + 8 > v11, v15 = v0, v16 = v10, !v18) )
        {
          v19 = v14 & 0x1FFFFFFFCLL;
          v20 = (v10 + 16);
          v15 = v0 - (v14 & 0xFFFFFFFC);
          v21 = &v11[v19];
          v16 = (v10 + v19 * 8);
          v22 = (v11 + 2);
          v23 = v14 & 0x1FFFFFFFCLL;
          do
          {
            v24 = *(v22 - 1);
            v25 = *v22;
            v23 -= 4;
            v22 += 2;
            *(v20 - 1) = v24;
            *v20 = v25;
            v20 += 2;
          }
          while ( v23 );
          v11 = v21;
          if ( v14 == (v14 & 0x1FFFFFFFCLL) )
            goto LABEL_22;
        }
      }
      else
      {
        v15 = v0;
        v16 = v10;
      }
      do
      {
        v26 = *v11++;
        --v15;
        *v16++ = v26;
      }
      while ( v15 > 0 );
LABEL_22:
      v11 = *v1;
      goto LABEL_23;
    }
    v4 = v0;
LABEL_26:
    v2 = v0;
LABEL_3:
    v5 = *v1;
    ++v3;
    *(v1 + 12) = v2 + 1;
    v5[v2] = v6;
    v0 = v4;
    ++v2;
  }
  while ( v3 != 30 );
  v27 = ___Znwm(0x90u);
  JoinableAllianceListMessage::JoinableAllianceListMessage(v27);
  return JoinableAllianceListMessage::setJoinableAlliances(v27, v1);
}
// 62C774: variable 'v29' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000063A464) ----------------------------------------------------
void __fastcall MessageManager::keepAliveServerMessageReceived(__int64 a1)
{
  __int64 Instance; // x0
  float v3; // s0
  int v4; // w8
  int v5; // w9
  __int64 v6; // x0
  HomeMode *v7; // x0

  ++*(a1 + 100);
  Instance = GameMain::getInstance();
  v3 = (*(*Instance + 232LL))(Instance);
  v4 = *(a1 + 96);
  v5 = *(a1 + 100);
  *(a1 + 208) = v3;
  if ( v5 >= v4 )
  {
    v6 = GameMain::getInstance();
    *(a1 + 92) = (*(*v6 + 232LL))(v6) - *(a1 + 88);
    v7 = HomeMode::getInstance();
    if ( v7 )
      HomeMode::pingUpdated(v7, *(a1 + 92));
  }
}
// 90B058: using guessed type _QWORD HomeMode::pingUpdated(HomeMode *__hidden this, float);

//----- (000000000063BE10) ----------------------------------------------------
__int64 __fastcall MessageManager::setOfflineAvatar(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  _QWORD *AccountId; // x19
  __int64 Instance; // x20
  unsigned int *v7; // x1

  result = *(a1 + 80);
  if ( result != a2 )
  {
    if ( result )
    {
      (*(*result + 16LL))(result);
      result = *(a1 + 80);
      if ( result )
        result = (*(*result + 8LL))(result);
      *(a1 + 80) = 0;
    }
    if ( a2 )
    {
      *(a1 + 80) = LogicClientAvatar::clone(a2);
      AccountId = LogicClientAvatar::getAccountId(a2);
      Instance = GameMain::getInstance();
      v7 = LogicLong::clone(AccountId);
      return GameMain::setAccountId(Instance, v7);
    }
  }
  return result;
}

//----- (0000000000651740) ----------------------------------------------------
__int64 __fastcall MessageManager::disconnected(__int64 result)
{
  *(result + 96) = 0;
  return result;
}

//----- (00000000006865D8) ----------------------------------------------------
__int64 __fastcall MessageManager::getTimeSinceLastServerKeepAliveInMs(__int64 a1)
{
  __int64 Instance; // x0

  Instance = GameMain::getInstance();
  return (((*(*Instance + 232LL))(Instance) - *(a1 + 208)) * 1000.0);
}

//----- (00000000006B753C) ----------------------------------------------------
_BYTE *__fastcall MessageManager::unbotifySendReports(_BYTE *result, int a2)
{
  _BYTE *v2; // x20
  PiranhaMessage *v4; // x21

  if ( MessageManager::sm_pInstance )
  {
    v2 = result;
    v4 = ___Znwm(0x98u);
    UnbotifyReportMessage::UnbotifyReportMessage(v4);
    UnbotifyReportMessage::setReportData(v4, v2, a2);
    return MessageManager::addUnbotifyMessage(MessageManager::sm_pInstance, v4);
  }
  return result;
}
// 42D728: using guessed type _QWORD MessageManager::addUnbotifyMessage(MessageManager *__hidden this, PiranhaMessage *);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000006B9F34) ----------------------------------------------------
_DWORD *__fastcall MessageManager::findSeasonRewardsEntry(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  _DWORD *result; // x0

  v2 = *(a1 + 412);
  if ( v2 < 1 )
    return 0;
  v3 = *(a1 + 400);
  v4 = 0;
  while ( 1 )
  {
    result = *(v3 + 8 * v4);
    if ( *result == a2 )
      break;
    if ( ++v4 >= v2 )
      return 0;
  }
  return result;
}

//----- (00000000006DF66C) ----------------------------------------------------
void __usercall MessageManager::urlArrayToVector(int *a1@<X1>, __int64 *a2@<X8>)
{
  _DWORD **v3; // x0
  __int64 v5; // x25
  _DWORD *v6; // x23
  __int64 v7; // x24

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  if ( a1 )
  {
    v3 = *a1;
    if ( a1[3] >= 1 )
    {
      v5 = 0;
      v6 = *v3;
      if ( *v3 )
        goto LABEL_9;
LABEL_12:
      Debugger::warning();
      while ( 1 )
      {
        v3 = *a1;
        if ( ++v5 >= a1[3] )
          break;
        v6 = v3[v5];
        if ( !v6 )
          goto LABEL_12;
LABEL_9:
        if ( *v6 )
        {
          v7 = a2[1];
          if ( v7 == a2[2] )
          {
            std::vector<String>::__push_back_slow_path<String const&>(a2, v6);
          }
          else
          {
            String::String(a2[1], v6);
            a2[1] = v7 + 16;
          }
        }
        else
        {
          Debugger::warning();
        }
        String::~String(v6);
        ___ZdlPv(v6);
      }
    }
    if ( v3 )
      ___ZdaPv(v3);
    ___ZdlPv(a1);
  }
}

//----- (00000000006E9640) ----------------------------------------------------
__int64 __fastcall MessageManager::setPendingOfflineRankedMatchStartedMessage(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 152);
  if ( result )
  {
    (*(*result + 56LL))(result);
    result = *(a1 + 152);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 152) = 0;
  }
  *(a1 + 152) = a2;
  *(a1 + 168) = 0x40000000;
  return result;
}

//----- (00000000006F6090) ----------------------------------------------------
__int64 MessageManager::canForwardServerCommand()
{
  __int64 Instance; // x0
  __int64 v1; // x0

  if ( !HomeMode::getInstance() )
    return 0;
  Instance = HomeMode::getInstance();
  if ( ((*(*Instance + 64LL))(Instance) & 1) == 0 )
    return 0;
  v1 = HomeMode::getInstance();
  return HomeMode::hasLogicClientHome(v1);
}

//----- (000000000070FE40) ----------------------------------------------------
__int64 __fastcall MessageManager::sendOfflinePlayerProfile(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x19
  __int64 DefaultDisplayData; // x0
  unsigned __int64 *v5; // x20
  int *v6; // x21
  __int64 Instance; // x0
  _QWORD *v8; // x0
  __int64 v9; // x25
  unsigned __int64 v10; // x8
  __int64 v11; // x23
  __int64 v12; // x22
  int v13; // w27
  int v14; // w28
  __int64 v15; // x0
  unsigned __int64 v16; // x0
  __int64 *v17; // x8
  __int64 v18; // x9
  unsigned __int64 v19; // x23
  __int64 v20; // x11
  int v21; // w9
  _QWORD *v22; // x10
  __int64 v23; // x9
  bool v24; // cc
  __int64 v25; // x10
  _OWORD *v26; // x14
  __int64 *v27; // x13
  __int128 *v28; // x8
  __int64 v29; // x15
  __int128 v30; // q0
  __int128 v31; // q1
  __int64 v32; // t1
  _QWORD *v33; // x0
  _BYTE v35[16]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v36; // [xsp+18h] [xbp-58h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = ___Znwm(0x30u);
  PlayerProfile::PlayerProfile(v3);
  *v3 = **(a2 + 136);
  String::String(v35, str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6446);
  DefaultDisplayData = LogicDataTables::createDefaultDisplayData(v35);
  PlayerProfile::setDisplayData(v3, DefaultDisplayData);
  String::~String(v35);
  v5 = ___Znwm(0x10u);
  *v5 = 0;
  v5[1] = 0;
  v6 = ___Znwm(0x10u);
  *v6 = 0;
  *(v6 + 1) = 0;
  Instance = HomeMode::getInstance();
  LogicDataTables::getAllHeroes(*(Instance + 48), v6);
  v8 = *v6;
  if ( v6[3] >= 1 )
  {
    v9 = 0;
    while ( 1 )
    {
      v11 = v8[v9];
      if ( LogicCharacterData::isDisabled(v11) )
        goto LABEL_5;
      v12 = ___Znwm(0x20u);
      HeroEntry::HeroEntry(v12, v11, 0, 17, 20, 3, 1);
      v13 = *(v5 + 3);
      if ( v13 == *(v5 + 2) )
      {
        v14 = 2 * v13 ? 2 * v13 : 5;
        if ( v13 < v14 )
          break;
      }
LABEL_4:
      v10 = *v5;
      *(v5 + 3) = v13 + 1;
      *(v10 + 8LL * v13) = v12;
LABEL_5:
      v8 = *v6;
      if ( ++v9 >= v6[3] )
        goto LABEL_27;
    }
    if ( v14 >> 61 )
      v15 = -1;
    else
      v15 = 8LL * v14;
    v16 = ___Znam(v15);
    v17 = *v5;
    v18 = (v13 - 1);
    v19 = v16;
    if ( v13 < 1 )
    {
LABEL_25:
      if ( v17 )
      {
        ___ZdaPv(v17);
        v13 = *(v5 + 3);
      }
      *v5 = v19;
      *(v5 + 2) = v14;
      goto LABEL_4;
    }
    v20 = v18 + 1;
    if ( (v18 + 1) >= 4 )
    {
      v23 = v18;
      if ( v16 >= &v17[v23 + 1] || (v24 = v16 + v23 * 8 + 8 > v17, v21 = v13, v22 = v16, !v24) )
      {
        v25 = v20 & 0x1FFFFFFFCLL;
        v26 = (v16 + 16);
        v21 = v13 - (v20 & 0xFFFFFFFC);
        v27 = &v17[v25];
        v22 = (v16 + v25 * 8);
        v28 = (v17 + 2);
        v29 = v20 & 0x1FFFFFFFCLL;
        do
        {
          v30 = *(v28 - 1);
          v31 = *v28;
          v29 -= 4;
          v28 += 2;
          *(v26 - 1) = v30;
          *v26 = v31;
          v26 += 2;
        }
        while ( v29 );
        v17 = v27;
        if ( v20 == (v20 & 0x1FFFFFFFCLL) )
          goto LABEL_24;
      }
    }
    else
    {
      v21 = v13;
      v22 = v16;
    }
    do
    {
      v32 = *v17++;
      --v21;
      *v22++ = v32;
    }
    while ( v21 > 0 );
LABEL_24:
    v17 = *v5;
    goto LABEL_25;
  }
LABEL_27:
  if ( v8 )
    ___ZdaPv(v8);
  ___ZdlPv(v6);
  v3[2] = v5;
  v33 = ___Znwm(0xA0u);
  return PlayerProfileMessage::PlayerProfileMessage(v33, v3, 0, 0);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000712114) ----------------------------------------------------
// Alternative name is '_ZN14MessageManagerC1EP9Messaging'
__int64 __fastcall MessageManager::MessageManager(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 result; // x0
  __int64 v6; // x9

  *a1 = off_D43B00;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 24) = 0;
  v2 = a1 + 192;
  *(a1 + 16) = a1 + 24;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  String::String((a1 + 192));
  String::String((a1 + 296));
  String::String((a1 + 312));
  *(a1 + 72) = 0;
  *(a1 + 64) = 0;
  *(a1 + 116) = 0;
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 80) = 0;
  *(a1 + 132) = 0u;
  *(a1 + 148) = 0u;
  *(a1 + 164) = 0;
  *(a1 + 172) = 0;
  *(a1 + 178) = 0;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  String::operator=(v2, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
  *(a1 + 8) = 0;
  *(a1 + 208) = 0u;
  *(a1 + 224) = 0u;
  *(a1 + 240) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 272) = 0u;
  *(a1 + 288) = 0;
  String::operator=(a1 + 296, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
  result = String::operator=(a1 + 312, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
  v6 = *(a1 + 40);
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
  *(a1 + 168) = 0;
  *(a1 + 328) = -1;
  *(a1 + 368) = 1;
  *(a1 + 48) = v6;
  *(a1 + 64) = a2;
  return result;
}
// D43B00: using guessed type void (__fastcall *off_D43B00[2])(MessageManager *__hidden this);

//----- (0000000000714E34) ----------------------------------------------------
// Alternative name is '_ZN14MessageManagerD1Ev'
void __fastcall MessageManager::~MessageManager(__int64 a1)
{
  void *v1; // x20
  __int64 v3; // x0
  void **v4; // x20
  __int64 **v5; // x20
  __int64 *v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  _QWORD *v14; // x21
  int v15; // w8
  int *v16; // x23
  void **v17; // x27
  __int64 v18; // x28
  int v19; // w25
  int v20; // w24
  __int64 v21; // x22
  int i; // w26
  char *v23; // x12
  int v24; // w11
  __int64 *v25; // x10
  __int64 v26; // x21
  int v27; // w9
  unsigned __int64 v28; // x11
  __int64 v29; // x8
  char *v30; // x12
  __int128 v31; // q1
  _QWORD *v32; // x8
  __int64 *v33; // x8
  __int64 v34; // x22
  __int64 *v35; // x23
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 *v38; // t1
  __int64 *v39; // x9
  __int64 **v40; // x8
  __int64 v41; // x9
  __int64 *v42; // x10
  __int64 **v43; // t1
  __int64 *v44; // x0
  int v45; // w9
  __int64 v46; // x28
  int v47; // w26
  int v48; // w24
  __int64 v49; // x22
  int j; // w25
  __int64 v51; // x12
  int v52; // w11
  __int64 *v53; // x10
  __int64 v54; // x21
  int v55; // w8
  unsigned __int64 v56; // x11
  __int64 v57; // x9
  _OWORD *v58; // x12
  __int128 v59; // q1
  _QWORD *v60; // x9
  int v61; // w9
  __int64 v62; // x28
  int v63; // w26
  int v64; // w24
  __int64 v65; // x22
  int k; // w25
  __int64 v67; // x12
  int v68; // w11
  __int64 *v69; // x10
  __int64 v70; // x21
  int v71; // w8
  unsigned __int64 v72; // x11
  __int64 v73; // x9
  _OWORD *v74; // x12
  __int128 v75; // q1
  _QWORD *v76; // x9
  __int64 *v77; // x8
  _QWORD *v78; // x9
  __int64 v79; // x22
  __int64 v80; // x21
  int v81; // w9
  int v82; // w8
  _QWORD **v83; // x12
  _QWORD *v84; // x21
  unsigned __int64 v85; // x10
  int v86; // w9
  _QWORD **v87; // x11
  _OWORD *v88; // x12
  __int64 v89; // x14
  __int128 v90; // q1
  _QWORD *v91; // x10
  __int64 v92; // x0
  __int64 v93; // x0
  int v94; // w9
  __int64 v95; // x22
  int v96; // w26
  int v97; // w24
  __int64 v98; // x25
  int m; // w28
  __int64 v100; // x12
  int v101; // w11
  void **v102; // x10
  void *v103; // x21
  int v104; // w8
  unsigned __int64 v105; // x11
  __int64 v106; // x9
  _OWORD *v107; // x12
  __int128 v108; // q1
  _QWORD *v109; // x9
  void **v110; // x25
  __int64 v111; // x8
  void *v112; // x0
  void *v113; // x0
  void **v114; // x25
  void **v115; // x24
  void *v116; // x0

  v1 = *(a1 + 176);
  *a1 = off_D43B00;
  if ( v1 )
  {
    UdpLaserSocket::~UdpLaserSocket(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 376);
  v4 = (a1 + 376);
  *(a1 + 176) = 0;
  *(a1 + 392) = 0;
  if ( v3 )
  {
    PlayAgainStatus::destruct(v3);
    if ( *v4 )
      ___ZdlPv(*v4);
    *v4 = 0;
  }
  v5 = (a1 + 16);
  v6 = *(a1 + 16);
  if ( (a1 + 24) != v6 )
  {
    do
    {
      v33 = v6[1];
      v34 = v6[5];
      if ( v33 )
      {
        do
        {
          v35 = v33;
          v33 = *v33;
        }
        while ( v33 );
      }
      else
      {
        v36 = (v6 + 2);
        v35 = v6[2];
        if ( *v35 != v6 )
        {
          do
          {
            v37 = *v36;
            v38 = *(*v36 + 16LL);
            v36 = *v36 + 16LL;
            v35 = v38;
          }
          while ( *v38 != v37 );
        }
      }
      v39 = v6[1];
      if ( v39 )
      {
        do
        {
          v40 = v39;
          v39 = *v39;
        }
        while ( v39 );
      }
      else
      {
        v41 = (v6 + 2);
        v40 = v6[2];
        if ( *v40 != v6 )
        {
          do
          {
            v42 = *v41;
            v43 = *(*v41 + 16LL);
            v41 = *v41 + 16LL;
            v40 = v43;
          }
          while ( *v43 != v42 );
        }
      }
      if ( *v5 == v6 )
        *v5 = v40;
      v44 = *(a1 + 24);
      --*(a1 + 32);
      std::__tree_remove<std::__tree_node_base<void *> *>(v44, v6);
      ___ZdlPv(v6);
      if ( v34 )
        (*(*v34 + 8LL))(v34);
      v6 = v35;
    }
    while ( (a1 + 24) != v35 );
  }
  v7 = *(a1 + 136);
  if ( v7 )
  {
    (*(*v7 + 56LL))(v7);
    v8 = *(a1 + 136);
    if ( v8 )
      (*(*v8 + 8LL))(v8);
    *(a1 + 136) = 0;
  }
  v9 = *(a1 + 144);
  if ( v9 )
  {
    (*(*v9 + 56LL))(v9);
    v10 = *(a1 + 144);
    if ( v10 )
      (*(*v10 + 8LL))(v10);
    *(a1 + 144) = 0;
  }
  v11 = *(a1 + 152);
  if ( v11 )
  {
    (*(*v11 + 56LL))(v11);
    v12 = *(a1 + 152);
    if ( v12 )
      (*(*v12 + 8LL))(v12);
    *(a1 + 152) = 0;
  }
  v14 = (a1 + 80);
  v13 = *(a1 + 80);
  if ( v13 )
  {
    (*(*v13 + 16LL))(v13);
    if ( *v14 )
      (*(**v14 + 8LL))(*v14);
    *v14 = 0;
  }
  v16 = (a1 + 132);
  v15 = *(a1 + 132);
  v17 = (a1 + 120);
  if ( v15 >= 1 )
  {
    v18 = v15;
    v19 = ~v15;
    v20 = 0;
    v21 = v15 + 1LL;
    for ( i = ~v15; ; ++i )
    {
      v23 = *v17;
      v24 = v18--;
      v25 = (*v17 + 8 * v18);
      v26 = *v25;
      *v16 = v15 - 1;
      if ( v15 > v24 )
      {
        v27 = v15 - 1 - v18;
        if ( v27 >= 1 )
        {
          v28 = (v15 + v20 + v19) + 1LL;
          if ( v28 < 4 )
            goto LABEL_32;
          v27 -= v28 & 0xFFFFFFFC;
          v25 += v28 & 0x1FFFFFFFCLL;
          v29 = ((v15 + i) + 1LL) & 0x1FFFFFFFCLL;
          v30 = &v23[8 * v21];
          do
          {
            v31 = *(v30 + 8);
            v29 -= 4;
            *(v30 - 1) = *(v30 - 8);
            *v30 = v31;
            v30 += 32;
          }
          while ( v29 );
          if ( v28 != (v28 & 0x1FFFFFFFCLL) )
          {
LABEL_32:
            v32 = v25 + 1;
            do
            {
              --v27;
              *(v32 - 1) = *v32;
              ++v32;
            }
            while ( v27 > 0 );
          }
        }
      }
      if ( v26 )
      {
        (*(*v26 + 56LL))(v26);
        (*(*v26 + 8LL))(v26);
      }
      if ( v18 < 1 )
        break;
      v15 = *v16;
      ++v20;
      --v21;
    }
  }
  v45 = *(a1 + 116);
  if ( v45 >= 1 )
  {
    v46 = v45;
    v47 = ~v45;
    v48 = 0;
    v49 = v45 + 1LL;
    for ( j = ~v45; ; ++j )
    {
      v51 = *(a1 + 104);
      v52 = v46--;
      v53 = (v51 + 8 * v46);
      v54 = *v53;
      *(a1 + 116) = v45 - 1;
      if ( v45 > v52 )
      {
        v55 = v45 - 1 - v46;
        if ( v55 >= 1 )
        {
          v56 = (v45 + v48 + v47) + 1LL;
          if ( v56 < 4 )
            goto LABEL_61;
          v55 -= v56 & 0xFFFFFFFC;
          v53 += v56 & 0x1FFFFFFFCLL;
          v57 = ((v45 + j) + 1LL) & 0x1FFFFFFFCLL;
          v58 = (v51 + 8 * v49);
          do
          {
            v59 = *(v58 + 8);
            v57 -= 4;
            *(v58 - 1) = *(v58 - 8);
            *v58 = v59;
            v58 += 2;
          }
          while ( v57 );
          if ( v56 != (v56 & 0x1FFFFFFFCLL) )
          {
LABEL_61:
            v60 = v53 + 1;
            do
            {
              --v55;
              *(v60 - 1) = *v60;
              ++v60;
            }
            while ( v55 > 0 );
          }
        }
      }
      if ( v54 )
      {
        (**v54)(v54);
        (*(*v54 + 16LL))(v54);
      }
      if ( v46 < 1 )
        break;
      v45 = *(a1 + 116);
      ++v48;
      --v49;
    }
  }
  v61 = *(a1 + 348);
  if ( v61 >= 1 )
  {
    v62 = v61;
    v63 = ~v61;
    v64 = 0;
    v65 = v61 + 1LL;
    for ( k = ~v61; ; ++k )
    {
      v67 = *(a1 + 336);
      v68 = v62--;
      v69 = (v67 + 8 * v62);
      v70 = *v69;
      *(a1 + 348) = v61 - 1;
      if ( v61 > v68 )
      {
        v71 = v61 - 1 - v62;
        if ( v71 >= 1 )
        {
          v72 = (v61 + v64 + v63) + 1LL;
          if ( v72 < 4 )
            goto LABEL_75;
          v71 -= v72 & 0xFFFFFFFC;
          v69 += v72 & 0x1FFFFFFFCLL;
          v73 = ((v61 + k) + 1LL) & 0x1FFFFFFFCLL;
          v74 = (v67 + 8 * v65);
          do
          {
            v75 = *(v74 + 8);
            v73 -= 4;
            *(v74 - 1) = *(v74 - 8);
            *v74 = v75;
            v74 += 2;
          }
          while ( v73 );
          if ( v72 != (v72 & 0x1FFFFFFFCLL) )
          {
LABEL_75:
            v76 = v69 + 1;
            do
            {
              --v71;
              *(v76 - 1) = *v76;
              ++v76;
            }
            while ( v71 > 0 );
          }
        }
      }
      if ( v70 )
      {
        (*(*v70 + 56LL))(v70);
        (*(*v70 + 8LL))(v70);
      }
      if ( v62 < 1 )
        break;
      v61 = *(a1 + 348);
      ++v64;
      --v65;
    }
  }
  v77 = *(a1 + 40);
  v78 = *(a1 + 48);
  if ( v78 != v77 )
  {
    v79 = 0;
    v80 = *v77;
    if ( *v77 )
      goto LABEL_85;
    while ( ++v79 < (v78 - v77) )
    {
      v80 = v77[v79];
      if ( v80 )
      {
LABEL_85:
        (*(*v80 + 56LL))(v80);
        (*(*v80 + 8LL))(v80);
        v77 = *(a1 + 40);
        v78 = *(a1 + 48);
      }
    }
  }
  v81 = *(a1 + 412);
  if ( v81 )
  {
    do
    {
      v83 = *(a1 + 400);
      v82 = v81 - 1;
      v84 = *v83;
      *(a1 + 412) = v81 - 1;
      if ( v81 - 1 >= 1 )
      {
        v85 = (v81 - 2) + 1LL;
        v86 = v81 - 1;
        v87 = v83;
        if ( v85 < 4 )
          goto LABEL_95;
        v86 = v82 - (v85 & 0xFFFFFFFC);
        v87 = &v83[v85 & 0x1FFFFFFFCLL];
        v88 = v83 + 2;
        v89 = v85 & 0x1FFFFFFFCLL;
        do
        {
          v90 = *(v88 + 8);
          v89 -= 4;
          *(v88 - 1) = *(v88 - 8);
          *v88 = v90;
          v88 += 2;
        }
        while ( v89 );
        if ( v85 != (v85 & 0x1FFFFFFFCLL) )
        {
LABEL_95:
          v91 = v87 + 1;
          do
          {
            --v86;
            *(v91 - 1) = *v91;
            ++v91;
          }
          while ( v86 > 0 );
        }
      }
      if ( v84 )
      {
        v92 = v84[1];
        if ( v92 )
        {
          (*(*v92 + 56LL))(v92);
          v93 = v84[1];
          if ( v93 )
            (*(*v93 + 8LL))(v93);
        }
        ___ZdlPv(v84);
        v82 = *(a1 + 412);
      }
      v81 = v82;
    }
    while ( v82 );
  }
  v94 = *(a1 + 364);
  if ( v94 >= 1 )
  {
    v95 = v94;
    v96 = ~v94;
    v97 = 0;
    v98 = v94 + 1LL;
    for ( m = ~v94; ; ++m )
    {
      v100 = *(a1 + 352);
      v101 = v95--;
      v102 = (v100 + 8 * v95);
      v103 = *v102;
      *(a1 + 364) = v94 - 1;
      if ( v94 > v101 )
      {
        v104 = v94 - 1 - v95;
        if ( v104 >= 1 )
        {
          v105 = (v94 + v97 + v96) + 1LL;
          if ( v105 < 4 )
            goto LABEL_109;
          v104 -= v105 & 0xFFFFFFFC;
          v102 += v105 & 0x1FFFFFFFCLL;
          v106 = ((v94 + m) + 1LL) & 0x1FFFFFFFCLL;
          v107 = (v100 + 8 * v98);
          do
          {
            v108 = *(v107 + 8);
            v106 -= 4;
            *(v107 - 1) = *(v107 - 8);
            *v107 = v108;
            v107 += 2;
          }
          while ( v106 );
          if ( v105 != (v105 & 0x1FFFFFFFCLL) )
          {
LABEL_109:
            v109 = v102 + 1;
            do
            {
              --v104;
              *(v109 - 1) = *v109;
              ++v109;
            }
            while ( v104 > 0 );
          }
        }
      }
      if ( v103 )
      {
        LatencyData::destruct(v103);
        ___ZdlPv(v103);
      }
      if ( v95 < 1 )
        break;
      v94 = *(a1 + 364);
      ++v97;
      --v98;
    }
  }
  *(a1 + 364) = 0;
  UnbotifyManager::sendReports = 0;
  UnbotifyManager::sendPackage = 0;
  v110 = (a1 + 400);
  *(a1 + 72) = 0;
  *(a1 + 64) = 0;
  *(a1 + 116) = 0;
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 164) = 0;
  *v16 = 0u;
  *(a1 + 148) = 0u;
  *(a1 + 178) = 0;
  *(a1 + 172) = 0;
  String::operator=(a1 + 192, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
  *(a1 + 8) = 0;
  *(a1 + 208) = 0u;
  *(a1 + 224) = 0u;
  *(a1 + 240) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 272) = 0u;
  *(a1 + 288) = 0;
  String::operator=(a1 + 296, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
  String::operator=(a1 + 312, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
  *(a1 + 328) = -1;
  *(a1 + 369) = 0;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
  v111 = *(a1 + 40);
  v112 = *(a1 + 416);
  *(a1 + 368) = 1;
  *(a1 + 168) = 0;
  *(a1 + 48) = v111;
  if ( v112 )
    ___ZdaPv(v112);
  *(a1 + 416) = 0;
  *(a1 + 424) = 0;
  if ( *v110 )
    ___ZdaPv(*v110);
  *v110 = 0;
  *(a1 + 408) = 0;
  v113 = *(a1 + 352);
  v114 = (a1 + 336);
  if ( v113 )
    ___ZdaPv(v113);
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  if ( *v114 )
    ___ZdaPv(*v114);
  v115 = (a1 + 104);
  *v114 = 0;
  *(a1 + 344) = 0;
  String::~String(a1 + 312);
  String::~String(a1 + 296);
  String::~String(a1 + 192);
  if ( *v17 )
    ___ZdaPv(*v17);
  *v17 = 0;
  *(a1 + 128) = 0;
  if ( *v115 )
    ___ZdaPv(*v115);
  *v115 = 0;
  *(a1 + 112) = 0;
  v116 = *(a1 + 40);
  if ( v116 )
  {
    *(a1 + 48) = v116;
    ___ZdlPv(v116);
  }
  std::__tree<std::__value_type<int,LatencyTestSession *>,std::__map_value_compare<int,std::__value_type<int,LatencyTestSession *>,std::less<int>,true>,std::allocator<std::__value_type<int,LatencyTestSession *>>>::destroy(
    a1 + 16,
    *(a1 + 24));
}
// D43B00: using guessed type void (__fastcall *off_D43B00[2])(MessageManager *__hidden this);
// 11F4EC0: using guessed type __int64 (__fastcall *UnbotifyManager::sendReports)(_QWORD, _QWORD);
// 11F82F8: using guessed type __int64 (__fastcall *UnbotifyManager::sendPackage)(_QWORD, _QWORD, _QWORD);

//----- (00000000007646B4) ----------------------------------------------------
__int64 MessageManager::canOpenPopup()
{
  __int64 result; // x0
  __int64 Instance; // x0

  result = GUI::getInstance();
  if ( result )
  {
    Instance = GUI::getInstance();
    return GUI::getNewsPage(Instance) == 0;
  }
  return result;
}

//----- (00000000007B6104) ----------------------------------------------------
__int64 __fastcall MessageManager::udpMessageReceived(unsigned __int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = MessageManager::receiveMessage(a1, a2);
  if ( a2 )
  {
    if ( (result & 1) != 0 )
    {
      (*(*a2 + 56LL))(a2);
      return (*(*a2 + 8LL))(a2);
    }
  }
  return result;
}

//----- (00000000007C939C) ----------------------------------------------------
float __fastcall MessageManager::getPingUDP(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 176);
  if ( v1 && UdpLaserSocket::isValidConnection(v1) )
    return UdpLaserSocket::getPing();
  else
    return 0.0;
}

//----- (00000000007F02DC) ----------------------------------------------------
__int64 __fastcall MessageManager::setPendingOfflineStartLoadingMessage(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 144);
  if ( result )
  {
    (*(*result + 56LL))(result);
    result = *(a1 + 144);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 144) = 0;
  }
  *(a1 + 144) = a2;
  return result;
}

//----- (00000000007F8424) ----------------------------------------------------
__int64 __fastcall MessageManager::getLatencyQuality(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x11
  __int64 v3; // x10
  int v4; // w13
  int v6; // w13

  v1 = *(result + 364);
  if ( v1 < 1 )
    return 0xFFFFFFFFLL;
  v2 = *(result + 352);
  v3 = 0;
  LODWORD(result) = -1;
  do
  {
    v6 = *(*(v2 + 8 * v3) + 4LL);
    if ( v6 < 60 )
    {
      v4 = 5;
    }
    else if ( v6 >= 80 )
    {
      if ( v6 >= 100 )
      {
        if ( v6 >= 140 )
          v4 = 1;
        else
          v4 = 2;
      }
      else
      {
        v4 = 3;
      }
    }
    else
    {
      v4 = 4;
    }
    ++v3;
    if ( v4 < result || result == -1 )
      result = v4;
    else
      result = result;
  }
  while ( v3 < v1 );
  return result;
}

//----- (0000000000868168) ----------------------------------------------------
__int64 __fastcall MessageManager::adjustSendPackage(__int64 result, _BYTE *a2, int a3)
{
  int v3; // w21
  __int64 v6; // x22

  if ( MessageManager::sm_pInstance )
  {
    v3 = result;
    v6 = ___Znwm(0x98u);
    AdjustPackageMessage::AdjustPackageMessage(v6);
    *(v6 + 148) = v3;
    AdjustPackageMessage::setPackageData(v6, a2, a3);
    return MessageManager::addUnbotifyMessage(MessageManager::sm_pInstance, v6);
  }
  return result;
}
// 42D728: using guessed type _QWORD MessageManager::addUnbotifyMessage(MessageManager *__hidden this, PiranhaMessage *);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000894048) ----------------------------------------------------
char *__usercall MessageManager::getConnectionInterface@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  return Messaging::getInterfaceName(*(a1 + 64), a2);
}

//----- (00000000008A4ACC) ----------------------------------------------------
__int64 __fastcall MessageManager::constructInstance(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x21
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x9

  v2 = ___Znwm(0x1B0u);
  *(v2 + 32) = 0;
  *(v2 + 40) = 0;
  v3 = v2 + 192;
  *v2 = off_D43B00;
  *(v2 + 24) = 0;
  v4 = v2;
  *(v2 + 48) = 0;
  *(v2 + 56) = 0;
  *(v2 + 104) = 0u;
  *(v2 + 16) = v2 + 24;
  *(v2 + 120) = 0u;
  String::String((v2 + 192));
  String::String((v4 + 296));
  String::String((v4 + 312));
  *(v4 + 72) = 0;
  *(v4 + 64) = 0;
  *(v4 + 116) = 0;
  *(v4 + 88) = 0;
  *(v4 + 96) = 0;
  *(v4 + 80) = 0;
  *(v4 + 132) = 0u;
  *(v4 + 148) = 0u;
  *(v4 + 164) = 0;
  *(v4 + 172) = 0;
  *(v4 + 178) = 0;
  *(v4 + 336) = 0u;
  *(v4 + 352) = 0u;
  *(v4 + 400) = 0u;
  *(v4 + 416) = 0u;
  String::operator=(v3, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
  *(v4 + 8) = 0;
  *(v4 + 208) = 0u;
  *(v4 + 224) = 0u;
  *(v4 + 240) = 0u;
  *(v4 + 256) = 0u;
  *(v4 + 272) = 0u;
  *(v4 + 288) = 0;
  String::operator=(v4 + 296, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
  result = String::operator=(v4 + 312, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6326);
  v6 = *(v4 + 40);
  *(v4 + 376) = 0;
  *(v4 + 384) = 0;
  *(v4 + 392) = 0;
  *(v4 + 168) = 0;
  *(v4 + 64) = a1;
  *(v4 + 328) = -1;
  *(v4 + 368) = 1;
  *(v4 + 48) = v6;
  MessageManager::sm_pInstance = v4;
  return result;
}
// D43B00: using guessed type void (__fastcall *off_D43B00[2])(MessageManager *__hidden this);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000008A8F38) ----------------------------------------------------
void __fastcall MessageManager::abortAllLatencyTests(_QWORD *a1)
{
  __int64 *v1; // x26
  __int64 *v2; // x22
  int v4; // w20
  __int64 v5; // x23
  __int64 *v6; // x8
  __int64 *v7; // x24
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 *v10; // t1
  __int64 *v11; // x9
  __int64 **v12; // x8
  __int64 v13; // x9
  __int64 *v14; // x10
  __int64 **v15; // t1
  __int64 *v16; // x0
  const char *v17; // [xsp+0h] [xbp-90h]
  int v18[4]; // [xsp+8h] [xbp-88h] BYREF
  __int64 v19; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v20[3]; // [xsp+28h] [xbp-68h] BYREF

  v1 = a1 + 3;
  v20[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1[2];
  if ( a1 + 3 != v2 )
  {
    v4 = 0;
    do
    {
      v5 = v2[5];
      LatencyTestSession::getUdpProxyServer(&v19, v17, v18[0]);
      String::format(v20, "aborting latencyTest to region: %i udpProxy: %s");
      String::~String(v20);
      String::~String(&v19);
      LatencyTestSession::abort(v5);
      v6 = v2[1];
      if ( v6 )
      {
        do
        {
          v7 = v6;
          v6 = *v6;
        }
        while ( v6 );
      }
      else
      {
        v8 = (v2 + 2);
        v7 = v2[2];
        if ( *v7 != v2 )
        {
          do
          {
            v9 = *v8;
            v10 = *(*v8 + 16LL);
            v8 = *v8 + 16LL;
            v7 = v10;
          }
          while ( *v10 != v9 );
        }
      }
      v11 = v2[1];
      if ( v11 )
      {
        do
        {
          v12 = v11;
          v11 = *v11;
        }
        while ( v11 );
      }
      else
      {
        v13 = (v2 + 2);
        v12 = v2[2];
        if ( *v12 != v2 )
        {
          do
          {
            v14 = *v13;
            v15 = *(*v13 + 16LL);
            v13 = *v13 + 16LL;
            v12 = v15;
          }
          while ( *v15 != v14 );
        }
      }
      if ( a1[2] == v2 )
        a1[2] = v12;
      v16 = a1[3];
      --a1[4];
      std::__tree_remove<std::__tree_node_base<void *> *>(v16, v2);
      ___ZdlPv(v2);
      if ( v5 )
        (*(*v5 + 8LL))(v5);
      ++v4;
      v2 = v7;
    }
    while ( v1 != v7 );
    String::format(v18, "aborted %i latencyTest-sessions", v17);
    String::~String(v18);
  }
}
// 8A8FB4: variable 'v17' is possibly undefined

//----- (00000000008A98EC) ----------------------------------------------------
__int64 __fastcall MessageManager::sendOfflineLeaderboard(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  int v3; // w22
  __int64 Table; // x0
  int v5; // w23
  __int64 v6; // x20
  __int64 v7; // x0
  int v8; // w22
  char *v9; // x19
  __int64 v10; // x24
  __int64 v11; // x25
  char *v12; // x1
  __int64 DefaultDisplayData; // x0
  _DWORD *v14; // x26
  __int64 v15; // x26
  int v16; // w9
  int v17; // w26
  char *v18; // x21
  int v19; // w19
  __int64 v20; // x0
  unsigned __int64 v21; // x0
  __int64 *v22; // x8
  __int64 v23; // x9
  unsigned __int64 v24; // x25
  __int64 v25; // x11
  int v26; // w9
  _QWORD *v27; // x10
  __int64 v28; // x9
  bool v29; // cc
  __int64 v30; // x10
  _OWORD *v31; // x14
  __int64 *v32; // x13
  __int128 *v33; // x8
  __int64 v34; // x15
  __int128 v35; // q0
  __int128 v36; // q1
  __int64 v37; // t1
  __int64 v38; // x24
  __int64 v39; // x25
  char *v40; // x1
  __int64 v41; // x0
  _DWORD *v42; // x26
  __int64 v43; // x26
  int v44; // w8
  int v45; // w26
  int v46; // w27
  __int64 v47; // x0
  unsigned __int64 v48; // x0
  __int64 *v49; // x8
  __int64 v50; // x9
  unsigned __int64 v51; // x25
  __int64 v52; // x11
  int v53; // w9
  _QWORD *v54; // x10
  __int64 v55; // x9
  __int64 v56; // x10
  _OWORD *v57; // x14
  __int64 *v58; // x13
  __int128 *v59; // x8
  __int64 v60; // x15
  __int128 v61; // q0
  __int128 v62; // q1
  __int64 v63; // t1
  __int64 v64; // x0
  int v65; // w22
  int v66; // w8
  __int64 v67; // x21
  __int64 v68; // x23
  __int64 v69; // x24
  __int64 v70; // x25
  int v72; // [xsp+1Ch] [xbp-84h]
  __int64 v73; // [xsp+28h] [xbp-78h]
  int v74; // [xsp+34h] [xbp-6Ch]
  _BYTE v75[16]; // [xsp+38h] [xbp-68h] BYREF
  __int64 v76; // [xsp+48h] [xbp-58h]

  v76 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a2;
  if ( *(a2 + 132) )
    v3 = 30;
  else
    v3 = 100;
  v72 = *(a2 + 136);
  Table = LogicDataTables::getTable(58);
  v5 = (*(*Table + 32LL))(Table);
  v6 = ___Znwm(0x10u);
  *v6 = 0;
  *(v6 + 8) = 0;
  *(v6 + 8) = v3;
  v74 = v3;
  v7 = ___Znam((8 * v3));
  v8 = 0;
  *v6 = v7;
  if ( (v72 | 1) == 5 )
  {
    v9 = "Alliance name";
    v73 = v2;
    while ( 1 )
    {
      v10 = ___Znwm(0x28u);
      RankingEntry::RankingEntry(v10);
      v11 = ___Znwm(0x20u);
      PlayerRankingData::PlayerRankingData(v11);
      if ( *(v2 + 132) )
        v12 = "Mr. Local";
      else
        v12 = "Mr. Global";
      String::String(v75, v12);
      DefaultDisplayData = LogicDataTables::createDefaultDisplayData(v75);
      PlayerRankingData::setDisplayData(v11, DefaultDisplayData);
      String::~String(v75);
      v14 = ___Znwm(8u);
      LogicLong::LogicLong(v14, 1, v8);
      RankingEntry::setId(v10, v14);
      v15 = ___Znwm(0x10u);
      String::String(v15, v9);
      PlayerRankingData::setAllianceName(v11, v15);
      v16 = *(v6 + 8);
      v17 = *(v6 + 12);
      *(v10 + 16) = v8;
      *(v10 + 20) = (1000 - v8) % (v5 + 5);
      *(v10 + 24) = v11;
      if ( v17 != v16 )
        goto LABEL_8;
      v18 = v9;
      v19 = 2 * v17 ? 2 * v17 : 5;
      if ( v17 < v19 )
        break;
LABEL_7:
      v9 = v18;
      v2 = v73;
LABEL_8:
      *(v6 + 12) = v17 + 1;
      ++v8;
      *(*v6 + 8LL * v17) = v10;
      if ( v8 == v74 )
        goto LABEL_58;
    }
    if ( v19 >> 61 )
      v20 = -1;
    else
      v20 = 8LL * v19;
    v21 = ___Znam(v20);
    v22 = *v6;
    v23 = (v17 - 1);
    v24 = v21;
    if ( v17 < 1 )
    {
LABEL_30:
      if ( v22 )
      {
        ___ZdaPv(v22);
        v17 = *(v6 + 12);
      }
      *v6 = v24;
      *(v6 + 8) = v19;
      goto LABEL_7;
    }
    v25 = v23 + 1;
    if ( (v23 + 1) >= 4 )
    {
      v28 = v23;
      if ( v21 >= &v22[v28 + 1] || (v29 = v21 + v28 * 8 + 8 > v22, v26 = v17, v27 = v21, !v29) )
      {
        v30 = v25 & 0x1FFFFFFFCLL;
        v31 = (v21 + 16);
        v26 = v17 - (v25 & 0xFFFFFFFC);
        v32 = &v22[v30];
        v27 = (v21 + v30 * 8);
        v33 = (v22 + 2);
        v34 = v25 & 0x1FFFFFFFCLL;
        do
        {
          v35 = *(v33 - 1);
          v36 = *v33;
          v34 -= 4;
          v33 += 2;
          *(v31 - 1) = v35;
          *v31 = v36;
          v31 += 2;
        }
        while ( v34 );
        v22 = v32;
        if ( v25 == (v25 & 0x1FFFFFFFCLL) )
          goto LABEL_29;
      }
    }
    else
    {
      v26 = v17;
      v27 = v21;
    }
    do
    {
      v37 = *v22++;
      --v26;
      *v27++ = v37;
    }
    while ( v26 > 0 );
LABEL_29:
    v22 = *v6;
    goto LABEL_30;
  }
  do
  {
    v38 = ___Znwm(0x28u);
    RankingEntry::RankingEntry(v38);
    v39 = ___Znwm(0x20u);
    PlayerRankingData::PlayerRankingData(v39);
    if ( *(v2 + 132) )
      v40 = "Mr. Local";
    else
      v40 = "Mr. Global";
    String::String(v75, v40);
    v41 = LogicDataTables::createDefaultDisplayData(v75);
    PlayerRankingData::setDisplayData(v39, v41);
    String::~String(v75);
    v42 = ___Znwm(8u);
    LogicLong::LogicLong(v42, 1, v8);
    RankingEntry::setId(v38, v42);
    v43 = ___Znwm(0x10u);
    String::String(v43, "Alliance name");
    PlayerRankingData::setAllianceName(v39, v43);
    v44 = *(v6 + 8);
    v45 = *(v6 + 12);
    *(v38 + 16) = v8;
    *(v38 + 20) = 1000 - v8;
    *(v38 + 24) = v39;
    if ( v45 != v44 )
      goto LABEL_34;
    v46 = 2 * v45 ? 2 * v45 : 5;
    if ( v45 >= v46 )
      goto LABEL_34;
    if ( v46 >> 61 )
      v47 = -1;
    else
      v47 = 8LL * v46;
    v48 = ___Znam(v47);
    v49 = *v6;
    v50 = (v45 - 1);
    v51 = v48;
    if ( v45 >= 1 )
    {
      v52 = v50 + 1;
      if ( (v50 + 1) >= 4 )
      {
        v55 = v50;
        if ( v48 >= &v49[v55 + 1] || (v29 = v48 + v55 * 8 + 8 > v49, v53 = v45, v54 = v48, !v29) )
        {
          v56 = v52 & 0x1FFFFFFFCLL;
          v57 = (v48 + 16);
          v53 = v45 - (v52 & 0xFFFFFFFC);
          v58 = &v49[v56];
          v54 = (v48 + v56 * 8);
          v59 = (v49 + 2);
          v60 = v52 & 0x1FFFFFFFCLL;
          do
          {
            v61 = *(v59 - 1);
            v62 = *v59;
            v60 -= 4;
            v59 += 2;
            *(v57 - 1) = v61;
            *v57 = v62;
            v57 += 2;
          }
          while ( v60 );
          v49 = v58;
          if ( v52 == (v52 & 0x1FFFFFFFCLL) )
            goto LABEL_55;
        }
      }
      else
      {
        v53 = v45;
        v54 = v48;
      }
      do
      {
        v63 = *v49++;
        --v53;
        *v54++ = v63;
      }
      while ( v53 > 0 );
LABEL_55:
      v49 = *v6;
    }
    if ( v49 )
    {
      ___ZdaPv(v49);
      v45 = *(v6 + 12);
    }
    *v6 = v51;
    *(v6 + 8) = v46;
LABEL_34:
    *(v6 + 12) = v45 + 1;
    ++v8;
    *(*v6 + 8LL * v45) = v38;
  }
  while ( v8 != v74 );
LABEL_58:
  v64 = ___Znwm(0xC0u);
  v65 = *(v2 + 152);
  v66 = *(v2 + 132);
  v67 = *(v2 + 144);
  v68 = v64;
  if ( v66 )
  {
    v69 = ___Znwm(0x10u);
    String::String(v69, "Jamaica");
  }
  else
  {
    v69 = 0;
  }
  v70 = ___Znwm(0x10u);
  String::String(v70, "FI");
  return LeaderboardMessage::LeaderboardMessage(v68, v72, v65, v67, v69, v6, 10, 99, 10230, 0, v70);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008B7B50) ----------------------------------------------------
void __fastcall MessageManager::clearUdpInfo(__int64 a1)
{
  void *v1; // x20

  v1 = *(a1 + 176);
  if ( v1 )
  {
    UdpLaserSocket::~UdpLaserSocket(*(a1 + 176));
    ___ZdlPv(v1);
  }
  *(a1 + 176) = 0;
  *(a1 + 392) = 0;
}

//----- (00000000008D3AA0) ----------------------------------------------------
__int64 __fastcall MessageManager::getAccountCreatedDate(__int64 a1)
{
  return a1 + 312;
}

//----- (00000000008D82B0) ----------------------------------------------------
float __fastcall MessageManager::getPing(__int64 a1)
{
  return *(a1 + 92);
}

//----- (00000000008F0CE0) ----------------------------------------------------
__int64 MessageManager::receiveDelayedOfflineMessage()
{
  return 0;
}

//----- (00000000008FCBEC) ----------------------------------------------------
__int64 __fastcall MessageManager::sendMessage(
        __int64 a1,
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
  char isDev; // w21
  bool isAuthenticated; // w0
  int v43; // w2
  int v44; // w3
  int v45; // w4
  int v46; // w5
  int v47; // w6
  int v48; // w7
  int v49; // w22
  int v50; // w23
  __int64 v51; // x0
  unsigned __int64 v52; // x0
  __int64 *v53; // x8
  __int64 v54; // x9
  unsigned __int64 v55; // x21
  __int64 v56; // x11
  int v57; // w9
  _QWORD *v58; // x10
  __int64 v60; // x9
  bool v61; // cc
  __int64 v62; // x10
  _OWORD *v63; // x14
  __int64 *v64; // x13
  __int128 *v65; // x8
  __int64 v66; // x15
  __int128 v67; // q0
  __int128 v68; // q1
  __int64 v69; // t1
  __int64 v70; // x8

  isDev = LogicVersion::isDev();
  isAuthenticated = Messaging::isAuthenticated(*(a1 + 64));
  if ( (isDev & 1) == 0 )
  {
    if ( isAuthenticated )
      return Messaging::send(
               *(a1 + 64),
               a2,
               v43,
               v44,
               v45,
               v46,
               v47,
               v48,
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
    goto LABEL_16;
  }
  if ( !isAuthenticated )
  {
LABEL_16:
    if ( a2 )
    {
      (*(*a2 + 56LL))(a2);
      (*(*a2 + 8LL))(a2);
    }
    return 1;
  }
  v49 = *(a1 + 132);
  if ( v49 != *(a1 + 128) )
    goto LABEL_28;
  v50 = 2 * v49 ? 2 * v49 : 5;
  if ( v49 >= v50 )
    goto LABEL_28;
  if ( v50 >> 61 )
    v51 = -1;
  else
    v51 = 8LL * v50;
  v52 = ___Znam(v51);
  v53 = *(a1 + 120);
  v54 = (v49 - 1);
  v55 = v52;
  if ( v49 >= 1 )
  {
    v56 = v54 + 1;
    if ( (v54 + 1) >= 4 )
    {
      v60 = 8 * v54 + 8;
      if ( v52 >= v53 + v60 || (v61 = v52 + v60 > v53, v57 = v49, v58 = v52, !v61) )
      {
        v62 = v56 & 0x1FFFFFFFCLL;
        v63 = (v52 + 16);
        v57 = v49 - (v56 & 0xFFFFFFFC);
        v64 = &v53[v62];
        v58 = (v52 + v62 * 8);
        v65 = (v53 + 2);
        v66 = v56 & 0x1FFFFFFFCLL;
        do
        {
          v67 = *(v65 - 1);
          v68 = *v65;
          v66 -= 4;
          v65 += 2;
          *(v63 - 1) = v67;
          *v63 = v68;
          v63 += 2;
        }
        while ( v66 );
        v53 = v64;
        if ( v56 == (v56 & 0x1FFFFFFFCLL) )
          goto LABEL_24;
      }
    }
    else
    {
      v57 = v49;
      v58 = v52;
    }
    do
    {
      v69 = *v53++;
      --v57;
      *v58++ = v69;
    }
    while ( v57 > 0 );
LABEL_24:
    v53 = *(a1 + 120);
  }
  if ( v53 )
  {
    ___ZdaPv(v53);
    v49 = *(a1 + 132);
  }
  *(a1 + 120) = v55;
  *(a1 + 128) = v50;
LABEL_28:
  v70 = *(a1 + 120);
  *(a1 + 132) = v49 + 1;
  *(v70 + 8LL * v49) = a2;
  return 1;
}
// 8FCCA0: variable 'v43' is possibly undefined
// 8FCCA0: variable 'v44' is possibly undefined
// 8FCCA0: variable 'v45' is possibly undefined
// 8FCCA0: variable 'v46' is possibly undefined
// 8FCCA0: variable 'v47' is possibly undefined
// 8FCCA0: variable 'v48' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000916CBC) ----------------------------------------------------
void __fastcall MessageManager::~MessageManager(void *a1)
{
  MessageManager::~MessageManager(a1);
  ___ZdlPv(a1);
}

//----- (000000000093F160) ----------------------------------------------------
void __fastcall MessageManager::setSortLatencyReportOption(__int64 a1, char a2)
{
  *(a1 + 368) = a2 & 1;
  MessageManager::sortLatencyReport(a1);
}
