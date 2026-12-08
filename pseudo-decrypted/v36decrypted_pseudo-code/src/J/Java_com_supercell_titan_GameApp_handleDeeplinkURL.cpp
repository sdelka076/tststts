//
// Group: Java_com_supercell_titan_GameApp_handleDeeplinkURL
// Total functions: 1
//

//----- (0000000000876604) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_GameApp_handleDeeplinkURL(__int64 a1, __int64 a2, __int64 a3)
{
  JNIEnv *JniEnvEv; // x0
  __int64 MainThreadQueue; // x20
  std::__shared_weak_count *v6; // x19
  unsigned __int64 *v7; // x22
  _QWORD *v8; // x21
  __int64 v9; // x8
  __int64 v10; // x9
  unsigned __int64 v11; // x8
  std::__shared_weak_count *v12; // x20
  unsigned __int64 *v13; // x8
  unsigned __int64 v14; // x9
  void (*v15)(void); // x8
  unsigned __int64 v16; // x8
  void (*v17)(void); // x8
  _BYTE v18[16]; // [xsp+0h] [xbp-F0h] BYREF
  _QWORD v19[4]; // [xsp+10h] [xbp-E0h] BYREF
  _QWORD *v20; // [xsp+30h] [xbp-C0h]
  _BYTE v21[16]; // [xsp+40h] [xbp-B0h] BYREF
  _DWORD v22[4]; // [xsp+50h] [xbp-A0h] BYREF
  char *v23; // [xsp+60h] [xbp-90h] BYREF
  unsigned __int64 *v24; // [xsp+68h] [xbp-88h]
  _BYTE v25[32]; // [xsp+70h] [xbp-80h] BYREF
  _BYTE *v26; // [xsp+90h] [xbp-60h]
  _BYTE v27[16]; // [xsp+A0h] [xbp-50h] BYREF
  __int64 v28; // [xsp+B0h] [xbp-40h] BYREF
  __int64 v29; // [xsp+B8h] [xbp-38h] BYREF

  if ( a3 )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    String::String(v22, JniEnvEv, a3);
    if ( !v22[0] )
    {
LABEL_29:
      String::~String(v22);
      return;
    }
    String::String(v21, v22);
    MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
    v20 = v19;
    v19[0] = off_D36EE0;
    String::String(v18, v21);
    v6 = ___Znwm(0x80u);
    *(v6 + 2) = 0;
    *(v6 + 1) = 0;
    v7 = (v6 + 8);
    *v6 = off_D7CD50;
    String::String(v27, v18);
    v8 = ___Znwm(0x18u);
    *v8 = off_D6D030;
    String::String((v8 + 1), v27);
    *(v6 + 4) = off_D7A6A8;
    *(v6 + 12) = v8;
    *(v6 + 6) = 0;
    *(v6 + 7) = 0;
    *(v6 + 5) = 0;
    ___ZNSt6__ndk17promiseIvEC1Ev(v6 + 112);
    *(v6 + 15) = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v28, v6 + 112);
    v9 = *(v6 + 15);
    v10 = v28;
    v28 = 0;
    v29 = v9;
    *(v6 + 15) = v10;
    ___ZNSt6__ndk16futureIvED1Ev(&v29);
    ___ZNSt6__ndk16futureIvED1Ev(&v28);
    String::~String(v27);
    if ( v20 )
    {
      if ( v19 == v20 )
      {
        v26 = v25;
        (*(*v20 + 24LL))();
      }
      else
      {
        v26 = (*(*v20 + 16LL))();
      }
    }
    else
    {
      v26 = 0;
    }
    v23 = v6 + 32;
    v24 = v6;
    do
      v11 = __ldxr(v7);
    while ( __stxr(v11 + 1, v7) );
    scMainThreadTaskQueue::insertPredicateTask(MainThreadQueue, v25, &v23);
    v12 = v24;
    if ( v24 )
    {
      v13 = v24 + 1;
      do
        v14 = __ldaxr(v13);
      while ( __stlxr(v14 - 1, v13) );
      if ( !v14 )
      {
        (*(*v12 + 16LL))(v12);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v12);
      }
    }
    if ( v25 == v26 )
    {
      v15 = *(*v26 + 32LL);
    }
    else
    {
      if ( !v26 )
        goto LABEL_20;
      v15 = *(*v26 + 40LL);
    }
    v15();
    do
LABEL_20:
      v16 = __ldaxr(v7);
    while ( __stlxr(v16 - 1, v7) );
    if ( !v16 )
    {
      (*(*v6 + 16LL))(v6);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
    }
    String::~String(v18);
    if ( v19 == v20 )
    {
      v17 = *(*v20 + 32LL);
    }
    else
    {
      if ( !v20 )
      {
LABEL_28:
        String::~String(v21);
        goto LABEL_29;
      }
      v17 = *(*v20 + 40LL);
    }
    v17();
    goto LABEL_28;
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D36EE0: using guessed type __int64 (__fastcall *off_D36EE0[9])();
// D6D030: using guessed type __int64 (__fastcall *off_D6D030[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
