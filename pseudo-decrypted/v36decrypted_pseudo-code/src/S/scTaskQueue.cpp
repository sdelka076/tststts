//
// Group: scTaskQueue
// Total functions: 20
//

//----- (000000000018EC4C) ----------------------------------------------------
void __fastcall scTaskQueue::runTasks(__int64 a1)
{
  std::mutex *v1; // x20
  void **v3; // x21
  __int128 v4; // q1
  unsigned __int64 v5; // x22
  __int64 v6; // x23
  _QWORD *v7; // x19
  __int64 v8; // x8
  __int64 *v9; // x21
  __int64 *v10; // x20
  __int64 v11; // t1
  __int64 *v12; // t1
  void **v13; // x19
  void **v14; // x20
  void *v15; // t1
  void **v16; // [xsp+0h] [xbp-70h]
  void *v17; // [xsp+10h] [xbp-60h] BYREF
  void **v18; // [xsp+18h] [xbp-58h]
  __int128 v19; // [xsp+20h] [xbp-50h]
  unsigned __int64 v20; // [xsp+30h] [xbp-40h]
  __int64 v21; // [xsp+38h] [xbp-38h]

  v1 = (a1 + 20);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 20));
  v3 = *(a1 + 160);
  v17 = *(a1 + 152);
  v18 = v3;
  v4 = *(a1 + 168);
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0u;
  v16 = v4;
  v19 = v4;
  v5 = *(a1 + 184);
  v6 = *(a1 + 192);
  v20 = v5;
  v21 = v6;
  *(a1 + 184) = 0u;
  ___ZNSt6__ndk15mutex6unlockEv(v1);
  if ( v16 != v3 )
  {
    v7 = (v3 + ((v5 >> 5) & 0x7FFFFFFFFFFFFF8LL));
    v8 = *(v3 + (((v6 + v5) >> 5) & 0x7FFFFFFFFFFFFF8LL));
    v9 = (*v7 + 16LL * v5);
    v10 = (v8 + 16LL * (v6 + v5));
    while ( v10 != v9 )
    {
      while ( 1 )
      {
        v11 = *v9;
        v9 += 2;
        (*(*v11 + 16LL))(v11);
        if ( (v9 - *v7) != &PROT_INLINED_INFO__ZL1MPxPKxS1_____INLINED_IN_____Z25crypto_sign_open_originalPhPyPKhyS2_____BLOCK18724 )
          break;
        v12 = v7[1];
        ++v7;
        v9 = v12;
        if ( v10 == v12 )
          goto LABEL_6;
      }
    }
  }
LABEL_6:
  std::__deque_base<std::shared_ptr<scAbstractTask>>::clear(&v17);
  v14 = v18;
  v13 = v19;
  if ( v18 != v19 )
  {
    do
    {
      v15 = *v14++;
      ___ZdlPv(v15);
    }
    while ( v13 != v14 );
    if ( v19 != v18 )
      *&v19 = v19 + 8 * ~((v19 - v18 - 8) >> 3);
  }
  if ( v17 )
    ___ZdlPv(v17);
}

//----- (000000000023C190) ----------------------------------------------------
__int64 __usercall scTaskQueue::getTasks@<X0>(__int64 a1@<X0>, _OWORD *a2@<X8>)
{
  std::mutex *v2; // x21
  __int128 v5; // q0
  __int128 v6; // q0
  __int128 v7; // q0

  v2 = (a1 + 20);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 20));
  v5 = *(a1 + 152);
  *(a1 + 152) = 0u;
  *a2 = v5;
  v6 = *(a1 + 168);
  *(a1 + 168) = 0u;
  a2[1] = v6;
  v7 = *(a1 + 184);
  *(a1 + 184) = 0u;
  a2[2] = v7;
  return ___ZNSt6__ndk15mutex6unlockEv(v2);
}

//----- (00000000007ED2B0) ----------------------------------------------------
__int64 __fastcall scTaskQueue::runBlocking(__int64 a1)
{
  unsigned __int8 v2; // w8
  unsigned __int8 v3; // w8
  int v4; // w8
  int v5; // w8
  bool v6; // vf
  int v7; // w8
  int v8; // w9
  JavaVM *VmEv; // x19
  __int64 result; // x0
  _BYTE v11[8]; // [xsp+8h] [xbp-38h] BYREF
  std::mutex *v12; // [xsp+10h] [xbp-30h] BYREF
  unsigned __int8 v13; // [xsp+18h] [xbp-28h]

  *(a1 + 8) = __pthread_self();
  v2 = atomic_load((a1 + 16));
  if ( (v2 & 1) == 0 )
  {
    do
    {
      v12 = (a1 + 60);
      v13 = 1;
      ___ZNSt6__ndk15mutex4lockEv((a1 + 60));
      v4 = *(a1 + 148);
      if ( v4 > 0 )
      {
        *(a1 + 148) = v4 - 1;
      }
      else
      {
        do
        {
          ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(a1 + 100, &v12);
          v5 = *(a1 + 148);
          v6 = __OFSUB__(v5, 1);
          v7 = v5 - 1;
        }
        while ( v7 < 0 != v6 );
        v8 = v13;
        *(a1 + 148) = v7;
        if ( !v8 )
          goto LABEL_5;
      }
      ___ZNSt6__ndk15mutex6unlockEv(v12);
LABEL_5:
      ___ZNSt6__ndk15mutex4lockEv((a1 + 60));
      *(a1 + 148) = 0;
      ___ZNSt6__ndk15mutex6unlockEv((a1 + 60));
      (**a1)(a1);
      v3 = atomic_load((a1 + 16));
    }
    while ( (v3 & 1) == 0 );
  }
  VmEv = ___ZN8safe_jni5GetVmEv();
  result = (VmEv->functions->GetEnv)(VmEv, v11, 65542);
  if ( result != -2 )
    return (VmEv->functions->DetachCurrentThread)(VmEv);
  return result;
}
// 181A60: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);

//----- (000000000093B4E4) ----------------------------------------------------
// Alternative name is '_ZN11scTaskQueueC1Ev'
long double __fastcall scTaskQueue::scTaskQueue(__int64 a1)
{
  pthread_t v2; // x0
  long double result; // q0

  *a1 = off_D5FF80;
  v2 = __pthread_self();
  *(a1 + 8) = v2;
  *(a1 + 16) = 0;
  *(a1 + 20) = 0u;
  *(a1 + 36) = 0u;
  *(a1 + 52) = 0u;
  *(a1 + 68) = 0u;
  *(a1 + 84) = 0u;
  *(a1 + 100) = 0u;
  *(a1 + 116) = 0u;
  *(a1 + 132) = 0u;
  *(a1 + 148) = 0u;
  *(a1 + 164) = 0u;
  *(a1 + 180) = 0u;
  *(a1 + 196) = 0;
  *&result = 0u;
  return result;
}
// D5FF80: using guessed type __int64 (__fastcall *off_D5FF80[2])(scTaskQueue *__hidden this);

//----- (0000000000946F7C) ----------------------------------------------------
void __usercall scTaskQueue::createRunThread(std::__thread_struct *a1@<X0>, const char *a2@<X1>, pthread_t *a3@<X8>)
{
  const char *v4; // x22
  size_t v6; // x0
  size_t v7; // x21
  char *v8; // x23
  unsigned __int64 v9; // x24
  size_t v10; // x20
  void *v11; // x21
  char *v12; // x22
  size_t v13; // x23
  std::__thread_struct *v14; // x20
  std::__thread_struct **v15; // x0
  std::__thread_struct *v16; // x11
  std::__thread_struct *v17; // x12
  std::__thread_struct *v18; // x10
  int v19; // w0
  FMOD::System ***v20; // x0
  unsigned int v21; // w1
  char v22; // w2
  char v23; // w3
  int v24; // w4
  char v25; // w5
  std::__thread_struct *v26; // [xsp+8h] [xbp-78h]
  __int128 v27; // [xsp+10h] [xbp-70h] BYREF
  void *v28; // [xsp+20h] [xbp-60h]
  size_t v29[2]; // [xsp+28h] [xbp-58h] BYREF
  void *v30; // [xsp+38h] [xbp-48h]
  _QWORD v31[2]; // [xsp+40h] [xbp-40h]

  if ( a2 )
    v4 = a2;
  else
    v4 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13585;
  v29[1] = 0;
  v30 = 0;
  v29[0] = 0;
  v6 = __strlen(v4);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_25;
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = ___Znwm(v9);
    v29[0] = v9 | 1;
    v29[1] = v7;
    v30 = v8;
    goto LABEL_9;
  }
  v8 = v29 + 1;
  LOBYTE(v29[0]) = 2 * v6;
  if ( v6 )
LABEL_9:
    __memcpy(v8, v4, v7);
  v8[v7] = 0;
  v26 = a1;
  v27 = 0u;
  v28 = 0;
  if ( (v29[0] & 1) == 0 )
  {
    v28 = v30;
    v27 = *v29;
    goto LABEL_19;
  }
  v10 = v29[1];
  if ( v29[1] >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_25:
    __abort();
  v11 = v30;
  if ( v29[1] >= 0x17 )
  {
    v13 = (v29[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v12 = ___Znwm(v13);
    *&v27 = v13 | 1;
    *(&v27 + 1) = v10;
    v28 = v12;
  }
  else
  {
    v12 = &v27 + 1;
    LOBYTE(v27) = 2 * LOBYTE(v29[1]);
    if ( !v29[1] )
      goto LABEL_18;
  }
  __memcpy(v12, v11, v10);
LABEL_18:
  v12[v10] = 0;
LABEL_19:
  v14 = ___Znwm(8u);
  ___ZNSt6__ndk115__thread_structC1Ev(v14);
  v15 = ___Znwm(0x28u);
  v17 = *(&v27 + 1);
  v16 = v28;
  v31[0] = *(&v27 + 1);
  *(v31 + 7) = *(&v27 + 1);
  v18 = v31[0];
  *v15 = v14;
  v15[1] = v26;
  *(v15 + 16) = v27;
  v15[3] = v17;
  v15[4] = v16;
  *(v15 + 17) = v18;
  v27 = 0u;
  v28 = 0;
  v19 = __pthread_create(
          a3,
          0,
          std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct>,scTaskQueue::createRunThread(char const*)::$_1>>,
          v15);
  if ( v19 )
  {
    v20 = ___ZNSt6__ndk120__throw_system_errorEiPKc(v19, "thread constructor failed");
    SoundSystem::playMusic(v20, v21, v22, v23, v24, v25);
  }
  else
  {
    if ( (v27 & 1) != 0 )
      ___ZdlPv(v28);
    if ( (v29[0] & 1) != 0 )
      ___ZdlPv(v30);
  }
}
// 947155: variable 'v21' is possibly undefined
// 947155: variable 'v22' is possibly undefined
// 947155: variable 'v23' is possibly undefined
// 947155: variable 'v24' is possibly undefined
// 947155: variable 'v25' is possibly undefined

//----- (000000000098D824) ----------------------------------------------------
__int64 __usercall scTaskQueue::submit<std::invoke_result<void SWFTexture::loadTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        _QWORD *a4@<X8>)
{
  __int64 v6; // x9
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  __int64 result; // x0
  std::__shared_weak_count *v10; // x19
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  std::__shared_weak_count *v13; // x19
  unsigned __int64 *v14; // x8
  unsigned __int64 v15; // x9
  __int64 v16; // [xsp+0h] [xbp-40h] BYREF
  unsigned __int64 *v17; // [xsp+8h] [xbp-38h]
  __int64 v18; // [xsp+10h] [xbp-30h] BYREF
  unsigned __int64 *v19; // [xsp+18h] [xbp-28h]
  __int128 v20; // [xsp+20h] [xbp-20h] BYREF

  *&v20 = a2;
  *(&v20 + 1) = a3;
  std::shared_ptr<scPackagedTask<void>>::make_shared<std::invoke_result<void SWFTexture::loadTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>(
    &v20,
    &v18);
  v6 = v18;
  *a4 = *(v18 + 88);
  *(v6 + 88) = 0;
  v16 = v6;
  v17 = v19;
  if ( v19 )
  {
    v7 = v19 + 1;
    do
      v8 = __ldxr(v7);
    while ( __stxr(v8 + 1, v7) );
  }
  result = scTaskQueue::insertTask(a1, &v16);
  v10 = v17;
  if ( !v17 )
    goto LABEL_8;
  v11 = v17 + 1;
  do
    v12 = __ldaxr(v11);
  while ( __stlxr(v12 - 1, v11) );
  if ( !v12 )
  {
    (*(*v10 + 16LL))(v10);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
    v13 = v19;
    if ( !v19 )
      return result;
  }
  else
  {
LABEL_8:
    v13 = v19;
    if ( !v19 )
      return result;
  }
  v14 = (v13 + 8);
  do
    v15 = __ldaxr(v14);
  while ( __stlxr(v15 - 1, v14) );
  if ( !v15 )
  {
    (*(*v13 + 16LL))(v13);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
  }
  return result;
}

//----- (00000000009A3D4C) ----------------------------------------------------
__int64 __fastcall scTaskQueue::run<void SWFTexture::loadDownscaledTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x0
  __int128 v5; // q2
  __int64 v6; // x8
  __int128 v7; // q1
  __int64 v8; // x20
  void (*v9)(void); // x8
  __int64 v11; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v12[32]; // [xsp+10h] [xbp-60h] BYREF
  _BYTE *v13; // [xsp+30h] [xbp-40h]
  __int64 v14; // [xsp+48h] [xbp-28h] BYREF
  _BYTE v15[8]; // [xsp+58h] [xbp-18h] BYREF

  ___ZNSt6__ndk17promiseIvEC1Ev(v15);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v14, v15);
  v4 = ___Znwm(0x40u);
  *v4 = off_D763B0;
  v5 = *(a2 + 16);
  v6 = *(a2 + 48);
  v7 = *(a2 + 32);
  v8 = v4;
  *(v4 + 8) = *a2;
  *(v4 + 56) = v6;
  *(v4 + 40) = v7;
  *(v4 + 24) = v5;
  v13 = v4;
  if ( scTaskQueue::inRunThread(a1) )
  {
    (*(*v8 + 48LL))(v8);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v15);
  }
  else
  {
    scTaskQueue::submit<std::invoke_result<void SWFTexture::loadDownscaledTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadDownscaledTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadDownscaledTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>(
      a1,
      v12,
      v15,
      &v11);
    ___ZNSt6__ndk16futureIvED1Ev(&v11);
  }
  ___ZNSt6__ndk16futureIvE3getEv(&v14);
  if ( v12 == v13 )
  {
    v9 = *(*v13 + 32LL);
    goto LABEL_8;
  }
  if ( v13 )
  {
    v9 = *(*v13 + 40LL);
LABEL_8:
    v9();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v14);
  return ___ZNSt6__ndk17promiseIvED1Ev(v15);
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D763B0: using guessed type __int64 (__fastcall *off_D763B0[9])();

//----- (00000000009A4538) ----------------------------------------------------
__int64 __fastcall scTaskQueue::run<void SWFTexture::loadTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x0
  __int128 v5; // q2
  __int64 v6; // x8
  __int128 v7; // q1
  __int64 v8; // x20
  void (*v9)(void); // x8
  __int64 v11; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v12[32]; // [xsp+10h] [xbp-60h] BYREF
  _BYTE *v13; // [xsp+30h] [xbp-40h]
  __int64 v14; // [xsp+48h] [xbp-28h] BYREF
  _BYTE v15[8]; // [xsp+58h] [xbp-18h] BYREF

  ___ZNSt6__ndk17promiseIvEC1Ev(v15);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v14, v15);
  v4 = ___Znwm(0x40u);
  *v4 = off_D7D5B8;
  v5 = *(a2 + 16);
  v6 = *(a2 + 48);
  v7 = *(a2 + 32);
  v8 = v4;
  *(v4 + 8) = *a2;
  *(v4 + 56) = v6;
  *(v4 + 40) = v7;
  *(v4 + 24) = v5;
  v13 = v4;
  if ( scTaskQueue::inRunThread(a1) )
  {
    (*(*v8 + 48LL))(v8);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v15);
  }
  else
  {
    scTaskQueue::submit<std::invoke_result<void SWFTexture::loadTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>(
      a1,
      v12,
      v15,
      &v11);
    ___ZNSt6__ndk16futureIvED1Ev(&v11);
  }
  ___ZNSt6__ndk16futureIvE3getEv(&v14);
  if ( v12 == v13 )
  {
    v9 = *(*v13 + 32LL);
    goto LABEL_8;
  }
  if ( v13 )
  {
    v9 = *(*v13 + 40LL);
LABEL_8:
    v9();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v14);
  return ___ZNSt6__ndk17promiseIvED1Ev(v15);
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D7D5B8: using guessed type __int64 (__fastcall *off_D7D5B8[9])();

//----- (00000000009BEB0C) ----------------------------------------------------
__int64 __usercall scTaskQueue::submit<std::invoke_result<void SWFTexture::loadTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        _QWORD *a4@<X8>)
{
  __int64 v6; // x9
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  __int64 result; // x0
  std::__shared_weak_count *v10; // x19
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  std::__shared_weak_count *v13; // x19
  unsigned __int64 *v14; // x8
  unsigned __int64 v15; // x9
  __int64 v16; // [xsp+0h] [xbp-40h] BYREF
  unsigned __int64 *v17; // [xsp+8h] [xbp-38h]
  __int64 v18; // [xsp+10h] [xbp-30h] BYREF
  unsigned __int64 *v19; // [xsp+18h] [xbp-28h]
  __int128 v20; // [xsp+20h] [xbp-20h] BYREF

  *&v20 = a2;
  *(&v20 + 1) = a3;
  std::shared_ptr<scPackagedTask<void>>::make_shared<std::invoke_result<void SWFTexture::loadTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>(
    &v20,
    &v18);
  v6 = v18;
  *a4 = *(v18 + 88);
  *(v6 + 88) = 0;
  v16 = v6;
  v17 = v19;
  if ( v19 )
  {
    v7 = v19 + 1;
    do
      v8 = __ldxr(v7);
    while ( __stxr(v8 + 1, v7) );
  }
  result = scTaskQueue::insertTask(a1, &v16);
  v10 = v17;
  if ( !v17 )
    goto LABEL_8;
  v11 = v17 + 1;
  do
    v12 = __ldaxr(v11);
  while ( __stlxr(v12 - 1, v11) );
  if ( !v12 )
  {
    (*(*v10 + 16LL))(v10);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
    v13 = v19;
    if ( !v19 )
      return result;
  }
  else
  {
LABEL_8:
    v13 = v19;
    if ( !v19 )
      return result;
  }
  v14 = (v13 + 8);
  do
    v15 = __ldaxr(v14);
  while ( __stlxr(v15 - 1, v14) );
  if ( !v15 )
  {
    (*(*v13 + 16LL))(v13);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
  }
  return result;
}

//----- (00000000009C2554) ----------------------------------------------------
__int64 __usercall scTaskQueue::submit<std::invoke_result<void SWFTexture::loadDownscaledTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadDownscaledTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadDownscaledTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        _QWORD *a4@<X8>)
{
  __int64 v6; // x9
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  __int64 result; // x0
  std::__shared_weak_count *v10; // x19
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  std::__shared_weak_count *v13; // x19
  unsigned __int64 *v14; // x8
  unsigned __int64 v15; // x9
  __int64 v16; // [xsp+0h] [xbp-40h] BYREF
  unsigned __int64 *v17; // [xsp+8h] [xbp-38h]
  __int64 v18; // [xsp+10h] [xbp-30h] BYREF
  unsigned __int64 *v19; // [xsp+18h] [xbp-28h]
  __int128 v20; // [xsp+20h] [xbp-20h] BYREF

  *&v20 = a2;
  *(&v20 + 1) = a3;
  std::shared_ptr<scPackagedTask<void>>::make_shared<std::invoke_result<void SWFTexture::loadDownscaledTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadDownscaledTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadDownscaledTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>(
    &v20,
    &v18);
  v6 = v18;
  *a4 = *(v18 + 88);
  *(v6 + 88) = 0;
  v16 = v6;
  v17 = v19;
  if ( v19 )
  {
    v7 = v19 + 1;
    do
      v8 = __ldxr(v7);
    while ( __stxr(v8 + 1, v7) );
  }
  result = scTaskQueue::insertTask(a1, &v16);
  v10 = v17;
  if ( !v17 )
    goto LABEL_8;
  v11 = v17 + 1;
  do
    v12 = __ldaxr(v11);
  while ( __stlxr(v12 - 1, v11) );
  if ( !v12 )
  {
    (*(*v10 + 16LL))(v10);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
    v13 = v19;
    if ( !v19 )
      return result;
  }
  else
  {
LABEL_8:
    v13 = v19;
    if ( !v19 )
      return result;
  }
  v14 = (v13 + 8);
  do
    v15 = __ldaxr(v14);
  while ( __stlxr(v15 - 1, v14) );
  if ( !v15 )
  {
    (*(*v13 + 16LL))(v13);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
  }
  return result;
}

//----- (00000000009DA550) ----------------------------------------------------
__int64 __usercall scTaskQueue::submit<std::invoke_result<void SWFTexture::loadDownscaledTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadDownscaledTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadDownscaledTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        _QWORD *a4@<X8>)
{
  __int64 v6; // x9
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  __int64 result; // x0
  std::__shared_weak_count *v10; // x19
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  std::__shared_weak_count *v13; // x19
  unsigned __int64 *v14; // x8
  unsigned __int64 v15; // x9
  __int64 v16; // [xsp+0h] [xbp-40h] BYREF
  unsigned __int64 *v17; // [xsp+8h] [xbp-38h]
  __int64 v18; // [xsp+10h] [xbp-30h] BYREF
  unsigned __int64 *v19; // [xsp+18h] [xbp-28h]
  __int128 v20; // [xsp+20h] [xbp-20h] BYREF

  *&v20 = a2;
  *(&v20 + 1) = a3;
  std::shared_ptr<scPackagedTask<void>>::make_shared<std::invoke_result<void SWFTexture::loadDownscaledTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadDownscaledTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadDownscaledTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>(
    &v20,
    &v18);
  v6 = v18;
  *a4 = *(v18 + 88);
  *(v6 + 88) = 0;
  v16 = v6;
  v17 = v19;
  if ( v19 )
  {
    v7 = v19 + 1;
    do
      v8 = __ldxr(v7);
    while ( __stxr(v8 + 1, v7) );
  }
  result = scTaskQueue::insertTask(a1, &v16);
  v10 = v17;
  if ( !v17 )
    goto LABEL_8;
  v11 = v17 + 1;
  do
    v12 = __ldaxr(v11);
  while ( __stlxr(v12 - 1, v11) );
  if ( !v12 )
  {
    (*(*v10 + 16LL))(v10);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
    v13 = v19;
    if ( !v19 )
      return result;
  }
  else
  {
LABEL_8:
    v13 = v19;
    if ( !v19 )
      return result;
  }
  v14 = (v13 + 8);
  do
    v15 = __ldaxr(v14);
  while ( __stlxr(v15 - 1, v14) );
  if ( !v15 )
  {
    (*(*v13 + 16LL))(v13);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
  }
  return result;
}

//----- (00000000009DAECC) ----------------------------------------------------
__int64 __fastcall scTaskQueue::run<void SWFTexture::loadDownscaledTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x0
  __int128 v5; // q2
  __int64 v6; // x8
  __int128 v7; // q1
  __int64 v8; // x20
  void (*v9)(void); // x8
  __int64 v11; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v12[32]; // [xsp+10h] [xbp-60h] BYREF
  _BYTE *v13; // [xsp+30h] [xbp-40h]
  __int64 v14; // [xsp+48h] [xbp-28h] BYREF
  _BYTE v15[8]; // [xsp+58h] [xbp-18h] BYREF

  ___ZNSt6__ndk17promiseIvEC1Ev(v15);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v14, v15);
  v4 = ___Znwm(0x40u);
  *v4 = off_D7ADB0;
  v5 = *(a2 + 16);
  v6 = *(a2 + 48);
  v7 = *(a2 + 32);
  v8 = v4;
  *(v4 + 8) = *a2;
  *(v4 + 56) = v6;
  *(v4 + 40) = v7;
  *(v4 + 24) = v5;
  v13 = v4;
  if ( scTaskQueue::inRunThread(a1) )
  {
    (*(*v8 + 48LL))(v8);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v15);
  }
  else
  {
    scTaskQueue::submit<std::invoke_result<void SWFTexture::loadDownscaledTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadDownscaledTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadDownscaledTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>(
      a1,
      v12,
      v15,
      &v11);
    ___ZNSt6__ndk16futureIvED1Ev(&v11);
  }
  ___ZNSt6__ndk16futureIvE3getEv(&v14);
  if ( v12 == v13 )
  {
    v9 = *(*v13 + 32LL);
    goto LABEL_8;
  }
  if ( v13 )
  {
    v9 = *(*v13 + 40LL);
LABEL_8:
    v9();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v14);
  return ___ZNSt6__ndk17promiseIvED1Ev(v15);
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D7ADB0: using guessed type __int64 (__fastcall *off_D7ADB0[9])();

//----- (00000000009DBE70) ----------------------------------------------------
__int64 __fastcall scTaskQueue::run<void SWFTexture::loadDownscaledTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x0
  __int128 v5; // q2
  __int64 v6; // x8
  __int128 v7; // q1
  __int64 v8; // x20
  void (*v9)(void); // x8
  __int64 v11; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v12[32]; // [xsp+10h] [xbp-60h] BYREF
  _BYTE *v13; // [xsp+30h] [xbp-40h]
  __int64 v14; // [xsp+48h] [xbp-28h] BYREF
  _BYTE v15[8]; // [xsp+58h] [xbp-18h] BYREF

  ___ZNSt6__ndk17promiseIvEC1Ev(v15);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v14, v15);
  v4 = ___Znwm(0x40u);
  *v4 = off_D7A050;
  v5 = *(a2 + 16);
  v6 = *(a2 + 48);
  v7 = *(a2 + 32);
  v8 = v4;
  *(v4 + 8) = *a2;
  *(v4 + 56) = v6;
  *(v4 + 40) = v7;
  *(v4 + 24) = v5;
  v13 = v4;
  if ( scTaskQueue::inRunThread(a1) )
  {
    (*(*v8 + 48LL))(v8);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v15);
  }
  else
  {
    scTaskQueue::submit<std::invoke_result<void SWFTexture::loadDownscaledTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadDownscaledTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadDownscaledTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>(
      a1,
      v12,
      v15,
      &v11);
    ___ZNSt6__ndk16futureIvED1Ev(&v11);
  }
  ___ZNSt6__ndk16futureIvE3getEv(&v14);
  if ( v12 == v13 )
  {
    v9 = *(*v13 + 32LL);
    goto LABEL_8;
  }
  if ( v13 )
  {
    v9 = *(*v13 + 40LL);
LABEL_8:
    v9();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v14);
  return ___ZNSt6__ndk17promiseIvED1Ev(v15);
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D7A050: using guessed type __int64 (__fastcall *off_D7A050[9])();

//----- (00000000009EEA40) ----------------------------------------------------
void __fastcall scTaskQueue::~scTaskQueue(__int64 a1)
{
  void **v1; // x20
  void **v3; // x21
  void **v4; // x22
  void *v5; // t1
  __int64 v6; // x8
  __int64 v7; // x9

  v1 = (a1 + 152);
  *a1 = off_D5FF80;
  std::__deque_base<std::shared_ptr<scAbstractTask>>::clear((a1 + 152));
  v3 = *(a1 + 160);
  v4 = *(a1 + 168);
  if ( v3 != v4 )
  {
    do
    {
      v5 = *v3++;
      ___ZdlPv(v5);
    }
    while ( v4 != v3 );
    v6 = *(a1 + 168);
    v7 = v6 - *(a1 + 160);
    if ( v7 )
      *(a1 + 168) = v6 + 8 * ~((v7 - 8) >> 3);
  }
  if ( *v1 )
    ___ZdlPv(*v1);
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 100));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 60));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 20));
}
// D5FF80: using guessed type __int64 (__fastcall *off_D5FF80[2])(scTaskQueue *__hidden this);

//----- (00000000009FD0E0) ----------------------------------------------------
__int64 __usercall scTaskQueue::submit<std::invoke_result<void SWFTexture::loadTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        _QWORD *a4@<X8>)
{
  __int64 v6; // x9
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  __int64 result; // x0
  std::__shared_weak_count *v10; // x19
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  std::__shared_weak_count *v13; // x19
  unsigned __int64 *v14; // x8
  unsigned __int64 v15; // x9
  __int64 v16; // [xsp+0h] [xbp-40h] BYREF
  unsigned __int64 *v17; // [xsp+8h] [xbp-38h]
  __int64 v18; // [xsp+10h] [xbp-30h] BYREF
  unsigned __int64 *v19; // [xsp+18h] [xbp-28h]
  __int128 v20; // [xsp+20h] [xbp-20h] BYREF

  *&v20 = a2;
  *(&v20 + 1) = a3;
  std::shared_ptr<scPackagedTask<void>>::make_shared<std::invoke_result<void SWFTexture::loadTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>(
    &v20,
    &v18);
  v6 = v18;
  *a4 = *(v18 + 88);
  *(v6 + 88) = 0;
  v16 = v6;
  v17 = v19;
  if ( v19 )
  {
    v7 = v19 + 1;
    do
      v8 = __ldxr(v7);
    while ( __stxr(v8 + 1, v7) );
  }
  result = scTaskQueue::insertTask(a1, &v16);
  v10 = v17;
  if ( !v17 )
    goto LABEL_8;
  v11 = v17 + 1;
  do
    v12 = __ldaxr(v11);
  while ( __stlxr(v12 - 1, v11) );
  if ( !v12 )
  {
    (*(*v10 + 16LL))(v10);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
    v13 = v19;
    if ( !v19 )
      return result;
  }
  else
  {
LABEL_8:
    v13 = v19;
    if ( !v19 )
      return result;
  }
  v14 = (v13 + 8);
  do
    v15 = __ldaxr(v14);
  while ( __stlxr(v15 - 1, v14) );
  if ( !v15 )
  {
    (*(*v13 + 16LL))(v13);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
  }
  return result;
}

//----- (0000000000A055F4) ----------------------------------------------------
__int64 __usercall scTaskQueue::submit<std::invoke_result<void SWFTexture::loadDownscaledTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadDownscaledTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadDownscaledTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        _QWORD *a4@<X8>)
{
  __int64 v6; // x9
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  __int64 result; // x0
  std::__shared_weak_count *v10; // x19
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  std::__shared_weak_count *v13; // x19
  unsigned __int64 *v14; // x8
  unsigned __int64 v15; // x9
  __int64 v16; // [xsp+0h] [xbp-40h] BYREF
  unsigned __int64 *v17; // [xsp+8h] [xbp-38h]
  __int64 v18; // [xsp+10h] [xbp-30h] BYREF
  unsigned __int64 *v19; // [xsp+18h] [xbp-28h]
  __int128 v20; // [xsp+20h] [xbp-20h] BYREF

  *&v20 = a2;
  *(&v20 + 1) = a3;
  std::shared_ptr<scPackagedTask<void>>::make_shared<std::invoke_result<void SWFTexture::loadDownscaledTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadDownscaledTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadDownscaledTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>(
    &v20,
    &v18);
  v6 = v18;
  *a4 = *(v18 + 88);
  *(v6 + 88) = 0;
  v16 = v6;
  v17 = v19;
  if ( v19 )
  {
    v7 = v19 + 1;
    do
      v8 = __ldxr(v7);
    while ( __stxr(v8 + 1, v7) );
  }
  result = scTaskQueue::insertTask(a1, &v16);
  v10 = v17;
  if ( !v17 )
    goto LABEL_8;
  v11 = v17 + 1;
  do
    v12 = __ldaxr(v11);
  while ( __stlxr(v12 - 1, v11) );
  if ( !v12 )
  {
    (*(*v10 + 16LL))(v10);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
    v13 = v19;
    if ( !v19 )
      return result;
  }
  else
  {
LABEL_8:
    v13 = v19;
    if ( !v19 )
      return result;
  }
  v14 = (v13 + 8);
  do
    v15 = __ldaxr(v14);
  while ( __stlxr(v15 - 1, v14) );
  if ( !v15 )
  {
    (*(*v13 + 16LL))(v13);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
  }
  return result;
}

//----- (0000000000A148E0) ----------------------------------------------------
bool __fastcall scTaskQueue::inRunThread(__int64 a1)
{
  unsigned __int8 v1; // w9
  pthread_t v3; // x0
  _BOOL8 result; // x0
  pthread_t v5; // x0
  pthread_t v6; // x1
  pthread_t v7; // x8

  v1 = atomic_load(&ZGVZNK11scTaskQueue11inRunThreadEvE10invalid_id);
  if ( (v1 & 1) == 0 && ____cxa_guard_acquire(&ZGVZNK11scTaskQueue11inRunThreadEvE10invalid_id) )
  {
    ZZNK11scTaskQueue11inRunThreadEvE10invalid_id = 0;
    ____cxa_guard_release(&ZGVZNK11scTaskQueue11inRunThreadEvE10invalid_id);
  }
  v3 = *(a1 + 8);
  if ( v3 && ZZNK11scTaskQueue11inRunThreadEvE10invalid_id )
  {
    if ( __pthread_equal(v3, ZZNK11scTaskQueue11inRunThreadEvE10invalid_id) )
      return 0;
  }
  else if ( !(ZZNK11scTaskQueue11inRunThreadEvE10invalid_id | v3) )
  {
    return 0;
  }
  v5 = __pthread_self();
  v6 = *(a1 + 8);
  v7 = v5;
  result = (v6 | v5) == 0;
  if ( v7 )
  {
    if ( v6 )
      return __pthread_equal(v7, v6) != 0;
  }
  return result;
}
// 120ADD8: using guessed type pthread_t ZZNK11scTaskQueue11inRunThreadEvE10invalid_id;
// 120AE20: using guessed type __guard ZGVZNK11scTaskQueue11inRunThreadEvE10invalid_id;

//----- (0000000000A1DEF4) ----------------------------------------------------
__int64 __fastcall scTaskQueue::run<void SWFTexture::loadTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x0
  __int128 v5; // q2
  __int64 v6; // x8
  __int128 v7; // q1
  __int64 v8; // x20
  void (*v9)(void); // x8
  __int64 v11; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v12[32]; // [xsp+10h] [xbp-60h] BYREF
  _BYTE *v13; // [xsp+30h] [xbp-40h]
  __int64 v14; // [xsp+48h] [xbp-28h] BYREF
  _BYTE v15[8]; // [xsp+58h] [xbp-18h] BYREF

  ___ZNSt6__ndk17promiseIvEC1Ev(v15);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v14, v15);
  v4 = ___Znwm(0x40u);
  *v4 = off_D7D3F8;
  v5 = *(a2 + 16);
  v6 = *(a2 + 48);
  v7 = *(a2 + 32);
  v8 = v4;
  *(v4 + 8) = *a2;
  *(v4 + 56) = v6;
  *(v4 + 40) = v7;
  *(v4 + 24) = v5;
  v13 = v4;
  if ( scTaskQueue::inRunThread(a1) )
  {
    (*(*v8 + 48LL))(v8);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v15);
  }
  else
  {
    scTaskQueue::submit<std::invoke_result<void SWFTexture::loadTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>(
      a1,
      v12,
      v15,
      &v11);
    ___ZNSt6__ndk16futureIvED1Ev(&v11);
  }
  ___ZNSt6__ndk16futureIvE3getEv(&v14);
  if ( v12 == v13 )
  {
    v9 = *(*v13 + 32LL);
    goto LABEL_8;
  }
  if ( v13 )
  {
    v9 = *(*v13 + 40LL);
LABEL_8:
    v9();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v14);
  return ___ZNSt6__ndk17promiseIvED1Ev(v15);
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D7D3F8: using guessed type __int64 (__fastcall *off_D7D3F8[9])();

//----- (0000000000A4A450) ----------------------------------------------------
__int64 __fastcall scTaskQueue::insertTask(__int64 a1, _QWORD *a2)
{
  std::mutex *v2; // x19
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x8
  __int64 v8; // x12
  unsigned __int64 v9; // x11
  _QWORD *v10; // x9
  __int64 v11; // x10
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9

  v2 = (a1 + 20);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 20));
  v5 = *(a1 + 160);
  v6 = *(a1 + 168);
  v7 = *(a1 + 192);
  v8 = 32 * (v6 - v5) - 1;
  if ( v6 == v5 )
    v8 = 0;
  v9 = v7 + *(a1 + 184);
  if ( v8 == v9 )
  {
    std::deque<std::shared_ptr<scAbstractTask>>::__add_back_capacity(a1 + 152);
    v7 = *(a1 + 192);
    v5 = *(a1 + 160);
    v6 = *(a1 + 168);
    v9 = *(a1 + 184) + v7;
  }
  if ( v6 == v5 )
    v10 = 0;
  else
    v10 = (*(v5 + ((v9 >> 5) & 0x7FFFFFFFFFFFFF8LL)) + 16LL * v9);
  *v10 = *a2;
  v11 = a2[1];
  v10[1] = v11;
  if ( v11 )
  {
    v12 = (v11 + 8);
    do
      v13 = __ldxr(v12);
    while ( __stxr(v13 + 1, v12) );
    v7 = *(a1 + 192);
  }
  *(a1 + 192) = v7 + 1;
  ___ZNSt6__ndk15mutex4lockEv((a1 + 60));
  ++*(a1 + 148);
  ___ZNSt6__ndk118condition_variable10notify_oneEv((a1 + 100));
  ___ZNSt6__ndk15mutex6unlockEv((a1 + 60));
  return ___ZNSt6__ndk15mutex6unlockEv(v2);
}

//----- (0000000000A4FB10) ----------------------------------------------------
__int64 __fastcall scTaskQueue::run<void SWFTexture::loadTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x0
  __int128 v5; // q2
  __int64 v6; // x8
  __int128 v7; // q1
  __int64 v8; // x20
  void (*v9)(void); // x8
  __int64 v11; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v12[32]; // [xsp+10h] [xbp-60h] BYREF
  _BYTE *v13; // [xsp+30h] [xbp-40h]
  __int64 v14; // [xsp+48h] [xbp-28h] BYREF
  _BYTE v15[8]; // [xsp+58h] [xbp-18h] BYREF

  ___ZNSt6__ndk17promiseIvEC1Ev(v15);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v14, v15);
  v4 = ___Znwm(0x40u);
  *v4 = off_D774C8;
  v5 = *(a2 + 16);
  v6 = *(a2 + 48);
  v7 = *(a2 + 32);
  v8 = v4;
  *(v4 + 8) = *a2;
  *(v4 + 56) = v6;
  *(v4 + 40) = v7;
  *(v4 + 24) = v5;
  v13 = v4;
  if ( scTaskQueue::inRunThread(a1) )
  {
    (*(*v8 + 48LL))(v8);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v15);
  }
  else
  {
    scTaskQueue::submit<std::invoke_result<void SWFTexture::loadTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>(
      a1,
      v12,
      v15,
      &v11);
    ___ZNSt6__ndk16futureIvED1Ev(&v11);
  }
  ___ZNSt6__ndk16futureIvE3getEv(&v14);
  if ( v12 == v13 )
  {
    v9 = *(*v13 + 32LL);
    goto LABEL_8;
  }
  if ( v13 )
  {
    v9 = *(*v13 + 40LL);
LABEL_8:
    v9();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v14);
  return ___ZNSt6__ndk17promiseIvED1Ev(v15);
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D774C8: using guessed type __int64 (__fastcall *off_D774C8[9])();
