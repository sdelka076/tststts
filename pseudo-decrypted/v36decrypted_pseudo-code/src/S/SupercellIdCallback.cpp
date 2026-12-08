//
// Group: SupercellIdCallback
// Total functions: 47
//

//----- (000000000019C4D8) ----------------------------------------------------
void __fastcall SupercellIdCallback::clearPendingRegistration(_jobject *a1)
{
  __int64 ObjPtr; // x0
  unsigned __int64 v2; // x21
  __int64 MainThreadQueue; // x20
  unsigned __int64 *v4; // x0
  unsigned __int64 *v5; // x22
  _QWORD *v6; // x23
  _QWORD *v7; // x21
  std::__shared_weak_count *v8; // x19
  __int64 v9; // x8
  __int64 v10; // x9
  void (*v11)(void); // x8
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  std::__shared_weak_count *v14; // x20
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  unsigned __int64 v17; // x8
  __int64 v18; // [xsp+8h] [xbp-98h] BYREF
  __int64 (__fastcall **v19)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-90h] BYREF
  jobject jref; // [xsp+18h] [xbp-88h]
  _QWORD *v21; // [xsp+20h] [xbp-80h] BYREF
  unsigned __int64 *v22; // [xsp+28h] [xbp-78h]
  _QWORD v23[4]; // [xsp+30h] [xbp-70h] BYREF
  _QWORD *v24; // [xsp+50h] [xbp-50h]
  __int64 v25; // [xsp+60h] [xbp-40h] BYREF
  __int64 v26; // [xsp+68h] [xbp-38h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v19, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v19);
    if ( ObjPtr )
      v2 = *(ObjPtr + 16);
    else
      v2 = 0;
    v19 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v2 )
    {
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      v4 = ___Znwm(0x80u);
      v4[1] = 0;
      v5 = v4 + 1;
      *v4 = off_D7CD50;
      v4[2] = 0;
      v4[4] = off_D7A6A8;
      v6 = v4 + 4;
      v23[0] = off_D739D0;
      v23[1] = v2;
      v4[6] = 0;
      v4[7] = 0;
      v4[5] = 0;
      v4[8] = off_D739D0;
      v4[9] = v2;
      v7 = v4 + 14;
      v8 = v4;
      v4[12] = (v4 + 8);
      v24 = v23;
      ___ZNSt6__ndk17promiseIvEC1Ev(v4 + 14);
      *(v8 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v25, v7);
      v9 = *(v8 + 15);
      v10 = v25;
      v25 = 0;
      v26 = v9;
      *(v8 + 15) = v10;
      ___ZNSt6__ndk16futureIvED1Ev(&v26);
      ___ZNSt6__ndk16futureIvED1Ev(&v25);
      if ( v23 == v24 )
      {
        v11 = *(*v24 + 32LL);
      }
      else
      {
        if ( !v24 )
          goto LABEL_13;
        v11 = *(*v24 + 40LL);
      }
      v11();
LABEL_13:
      v12 = *(v8 + 15);
      *(v8 + 15) = 0;
      v21 = v6;
      v22 = v8;
      v18 = v12;
      do
        v13 = __ldxr(v5);
      while ( __stxr(v13 + 1, v5) );
      scTaskQueue::insertTask(MainThreadQueue, &v21);
      v14 = v22;
      if ( v22 )
      {
        v15 = v22 + 1;
        do
          v16 = __ldaxr(v15);
        while ( __stlxr(v16 - 1, v15) );
        if ( !v16 )
        {
          (*(*v14 + 16LL))(v14);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
        }
      }
      do
        v17 = __ldaxr(v5);
      while ( __stlxr(v17 - 1, v5) );
      if ( !v17 )
      {
        (*(*v8 + 16LL))(v8);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v18);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D739D0: using guessed type __int64 (__fastcall *off_D739D0[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (000000000019D154) ----------------------------------------------------
_jobject *__fastcall SupercellIdCallback::isIngameFriendsEnabled(_jobject *result)
{
  __int64 ObjPtr; // x0
  __int64 v2; // x19
  __int64 (__fastcall **v3)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-20h] BYREF
  jobject jref; // [xsp+8h] [xbp-18h]

  if ( result )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v3, result);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v3);
    if ( ObjPtr )
      v2 = *(ObjPtr + 16);
    else
      v2 = 0;
    v3 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v2 )
      return *((*(*v2 + 184LL))(v2) + 144);
    else
      return 0;
  }
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (000000000019E0B8) ----------------------------------------------------
void __fastcall SupercellIdCallback::clearPendingLogin(_jobject *a1)
{
  __int64 ObjPtr; // x0
  unsigned __int64 v2; // x21
  __int64 MainThreadQueue; // x20
  unsigned __int64 *v4; // x0
  unsigned __int64 *v5; // x22
  _QWORD *v6; // x23
  _QWORD *v7; // x21
  std::__shared_weak_count *v8; // x19
  __int64 v9; // x8
  __int64 v10; // x9
  void (*v11)(void); // x8
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  std::__shared_weak_count *v14; // x20
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  unsigned __int64 v17; // x8
  __int64 v18; // [xsp+8h] [xbp-98h] BYREF
  __int64 (__fastcall **v19)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-90h] BYREF
  jobject jref; // [xsp+18h] [xbp-88h]
  _QWORD *v21; // [xsp+20h] [xbp-80h] BYREF
  unsigned __int64 *v22; // [xsp+28h] [xbp-78h]
  _QWORD v23[4]; // [xsp+30h] [xbp-70h] BYREF
  _QWORD *v24; // [xsp+50h] [xbp-50h]
  __int64 v25; // [xsp+60h] [xbp-40h] BYREF
  __int64 v26; // [xsp+68h] [xbp-38h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v19, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v19);
    if ( ObjPtr )
      v2 = *(ObjPtr + 16);
    else
      v2 = 0;
    v19 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v2 )
    {
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      v4 = ___Znwm(0x80u);
      v4[1] = 0;
      v5 = v4 + 1;
      *v4 = off_D7CD50;
      v4[2] = 0;
      v4[4] = off_D7A6A8;
      v6 = v4 + 4;
      v23[0] = off_D3E2E0;
      v23[1] = v2;
      v4[6] = 0;
      v4[7] = 0;
      v4[5] = 0;
      v4[8] = off_D3E2E0;
      v4[9] = v2;
      v7 = v4 + 14;
      v8 = v4;
      v4[12] = (v4 + 8);
      v24 = v23;
      ___ZNSt6__ndk17promiseIvEC1Ev(v4 + 14);
      *(v8 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v25, v7);
      v9 = *(v8 + 15);
      v10 = v25;
      v25 = 0;
      v26 = v9;
      *(v8 + 15) = v10;
      ___ZNSt6__ndk16futureIvED1Ev(&v26);
      ___ZNSt6__ndk16futureIvED1Ev(&v25);
      if ( v23 == v24 )
      {
        v11 = *(*v24 + 32LL);
      }
      else
      {
        if ( !v24 )
          goto LABEL_13;
        v11 = *(*v24 + 40LL);
      }
      v11();
LABEL_13:
      v12 = *(v8 + 15);
      *(v8 + 15) = 0;
      v21 = v6;
      v22 = v8;
      v18 = v12;
      do
        v13 = __ldxr(v5);
      while ( __stxr(v13 + 1, v5) );
      scTaskQueue::insertTask(MainThreadQueue, &v21);
      v14 = v22;
      if ( v22 )
      {
        v15 = v22 + 1;
        do
          v16 = __ldaxr(v15);
        while ( __stlxr(v16 - 1, v15) );
        if ( !v16 )
        {
          (*(*v14 + 16LL))(v14);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
        }
      }
      do
        v17 = __ldaxr(v5);
      while ( __stlxr(v17 - 1, v5) );
      if ( !v17 )
      {
        (*(*v8 + 16LL))(v8);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v18);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D3E2E0: using guessed type __int64 (__fastcall *off_D3E2E0[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000001A2328) ----------------------------------------------------
void __fastcall SupercellIdCallback::forgetAccount(_jobject *a1, __int64 a2, __int64 a3)
{
  __int64 ObjPtr; // x0
  __int64 v6; // x19
  __int64 MainThreadQueue; // x22
  std::__shared_weak_count *v8; // x21
  unsigned __int64 *v9; // x26
  _QWORD *v10; // x0
  __int64 v11; // x8
  _QWORD *v12; // x25
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x8
  unsigned __int64 v16; // x8
  std::__shared_weak_count *v17; // x22
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  unsigned __int64 v20; // x8
  _BYTE v21[16]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v22[16]; // [xsp+18h] [xbp-B8h] BYREF
  __int64 v23; // [xsp+28h] [xbp-A8h] BYREF
  __int64 (__fastcall **v24)(safe_jni::JavaClass *__hidden); // [xsp+30h] [xbp-A0h] BYREF
  jobject jref; // [xsp+38h] [xbp-98h]
  char *v26; // [xsp+40h] [xbp-90h] BYREF
  unsigned __int64 *v27; // [xsp+48h] [xbp-88h]
  __int64 v28; // [xsp+50h] [xbp-80h]
  _BYTE v29[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v30[16]; // [xsp+68h] [xbp-68h] BYREF
  __int64 v31; // [xsp+78h] [xbp-58h] BYREF
  __int64 v32; // [xsp+88h] [xbp-48h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v24, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v24);
    if ( ObjPtr )
      v6 = *(ObjPtr + 16);
    else
      v6 = 0;
    v24 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v6 )
    {
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      String::String(v21, a2);
      String::String(v22, a3);
      v8 = ___Znwm(0x80u);
      *(v8 + 2) = 0;
      *(v8 + 1) = 0;
      v9 = (v8 + 8);
      *v8 = off_D7CD50;
      v28 = v6;
      String::String(v29, v21);
      String::String(v30, v22);
      v10 = ___Znwm(0x30u);
      v11 = v28;
      v12 = v10;
      *v10 = off_D480D8;
      v10[1] = v11;
      String::String((v10 + 2), v29);
      String::String((v12 + 4), v30);
      *(v8 + 4) = off_D7A6A8;
      *(v8 + 12) = v12;
      *(v8 + 6) = 0;
      *(v8 + 7) = 0;
      *(v8 + 5) = 0;
      ___ZNSt6__ndk17promiseIvEC1Ev(v8 + 112);
      *(v8 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v31, v8 + 112);
      v13 = *(v8 + 15);
      v14 = v31;
      v31 = 0;
      v32 = v13;
      *(v8 + 15) = v14;
      ___ZNSt6__ndk16futureIvED1Ev(&v32);
      ___ZNSt6__ndk16futureIvED1Ev(&v31);
      String::~String(v30);
      String::~String(v29);
      v15 = *(v8 + 15);
      *(v8 + 15) = 0;
      v26 = v8 + 32;
      v27 = v8;
      v23 = v15;
      do
        v16 = __ldxr(v9);
      while ( __stxr(v16 + 1, v9) );
      scTaskQueue::insertTask(MainThreadQueue, &v26);
      v17 = v27;
      if ( v27 )
      {
        v18 = v27 + 1;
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
        v20 = __ldaxr(v9);
      while ( __stlxr(v20 - 1, v9) );
      if ( !v20 )
      {
        (*(*v8 + 16LL))(v8);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v23);
      String::~String(v22);
      String::~String(v21);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D480D8: using guessed type __int64 (__fastcall *off_D480D8[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000001B8D4C) ----------------------------------------------------
__int64 __fastcall SupercellIdCallback::isSelfHelpPortalAvailable(_jobject *a1)
{
  __int64 ObjPtr; // x0
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 (__fastcall **v5)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-20h] BYREF
  jobject jref; // [xsp+8h] [xbp-18h]

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v5, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v5);
    if ( ObjPtr )
      v2 = *(ObjPtr + 16);
    else
      v2 = 0;
    v5 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v2 )
    {
      v3 = (*(*v2 + 184LL))(v2);
      LOBYTE(a1) = (*(*v3 + 160LL))(v3);
    }
    else
    {
      LOBYTE(a1) = 0;
    }
  }
  return a1 & 1;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (0000000000221DC8) ----------------------------------------------------
void __fastcall SupercellIdCallback::purchasesReceivedNotification(_jobject *a1, _jarray *a2)
{
  __int64 ObjPtr; // x0
  __int64 v4; // x24
  JNIEnv *JniEnvEv; // x0
  jsize v6; // w21
  _QWORD *ScidShopProductsFromIdShopProducts; // x22
  __int64 MainThreadQueue; // x20
  __int64 v9; // x0
  unsigned __int64 *v10; // x23
  __int64 v11; // x25
  __int64 v12; // x21
  std::__shared_weak_count *v13; // x19
  __int64 v14; // x8
  __int64 v15; // x9
  void (*v16)(void); // x8
  __int64 v17; // x8
  unsigned __int64 v18; // x8
  std::__shared_weak_count *v19; // x20
  unsigned __int64 *v20; // x8
  unsigned __int64 v21; // x9
  unsigned __int64 v22; // x8
  __int64 v23; // [xsp+8h] [xbp-A8h] BYREF
  __int64 (__fastcall **v24)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-A0h] BYREF
  jobject jref; // [xsp+18h] [xbp-98h]
  __int64 v26; // [xsp+20h] [xbp-90h] BYREF
  unsigned __int64 *v27; // [xsp+28h] [xbp-88h]
  _QWORD v28[2]; // [xsp+30h] [xbp-80h] BYREF
  jsize v29; // [xsp+40h] [xbp-70h]
  _QWORD *v30; // [xsp+48h] [xbp-68h]
  _QWORD *v31; // [xsp+50h] [xbp-60h]
  __int64 v32; // [xsp+60h] [xbp-50h] BYREF
  __int64 v33; // [xsp+68h] [xbp-48h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v24, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v24);
    if ( ObjPtr )
      v4 = *(ObjPtr + 16);
    else
      v4 = 0;
    v24 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v4 )
    {
      JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
      v6 = JniEnvEv->functions->GetArrayLength(JniEnvEv, a2);
      ScidShopProductsFromIdShopProducts = SupercellIdCallback::createScidShopProductsFromIdShopProducts(a2);
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      v9 = ___Znwm(0x80u);
      *(v9 + 8) = 0;
      v10 = (v9 + 8);
      *v9 = off_D7CD50;
      *(v9 + 16) = 0;
      v29 = v6;
      *(v9 + 32) = off_D7A6A8;
      v11 = v9 + 32;
      *(v9 + 48) = 0;
      *(v9 + 56) = 0;
      *(v9 + 40) = 0;
      *(v9 + 64) = off_D611B0;
      *(v9 + 80) = v6;
      v12 = v9 + 112;
      v13 = v9;
      *(v9 + 72) = v4;
      *(v9 + 88) = ScidShopProductsFromIdShopProducts;
      *(v9 + 96) = v9 + 64;
      v28[0] = off_D611B0;
      v28[1] = v4;
      v30 = ScidShopProductsFromIdShopProducts;
      v31 = v28;
      ___ZNSt6__ndk17promiseIvEC1Ev(v9 + 112);
      *(v13 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v32, v12);
      v14 = *(v13 + 15);
      v15 = v32;
      v32 = 0;
      v33 = v14;
      *(v13 + 15) = v15;
      ___ZNSt6__ndk16futureIvED1Ev(&v33);
      ___ZNSt6__ndk16futureIvED1Ev(&v32);
      if ( v28 == v31 )
      {
        v16 = *(*v31 + 32LL);
      }
      else
      {
        if ( !v31 )
          goto LABEL_13;
        v16 = *(*v31 + 40LL);
      }
      v16();
LABEL_13:
      v17 = *(v13 + 15);
      *(v13 + 15) = 0;
      v26 = v11;
      v27 = v13;
      v23 = v17;
      do
        v18 = __ldxr(v10);
      while ( __stxr(v18 + 1, v10) );
      scTaskQueue::insertTask(MainThreadQueue, &v26);
      v19 = v27;
      if ( v27 )
      {
        v20 = v27 + 1;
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
        v22 = __ldaxr(v10);
      while ( __stlxr(v22 - 1, v10) );
      if ( !v22 )
      {
        (*(*v13 + 16LL))(v13);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v23);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D611B0: using guessed type __int64 (__fastcall *off_D611B0[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (000000000022E7D4) ----------------------------------------------------
_QWORD *__fastcall SupercellIdCallback::createScidFriendsFromIdFriends(_jarray *a1)
{
  JNIEnv *JniEnvEv; // x20
  jsize v3; // w0
  jsize v4; // w22
  __int64 v5; // x24
  __int64 v6; // x0
  _QWORD *v7; // x0
  _QWORD *v8; // x21
  _QWORD *v9; // x23
  _QWORD *v10; // x22
  __int64 v11; // x22
  int *v12; // x23
  _jobject *v13; // x0
  _QWORD v15[2]; // [xsp+0h] [xbp-90h] BYREF
  _QWORD v16[2]; // [xsp+10h] [xbp-80h] BYREF
  _QWORD v17[2]; // [xsp+20h] [xbp-70h] BYREF
  __int64 (__fastcall **v18)(safe_jni::JavaClass *__hidden); // [xsp+30h] [xbp-60h] BYREF
  jobject jref; // [xsp+38h] [xbp-58h]

  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v3 = JniEnvEv->functions->GetArrayLength(JniEnvEv, a1);
  v4 = v3;
  v5 = v3;
  if ( is_mul_ok(v3, 0x30u) )
    v6 = (48LL * v3) | 8;
  else
    v6 = -1;
  v7 = ___Znam(v6);
  *v7 = v5;
  v8 = v7 + 1;
  if ( v4 )
  {
    v9 = v7;
    v10 = v7 + 1;
    do
    {
      String::String(v10);
      String::String(v10 + 2);
      String::String(v10 + 4);
      v10 += 6;
    }
    while ( v10 != &v8[6 * v5] );
    if ( v5 >= 1 )
    {
      v11 = 0;
      v12 = (v9 + 5);
      do
      {
        v13 = JniEnvEv->functions->GetObjectArrayElement(JniEnvEv, a1, v11);
        titan::com::supercell::id::IdFriend::IdFriend(&v18, v13);
        titan::com::supercell::id::IdFriend::getSupercellId(&v18, v15);
        titan::com::supercell::id::IdFriend::getName(&v18, v16);
        titan::com::supercell::id::IdFriend::getAvatarImage(&v18, v17);
        String::operator=(v12 - 8, v15);
        String::operator=(v12 - 4, v16);
        String::operator=(v12, v17);
        String::~String(v17);
        String::~String(v16);
        String::~String(v15);
        v18 = &off_D77958;
        if ( jref )
          ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
        ++v11;
        v12 += 12;
      }
      while ( v5 != v11 );
    }
  }
  return v8;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (000000000023A990) ----------------------------------------------------
void __fastcall SupercellIdCallback::respondToDonationResult(_jobject *a1, __int64 a2, __int64 a3)
{
  __int64 ObjPtr; // x0
  __int64 v6; // x19
  __int64 MainThreadQueue; // x22
  std::__shared_weak_count *v8; // x21
  unsigned __int64 *v9; // x26
  _QWORD *v10; // x0
  __int64 v11; // x8
  _QWORD *v12; // x25
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x8
  unsigned __int64 v16; // x8
  std::__shared_weak_count *v17; // x22
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  unsigned __int64 v20; // x8
  _BYTE v21[16]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v22[16]; // [xsp+18h] [xbp-B8h] BYREF
  __int64 v23; // [xsp+28h] [xbp-A8h] BYREF
  __int64 (__fastcall **v24)(safe_jni::JavaClass *__hidden); // [xsp+30h] [xbp-A0h] BYREF
  jobject jref; // [xsp+38h] [xbp-98h]
  char *v26; // [xsp+40h] [xbp-90h] BYREF
  unsigned __int64 *v27; // [xsp+48h] [xbp-88h]
  __int64 v28; // [xsp+50h] [xbp-80h]
  _BYTE v29[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v30[16]; // [xsp+68h] [xbp-68h] BYREF
  __int64 v31; // [xsp+78h] [xbp-58h] BYREF
  __int64 v32; // [xsp+88h] [xbp-48h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v24, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v24);
    if ( ObjPtr )
      v6 = *(ObjPtr + 16);
    else
      v6 = 0;
    v24 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v6 )
    {
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      String::String(v21, a2);
      String::String(v22, a3);
      v8 = ___Znwm(0x80u);
      *(v8 + 2) = 0;
      *(v8 + 1) = 0;
      v9 = (v8 + 8);
      *v8 = off_D7CD50;
      v28 = v6;
      String::String(v29, v21);
      String::String(v30, v22);
      v10 = ___Znwm(0x30u);
      v11 = v28;
      v12 = v10;
      *v10 = off_D74228;
      v10[1] = v11;
      String::String((v10 + 2), v29);
      String::String((v12 + 4), v30);
      *(v8 + 4) = off_D7A6A8;
      *(v8 + 12) = v12;
      *(v8 + 6) = 0;
      *(v8 + 7) = 0;
      *(v8 + 5) = 0;
      ___ZNSt6__ndk17promiseIvEC1Ev(v8 + 112);
      *(v8 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v31, v8 + 112);
      v13 = *(v8 + 15);
      v14 = v31;
      v31 = 0;
      v32 = v13;
      *(v8 + 15) = v14;
      ___ZNSt6__ndk16futureIvED1Ev(&v32);
      ___ZNSt6__ndk16futureIvED1Ev(&v31);
      String::~String(v30);
      String::~String(v29);
      v15 = *(v8 + 15);
      *(v8 + 15) = 0;
      v26 = v8 + 32;
      v27 = v8;
      v23 = v15;
      do
        v16 = __ldxr(v9);
      while ( __stxr(v16 + 1, v9) );
      scTaskQueue::insertTask(MainThreadQueue, &v26);
      v17 = v27;
      if ( v27 )
      {
        v18 = v27 + 1;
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
        v20 = __ldaxr(v9);
      while ( __stlxr(v20 - 1, v9) );
      if ( !v20 )
      {
        (*(*v8 + 16LL))(v8);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v23);
      String::~String(v22);
      String::~String(v21);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D74228: using guessed type __int64 (__fastcall *off_D74228[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000002502BC) ----------------------------------------------------
void __fastcall SupercellIdCallback::openSelfHelpPortal(_jobject *a1)
{
  __int64 ObjPtr; // x0
  unsigned __int64 v2; // x21
  __int64 MainThreadQueue; // x20
  unsigned __int64 *v4; // x0
  unsigned __int64 *v5; // x22
  _QWORD *v6; // x23
  _QWORD *v7; // x21
  std::__shared_weak_count *v8; // x19
  __int64 v9; // x8
  __int64 v10; // x9
  void (*v11)(void); // x8
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  std::__shared_weak_count *v14; // x20
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  unsigned __int64 v17; // x8
  __int64 v18; // [xsp+8h] [xbp-98h] BYREF
  __int64 (__fastcall **v19)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-90h] BYREF
  jobject jref; // [xsp+18h] [xbp-88h]
  _QWORD *v21; // [xsp+20h] [xbp-80h] BYREF
  unsigned __int64 *v22; // [xsp+28h] [xbp-78h]
  _QWORD v23[4]; // [xsp+30h] [xbp-70h] BYREF
  _QWORD *v24; // [xsp+50h] [xbp-50h]
  __int64 v25; // [xsp+60h] [xbp-40h] BYREF
  __int64 v26; // [xsp+68h] [xbp-38h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v19, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v19);
    if ( ObjPtr )
      v2 = *(ObjPtr + 16);
    else
      v2 = 0;
    v19 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v2 )
    {
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      v4 = ___Znwm(0x80u);
      v4[1] = 0;
      v5 = v4 + 1;
      *v4 = off_D7CD50;
      v4[2] = 0;
      v4[4] = off_D7A6A8;
      v6 = v4 + 4;
      v23[0] = off_D45B18;
      v23[1] = v2;
      v4[6] = 0;
      v4[7] = 0;
      v4[5] = 0;
      v4[8] = off_D45B18;
      v4[9] = v2;
      v7 = v4 + 14;
      v8 = v4;
      v4[12] = (v4 + 8);
      v24 = v23;
      ___ZNSt6__ndk17promiseIvEC1Ev(v4 + 14);
      *(v8 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v25, v7);
      v9 = *(v8 + 15);
      v10 = v25;
      v25 = 0;
      v26 = v9;
      *(v8 + 15) = v10;
      ___ZNSt6__ndk16futureIvED1Ev(&v26);
      ___ZNSt6__ndk16futureIvED1Ev(&v25);
      if ( v23 == v24 )
      {
        v11 = *(*v24 + 32LL);
      }
      else
      {
        if ( !v24 )
          goto LABEL_13;
        v11 = *(*v24 + 40LL);
      }
      v11();
LABEL_13:
      v12 = *(v8 + 15);
      *(v8 + 15) = 0;
      v21 = v6;
      v22 = v8;
      v18 = v12;
      do
        v13 = __ldxr(v5);
      while ( __stxr(v13 + 1, v5) );
      scTaskQueue::insertTask(MainThreadQueue, &v21);
      v14 = v22;
      if ( v22 )
      {
        v15 = v22 + 1;
        do
          v16 = __ldaxr(v15);
        while ( __stlxr(v16 - 1, v15) );
        if ( !v16 )
        {
          (*(*v14 + 16LL))(v14);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
        }
      }
      do
        v17 = __ldaxr(v5);
      while ( __stlxr(v17 - 1, v5) );
      if ( !v17 )
      {
        (*(*v8 + 16LL))(v8);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v18);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D45B18: using guessed type __int64 (__fastcall *off_D45B18[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (000000000025EDC0) ----------------------------------------------------
__int64 __fastcall SupercellIdCallback::getPendingRegistration(_jobject *a1)
{
  __int64 ObjPtr; // x0
  __int64 v2; // x19
  __int64 PendingRegistration; // x0
  __int64 v4; // x19
  __int64 JSONString; // x0
  __int64 StringValue; // x20
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 JSONBoolean; // x0
  char isTrue; // w23
  JNIEnv *JniEnvEv; // x22
  __int64 v12; // x20
  _QWORD v14[2]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v15[2]; // [xsp+10h] [xbp-60h] BYREF
  __int64 (__fastcall **v16)(safe_jni::JavaClass *__hidden); // [xsp+20h] [xbp-50h] BYREF
  jobject v17; // [xsp+28h] [xbp-48h]
  __int64 (__fastcall **v18)(safe_jni::JavaClass *__hidden); // [xsp+30h] [xbp-40h] BYREF
  jobject jref; // [xsp+38h] [xbp-38h]

  if ( !a1 )
    return 0;
  titan::com::supercell::titan::SupercellId::SupercellId(&v18, a1);
  ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v18);
  if ( ObjPtr )
    v2 = *(ObjPtr + 16);
  else
    v2 = 0;
  v18 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  if ( !v2 )
    return 0;
  PendingRegistration = NSCIDManager::getPendingRegistration(v2);
  if ( !PendingRegistration )
    return 0;
  v4 = PendingRegistration;
  JSONString = LogicJSONObject::getJSONString(PendingRegistration, &NSCIDManager::PENDING_REGISTRATION_EMAIL_KEY);
  if ( JSONString )
    StringValue = LogicJSONString::getStringValue(JSONString);
  else
    StringValue = 0;
  v7 = LogicJSONObject::getJSONString(v4, &NSCIDManager::PENDING_REGISTRATION_PHONE_KEY);
  if ( v7 )
  {
    v8 = LogicJSONString::getStringValue(v7);
    if ( !(StringValue | v8) )
      return 0;
  }
  else
  {
    v8 = 0;
    if ( !StringValue )
      return 0;
  }
  JSONBoolean = LogicJSONObject::getJSONBoolean(v4, &NSCIDManager::PENDING_REGISTRATION_ACCEPT_MARKETING_KEY);
  if ( !JSONBoolean )
    return 0;
  isTrue = LogicJSONBoolean::isTrue(JSONBoolean);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( !StringValue )
  {
    String::String(v15);
    if ( v8 )
      goto LABEL_19;
LABEL_23:
    String::String(v14);
    goto LABEL_24;
  }
  String::String(v15, StringValue);
  if ( !v8 )
    goto LABEL_23;
LABEL_19:
  String::String(v14, v8);
LABEL_24:
  titan::com::supercell::id::IdPendingRegistration::IdPendingRegistration(&v16, v15, v14, isTrue & 1);
  v12 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v17);
  v16 = &off_D77958;
  if ( v17 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v17);
  String::~String(v14);
  String::~String(v15);
  (*(*v4 + 16LL))(v4);
  (*(*v4 + 8LL))(v4);
  return v12;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (00000000002A1174) ----------------------------------------------------
_BYTE *__fastcall SupercellIdCallback::getCurrentAccount(_jobject *a1)
{
  __int64 ObjPtr; // x0
  _BYTE *CurrentAccount; // x19
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x23
  __int64 v8; // x24
  char v9; // w19
  JNIEnv *JniEnvEv; // x25
  _BYTE v12[16]; // [xsp+0h] [xbp-70h] BYREF
  __int64 (__fastcall **v13)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-60h] BYREF
  jobject jref; // [xsp+18h] [xbp-58h]
  __int64 (__fastcall **v15)(safe_jni::JavaClass *__hidden); // [xsp+20h] [xbp-50h] BYREF
  jobject v16; // [xsp+28h] [xbp-48h]

  if ( !a1 )
    return 0;
  titan::com::supercell::titan::SupercellId::SupercellId(&v13, a1);
  ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v13);
  if ( ObjPtr )
    CurrentAccount = *(ObjPtr + 16);
  else
    CurrentAccount = 0;
  v13 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  if ( CurrentAccount )
  {
    v3 = (*(*CurrentAccount + 184LL))(CurrentAccount);
    CurrentAccount = SCIDManager::getCurrentAccount(v3);
    if ( CurrentAccount )
    {
      v4 = (CurrentAccount + 16);
      v5 = (CurrentAccount + 32);
      v6 = (CurrentAccount + 48);
      v7 = (CurrentAccount + 64);
      v8 = (CurrentAccount + 80);
      String::String(v12, CurrentAccount);
      v9 = CurrentAccount[96];
      JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
      titan::com::supercell::id::IdAccount::IdAccount(&v15, v4, v5, v6, v7, v8, v12, v9);
      CurrentAccount = JniEnvEv->functions->NewLocalRef(JniEnvEv, v16);
      v15 = &off_D77958;
      if ( v16 )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v16);
      String::~String(v12);
    }
  }
  return CurrentAccount;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (00000000002AAD60) ----------------------------------------------------
void __fastcall SupercellIdCallback::setPendingLoginWithPhone(_jobject *a1, __int64 a2, char a3)
{
  __int64 ObjPtr; // x0
  __int64 v6; // x22
  __int64 MainThreadQueue; // x21
  std::__shared_weak_count *v8; // x20
  unsigned __int64 *v9; // x24
  _QWORD *v10; // x0
  __int64 v11; // x8
  _QWORD *v12; // x23
  char v13; // w8
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x8
  unsigned __int64 v17; // x8
  std::__shared_weak_count *v18; // x21
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9
  unsigned __int64 v21; // x8
  _BYTE v22[16]; // [xsp+8h] [xbp-A8h] BYREF
  char v23; // [xsp+18h] [xbp-98h]
  __int64 v24; // [xsp+20h] [xbp-90h] BYREF
  __int64 (__fastcall **v25)(safe_jni::JavaClass *__hidden); // [xsp+28h] [xbp-88h] BYREF
  jobject jref; // [xsp+30h] [xbp-80h]
  char *v27; // [xsp+38h] [xbp-78h] BYREF
  unsigned __int64 *v28; // [xsp+40h] [xbp-70h]
  __int64 v29; // [xsp+48h] [xbp-68h]
  _BYTE v30[16]; // [xsp+50h] [xbp-60h] BYREF
  char v31; // [xsp+60h] [xbp-50h]
  __int64 v32; // [xsp+68h] [xbp-48h] BYREF
  __int64 v33; // [xsp+78h] [xbp-38h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v25, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v25);
    if ( ObjPtr )
      v6 = *(ObjPtr + 16);
    else
      v6 = 0;
    v25 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v6 )
    {
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      String::String(v22, a2);
      v23 = a3 & 1;
      v8 = ___Znwm(0x80u);
      *(v8 + 2) = 0;
      *(v8 + 1) = 0;
      v9 = (v8 + 8);
      *v8 = off_D7CD50;
      v29 = v6;
      String::String(v30, v22);
      v31 = v23;
      v10 = ___Znwm(0x28u);
      v11 = v29;
      v12 = v10;
      *v10 = off_D295A0;
      v10[1] = v11;
      String::String((v10 + 2), v30);
      v13 = v31;
      *(v8 + 4) = off_D7A6A8;
      *(v8 + 12) = v12;
      *(v12 + 32) = v13;
      *(v8 + 6) = 0;
      *(v8 + 7) = 0;
      *(v8 + 5) = 0;
      ___ZNSt6__ndk17promiseIvEC1Ev(v8 + 112);
      *(v8 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v32, v8 + 112);
      v14 = *(v8 + 15);
      v15 = v32;
      v32 = 0;
      v33 = v14;
      *(v8 + 15) = v15;
      ___ZNSt6__ndk16futureIvED1Ev(&v33);
      ___ZNSt6__ndk16futureIvED1Ev(&v32);
      String::~String(v30);
      v16 = *(v8 + 15);
      *(v8 + 15) = 0;
      v27 = v8 + 32;
      v28 = v8;
      v24 = v16;
      do
        v17 = __ldxr(v9);
      while ( __stxr(v17 + 1, v9) );
      scTaskQueue::insertTask(MainThreadQueue, &v27);
      v18 = v28;
      if ( v28 )
      {
        v19 = v28 + 1;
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
        (*(*v8 + 16LL))(v8);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v24);
      String::~String(v22);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D295A0: using guessed type __int64 (__fastcall *off_D295A0[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000323C28) ----------------------------------------------------
void __fastcall SupercellIdCallback::friendsFailed(_jobject *a1)
{
  __int64 ObjPtr; // x0
  unsigned __int64 v2; // x21
  __int64 MainThreadQueue; // x20
  unsigned __int64 *v4; // x0
  unsigned __int64 *v5; // x22
  _QWORD *v6; // x23
  _QWORD *v7; // x21
  std::__shared_weak_count *v8; // x19
  __int64 v9; // x8
  __int64 v10; // x9
  void (*v11)(void); // x8
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  std::__shared_weak_count *v14; // x20
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  unsigned __int64 v17; // x8
  __int64 v18; // [xsp+8h] [xbp-98h] BYREF
  __int64 (__fastcall **v19)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-90h] BYREF
  jobject jref; // [xsp+18h] [xbp-88h]
  _QWORD *v21; // [xsp+20h] [xbp-80h] BYREF
  unsigned __int64 *v22; // [xsp+28h] [xbp-78h]
  _QWORD v23[4]; // [xsp+30h] [xbp-70h] BYREF
  _QWORD *v24; // [xsp+50h] [xbp-50h]
  __int64 v25; // [xsp+60h] [xbp-40h] BYREF
  __int64 v26; // [xsp+68h] [xbp-38h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v19, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v19);
    if ( ObjPtr )
      v2 = *(ObjPtr + 16);
    else
      v2 = 0;
    v19 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v2 )
    {
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      v4 = ___Znwm(0x80u);
      v4[1] = 0;
      v5 = v4 + 1;
      *v4 = off_D7CD50;
      v4[2] = 0;
      v4[4] = off_D7A6A8;
      v6 = v4 + 4;
      v23[0] = off_D4F348;
      v23[1] = v2;
      v4[6] = 0;
      v4[7] = 0;
      v4[5] = 0;
      v4[8] = off_D4F348;
      v4[9] = v2;
      v7 = v4 + 14;
      v8 = v4;
      v4[12] = (v4 + 8);
      v24 = v23;
      ___ZNSt6__ndk17promiseIvEC1Ev(v4 + 14);
      *(v8 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v25, v7);
      v9 = *(v8 + 15);
      v10 = v25;
      v25 = 0;
      v26 = v9;
      *(v8 + 15) = v10;
      ___ZNSt6__ndk16futureIvED1Ev(&v26);
      ___ZNSt6__ndk16futureIvED1Ev(&v25);
      if ( v23 == v24 )
      {
        v11 = *(*v24 + 32LL);
      }
      else
      {
        if ( !v24 )
          goto LABEL_13;
        v11 = *(*v24 + 40LL);
      }
      v11();
LABEL_13:
      v12 = *(v8 + 15);
      *(v8 + 15) = 0;
      v21 = v6;
      v22 = v8;
      v18 = v12;
      do
        v13 = __ldxr(v5);
      while ( __stxr(v13 + 1, v5) );
      scTaskQueue::insertTask(MainThreadQueue, &v21);
      v14 = v22;
      if ( v22 )
      {
        v15 = v22 + 1;
        do
          v16 = __ldaxr(v15);
        while ( __stlxr(v16 - 1, v15) );
        if ( !v16 )
        {
          (*(*v14 + 16LL))(v14);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
        }
      }
      do
        v17 = __ldaxr(v5);
      while ( __stlxr(v17 - 1, v5) );
      if ( !v17 )
      {
        (*(*v8 + 16LL))(v8);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v18);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D4F348: using guessed type __int64 (__fastcall *off_D4F348[5])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000003A8D40) ----------------------------------------------------
void __fastcall SupercellIdCallback::setPendingRegistrationWithPhone(_jobject *a1, __int64 a2)
{
  __int64 ObjPtr; // x0
  __int64 v4; // x19
  __int64 MainThreadQueue; // x21
  std::__shared_weak_count *v6; // x20
  unsigned __int64 *v7; // x24
  _QWORD *v8; // x0
  __int64 v9; // x8
  _QWORD *v10; // x23
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x8
  unsigned __int64 v14; // x8
  std::__shared_weak_count *v15; // x21
  unsigned __int64 *v16; // x8
  unsigned __int64 v17; // x9
  unsigned __int64 v18; // x8
  _BYTE v19[16]; // [xsp+8h] [xbp-98h] BYREF
  __int64 v20; // [xsp+18h] [xbp-88h] BYREF
  __int64 (__fastcall **v21)(safe_jni::JavaClass *__hidden); // [xsp+20h] [xbp-80h] BYREF
  jobject jref; // [xsp+28h] [xbp-78h]
  char *v23; // [xsp+30h] [xbp-70h] BYREF
  unsigned __int64 *v24; // [xsp+38h] [xbp-68h]
  __int64 v25; // [xsp+40h] [xbp-60h]
  _BYTE v26[16]; // [xsp+48h] [xbp-58h] BYREF
  __int64 v27; // [xsp+58h] [xbp-48h] BYREF
  __int64 v28; // [xsp+68h] [xbp-38h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v21, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v21);
    if ( ObjPtr )
      v4 = *(ObjPtr + 16);
    else
      v4 = 0;
    v21 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v4 )
    {
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      String::String(v19, a2);
      v6 = ___Znwm(0x80u);
      *(v6 + 2) = 0;
      *(v6 + 1) = 0;
      v7 = (v6 + 8);
      *v6 = off_D7CD50;
      v25 = v4;
      String::String(v26, v19);
      v8 = ___Znwm(0x20u);
      v9 = v25;
      v10 = v8;
      *v8 = off_D743C8;
      v8[1] = v9;
      String::String((v8 + 2), v26);
      *(v6 + 4) = off_D7A6A8;
      *(v6 + 12) = v10;
      *(v6 + 6) = 0;
      *(v6 + 7) = 0;
      *(v6 + 5) = 0;
      ___ZNSt6__ndk17promiseIvEC1Ev(v6 + 112);
      *(v6 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v27, v6 + 112);
      v11 = *(v6 + 15);
      v12 = v27;
      v27 = 0;
      v28 = v11;
      *(v6 + 15) = v12;
      ___ZNSt6__ndk16futureIvED1Ev(&v28);
      ___ZNSt6__ndk16futureIvED1Ev(&v27);
      String::~String(v26);
      v13 = *(v6 + 15);
      *(v6 + 15) = 0;
      v23 = v6 + 32;
      v24 = v6;
      v20 = v13;
      do
        v14 = __ldxr(v7);
      while ( __stxr(v14 + 1, v7) );
      scTaskQueue::insertTask(MainThreadQueue, &v23);
      v15 = v24;
      if ( v24 )
      {
        v16 = v24 + 1;
        do
          v17 = __ldaxr(v16);
        while ( __stlxr(v17 - 1, v16) );
        if ( !v17 )
        {
          (*(*v15 + 16LL))(v15);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v15);
        }
      }
      do
        v18 = __ldaxr(v7);
      while ( __stlxr(v18 - 1, v7) );
      if ( !v18 )
      {
        (*(*v6 + 16LL))(v6);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v20);
      String::~String(v19);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D743C8: using guessed type __int64 (__fastcall *off_D743C8[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000003AE068) ----------------------------------------------------
void __fastcall SupercellIdCallback::setShopItems(_jobject *a1, _jarray *a2, _jarray *a3, _jarray *a4)
{
  __int64 ObjPtr; // x0
  __int64 v8; // x28
  JNIEnv *JniEnvEv; // x22
  jsize v10; // w23
  jsize v11; // w24
  _QWORD *ScidShopProductsFromIdShopProducts; // x21
  _QWORD *ScidShopDonationsFromIdShopDonations; // x25
  _QWORD *ScidShopClaimsInProgressFromIdShopClaimsInProgress; // x26
  __int64 MainThreadQueue; // x20
  std::__shared_weak_count *v16; // x19
  unsigned __int64 *v17; // x27
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x8
  unsigned __int64 v22; // x8
  std::__shared_weak_count *v23; // x20
  unsigned __int64 *v24; // x8
  unsigned __int64 v25; // x9
  unsigned __int64 v26; // x8
  __int64 v27; // [xsp+8h] [xbp-88h] BYREF
  __int64 (__fastcall **v28)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-80h] BYREF
  jobject jref; // [xsp+18h] [xbp-78h]
  char *v30; // [xsp+20h] [xbp-70h] BYREF
  unsigned __int64 *v31; // [xsp+28h] [xbp-68h]
  __int64 v32; // [xsp+30h] [xbp-60h] BYREF
  __int64 v33; // [xsp+38h] [xbp-58h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v28, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v28);
    if ( ObjPtr )
      v8 = *(ObjPtr + 16);
    else
      v8 = 0;
    v28 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v8 )
    {
      JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
      v10 = JniEnvEv->functions->GetArrayLength(JniEnvEv, a2);
      v11 = JniEnvEv->functions->GetArrayLength(JniEnvEv, a3);
      LODWORD(JniEnvEv) = JniEnvEv->functions->GetArrayLength(JniEnvEv, a4);
      ScidShopProductsFromIdShopProducts = SupercellIdCallback::createScidShopProductsFromIdShopProducts(a2);
      ScidShopDonationsFromIdShopDonations = SupercellIdCallback::createScidShopDonationsFromIdShopDonations(a3);
      ScidShopClaimsInProgressFromIdShopClaimsInProgress = SupercellIdCallback::createScidShopClaimsInProgressFromIdShopClaimsInProgress(a4);
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      v16 = ___Znwm(0x80u);
      *(v16 + 2) = 0;
      *(v16 + 1) = 0;
      v17 = (v16 + 8);
      *v16 = off_D7CD50;
      v18 = ___Znwm(0x40u);
      *(v18 + 24) = ScidShopProductsFromIdShopProducts;
      *(v18 + 48) = JniEnvEv;
      *(v18 + 16) = v10;
      *(v18 + 32) = v11;
      *(v18 + 40) = ScidShopDonationsFromIdShopDonations;
      *(v18 + 56) = ScidShopClaimsInProgressFromIdShopClaimsInProgress;
      *v18 = off_D61158;
      *(v18 + 8) = v8;
      *(v16 + 4) = off_D7A6A8;
      *(v16 + 12) = v18;
      *(v16 + 5) = 0;
      *(v16 + 6) = 0;
      *(v16 + 7) = 0;
      ___ZNSt6__ndk17promiseIvEC1Ev(v16 + 112);
      *(v16 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v32, v16 + 112);
      v19 = *(v16 + 15);
      v20 = v32;
      v32 = 0;
      v33 = v19;
      *(v16 + 15) = v20;
      ___ZNSt6__ndk16futureIvED1Ev(&v33);
      ___ZNSt6__ndk16futureIvED1Ev(&v32);
      v21 = *(v16 + 15);
      *(v16 + 15) = 0;
      v30 = v16 + 32;
      v31 = v16;
      v27 = v21;
      do
        v22 = __ldxr(v17);
      while ( __stxr(v22 + 1, v17) );
      scTaskQueue::insertTask(MainThreadQueue, &v30);
      v23 = v31;
      if ( v31 )
      {
        v24 = v31 + 1;
        do
          v25 = __ldaxr(v24);
        while ( __stlxr(v25 - 1, v24) );
        if ( !v25 )
        {
          (*(*v23 + 16LL))(v23);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
        }
      }
      do
        v26 = __ldaxr(v17);
      while ( __stlxr(v26 - 1, v17) );
      if ( !v26 )
      {
        (*(*v16 + 16LL))(v16);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v16);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v27);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D61158: using guessed type __int64 (__fastcall *off_D61158[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000003EADB8) ----------------------------------------------------
_QWORD *__fastcall SupercellIdCallback::createScidShopDonationsFromIdShopDonations(_jarray *a1)
{
  JNIEnv *JniEnvEv; // x20
  jsize v3; // w0
  jsize v4; // w22
  __int64 v5; // x21
  __int64 v6; // x0
  _QWORD *v7; // x0
  _QWORD *v8; // x22
  _QWORD *v9; // x23
  __int64 v10; // x22
  int *v11; // x23
  _jobject *v12; // x0
  _QWORD *v14; // [xsp+8h] [xbp-B8h]
  int v15[4]; // [xsp+10h] [xbp-B0h] BYREF
  _QWORD v16[2]; // [xsp+20h] [xbp-A0h] BYREF
  _QWORD v17[2]; // [xsp+30h] [xbp-90h] BYREF
  _QWORD v18[2]; // [xsp+40h] [xbp-80h] BYREF
  _QWORD v19[2]; // [xsp+50h] [xbp-70h] BYREF
  __int64 (__fastcall **v20)(safe_jni::JavaClass *__hidden); // [xsp+60h] [xbp-60h] BYREF
  jobject jref; // [xsp+68h] [xbp-58h]

  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v3 = JniEnvEv->functions->GetArrayLength(JniEnvEv, a1);
  v4 = v3;
  v5 = v3;
  if ( is_mul_ok(v3, 0x50u) )
    v6 = (80LL * v3) | 8;
  else
    v6 = -1;
  v7 = ___Znam(v6);
  *v7 = v5;
  v14 = v7 + 1;
  if ( v4 )
  {
    v8 = v7 + 1;
    v9 = v7;
    do
    {
      String::String(v8);
      String::String(v8 + 2);
      String::String(v8 + 4);
      String::String(v8 + 6);
      String::String(v8 + 8);
      v8 += 10;
    }
    while ( v8 != &v14[10 * v5] );
    if ( v5 >= 1 )
    {
      v10 = 0;
      v11 = (v9 + 9);
      do
      {
        v12 = JniEnvEv->functions->GetObjectArrayElement(JniEnvEv, a1, v10);
        titan::com::supercell::id::IdShopDonation::IdShopDonation(&v20, v12);
        titan::com::supercell::id::IdShopDonation::getId(&v20, v15);
        titan::com::supercell::id::IdShopDonation::getProductId(&v20, v16);
        titan::com::supercell::id::IdShopDonation::getFromScid(&v20, v17);
        titan::com::supercell::id::IdShopDonation::getFromName(&v20, v18);
        titan::com::supercell::id::IdShopDonation::getFromAvatarImage(&v20, v19);
        String::operator=(v11 - 16, v15);
        String::operator=(v11 - 12, v16);
        String::operator=(v11 - 8, v17);
        String::operator=(v11 - 4, v18);
        String::operator=(v11, v19);
        String::~String(v19);
        String::~String(v18);
        String::~String(v17);
        String::~String(v16);
        String::~String(v15);
        v20 = &off_D77958;
        if ( jref )
          ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
        ++v10;
        v11 += 20;
      }
      while ( v5 != v10 );
    }
  }
  return v14;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (00000000003F2854) ----------------------------------------------------
void __fastcall SupercellIdCallback::friends(_jobject *a1, _jarray *a2)
{
  __int64 ObjPtr; // x0
  __int64 v4; // x24
  JNIEnv *JniEnvEv; // x0
  jsize v6; // w21
  _QWORD *ScidFriendsFromIdFriends; // x22
  __int64 MainThreadQueue; // x20
  __int64 v9; // x0
  unsigned __int64 *v10; // x23
  __int64 v11; // x25
  __int64 v12; // x21
  std::__shared_weak_count *v13; // x19
  __int64 v14; // x8
  __int64 v15; // x9
  void (*v16)(void); // x8
  __int64 v17; // x8
  unsigned __int64 v18; // x8
  std::__shared_weak_count *v19; // x20
  unsigned __int64 *v20; // x8
  unsigned __int64 v21; // x9
  unsigned __int64 v22; // x8
  __int64 v23; // [xsp+8h] [xbp-A8h] BYREF
  __int64 (__fastcall **v24)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-A0h] BYREF
  jobject jref; // [xsp+18h] [xbp-98h]
  __int64 v26; // [xsp+20h] [xbp-90h] BYREF
  unsigned __int64 *v27; // [xsp+28h] [xbp-88h]
  _QWORD v28[2]; // [xsp+30h] [xbp-80h] BYREF
  jsize v29; // [xsp+40h] [xbp-70h]
  _QWORD *v30; // [xsp+48h] [xbp-68h]
  _QWORD *v31; // [xsp+50h] [xbp-60h]
  __int64 v32; // [xsp+60h] [xbp-50h] BYREF
  __int64 v33; // [xsp+68h] [xbp-48h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v24, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v24);
    if ( ObjPtr )
      v4 = *(ObjPtr + 16);
    else
      v4 = 0;
    v24 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v4 )
    {
      JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
      v6 = JniEnvEv->functions->GetArrayLength(JniEnvEv, a2);
      ScidFriendsFromIdFriends = SupercellIdCallback::createScidFriendsFromIdFriends(a2);
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      v9 = ___Znwm(0x80u);
      *(v9 + 8) = 0;
      v10 = (v9 + 8);
      *v9 = off_D7CD50;
      *(v9 + 16) = 0;
      v29 = v6;
      *(v9 + 32) = off_D7A6A8;
      v11 = v9 + 32;
      *(v9 + 48) = 0;
      *(v9 + 56) = 0;
      *(v9 + 40) = 0;
      *(v9 + 64) = off_D5DF18;
      *(v9 + 80) = v6;
      v12 = v9 + 112;
      v13 = v9;
      *(v9 + 72) = v4;
      *(v9 + 88) = ScidFriendsFromIdFriends;
      *(v9 + 96) = v9 + 64;
      v28[0] = off_D5DF18;
      v28[1] = v4;
      v30 = ScidFriendsFromIdFriends;
      v31 = v28;
      ___ZNSt6__ndk17promiseIvEC1Ev(v9 + 112);
      *(v13 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v32, v12);
      v14 = *(v13 + 15);
      v15 = v32;
      v32 = 0;
      v33 = v14;
      *(v13 + 15) = v15;
      ___ZNSt6__ndk16futureIvED1Ev(&v33);
      ___ZNSt6__ndk16futureIvED1Ev(&v32);
      if ( v28 == v31 )
      {
        v16 = *(*v31 + 32LL);
      }
      else
      {
        if ( !v31 )
          goto LABEL_13;
        v16 = *(*v31 + 40LL);
      }
      v16();
LABEL_13:
      v17 = *(v13 + 15);
      *(v13 + 15) = 0;
      v26 = v11;
      v27 = v13;
      v23 = v17;
      do
        v18 = __ldxr(v10);
      while ( __stxr(v18 + 1, v10) );
      scTaskQueue::insertTask(MainThreadQueue, &v26);
      v19 = v27;
      if ( v27 )
      {
        v20 = v27 + 1;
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
        v22 = __ldaxr(v10);
      while ( __stlxr(v22 - 1, v10) );
      if ( !v22 )
      {
        (*(*v13 + 16LL))(v13);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v23);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D5DF18: using guessed type __int64 (__fastcall *off_D5DF18[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000406D08) ----------------------------------------------------
void __fastcall SupercellIdCallback::donationReceivedNotification(_jobject *a1, _jobject *a2)
{
  __int64 ObjPtr; // x0
  __int64 v4; // x23
  std::__shared_weak_count *v5; // x25
  unsigned __int64 *v6; // x28
  _QWORD *v7; // x0
  __int64 v8; // x8
  _QWORD *v9; // x24
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  std::__shared_weak_count *v14; // x19
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  unsigned __int64 v17; // x8
  __int64 MainThreadQueue; // [xsp+8h] [xbp-238h]
  _BYTE v19[16]; // [xsp+58h] [xbp-1E8h] BYREF
  _BYTE v20[16]; // [xsp+68h] [xbp-1D8h] BYREF
  _BYTE v21[16]; // [xsp+78h] [xbp-1C8h] BYREF
  _BYTE v22[16]; // [xsp+88h] [xbp-1B8h] BYREF
  _BYTE v23[16]; // [xsp+98h] [xbp-1A8h] BYREF
  __int64 v24; // [xsp+A8h] [xbp-198h] BYREF
  int v25[4]; // [xsp+B0h] [xbp-190h] BYREF
  _QWORD v26[2]; // [xsp+C0h] [xbp-180h] BYREF
  _QWORD v27[2]; // [xsp+D0h] [xbp-170h] BYREF
  _QWORD v28[2]; // [xsp+E0h] [xbp-160h] BYREF
  _QWORD v29[2]; // [xsp+F0h] [xbp-150h] BYREF
  __int64 (__fastcall **v30)(safe_jni::JavaClass *__hidden); // [xsp+100h] [xbp-140h] BYREF
  jobject jref; // [xsp+108h] [xbp-138h]
  int v32[4]; // [xsp+110h] [xbp-130h] BYREF
  _QWORD v33[2]; // [xsp+120h] [xbp-120h] BYREF
  _QWORD v34[2]; // [xsp+130h] [xbp-110h] BYREF
  _QWORD v35[2]; // [xsp+140h] [xbp-100h] BYREF
  _QWORD v36[2]; // [xsp+150h] [xbp-F0h] BYREF
  __int64 (__fastcall **v37)(safe_jni::JavaClass *__hidden); // [xsp+160h] [xbp-E0h] BYREF
  jobject v38; // [xsp+168h] [xbp-D8h]
  char *v39; // [xsp+170h] [xbp-D0h] BYREF
  unsigned __int64 *v40; // [xsp+178h] [xbp-C8h]
  __int64 v41; // [xsp+180h] [xbp-C0h]
  _BYTE v42[16]; // [xsp+188h] [xbp-B8h] BYREF
  _BYTE v43[16]; // [xsp+198h] [xbp-A8h] BYREF
  _BYTE v44[16]; // [xsp+1A8h] [xbp-98h] BYREF
  _BYTE v45[16]; // [xsp+1B8h] [xbp-88h] BYREF
  _BYTE v46[16]; // [xsp+1C8h] [xbp-78h] BYREF
  __int64 v47; // [xsp+1D8h] [xbp-68h] BYREF
  __int64 v48; // [xsp+1E0h] [xbp-60h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v37, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v37);
    if ( ObjPtr )
      v4 = *(ObjPtr + 16);
    else
      v4 = 0;
    v37 = &off_D77958;
    if ( v38 )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v38);
    if ( v4 )
    {
      String::String(v32);
      String::String(v33);
      String::String(v34);
      String::String(v35);
      String::String(v36);
      titan::com::supercell::id::IdShopDonation::IdShopDonation(&v30, a2);
      titan::com::supercell::id::IdShopDonation::getId(&v30, v25);
      titan::com::supercell::id::IdShopDonation::getProductId(&v30, v26);
      titan::com::supercell::id::IdShopDonation::getFromScid(&v30, v27);
      titan::com::supercell::id::IdShopDonation::getFromName(&v30, v28);
      titan::com::supercell::id::IdShopDonation::getFromAvatarImage(&v30, v29);
      String::operator=(v32, v25);
      String::operator=(v33, v26);
      String::operator=(v34, v27);
      String::operator=(v35, v28);
      String::operator=(v36, v29);
      String::~String(v29);
      String::~String(v28);
      String::~String(v27);
      String::~String(v26);
      String::~String(v25);
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      String::String(v19, v32);
      String::String(v20, v33);
      String::String(v21, v34);
      String::String(v22, v35);
      String::String(v23, v36);
      v5 = ___Znwm(0x80u);
      *(v5 + 2) = 0;
      *(v5 + 1) = 0;
      v6 = (v5 + 8);
      *v5 = off_D7CD50;
      v41 = v4;
      String::String(v42, v19);
      String::String(v43, v20);
      String::String(v44, v21);
      String::String(v45, v22);
      String::String(v46, v23);
      v7 = ___Znwm(0x60u);
      v8 = v41;
      v9 = v7;
      *v7 = off_D4FEC8;
      v7[1] = v8;
      String::String((v7 + 2), v42);
      String::String((v9 + 4), v43);
      String::String((v9 + 6), v44);
      String::String((v9 + 8), v45);
      String::String((v9 + 10), v46);
      *(v5 + 4) = off_D7A6A8;
      *(v5 + 12) = v9;
      *(v5 + 6) = 0;
      *(v5 + 7) = 0;
      *(v5 + 5) = 0;
      ___ZNSt6__ndk17promiseIvEC1Ev(v5 + 112);
      *(v5 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v47, v5 + 112);
      v10 = *(v5 + 15);
      v11 = v47;
      v47 = 0;
      v48 = v10;
      *(v5 + 15) = v11;
      ___ZNSt6__ndk16futureIvED1Ev(&v48);
      ___ZNSt6__ndk16futureIvED1Ev(&v47);
      String::~String(v46);
      String::~String(v45);
      String::~String(v44);
      String::~String(v43);
      String::~String(v42);
      v12 = *(v5 + 15);
      *(v5 + 15) = 0;
      v39 = v5 + 32;
      v40 = v5;
      v24 = v12;
      do
        v13 = __ldxr(v6);
      while ( __stxr(v13 + 1, v6) );
      scTaskQueue::insertTask(MainThreadQueue, &v39);
      v14 = v40;
      if ( v40 )
      {
        v15 = v40 + 1;
        do
          v16 = __ldaxr(v15);
        while ( __stlxr(v16 - 1, v15) );
        if ( !v16 )
        {
          (*(*v14 + 16LL))(v14);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
        }
      }
      do
        v17 = __ldaxr(v6);
      while ( __stlxr(v17 - 1, v6) );
      if ( !v17 )
      {
        (*(*v5 + 16LL))(v5);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v24);
      String::~String(v23);
      String::~String(v22);
      String::~String(v21);
      String::~String(v20);
      String::~String(v19);
      v30 = &off_D77958;
      if ( jref )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
      String::~String(v36);
      String::~String(v35);
      String::~String(v34);
      String::~String(v33);
      String::~String(v32);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D4FEC8: using guessed type __int64 (__fastcall *off_D4FEC8[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000408754) ----------------------------------------------------
void __fastcall SupercellIdCallback::connectedGames(_jobject *a1, _jarray *a2)
{
  __int64 ObjPtr; // x0
  __int64 v4; // x24
  JNIEnv *JniEnvEv; // x0
  jsize v6; // w21
  int *ScidConnectedGamesFromIdConnectedGames; // x22
  __int64 MainThreadQueue; // x20
  __int64 v9; // x0
  unsigned __int64 *v10; // x23
  __int64 v11; // x25
  __int64 v12; // x21
  std::__shared_weak_count *v13; // x19
  __int64 v14; // x8
  __int64 v15; // x9
  void (*v16)(void); // x8
  __int64 v17; // x8
  unsigned __int64 v18; // x8
  std::__shared_weak_count *v19; // x20
  unsigned __int64 *v20; // x8
  unsigned __int64 v21; // x9
  unsigned __int64 v22; // x8
  __int64 v23; // [xsp+8h] [xbp-A8h] BYREF
  __int64 (__fastcall **v24)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-A0h] BYREF
  jobject jref; // [xsp+18h] [xbp-98h]
  __int64 v26; // [xsp+20h] [xbp-90h] BYREF
  unsigned __int64 *v27; // [xsp+28h] [xbp-88h]
  _QWORD v28[2]; // [xsp+30h] [xbp-80h] BYREF
  jsize v29; // [xsp+40h] [xbp-70h]
  int *v30; // [xsp+48h] [xbp-68h]
  _QWORD *v31; // [xsp+50h] [xbp-60h]
  __int64 v32; // [xsp+60h] [xbp-50h] BYREF
  __int64 v33; // [xsp+68h] [xbp-48h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v24, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v24);
    if ( ObjPtr )
      v4 = *(ObjPtr + 16);
    else
      v4 = 0;
    v24 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v4 )
    {
      JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
      v6 = JniEnvEv->functions->GetArrayLength(JniEnvEv, a2);
      ScidConnectedGamesFromIdConnectedGames = SupercellIdCallback::createScidConnectedGamesFromIdConnectedGames(a2);
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      v9 = ___Znwm(0x80u);
      *(v9 + 8) = 0;
      v10 = (v9 + 8);
      *v9 = off_D7CD50;
      *(v9 + 16) = 0;
      v29 = v6;
      *(v9 + 32) = off_D7A6A8;
      v11 = v9 + 32;
      *(v9 + 48) = 0;
      *(v9 + 56) = 0;
      *(v9 + 40) = 0;
      *(v9 + 64) = off_D59B08;
      *(v9 + 80) = v6;
      v12 = v9 + 112;
      v13 = v9;
      *(v9 + 72) = v4;
      *(v9 + 88) = ScidConnectedGamesFromIdConnectedGames;
      *(v9 + 96) = v9 + 64;
      v28[0] = off_D59B08;
      v28[1] = v4;
      v30 = ScidConnectedGamesFromIdConnectedGames;
      v31 = v28;
      ___ZNSt6__ndk17promiseIvEC1Ev(v9 + 112);
      *(v13 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v32, v12);
      v14 = *(v13 + 15);
      v15 = v32;
      v32 = 0;
      v33 = v14;
      *(v13 + 15) = v15;
      ___ZNSt6__ndk16futureIvED1Ev(&v33);
      ___ZNSt6__ndk16futureIvED1Ev(&v32);
      if ( v28 == v31 )
      {
        v16 = *(*v31 + 32LL);
      }
      else
      {
        if ( !v31 )
          goto LABEL_13;
        v16 = *(*v31 + 40LL);
      }
      v16();
LABEL_13:
      v17 = *(v13 + 15);
      *(v13 + 15) = 0;
      v26 = v11;
      v27 = v13;
      v23 = v17;
      do
        v18 = __ldxr(v10);
      while ( __stxr(v18 + 1, v10) );
      scTaskQueue::insertTask(MainThreadQueue, &v26);
      v19 = v27;
      if ( v27 )
      {
        v20 = v27 + 1;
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
        v22 = __ldaxr(v10);
      while ( __stlxr(v22 - 1, v10) );
      if ( !v22 )
      {
        (*(*v13 + 16LL))(v13);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v23);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D59B08: using guessed type __int64 (__fastcall *off_D59B08[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000416624) ----------------------------------------------------
void __fastcall SupercellIdCallback::setNotificationBadge(_jobject *a1, char a2, unsigned int a3)
{
  __int64 ObjPtr; // x0
  __int64 v6; // x24
  __int64 MainThreadQueue; // x20
  __int64 v8; // x0
  unsigned __int64 *v9; // x22
  __int128 v10; // q0
  __int64 v11; // x23
  __int64 v12; // x21
  std::__shared_weak_count *v13; // x19
  __int64 v14; // x8
  __int64 v15; // x9
  void (*v16)(void); // x8
  __int64 v17; // x8
  unsigned __int64 v18; // x8
  std::__shared_weak_count *v19; // x20
  unsigned __int64 *v20; // x8
  unsigned __int64 v21; // x9
  unsigned __int64 v22; // x8
  __int64 v23; // [xsp+8h] [xbp-A8h] BYREF
  __int64 (__fastcall **v24)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-A0h] BYREF
  jobject jref; // [xsp+18h] [xbp-98h]
  __int64 v26; // [xsp+20h] [xbp-90h] BYREF
  unsigned __int64 *v27; // [xsp+28h] [xbp-88h]
  __int64 (__fastcall **v28)(); // [xsp+30h] [xbp-80h] BYREF
  __int128 v29; // [xsp+38h] [xbp-78h]
  __int64 (__fastcall ***v30)(); // [xsp+50h] [xbp-60h]
  __int64 v31; // [xsp+68h] [xbp-48h] BYREF
  __int64 v32; // [xsp+78h] [xbp-38h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v24, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v24);
    if ( ObjPtr )
      v6 = *(ObjPtr + 16);
    else
      v6 = 0;
    v24 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v6 )
    {
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      v8 = ___Znwm(0x80u);
      *&v29 = v6;
      *(&v29 + 1) = a2 & 1 | (a3 << 32);
      *(v8 + 8) = 0;
      v9 = (v8 + 8);
      *v8 = off_D7CD50;
      v10 = v29;
      *(v8 + 16) = 0;
      *(v8 + 32) = off_D7A6A8;
      v11 = v8 + 32;
      *(v8 + 48) = 0;
      *(v8 + 56) = 0;
      *(v8 + 40) = 0;
      *(v8 + 64) = off_D29040;
      v12 = v8 + 112;
      v13 = v8;
      *(v8 + 96) = v8 + 64;
      *(v8 + 72) = v10;
      v30 = &v28;
      v28 = off_D29040;
      ___ZNSt6__ndk17promiseIvEC1Ev(v8 + 112);
      *(v13 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v31, v12);
      v14 = *(v13 + 15);
      v15 = v31;
      v31 = 0;
      v32 = v14;
      *(v13 + 15) = v15;
      ___ZNSt6__ndk16futureIvED1Ev(&v32);
      ___ZNSt6__ndk16futureIvED1Ev(&v31);
      if ( &v28 == v30 )
      {
        v16 = (*v30)[4];
      }
      else
      {
        if ( !v30 )
          goto LABEL_13;
        v16 = (*v30)[5];
      }
      v16();
LABEL_13:
      v17 = *(v13 + 15);
      *(v13 + 15) = 0;
      v26 = v11;
      v27 = v13;
      v23 = v17;
      do
        v18 = __ldxr(v9);
      while ( __stxr(v18 + 1, v9) );
      scTaskQueue::insertTask(MainThreadQueue, &v26);
      v19 = v27;
      if ( v27 )
      {
        v20 = v27 + 1;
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
      ___ZNSt6__ndk16futureIvED1Ev(&v23);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D29040: using guessed type __int64 (__fastcall *off_D29040[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000453C84) ----------------------------------------------------
__int64 __fastcall SupercellIdCallback::toIdIngameFriend(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  JNIEnv *JniEnvEv; // x25
  __int64 v13; // x19
  __int64 (__fastcall **v15)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-50h] BYREF
  jobject jref; // [xsp+8h] [xbp-48h]

  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  titan::com::supercell::id::IdIngameFriend::IdIngameFriend(&v15, a1, a2, a3, a4, a5, a6 & 1);
  v13 = JniEnvEv->functions->NewLocalRef(JniEnvEv, jref);
  v15 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  return v13;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (0000000000461DB0) ----------------------------------------------------
__int64 __fastcall SupercellIdCallback::isTutorialComplete(_jobject *a1)
{
  __int64 ObjPtr; // x0
  __int64 v2; // x19
  __int64 (__fastcall **v4)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-20h] BYREF
  jobject jref; // [xsp+8h] [xbp-18h]

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v4, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v4);
    if ( ObjPtr )
      v2 = *(ObjPtr + 16);
    else
      v2 = 0;
    v4 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v2 )
      LOBYTE(a1) = NSCIDManager::isTutorialComplete(v2);
    else
      LOBYTE(a1) = 0;
  }
  return a1 & 1;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (0000000000494614) ----------------------------------------------------
__int64 __fastcall SupercellIdCallback::getNativeManager(_jobject *a1)
{
  __int64 ObjPtr; // x0
  __int64 v2; // x19
  __int64 (__fastcall **v4)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-20h] BYREF
  jobject jref; // [xsp+8h] [xbp-18h]

  if ( !a1 )
    return 0;
  titan::com::supercell::titan::SupercellId::SupercellId(&v4, a1);
  ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v4);
  if ( ObjPtr )
    v2 = *(ObjPtr + 16);
  else
    v2 = 0;
  v4 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  return v2;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (000000000053CD9C) ----------------------------------------------------
void __fastcall SupercellIdCallback::claimShopItemResult(_jobject *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 ObjPtr; // x0
  __int64 v8; // x19
  std::__shared_weak_count *v9; // x22
  unsigned __int64 *v10; // x28
  _QWORD *v11; // x0
  __int64 v12; // x8
  _QWORD *v13; // x27
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x8
  unsigned __int64 v17; // x8
  std::__shared_weak_count *v18; // x23
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9
  unsigned __int64 v21; // x8
  __int64 MainThreadQueue; // [xsp+8h] [xbp-108h]
  _BYTE v23[16]; // [xsp+18h] [xbp-F8h] BYREF
  _BYTE v24[16]; // [xsp+28h] [xbp-E8h] BYREF
  _BYTE v25[16]; // [xsp+38h] [xbp-D8h] BYREF
  __int64 v26; // [xsp+48h] [xbp-C8h] BYREF
  __int64 (__fastcall **v27)(safe_jni::JavaClass *__hidden); // [xsp+50h] [xbp-C0h] BYREF
  jobject jref; // [xsp+58h] [xbp-B8h]
  char *v29; // [xsp+60h] [xbp-B0h] BYREF
  unsigned __int64 *v30; // [xsp+68h] [xbp-A8h]
  __int64 v31; // [xsp+70h] [xbp-A0h]
  _BYTE v32[16]; // [xsp+78h] [xbp-98h] BYREF
  _BYTE v33[16]; // [xsp+88h] [xbp-88h] BYREF
  _BYTE v34[16]; // [xsp+98h] [xbp-78h] BYREF
  __int64 v35; // [xsp+A8h] [xbp-68h] BYREF
  __int64 v36; // [xsp+B0h] [xbp-60h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v27, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v27);
    if ( ObjPtr )
      v8 = *(ObjPtr + 16);
    else
      v8 = 0;
    v27 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v8 )
    {
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      String::String(v23, a2);
      String::String(v24, a3);
      String::String(v25, a4);
      v9 = ___Znwm(0x80u);
      *(v9 + 2) = 0;
      *(v9 + 1) = 0;
      v10 = (v9 + 8);
      *v9 = off_D7CD50;
      v31 = v8;
      String::String(v32, v23);
      String::String(v33, v24);
      String::String(v34, v25);
      v11 = ___Znwm(0x40u);
      v12 = v31;
      v13 = v11;
      *v11 = off_D412F0;
      v11[1] = v12;
      String::String((v11 + 2), v32);
      String::String((v13 + 4), v33);
      String::String((v13 + 6), v34);
      *(v9 + 4) = off_D7A6A8;
      *(v9 + 12) = v13;
      *(v9 + 6) = 0;
      *(v9 + 7) = 0;
      *(v9 + 5) = 0;
      ___ZNSt6__ndk17promiseIvEC1Ev(v9 + 112);
      *(v9 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v35, v9 + 112);
      v14 = *(v9 + 15);
      v15 = v35;
      v35 = 0;
      v36 = v14;
      *(v9 + 15) = v15;
      ___ZNSt6__ndk16futureIvED1Ev(&v36);
      ___ZNSt6__ndk16futureIvED1Ev(&v35);
      String::~String(v34);
      String::~String(v33);
      String::~String(v32);
      v16 = *(v9 + 15);
      *(v9 + 15) = 0;
      v29 = v9 + 32;
      v30 = v9;
      v26 = v16;
      do
        v17 = __ldxr(v10);
      while ( __stxr(v17 + 1, v10) );
      scTaskQueue::insertTask(MainThreadQueue, &v29);
      v18 = v30;
      if ( v30 )
      {
        v19 = v30 + 1;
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
        v21 = __ldaxr(v10);
      while ( __stlxr(v21 - 1, v10) );
      if ( !v21 )
      {
        (*(*v9 + 16LL))(v9);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v9);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v26);
      String::~String(v25);
      String::~String(v24);
      String::~String(v23);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D412F0: using guessed type __int64 (__fastcall *off_D412F0[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000550F4C) ----------------------------------------------------
__int64 __fastcall SupercellIdCallback::toIdAccount(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  JNIEnv *JniEnvEv; // x26
  __int64 v15; // x19
  __int64 (__fastcall **v17)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-50h] BYREF
  jobject jref; // [xsp+8h] [xbp-48h]

  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  titan::com::supercell::id::IdAccount::IdAccount(&v17, a1, a2, a3, a4, a5, a6, a7 & 1);
  v15 = JniEnvEv->functions->NewLocalRef(JniEnvEv, jref);
  v17 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  return v15;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (00000000005DB520) ----------------------------------------------------
int *__fastcall SupercellIdCallback::createScidConnectedGamesFromIdConnectedGames(_jarray *a1)
{
  JNIEnv *JniEnvEv; // x20
  jsize v3; // w0
  jsize v4; // w22
  __int64 v5; // x23
  __int64 v6; // x0
  _QWORD *v7; // x0
  int *v8; // x21
  __int64 v9; // x24
  _QWORD *v10; // x22
  __int64 v11; // x22
  __int64 v12; // x24
  int *v13; // x23
  _jobject *v14; // x0
  __int64 (__fastcall **v16)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-60h] BYREF
  jobject jref; // [xsp+8h] [xbp-58h]
  int v18[4]; // [xsp+10h] [xbp-50h] BYREF

  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v3 = JniEnvEv->functions->GetArrayLength(JniEnvEv, a1);
  v4 = v3;
  v5 = v3;
  if ( v3 >> 60 )
    v6 = -1;
  else
    v6 = (16LL * v3) | 8;
  v7 = ___Znam(v6);
  *v7 = v5;
  v8 = (v7 + 1);
  if ( v4 )
  {
    v9 = 16 * v5;
    v10 = v7 + 1;
    do
    {
      String::String(v10);
      v9 -= 16;
      v10 += 2;
    }
    while ( v9 );
    if ( v5 >= 1 )
    {
      v11 = 0;
      v12 = v5;
      v13 = v8;
      do
      {
        v14 = JniEnvEv->functions->GetObjectArrayElement(JniEnvEv, a1, v11);
        titan::com::supercell::id::IdConnectedGame::IdConnectedGame(&v16, v14);
        titan::com::supercell::id::IdConnectedGame::getSystemName(&v16, v18);
        String::operator=(v13, v18);
        String::~String(v18);
        v16 = &off_D77958;
        if ( jref )
          ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
        ++v11;
        v13 += 4;
      }
      while ( v12 != v11 );
    }
  }
  return v8;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (00000000005EEE60) ----------------------------------------------------
void __fastcall SupercellIdCallback::connectedGamesFailed(_jobject *a1)
{
  __int64 ObjPtr; // x0
  unsigned __int64 v2; // x21
  __int64 MainThreadQueue; // x20
  unsigned __int64 *v4; // x0
  unsigned __int64 *v5; // x22
  _QWORD *v6; // x23
  _QWORD *v7; // x21
  std::__shared_weak_count *v8; // x19
  __int64 v9; // x8
  __int64 v10; // x9
  void (*v11)(void); // x8
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  std::__shared_weak_count *v14; // x20
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  unsigned __int64 v17; // x8
  __int64 v18; // [xsp+8h] [xbp-98h] BYREF
  __int64 (__fastcall **v19)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-90h] BYREF
  jobject jref; // [xsp+18h] [xbp-88h]
  _QWORD *v21; // [xsp+20h] [xbp-80h] BYREF
  unsigned __int64 *v22; // [xsp+28h] [xbp-78h]
  _QWORD v23[4]; // [xsp+30h] [xbp-70h] BYREF
  _QWORD *v24; // [xsp+50h] [xbp-50h]
  __int64 v25; // [xsp+60h] [xbp-40h] BYREF
  __int64 v26; // [xsp+68h] [xbp-38h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v19, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v19);
    if ( ObjPtr )
      v2 = *(ObjPtr + 16);
    else
      v2 = 0;
    v19 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v2 )
    {
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      v4 = ___Znwm(0x80u);
      v4[1] = 0;
      v5 = v4 + 1;
      *v4 = off_D7CD50;
      v4[2] = 0;
      v4[4] = off_D7A6A8;
      v6 = v4 + 4;
      v23[0] = off_D6CE10;
      v23[1] = v2;
      v4[6] = 0;
      v4[7] = 0;
      v4[5] = 0;
      v4[8] = off_D6CE10;
      v4[9] = v2;
      v7 = v4 + 14;
      v8 = v4;
      v4[12] = (v4 + 8);
      v24 = v23;
      ___ZNSt6__ndk17promiseIvEC1Ev(v4 + 14);
      *(v8 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v25, v7);
      v9 = *(v8 + 15);
      v10 = v25;
      v25 = 0;
      v26 = v9;
      *(v8 + 15) = v10;
      ___ZNSt6__ndk16futureIvED1Ev(&v26);
      ___ZNSt6__ndk16futureIvED1Ev(&v25);
      if ( v23 == v24 )
      {
        v11 = *(*v24 + 32LL);
      }
      else
      {
        if ( !v24 )
          goto LABEL_13;
        v11 = *(*v24 + 40LL);
      }
      v11();
LABEL_13:
      v12 = *(v8 + 15);
      *(v8 + 15) = 0;
      v21 = v6;
      v22 = v8;
      v18 = v12;
      do
        v13 = __ldxr(v5);
      while ( __stxr(v13 + 1, v5) );
      scTaskQueue::insertTask(MainThreadQueue, &v21);
      v14 = v22;
      if ( v22 )
      {
        v15 = v22 + 1;
        do
          v16 = __ldaxr(v15);
        while ( __stlxr(v16 - 1, v15) );
        if ( !v16 )
        {
          (*(*v14 + 16LL))(v14);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
        }
      }
      do
        v17 = __ldaxr(v5);
      while ( __stlxr(v17 - 1, v5) );
      if ( !v17 )
      {
        (*(*v8 + 16LL))(v8);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v18);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D6CE10: using guessed type __int64 (__fastcall *off_D6CE10[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000005F6684) ----------------------------------------------------
__int64 __fastcall SupercellIdCallback::isPersonalisedOffersEnabled(_jobject *a1)
{
  __int64 ObjPtr; // x0
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 (__fastcall **v5)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-20h] BYREF
  jobject jref; // [xsp+8h] [xbp-18h]

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v5, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v5);
    if ( ObjPtr )
      v2 = *(ObjPtr + 16);
    else
      v2 = 0;
    v5 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v2 )
    {
      v3 = (*(*v2 + 184LL))(v2);
      LOBYTE(a1) = (*(*v3 + 80LL))(v3);
    }
    else
    {
      LOBYTE(a1) = 0;
    }
  }
  return a1 & 1;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (0000000000609458) ----------------------------------------------------
void __fastcall SupercellIdCallback::setProfile(_jobject *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 ObjPtr; // x0
  __int64 v8; // x19
  __int64 MainThreadQueue; // x22
  std::__shared_weak_count *v10; // x21
  unsigned __int64 *v11; // x26
  _QWORD *v12; // x0
  __int64 v13; // x8
  _QWORD *v14; // x25
  int v15; // w8
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x8
  unsigned __int64 v19; // x8
  std::__shared_weak_count *v20; // x22
  unsigned __int64 *v21; // x8
  unsigned __int64 v22; // x9
  unsigned __int64 v23; // x8
  _BYTE v24[16]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v25[16]; // [xsp+18h] [xbp-C8h] BYREF
  int v26; // [xsp+28h] [xbp-B8h]
  __int64 v27; // [xsp+30h] [xbp-B0h] BYREF
  __int64 (__fastcall **v28)(safe_jni::JavaClass *__hidden); // [xsp+38h] [xbp-A8h] BYREF
  jobject jref; // [xsp+40h] [xbp-A0h]
  char *v30; // [xsp+48h] [xbp-98h] BYREF
  unsigned __int64 *v31; // [xsp+50h] [xbp-90h]
  __int64 v32; // [xsp+58h] [xbp-88h]
  _BYTE v33[16]; // [xsp+60h] [xbp-80h] BYREF
  _BYTE v34[16]; // [xsp+70h] [xbp-70h] BYREF
  int v35; // [xsp+80h] [xbp-60h]
  __int64 v36; // [xsp+88h] [xbp-58h] BYREF
  __int64 v37; // [xsp+98h] [xbp-48h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v28, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v28);
    if ( ObjPtr )
      v8 = *(ObjPtr + 16);
    else
      v8 = 0;
    v28 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v8 )
    {
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      String::String(v24, a2);
      String::String(v25, a3);
      v26 = a4;
      v10 = ___Znwm(0x80u);
      *(v10 + 2) = 0;
      *(v10 + 1) = 0;
      v11 = (v10 + 8);
      *v10 = off_D7CD50;
      v32 = v8;
      String::String(v33, v24);
      String::String(v34, v25);
      v35 = v26;
      v12 = ___Znwm(0x38u);
      v13 = v32;
      v14 = v12;
      *v12 = off_D41860;
      v12[1] = v13;
      String::String((v12 + 2), v33);
      String::String((v14 + 4), v34);
      v15 = v35;
      *(v10 + 4) = off_D7A6A8;
      *(v10 + 12) = v14;
      *(v14 + 12) = v15;
      *(v10 + 6) = 0;
      *(v10 + 7) = 0;
      *(v10 + 5) = 0;
      ___ZNSt6__ndk17promiseIvEC1Ev(v10 + 112);
      *(v10 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v36, v10 + 112);
      v16 = *(v10 + 15);
      v17 = v36;
      v36 = 0;
      v37 = v16;
      *(v10 + 15) = v17;
      ___ZNSt6__ndk16futureIvED1Ev(&v37);
      ___ZNSt6__ndk16futureIvED1Ev(&v36);
      String::~String(v34);
      String::~String(v33);
      v18 = *(v10 + 15);
      *(v10 + 15) = 0;
      v30 = v10 + 32;
      v31 = v10;
      v27 = v18;
      do
        v19 = __ldxr(v11);
      while ( __stxr(v19 + 1, v11) );
      scTaskQueue::insertTask(MainThreadQueue, &v30);
      v20 = v31;
      if ( v31 )
      {
        v21 = v31 + 1;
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
        (*(*v10 + 16LL))(v10);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v27);
      String::~String(v25);
      String::~String(v24);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D41860: using guessed type __int64 (__fastcall *off_D41860[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (000000000060CDB0) ----------------------------------------------------
void __fastcall SupercellIdCallback::setTutorialComplete(_jobject *a1)
{
  __int64 ObjPtr; // x0
  unsigned __int64 v2; // x21
  __int64 MainThreadQueue; // x20
  unsigned __int64 *v4; // x0
  unsigned __int64 *v5; // x22
  _QWORD *v6; // x23
  _QWORD *v7; // x21
  std::__shared_weak_count *v8; // x19
  __int64 v9; // x8
  __int64 v10; // x9
  void (*v11)(void); // x8
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  std::__shared_weak_count *v14; // x20
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  unsigned __int64 v17; // x8
  __int64 v18; // [xsp+8h] [xbp-98h] BYREF
  __int64 (__fastcall **v19)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-90h] BYREF
  jobject jref; // [xsp+18h] [xbp-88h]
  _QWORD *v21; // [xsp+20h] [xbp-80h] BYREF
  unsigned __int64 *v22; // [xsp+28h] [xbp-78h]
  _QWORD v23[4]; // [xsp+30h] [xbp-70h] BYREF
  _QWORD *v24; // [xsp+50h] [xbp-50h]
  __int64 v25; // [xsp+60h] [xbp-40h] BYREF
  __int64 v26; // [xsp+68h] [xbp-38h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v19, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v19);
    if ( ObjPtr )
      v2 = *(ObjPtr + 16);
    else
      v2 = 0;
    v19 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v2 )
    {
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      v4 = ___Znwm(0x80u);
      v4[1] = 0;
      v5 = v4 + 1;
      *v4 = off_D7CD50;
      v4[2] = 0;
      v4[4] = off_D7A6A8;
      v6 = v4 + 4;
      v23[0] = off_D59B60;
      v23[1] = v2;
      v4[6] = 0;
      v4[7] = 0;
      v4[5] = 0;
      v4[8] = off_D59B60;
      v4[9] = v2;
      v7 = v4 + 14;
      v8 = v4;
      v4[12] = (v4 + 8);
      v24 = v23;
      ___ZNSt6__ndk17promiseIvEC1Ev(v4 + 14);
      *(v8 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v25, v7);
      v9 = *(v8 + 15);
      v10 = v25;
      v25 = 0;
      v26 = v9;
      *(v8 + 15) = v10;
      ___ZNSt6__ndk16futureIvED1Ev(&v26);
      ___ZNSt6__ndk16futureIvED1Ev(&v25);
      if ( v23 == v24 )
      {
        v11 = *(*v24 + 32LL);
      }
      else
      {
        if ( !v24 )
          goto LABEL_13;
        v11 = *(*v24 + 40LL);
      }
      v11();
LABEL_13:
      v12 = *(v8 + 15);
      *(v8 + 15) = 0;
      v21 = v6;
      v22 = v8;
      v18 = v12;
      do
        v13 = __ldxr(v5);
      while ( __stxr(v13 + 1, v5) );
      scTaskQueue::insertTask(MainThreadQueue, &v21);
      v14 = v22;
      if ( v22 )
      {
        v15 = v22 + 1;
        do
          v16 = __ldaxr(v15);
        while ( __stlxr(v16 - 1, v15) );
        if ( !v16 )
        {
          (*(*v14 + 16LL))(v14);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
        }
      }
      do
        v17 = __ldaxr(v5);
      while ( __stlxr(v17 - 1, v5) );
      if ( !v17 )
      {
        (*(*v8 + 16LL))(v8);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v18);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D59B60: using guessed type __int64 (__fastcall *off_D59B60[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (000000000060FB98) ----------------------------------------------------
void __fastcall SupercellIdCallback::avatarImageData(
        _jobject *a1,
        _jarray *a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 ObjPtr; // x0
  __int64 v12; // x27
  JNIEnv *JniEnvEv; // x24
  jsize v14; // w25
  __int64 v15; // x26
  __int64 MainThreadQueue; // x21
  std::__shared_weak_count *v17; // x20
  unsigned __int64 *v18; // x24
  __int64 v19; // x0
  __int128 v20; // q0
  __int128 v21; // q1
  __int64 v22; // x23
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x8
  unsigned __int64 v26; // x8
  std::__shared_weak_count *v27; // x21
  unsigned __int64 *v28; // x8
  unsigned __int64 v29; // x9
  unsigned __int64 v30; // x8
  _BYTE v31[28]; // [xsp+8h] [xbp-E8h]
  _BYTE v32[16]; // [xsp+28h] [xbp-C8h] BYREF
  __int64 v33; // [xsp+38h] [xbp-B8h] BYREF
  __int64 (__fastcall **v34)(safe_jni::JavaClass *__hidden); // [xsp+40h] [xbp-B0h] BYREF
  jobject jref; // [xsp+48h] [xbp-A8h]
  char *v36; // [xsp+50h] [xbp-A0h] BYREF
  unsigned __int64 *v37; // [xsp+58h] [xbp-98h]
  _OWORD v38[2]; // [xsp+60h] [xbp-90h]
  _BYTE v39[24]; // [xsp+80h] [xbp-70h] BYREF
  __int64 v40; // [xsp+98h] [xbp-58h] BYREF
  __int64 v41; // [xsp+A8h] [xbp-48h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v34, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v34);
    if ( ObjPtr )
      v12 = *(ObjPtr + 16);
    else
      v12 = 0;
    v34 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v12 )
    {
      JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
      v14 = JniEnvEv->functions->GetArrayLength(JniEnvEv, a2);
      v15 = ___Znam(v14);
      JniEnvEv->functions->GetByteArrayRegion(JniEnvEv, a2, 0, v14, v15);
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      *v31 = v12;
      *&v31[8] = v15;
      *&v31[16] = a3;
      *&v31[20] = __PAIR64__(a5, a4);
      String::String(v32, a6);
      v17 = ___Znwm(0x80u);
      *(v17 + 2) = 0;
      *(v17 + 1) = 0;
      v18 = (v17 + 8);
      *v17 = off_D7CD50;
      v38[0] = *v31;
      *(v38 + 12) = *&v31[12];
      String::String(v39, v32);
      v19 = ___Znwm(0x38u);
      v20 = *(v38 + 12);
      v21 = v38[0];
      v22 = v19;
      *v19 = off_D43B28;
      *(v19 + 20) = v20;
      *(v19 + 8) = v21;
      String::String(v19 + 40, v39);
      *(v17 + 4) = off_D7A6A8;
      *(v17 + 12) = v22;
      *(v17 + 6) = 0;
      *(v17 + 7) = 0;
      *(v17 + 5) = 0;
      ___ZNSt6__ndk17promiseIvEC1Ev(v17 + 112);
      *(v17 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v40, v17 + 112);
      v23 = *(v17 + 15);
      v24 = v40;
      v40 = 0;
      v41 = v23;
      *(v17 + 15) = v24;
      ___ZNSt6__ndk16futureIvED1Ev(&v41);
      ___ZNSt6__ndk16futureIvED1Ev(&v40);
      String::~String(v39);
      v25 = *(v17 + 15);
      *(v17 + 15) = 0;
      v36 = v17 + 32;
      v37 = v17;
      v33 = v25;
      do
        v26 = __ldxr(v18);
      while ( __stxr(v26 + 1, v18) );
      scTaskQueue::insertTask(MainThreadQueue, &v36);
      v27 = v37;
      if ( v37 )
      {
        v28 = v37 + 1;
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
        v30 = __ldaxr(v18);
      while ( __stlxr(v30 - 1, v18) );
      if ( !v30 )
      {
        (*(*v17 + 16LL))(v17);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v17);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v33);
      String::~String(v32);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D43B28: using guessed type __int64 (__fastcall *off_D43B28[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000006154F4) ----------------------------------------------------
__int64 __fastcall SupercellIdCallback::getAccounts(_jobject *a1)
{
  JNIEnv *JniEnvEv; // x0
  __int64 v3; // x20
  JNIEnv *v4; // x19
  __int64 ObjPtr; // x0
  __int64 v6; // x21
  __int64 v7; // x0
  jsize v8; // w21
  JNIEnv *v9; // x22
  __int64 v10; // x22
  __int64 v11; // x20
  _BYTE *v12; // x8
  __int64 v13; // x21
  char *v14; // x21
  _BYTE *v15; // x9
  jsize v16; // w22
  char v17; // w24
  JNIEnv *v18; // x25
  __int64 v19; // x24
  JNIEnv *v20; // x21
  __int64 v21; // x21
  void *v22; // x19
  void *v23; // x0
  _BYTE v25[16]; // [xsp+0h] [xbp-180h] BYREF
  _BYTE v26[16]; // [xsp+10h] [xbp-170h] BYREF
  _BYTE v27[16]; // [xsp+20h] [xbp-160h] BYREF
  _BYTE v28[16]; // [xsp+30h] [xbp-150h] BYREF
  _BYTE v29[16]; // [xsp+40h] [xbp-140h] BYREF
  _BYTE v30[16]; // [xsp+50h] [xbp-130h] BYREF
  _BYTE v31[16]; // [xsp+60h] [xbp-120h] BYREF
  void *v32; // [xsp+70h] [xbp-110h] BYREF
  char *v33; // [xsp+78h] [xbp-108h]
  _BYTE v34[16]; // [xsp+88h] [xbp-F8h] BYREF
  _BYTE v35[16]; // [xsp+98h] [xbp-E8h] BYREF
  _BYTE v36[16]; // [xsp+A8h] [xbp-D8h] BYREF
  _BYTE v37[16]; // [xsp+B8h] [xbp-C8h] BYREF
  _BYTE v38[16]; // [xsp+C8h] [xbp-B8h] BYREF
  _BYTE v39[16]; // [xsp+D8h] [xbp-A8h] BYREF
  __int64 (__fastcall **v40)(safe_jni::JavaClass *__hidden); // [xsp+E8h] [xbp-98h] BYREF
  jobject v41; // [xsp+F0h] [xbp-90h]
  __int64 (__fastcall **v42)(safe_jni::JavaClass *__hidden); // [xsp+F8h] [xbp-88h] BYREF
  jobject v43; // [xsp+100h] [xbp-80h]
  __int64 (__fastcall **v44)(safe_jni::JavaClass *__hidden); // [xsp+108h] [xbp-78h] BYREF
  jobject v45; // [xsp+110h] [xbp-70h]
  __int64 (__fastcall **v46)(safe_jni::JavaClass *__hidden); // [xsp+118h] [xbp-68h] BYREF
  jobject v47; // [xsp+120h] [xbp-60h]

  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v3 = ZN5titan3com9supercell2id9IdAccount8_s_classE;
  v4 = JniEnvEv;
  if ( !ZN5titan3com9supercell2id9IdAccount8_s_classE )
  {
    ZN5titan3com9supercell2id9IdAccount8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/id/IdAccount");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v3 = ZN5titan3com9supercell2id9IdAccount8_s_classE;
  }
  if ( !a1 )
    goto LABEL_18;
  titan::com::supercell::titan::SupercellId::SupercellId(&v40, a1);
  ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v40);
  if ( ObjPtr )
    v6 = *(ObjPtr + 16);
  else
    v6 = 0;
  v40 = &off_D77958;
  if ( v41 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v41);
  if ( v6 )
  {
    v7 = (*(*v6 + 184LL))(v6);
    SCIDManager::getAccounts(v7, &v32);
    v8 = -991146299 * ((v33 - v32) >> 3);
    String::String(v31, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
    String::String(v30, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
    String::String(v29, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
    String::String(v28, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
    String::String(v27, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
    String::String(v26, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
    v9 = ___ZN8safe_jni9GetJniEnvEv();
    titan::com::supercell::id::IdAccount::IdAccount(&v44, v31, v30, v29, v28, v27, v26, 0);
    v10 = v9->functions->NewLocalRef(v9, v45);
    v44 = &off_D77958;
    if ( v45 )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v45);
    v11 = v4->functions->NewObjectArray(v4, v8, v3, v10);
    String::~String(v26);
    String::~String(v27);
    String::~String(v28);
    String::~String(v29);
    String::~String(v30);
    String::~String(v31);
    v12 = v32;
    v13 = v33;
    if ( v33 == v32 )
    {
      v22 = v33;
      if ( !v33 )
        return v11;
      goto LABEL_22;
    }
    v14 = v32;
    v15 = v32;
    while ( 1 )
    {
      v16 = -991146299 * ((v15 - v12) >> 3);
      String::String(v25, v14);
      v17 = v14[96];
      v18 = ___ZN8safe_jni9GetJniEnvEv();
      titan::com::supercell::id::IdAccount::IdAccount(
        &v46,
        (v14 + 16),
        (v14 + 32),
        (v14 + 48),
        (v14 + 64),
        (v14 + 80),
        v25,
        v17);
      v19 = v18->functions->NewLocalRef(v18, v47);
      v46 = &off_D77958;
      if ( v47 )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v47);
      v4->functions->SetObjectArrayElement(v4, v11, v16, v19);
      String::~String(v25);
      v15 = v14 + 104;
      if ( v33 == v14 + 104 )
        break;
      v12 = v32;
      v14 += 104;
    }
    v22 = v32;
    v13 = (v14 + 104);
    if ( v32 )
    {
LABEL_22:
      if ( v13 == v22 )
      {
        v23 = v22;
      }
      else
      {
        do
        {
          v13 -= 104;
          SCIDAccount::~SCIDAccount(v13);
        }
        while ( v22 != v13 );
        v23 = v32;
      }
      v33 = v22;
      ___ZdlPv(v23);
    }
  }
  else
  {
LABEL_18:
    String::String(v39, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
    String::String(v38, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
    String::String(v37, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
    String::String(v36, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
    String::String(v35, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
    String::String(v34, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
    v20 = ___ZN8safe_jni9GetJniEnvEv();
    titan::com::supercell::id::IdAccount::IdAccount(&v42, v39, v38, v37, v36, v35, v34, 0);
    v21 = v20->functions->NewLocalRef(v20, v43);
    v42 = &off_D77958;
    if ( v43 )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v43);
    v11 = v4->functions->NewObjectArray(v4, 0, v3, v21);
    String::~String(v34);
    String::~String(v35);
    String::~String(v36);
    String::~String(v37);
    String::~String(v38);
    String::~String(v39);
  }
  return v11;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// 120CB38: using guessed type __int64 ZN5titan3com9supercell2id9IdAccount8_s_classE;

//----- (000000000063C048) ----------------------------------------------------
void __fastcall SupercellIdCallback::setPendingLoginWithEmail(_jobject *a1, __int64 a2, char a3)
{
  __int64 ObjPtr; // x0
  __int64 v6; // x22
  __int64 MainThreadQueue; // x21
  std::__shared_weak_count *v8; // x20
  unsigned __int64 *v9; // x24
  _QWORD *v10; // x0
  __int64 v11; // x8
  _QWORD *v12; // x23
  char v13; // w8
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x8
  unsigned __int64 v17; // x8
  std::__shared_weak_count *v18; // x21
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9
  unsigned __int64 v21; // x8
  _BYTE v22[16]; // [xsp+8h] [xbp-A8h] BYREF
  char v23; // [xsp+18h] [xbp-98h]
  __int64 v24; // [xsp+20h] [xbp-90h] BYREF
  __int64 (__fastcall **v25)(safe_jni::JavaClass *__hidden); // [xsp+28h] [xbp-88h] BYREF
  jobject jref; // [xsp+30h] [xbp-80h]
  char *v27; // [xsp+38h] [xbp-78h] BYREF
  unsigned __int64 *v28; // [xsp+40h] [xbp-70h]
  __int64 v29; // [xsp+48h] [xbp-68h]
  _BYTE v30[16]; // [xsp+50h] [xbp-60h] BYREF
  char v31; // [xsp+60h] [xbp-50h]
  __int64 v32; // [xsp+68h] [xbp-48h] BYREF
  __int64 v33; // [xsp+78h] [xbp-38h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v25, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v25);
    if ( ObjPtr )
      v6 = *(ObjPtr + 16);
    else
      v6 = 0;
    v25 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v6 )
    {
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      String::String(v22, a2);
      v23 = a3 & 1;
      v8 = ___Znwm(0x80u);
      *(v8 + 2) = 0;
      *(v8 + 1) = 0;
      v9 = (v8 + 8);
      *v8 = off_D7CD50;
      v29 = v6;
      String::String(v30, v22);
      v31 = v23;
      v10 = ___Znwm(0x28u);
      v11 = v29;
      v12 = v10;
      *v10 = off_D65EE8;
      v10[1] = v11;
      String::String((v10 + 2), v30);
      v13 = v31;
      *(v8 + 4) = off_D7A6A8;
      *(v8 + 12) = v12;
      *(v12 + 32) = v13;
      *(v8 + 6) = 0;
      *(v8 + 7) = 0;
      *(v8 + 5) = 0;
      ___ZNSt6__ndk17promiseIvEC1Ev(v8 + 112);
      *(v8 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v32, v8 + 112);
      v14 = *(v8 + 15);
      v15 = v32;
      v32 = 0;
      v33 = v14;
      *(v8 + 15) = v15;
      ___ZNSt6__ndk16futureIvED1Ev(&v33);
      ___ZNSt6__ndk16futureIvED1Ev(&v32);
      String::~String(v30);
      v16 = *(v8 + 15);
      *(v8 + 15) = 0;
      v27 = v8 + 32;
      v28 = v8;
      v24 = v16;
      do
        v17 = __ldxr(v9);
      while ( __stxr(v17 + 1, v9) );
      scTaskQueue::insertTask(MainThreadQueue, &v27);
      v18 = v28;
      if ( v28 )
      {
        v19 = v28 + 1;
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
        (*(*v8 + 16LL))(v8);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v24);
      String::~String(v22);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D65EE8: using guessed type __int64 (__fastcall *off_D65EE8[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000672CD8) ----------------------------------------------------
void __fastcall SupercellIdCallback::friendsChanged(_jobject *a1, _jarray *a2)
{
  __int64 ObjPtr; // x0
  __int64 v4; // x24
  JNIEnv *JniEnvEv; // x0
  jsize v6; // w21
  _QWORD *ScidFriendsFromIdFriends; // x22
  __int64 MainThreadQueue; // x20
  __int64 v9; // x0
  unsigned __int64 *v10; // x23
  __int64 v11; // x25
  __int64 v12; // x21
  std::__shared_weak_count *v13; // x19
  __int64 v14; // x8
  __int64 v15; // x9
  void (*v16)(void); // x8
  __int64 v17; // x8
  unsigned __int64 v18; // x8
  std::__shared_weak_count *v19; // x20
  unsigned __int64 *v20; // x8
  unsigned __int64 v21; // x9
  unsigned __int64 v22; // x8
  __int64 v23; // [xsp+8h] [xbp-A8h] BYREF
  __int64 (__fastcall **v24)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-A0h] BYREF
  jobject jref; // [xsp+18h] [xbp-98h]
  __int64 v26; // [xsp+20h] [xbp-90h] BYREF
  unsigned __int64 *v27; // [xsp+28h] [xbp-88h]
  _QWORD v28[2]; // [xsp+30h] [xbp-80h] BYREF
  jsize v29; // [xsp+40h] [xbp-70h]
  _QWORD *v30; // [xsp+48h] [xbp-68h]
  _QWORD *v31; // [xsp+50h] [xbp-60h]
  __int64 v32; // [xsp+60h] [xbp-50h] BYREF
  __int64 v33; // [xsp+68h] [xbp-48h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v24, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v24);
    if ( ObjPtr )
      v4 = *(ObjPtr + 16);
    else
      v4 = 0;
    v24 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v4 )
    {
      JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
      v6 = JniEnvEv->functions->GetArrayLength(JniEnvEv, a2);
      ScidFriendsFromIdFriends = SupercellIdCallback::createScidFriendsFromIdFriends(a2);
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      v9 = ___Znwm(0x80u);
      *(v9 + 8) = 0;
      v10 = (v9 + 8);
      *v9 = off_D7CD50;
      *(v9 + 16) = 0;
      v29 = v6;
      *(v9 + 32) = off_D7A6A8;
      v11 = v9 + 32;
      *(v9 + 48) = 0;
      *(v9 + 56) = 0;
      *(v9 + 40) = 0;
      *(v9 + 64) = off_D21BE0;
      *(v9 + 80) = v6;
      v12 = v9 + 112;
      v13 = v9;
      *(v9 + 72) = v4;
      *(v9 + 88) = ScidFriendsFromIdFriends;
      *(v9 + 96) = v9 + 64;
      v28[0] = off_D21BE0;
      v28[1] = v4;
      v30 = ScidFriendsFromIdFriends;
      v31 = v28;
      ___ZNSt6__ndk17promiseIvEC1Ev(v9 + 112);
      *(v13 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v32, v12);
      v14 = *(v13 + 15);
      v15 = v32;
      v32 = 0;
      v33 = v14;
      *(v13 + 15) = v15;
      ___ZNSt6__ndk16futureIvED1Ev(&v33);
      ___ZNSt6__ndk16futureIvED1Ev(&v32);
      if ( v28 == v31 )
      {
        v16 = *(*v31 + 32LL);
      }
      else
      {
        if ( !v31 )
          goto LABEL_13;
        v16 = *(*v31 + 40LL);
      }
      v16();
LABEL_13:
      v17 = *(v13 + 15);
      *(v13 + 15) = 0;
      v26 = v11;
      v27 = v13;
      v23 = v17;
      do
        v18 = __ldxr(v10);
      while ( __stxr(v18 + 1, v10) );
      scTaskQueue::insertTask(MainThreadQueue, &v26);
      v19 = v27;
      if ( v27 )
      {
        v20 = v27 + 1;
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
        v22 = __ldaxr(v10);
      while ( __stlxr(v22 - 1, v10) );
      if ( !v22 )
      {
        (*(*v13 + 16LL))(v13);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v23);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D21BE0: using guessed type __int64 (__fastcall *off_D21BE0[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000006D1834) ----------------------------------------------------
_QWORD *__fastcall SupercellIdCallback::createScidShopProductsFromIdShopProducts(_jarray *a1)
{
  JNIEnv *JniEnvEv; // x20
  int v3; // w22
  int v4; // w24
  __int64 v5; // x9
  _BOOL4 v6; // w8
  bool v7; // cf
  __int64 v8; // x9
  int v9; // w10
  __int64 v10; // x0
  _QWORD *v11; // x0
  _QWORD *v12; // x21
  _QWORD *v13; // x23
  __int64 v14; // x25
  _QWORD *v15; // x22
  __int64 v16; // x22
  _DWORD *v17; // x23
  _jobject *v18; // x0
  int v20[4]; // [xsp+8h] [xbp-68h] BYREF
  int Quantity; // [xsp+18h] [xbp-58h]
  __int64 (__fastcall **v22)(safe_jni::JavaClass *__hidden); // [xsp+20h] [xbp-50h] BYREF
  jobject jref; // [xsp+28h] [xbp-48h]

  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v3 = JniEnvEv->functions->GetArrayLength(JniEnvEv, a1);
  v4 = v3;
  v5 = 24LL * v3;
  v6 = !is_mul_ok(v3, 0x18u);
  v7 = __CFADD__(v5, 8);
  v8 = v5 + 8;
  v9 = v7;
  if ( v6 | v9 )
    v10 = -1;
  else
    v10 = v8;
  v11 = ___Znam(v10);
  *v11 = v3;
  v12 = v11 + 1;
  if ( v3 )
  {
    v13 = v11;
    v14 = 24LL * v3;
    v15 = v11 + 1;
    do
    {
      String::String(v15);
      v14 -= 24;
      v15 += 3;
    }
    while ( v14 );
    if ( v4 >= 1 )
    {
      v16 = 0;
      v17 = v13 + 3;
      do
      {
        v18 = JniEnvEv->functions->GetObjectArrayElement(JniEnvEv, a1, v16);
        titan::com::supercell::id::IdShopProduct::IdShopProduct(&v22, v18);
        titan::com::supercell::id::IdShopProduct::getProductId(&v22, v20);
        Quantity = titan::com::supercell::id::IdShopProduct::getQuantity(&v22);
        String::operator=(v17 - 4, v20);
        *v17 = Quantity;
        String::~String(v20);
        v22 = &off_D77958;
        if ( jref )
          ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
        ++v16;
        v17 += 6;
      }
      while ( v4 != v16 );
    }
  }
  return v12;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (00000000006D5880) ----------------------------------------------------
__int64 __fastcall SupercellIdCallback::getConfig(_jobject *a1)
{
  __int64 ObjPtr; // x0
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x23
  __int64 v11; // x0
  __int64 v12; // x24
  __int64 v13; // x0
  char v14; // w25
  __int64 v15; // x0
  char v16; // w27
  __int64 *v17; // x28
  __int64 *v18; // x28
  void *String; // x28
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 *v23; // x22
  __int64 v25; // [xsp+78h] [xbp-198h]
  __int64 v26; // [xsp+80h] [xbp-190h]
  __int64 v27; // [xsp+88h] [xbp-188h]
  char v28; // [xsp+90h] [xbp-180h]
  char v29; // [xsp+94h] [xbp-17Ch]
  JNIEnv *JniEnvEv; // [xsp+98h] [xbp-178h]
  char v31; // [xsp+A4h] [xbp-16Ch]
  _BYTE v32[16]; // [xsp+A8h] [xbp-168h] BYREF
  _BYTE v33[16]; // [xsp+B8h] [xbp-158h] BYREF
  _BYTE v34[16]; // [xsp+C8h] [xbp-148h] BYREF
  _BYTE v35[16]; // [xsp+D8h] [xbp-138h] BYREF
  _BYTE v36[16]; // [xsp+E8h] [xbp-128h] BYREF
  _BYTE v37[16]; // [xsp+F8h] [xbp-118h] BYREF
  _BYTE v38[16]; // [xsp+108h] [xbp-108h] BYREF
  _BYTE v39[16]; // [xsp+118h] [xbp-F8h] BYREF
  _BYTE v40[16]; // [xsp+128h] [xbp-E8h] BYREF
  _BYTE v41[16]; // [xsp+138h] [xbp-D8h] BYREF
  _BYTE v42[16]; // [xsp+148h] [xbp-C8h] BYREF
  _BYTE v43[16]; // [xsp+158h] [xbp-B8h] BYREF
  _BYTE v44[16]; // [xsp+168h] [xbp-A8h] BYREF
  _BYTE v45[16]; // [xsp+178h] [xbp-98h] BYREF
  _BYTE v46[16]; // [xsp+188h] [xbp-88h] BYREF
  __int64 (__fastcall **v47)(safe_jni::JavaClass *__hidden); // [xsp+198h] [xbp-78h] BYREF
  jobject v48; // [xsp+1A0h] [xbp-70h]
  __int64 (__fastcall **v49)(safe_jni::JavaClass *__hidden); // [xsp+1A8h] [xbp-68h] BYREF
  jobject v50; // [xsp+1B0h] [xbp-60h]

  if ( !a1 )
    return 0;
  titan::com::supercell::titan::SupercellId::SupercellId(&v49, a1);
  ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v49);
  if ( ObjPtr )
    v2 = *(ObjPtr + 16);
  else
    v2 = 0;
  v49 = &off_D77958;
  if ( v50 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v50);
  if ( v2 )
  {
    v3 = (*(*v2 + 184LL))(v2);
    v31 = (*(*v3 + 72LL))(v3);
    v4 = (*(*v2 + 184LL))(v2);
    v29 = (*(*v4 + 88LL))(v4);
    v5 = (*(*v2 + 184LL))(v2);
    v28 = (*(*v5 + 112LL))(v5);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    NSCIDManager::getAccountApiUrl(v2, v46);
    NSCIDManager::getSettingsApiUrl(v2, v45);
    NSCIDManager::getEventApiUrl(v2, v44);
    NSCIDManager::getSocialApiUrl(v2, v43);
    NSCIDManager::getAssetsUrl(v2, v42);
    NSCIDManager::getGATrackingId(v2, v41);
    v6 = (*(*v2 + 184LL))(v2);
    v27 = (*(*v6 + 24LL))(v6);
    v7 = (*(*v2 + 184LL))(v2);
    v26 = (*(*v7 + 32LL))(v7);
    v8 = (*(*v2 + 184LL))(v2);
    v25 = (*(*v8 + 40LL))(v8);
    v9 = (*(*v2 + 184LL))(v2);
    v10 = *((*(*v9 + 40LL))(v9) + 16);
    v11 = (*(*v2 + 184LL))(v2);
    v12 = *((*(*v11 + 40LL))(v11) + 24);
    v13 = (*(*v2 + 184LL))(v2);
    v14 = *((*(*v13 + 40LL))(v13) + 32);
    v15 = (*(*v2 + 184LL))(v2);
    v16 = (*(*v15 + 104LL))(v15);
    v17 = *((*(*v2 + 184LL))(v2) + 56);
    String::String(v39, "Locale");
    String::String(v38, "EN");
    SCIDConfig::getString(v17, v39, v38, v40);
    v18 = *((*(*v2 + 184LL))(v2) + 56);
    String::String(v37, "Game");
    String = SCIDConfig::getString(v18, v37);
    v20 = (*(*v2 + 184LL))(v2);
    String::String(v36, v20 + 112);
    v21 = (*(*v2 + 184LL))(v2);
    v22 = (*(*v21 + 56LL))(v21);
    v23 = *((*(*v2 + 184LL))(v2) + 56);
    String::String(v34, "GameHelpLink");
    String::String(v33, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
    SCIDConfig::getString(v23, v34, v33, v35);
    NSCIDManager::getVersionSuffix(v2, v32);
    titan::com::supercell::id::IdConfiguration::IdConfiguration(
      &v47,
      v46,
      v45,
      v44,
      v43,
      v42,
      v41,
      v27,
      v26,
      v25,
      v10,
      v12,
      v14,
      v16 & 1,
      v40,
      String,
      v36,
      v22,
      v35,
      v31 & 1,
      v29 & 1,
      v28 & 1,
      v32);
    v2 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v48);
    v47 = &off_D77958;
    if ( v48 )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v48);
    String::~String(v32);
    String::~String(v35);
    String::~String(v33);
    String::~String(v34);
    String::~String(v36);
    String::~String(v37);
    String::~String(v40);
    String::~String(v38);
    String::~String(v39);
    String::~String(v41);
    String::~String(v42);
    String::~String(v43);
    String::~String(v44);
    String::~String(v45);
    String::~String(v46);
  }
  return v2;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (00000000006E4A70) ----------------------------------------------------
__int64 SupercellIdCallback::consumeLink()
{
  __int64 v0; // x20

  v0 = AndroidMain::s_instance;
  if ( !AndroidMain::s_instance )
  {
    v0 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v0);
    AndroidMain::s_instance = v0;
  }
  return (*(**v0 + 144LL))();
}
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;

//----- (00000000006F9EB0) ----------------------------------------------------
void __fastcall SupercellIdCallback::windowDidDismiss(_jobject *a1)
{
  __int64 ObjPtr; // x0
  __int64 v2; // x21
  __int64 MainThreadQueue; // x20
  unsigned __int64 *v4; // x0
  unsigned __int64 *v5; // x22
  _QWORD *v6; // x23
  _QWORD *v7; // x21
  std::__shared_weak_count *v8; // x19
  __int64 v9; // x8
  __int64 v10; // x9
  void (*v11)(void); // x8
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  std::__shared_weak_count *v14; // x20
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  unsigned __int64 v17; // x8
  __int64 v18; // [xsp+8h] [xbp-98h] BYREF
  __int64 (__fastcall **v19)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-90h] BYREF
  jobject jref; // [xsp+18h] [xbp-88h]
  _QWORD *v21; // [xsp+20h] [xbp-80h] BYREF
  unsigned __int64 *v22; // [xsp+28h] [xbp-78h]
  _QWORD v23[4]; // [xsp+30h] [xbp-70h] BYREF
  _QWORD *v24; // [xsp+50h] [xbp-50h]
  __int64 v25; // [xsp+60h] [xbp-40h] BYREF
  __int64 v26; // [xsp+68h] [xbp-38h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v19, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v19);
    if ( ObjPtr )
      v2 = *(ObjPtr + 16);
    else
      v2 = 0;
    v19 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v2 && ((*(*v2 + 56LL))(v2) & 1) != 0 )
    {
      NSCIDManager::setWindowClosed(v2);
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      v4 = ___Znwm(0x80u);
      v4[1] = 0;
      v5 = v4 + 1;
      *v4 = off_D7CD50;
      v4[2] = 0;
      v4[4] = off_D7A6A8;
      v6 = v4 + 4;
      v23[0] = off_D59D08;
      v23[1] = v2;
      v4[6] = 0;
      v4[7] = 0;
      v4[5] = 0;
      v4[8] = off_D59D08;
      v4[9] = v2;
      v7 = v4 + 14;
      v8 = v4;
      v4[12] = (v4 + 8);
      v24 = v23;
      ___ZNSt6__ndk17promiseIvEC1Ev(v4 + 14);
      *(v8 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v25, v7);
      v9 = *(v8 + 15);
      v10 = v25;
      v25 = 0;
      v26 = v9;
      *(v8 + 15) = v10;
      ___ZNSt6__ndk16futureIvED1Ev(&v26);
      ___ZNSt6__ndk16futureIvED1Ev(&v25);
      if ( v23 == v24 )
      {
        v11 = *(*v24 + 32LL);
      }
      else
      {
        if ( !v24 )
          goto LABEL_14;
        v11 = *(*v24 + 40LL);
      }
      v11();
LABEL_14:
      v12 = *(v8 + 15);
      *(v8 + 15) = 0;
      v21 = v6;
      v22 = v8;
      v18 = v12;
      do
        v13 = __ldxr(v5);
      while ( __stxr(v13 + 1, v5) );
      scTaskQueue::insertTask(MainThreadQueue, &v21);
      v14 = v22;
      if ( v22 )
      {
        v15 = v22 + 1;
        do
          v16 = __ldaxr(v15);
        while ( __stlxr(v16 - 1, v15) );
        if ( !v16 )
        {
          (*(*v14 + 16LL))(v14);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
        }
      }
      do
        v17 = __ldaxr(v5);
      while ( __stlxr(v17 - 1, v5) );
      if ( !v17 )
      {
        (*(*v8 + 16LL))(v8);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v18);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D59D08: using guessed type __int64 (__fastcall *off_D59D08[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (000000000070A2F8) ----------------------------------------------------
void __fastcall SupercellIdCallback::setPendingRegistrationWithEmail(_jobject *a1, __int64 a2, char a3)
{
  __int64 ObjPtr; // x0
  __int64 v6; // x22
  __int64 MainThreadQueue; // x21
  std::__shared_weak_count *v8; // x20
  unsigned __int64 *v9; // x24
  _QWORD *v10; // x0
  __int64 v11; // x8
  _QWORD *v12; // x23
  char v13; // w8
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x8
  unsigned __int64 v17; // x8
  std::__shared_weak_count *v18; // x21
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9
  unsigned __int64 v21; // x8
  _BYTE v22[16]; // [xsp+8h] [xbp-A8h] BYREF
  char v23; // [xsp+18h] [xbp-98h]
  __int64 v24; // [xsp+20h] [xbp-90h] BYREF
  __int64 (__fastcall **v25)(safe_jni::JavaClass *__hidden); // [xsp+28h] [xbp-88h] BYREF
  jobject jref; // [xsp+30h] [xbp-80h]
  char *v27; // [xsp+38h] [xbp-78h] BYREF
  unsigned __int64 *v28; // [xsp+40h] [xbp-70h]
  __int64 v29; // [xsp+48h] [xbp-68h]
  _BYTE v30[16]; // [xsp+50h] [xbp-60h] BYREF
  char v31; // [xsp+60h] [xbp-50h]
  __int64 v32; // [xsp+68h] [xbp-48h] BYREF
  __int64 v33; // [xsp+78h] [xbp-38h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v25, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v25);
    if ( ObjPtr )
      v6 = *(ObjPtr + 16);
    else
      v6 = 0;
    v25 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v6 )
    {
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      String::String(v22, a2);
      v23 = a3 & 1;
      v8 = ___Znwm(0x80u);
      *(v8 + 2) = 0;
      *(v8 + 1) = 0;
      v9 = (v8 + 8);
      *v8 = off_D7CD50;
      v29 = v6;
      String::String(v30, v22);
      v31 = v23;
      v10 = ___Znwm(0x28u);
      v11 = v29;
      v12 = v10;
      *v10 = off_D6CF78;
      v10[1] = v11;
      String::String((v10 + 2), v30);
      v13 = v31;
      *(v8 + 4) = off_D7A6A8;
      *(v8 + 12) = v12;
      *(v12 + 32) = v13;
      *(v8 + 6) = 0;
      *(v8 + 7) = 0;
      *(v8 + 5) = 0;
      ___ZNSt6__ndk17promiseIvEC1Ev(v8 + 112);
      *(v8 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v32, v8 + 112);
      v14 = *(v8 + 15);
      v15 = v32;
      v32 = 0;
      v33 = v14;
      *(v8 + 15) = v15;
      ___ZNSt6__ndk16futureIvED1Ev(&v33);
      ___ZNSt6__ndk16futureIvED1Ev(&v32);
      String::~String(v30);
      v16 = *(v8 + 15);
      *(v8 + 15) = 0;
      v27 = v8 + 32;
      v28 = v8;
      v24 = v16;
      do
        v17 = __ldxr(v9);
      while ( __stxr(v17 + 1, v9) );
      scTaskQueue::insertTask(MainThreadQueue, &v27);
      v18 = v28;
      if ( v28 )
      {
        v19 = v28 + 1;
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
        (*(*v8 + 16LL))(v8);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v24);
      String::~String(v22);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D6CF78: using guessed type __int64 (__fastcall *off_D6CF78[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000710930) ----------------------------------------------------
void __fastcall SupercellIdCallback::logOut(_jobject *a1)
{
  __int64 ObjPtr; // x0
  unsigned __int64 v2; // x21
  __int64 MainThreadQueue; // x20
  unsigned __int64 *v4; // x0
  unsigned __int64 *v5; // x22
  _QWORD *v6; // x23
  _QWORD *v7; // x21
  std::__shared_weak_count *v8; // x19
  __int64 v9; // x8
  __int64 v10; // x9
  void (*v11)(void); // x8
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  std::__shared_weak_count *v14; // x20
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  unsigned __int64 v17; // x8
  __int64 v18; // [xsp+8h] [xbp-98h] BYREF
  __int64 (__fastcall **v19)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-90h] BYREF
  jobject jref; // [xsp+18h] [xbp-88h]
  _QWORD *v21; // [xsp+20h] [xbp-80h] BYREF
  unsigned __int64 *v22; // [xsp+28h] [xbp-78h]
  _QWORD v23[4]; // [xsp+30h] [xbp-70h] BYREF
  _QWORD *v24; // [xsp+50h] [xbp-50h]
  __int64 v25; // [xsp+60h] [xbp-40h] BYREF
  __int64 v26; // [xsp+68h] [xbp-38h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v19, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v19);
    if ( ObjPtr )
      v2 = *(ObjPtr + 16);
    else
      v2 = 0;
    v19 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v2 )
    {
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      v4 = ___Znwm(0x80u);
      v4[1] = 0;
      v5 = v4 + 1;
      *v4 = off_D7CD50;
      v4[2] = 0;
      v4[4] = off_D7A6A8;
      v6 = v4 + 4;
      v23[0] = off_D40310;
      v23[1] = v2;
      v4[6] = 0;
      v4[7] = 0;
      v4[5] = 0;
      v4[8] = off_D40310;
      v4[9] = v2;
      v7 = v4 + 14;
      v8 = v4;
      v4[12] = (v4 + 8);
      v24 = v23;
      ___ZNSt6__ndk17promiseIvEC1Ev(v4 + 14);
      *(v8 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v25, v7);
      v9 = *(v8 + 15);
      v10 = v25;
      v25 = 0;
      v26 = v9;
      *(v8 + 15) = v10;
      ___ZNSt6__ndk16futureIvED1Ev(&v26);
      ___ZNSt6__ndk16futureIvED1Ev(&v25);
      if ( v23 == v24 )
      {
        v11 = *(*v24 + 32LL);
      }
      else
      {
        if ( !v24 )
          goto LABEL_13;
        v11 = *(*v24 + 40LL);
      }
      v11();
LABEL_13:
      v12 = *(v8 + 15);
      *(v8 + 15) = 0;
      v21 = v6;
      v22 = v8;
      v18 = v12;
      do
        v13 = __ldxr(v5);
      while ( __stxr(v13 + 1, v5) );
      scTaskQueue::insertTask(MainThreadQueue, &v21);
      v14 = v22;
      if ( v22 )
      {
        v15 = v22 + 1;
        do
          v16 = __ldaxr(v15);
        while ( __stlxr(v16 - 1, v15) );
        if ( !v16 )
        {
          (*(*v14 + 16LL))(v14);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
        }
      }
      do
        v17 = __ldaxr(v5);
      while ( __stlxr(v17 - 1, v5) );
      if ( !v17 )
      {
        (*(*v8 + 16LL))(v8);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v18);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D40310: using guessed type __int64 (__fastcall *off_D40310[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000007697D4) ----------------------------------------------------
void __fastcall SupercellIdCallback::completeClaimShopItemResult(_jobject *a1, __int64 a2, __int64 a3)
{
  __int64 ObjPtr; // x0
  __int64 v6; // x19
  __int64 MainThreadQueue; // x22
  std::__shared_weak_count *v8; // x21
  unsigned __int64 *v9; // x26
  _QWORD *v10; // x0
  __int64 v11; // x8
  _QWORD *v12; // x25
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x8
  unsigned __int64 v16; // x8
  std::__shared_weak_count *v17; // x22
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  unsigned __int64 v20; // x8
  _BYTE v21[16]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v22[16]; // [xsp+18h] [xbp-B8h] BYREF
  __int64 v23; // [xsp+28h] [xbp-A8h] BYREF
  __int64 (__fastcall **v24)(safe_jni::JavaClass *__hidden); // [xsp+30h] [xbp-A0h] BYREF
  jobject jref; // [xsp+38h] [xbp-98h]
  char *v26; // [xsp+40h] [xbp-90h] BYREF
  unsigned __int64 *v27; // [xsp+48h] [xbp-88h]
  __int64 v28; // [xsp+50h] [xbp-80h]
  _BYTE v29[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v30[16]; // [xsp+68h] [xbp-68h] BYREF
  __int64 v31; // [xsp+78h] [xbp-58h] BYREF
  __int64 v32; // [xsp+88h] [xbp-48h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v24, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v24);
    if ( ObjPtr )
      v6 = *(ObjPtr + 16);
    else
      v6 = 0;
    v24 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v6 )
    {
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      String::String(v21, a2);
      String::String(v22, a3);
      v8 = ___Znwm(0x80u);
      *(v8 + 2) = 0;
      *(v8 + 1) = 0;
      v9 = (v8 + 8);
      *v8 = off_D7CD50;
      v28 = v6;
      String::String(v29, v21);
      String::String(v30, v22);
      v10 = ___Znwm(0x30u);
      v11 = v28;
      v12 = v10;
      *v10 = off_D37278;
      v10[1] = v11;
      String::String((v10 + 2), v29);
      String::String((v12 + 4), v30);
      *(v8 + 4) = off_D7A6A8;
      *(v8 + 12) = v12;
      *(v8 + 6) = 0;
      *(v8 + 7) = 0;
      *(v8 + 5) = 0;
      ___ZNSt6__ndk17promiseIvEC1Ev(v8 + 112);
      *(v8 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v31, v8 + 112);
      v13 = *(v8 + 15);
      v14 = v31;
      v31 = 0;
      v32 = v13;
      *(v8 + 15) = v14;
      ___ZNSt6__ndk16futureIvED1Ev(&v32);
      ___ZNSt6__ndk16futureIvED1Ev(&v31);
      String::~String(v30);
      String::~String(v29);
      v15 = *(v8 + 15);
      *(v8 + 15) = 0;
      v26 = v8 + 32;
      v27 = v8;
      v23 = v15;
      do
        v16 = __ldxr(v9);
      while ( __stxr(v16 + 1, v9) );
      scTaskQueue::insertTask(MainThreadQueue, &v26);
      v17 = v27;
      if ( v27 )
      {
        v18 = v27 + 1;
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
        v20 = __ldaxr(v9);
      while ( __stlxr(v20 - 1, v9) );
      if ( !v20 )
      {
        (*(*v8 + 16LL))(v8);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v23);
      String::~String(v22);
      String::~String(v21);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D37278: using guessed type __int64 (__fastcall *off_D37278[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000007F86FC) ----------------------------------------------------
void __fastcall SupercellIdCallback::loadAccount(_jobject *a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 ObjPtr; // x0
  __int64 v10; // x24
  std::__shared_weak_count *v11; // x22
  unsigned __int64 *v12; // x28
  _QWORD *v13; // x0
  __int64 v14; // x8
  _QWORD *v15; // x27
  char v16; // w8
  __int64 v17; // x8
  __int64 v18; // x9
  __int64 v19; // x8
  unsigned __int64 v20; // x8
  std::__shared_weak_count *v21; // x23
  unsigned __int64 *v22; // x8
  unsigned __int64 v23; // x9
  unsigned __int64 v24; // x8
  __int64 MainThreadQueue; // [xsp+8h] [xbp-118h]
  _BYTE v26[16]; // [xsp+18h] [xbp-108h] BYREF
  _BYTE v27[16]; // [xsp+28h] [xbp-F8h] BYREF
  _BYTE v28[16]; // [xsp+38h] [xbp-E8h] BYREF
  char v29; // [xsp+48h] [xbp-D8h]
  __int64 v30; // [xsp+50h] [xbp-D0h] BYREF
  __int64 (__fastcall **v31)(safe_jni::JavaClass *__hidden); // [xsp+58h] [xbp-C8h] BYREF
  jobject jref; // [xsp+60h] [xbp-C0h]
  char *v33; // [xsp+68h] [xbp-B8h] BYREF
  unsigned __int64 *v34; // [xsp+70h] [xbp-B0h]
  __int64 v35; // [xsp+78h] [xbp-A8h]
  _BYTE v36[16]; // [xsp+80h] [xbp-A0h] BYREF
  _BYTE v37[16]; // [xsp+90h] [xbp-90h] BYREF
  _BYTE v38[16]; // [xsp+A0h] [xbp-80h] BYREF
  char v39; // [xsp+B0h] [xbp-70h]
  __int64 v40; // [xsp+B8h] [xbp-68h] BYREF
  __int64 v41; // [xsp+C0h] [xbp-60h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v31, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v31);
    if ( ObjPtr )
      v10 = *(ObjPtr + 16);
    else
      v10 = 0;
    v31 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v10 )
    {
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      String::String(v26, a2);
      String::String(v27, a3);
      String::String(v28, a4);
      v29 = a5 & 1;
      v11 = ___Znwm(0x80u);
      *(v11 + 2) = 0;
      *(v11 + 1) = 0;
      v12 = (v11 + 8);
      *v11 = off_D7CD50;
      v35 = v10;
      String::String(v36, v26);
      String::String(v37, v27);
      String::String(v38, v28);
      v39 = v29;
      v13 = ___Znwm(0x48u);
      v14 = v35;
      v15 = v13;
      *v13 = off_D737E0;
      v13[1] = v14;
      String::String((v13 + 2), v36);
      String::String((v15 + 4), v37);
      String::String((v15 + 6), v38);
      v16 = v39;
      *(v11 + 4) = off_D7A6A8;
      *(v11 + 12) = v15;
      *(v15 + 64) = v16;
      *(v11 + 6) = 0;
      *(v11 + 7) = 0;
      *(v11 + 5) = 0;
      ___ZNSt6__ndk17promiseIvEC1Ev(v11 + 112);
      *(v11 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v40, v11 + 112);
      v17 = *(v11 + 15);
      v18 = v40;
      v40 = 0;
      v41 = v17;
      *(v11 + 15) = v18;
      ___ZNSt6__ndk16futureIvED1Ev(&v41);
      ___ZNSt6__ndk16futureIvED1Ev(&v40);
      String::~String(v38);
      String::~String(v37);
      String::~String(v36);
      v19 = *(v11 + 15);
      *(v11 + 15) = 0;
      v33 = v11 + 32;
      v34 = v11;
      v30 = v19;
      do
        v20 = __ldxr(v12);
      while ( __stxr(v20 + 1, v12) );
      scTaskQueue::insertTask(MainThreadQueue, &v33);
      v21 = v34;
      if ( v34 )
      {
        v22 = v34 + 1;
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
        v24 = __ldaxr(v12);
      while ( __stlxr(v24 - 1, v12) );
      if ( !v24 )
      {
        (*(*v11 + 16LL))(v11);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v30);
      String::~String(v28);
      String::~String(v27);
      String::~String(v26);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D737E0: using guessed type __int64 (__fastcall *off_D737E0[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (000000000087891C) ----------------------------------------------------
void __fastcall SupercellIdCallback::bindAccount(_jobject *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 ObjPtr; // x0
  __int64 v12; // x24
  std::__shared_weak_count *v13; // x19
  unsigned __int64 *v14; // x23
  _QWORD *v15; // x0
  __int64 v16; // x8
  _QWORD *v17; // x24
  char v18; // w8
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x8
  unsigned __int64 v22; // x8
  std::__shared_weak_count *v23; // x24
  unsigned __int64 *v24; // x8
  unsigned __int64 v25; // x9
  unsigned __int64 v26; // x8
  __int64 MainThreadQueue; // [xsp+8h] [xbp-148h]
  _BYTE v28[16]; // [xsp+28h] [xbp-128h] BYREF
  _BYTE v29[16]; // [xsp+38h] [xbp-118h] BYREF
  _BYTE v30[16]; // [xsp+48h] [xbp-108h] BYREF
  _BYTE v31[16]; // [xsp+58h] [xbp-F8h] BYREF
  char v32; // [xsp+68h] [xbp-E8h]
  __int64 v33; // [xsp+70h] [xbp-E0h] BYREF
  __int64 (__fastcall **v34)(safe_jni::JavaClass *__hidden); // [xsp+78h] [xbp-D8h] BYREF
  jobject jref; // [xsp+80h] [xbp-D0h]
  char *v36; // [xsp+88h] [xbp-C8h] BYREF
  unsigned __int64 *v37; // [xsp+90h] [xbp-C0h]
  __int64 v38; // [xsp+98h] [xbp-B8h]
  _BYTE v39[16]; // [xsp+A0h] [xbp-B0h] BYREF
  _BYTE v40[16]; // [xsp+B0h] [xbp-A0h] BYREF
  _BYTE v41[16]; // [xsp+C0h] [xbp-90h] BYREF
  _BYTE v42[16]; // [xsp+D0h] [xbp-80h] BYREF
  char v43; // [xsp+E0h] [xbp-70h]
  __int64 v44; // [xsp+E8h] [xbp-68h] BYREF
  __int64 v45; // [xsp+F0h] [xbp-60h] BYREF

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v34, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v34);
    if ( ObjPtr )
      v12 = *(ObjPtr + 16);
    else
      v12 = 0;
    v34 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v12 )
    {
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      String::String(v28, a2);
      String::String(v29, a3);
      String::String(v30, a4);
      String::String(v31, a5);
      v32 = a6 & 1;
      v13 = ___Znwm(0x80u);
      *(v13 + 2) = 0;
      *(v13 + 1) = 0;
      v14 = (v13 + 8);
      *v13 = off_D7CD50;
      v38 = v12;
      String::String(v39, v28);
      String::String(v40, v29);
      String::String(v41, v30);
      String::String(v42, v31);
      v43 = v32;
      v15 = ___Znwm(0x58u);
      v16 = v38;
      v17 = v15;
      *v15 = off_D713F0;
      v15[1] = v16;
      String::String((v15 + 2), v39);
      String::String((v17 + 4), v40);
      String::String((v17 + 6), v41);
      String::String((v17 + 8), v42);
      v18 = v43;
      *(v13 + 4) = off_D7A6A8;
      *(v13 + 12) = v17;
      *(v17 + 80) = v18;
      *(v13 + 6) = 0;
      *(v13 + 7) = 0;
      *(v13 + 5) = 0;
      ___ZNSt6__ndk17promiseIvEC1Ev(v13 + 112);
      *(v13 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v44, v13 + 112);
      v19 = *(v13 + 15);
      v20 = v44;
      v44 = 0;
      v45 = v19;
      *(v13 + 15) = v20;
      ___ZNSt6__ndk16futureIvED1Ev(&v45);
      ___ZNSt6__ndk16futureIvED1Ev(&v44);
      String::~String(v42);
      String::~String(v41);
      String::~String(v40);
      String::~String(v39);
      v21 = *(v13 + 15);
      *(v13 + 15) = 0;
      v36 = v13 + 32;
      v37 = v13;
      v33 = v21;
      do
        v22 = __ldxr(v14);
      while ( __stxr(v22 + 1, v14) );
      scTaskQueue::insertTask(MainThreadQueue, &v36);
      v23 = v37;
      if ( v37 )
      {
        v24 = v37 + 1;
        do
          v25 = __ldaxr(v24);
        while ( __stlxr(v25 - 1, v24) );
        if ( !v25 )
        {
          (*(*v23 + 16LL))(v23);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
        }
      }
      do
        v26 = __ldaxr(v14);
      while ( __stlxr(v26 - 1, v14) );
      if ( !v26 )
      {
        (*(*v13 + 16LL))(v13);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v33);
      String::~String(v31);
      String::~String(v30);
      String::~String(v29);
      String::~String(v28);
    }
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D713F0: using guessed type __int64 (__fastcall *off_D713F0[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (000000000091CD5C) ----------------------------------------------------
__int64 __fastcall SupercellIdCallback::getPendingLogin(_jobject *a1)
{
  __int64 ObjPtr; // x0
  __int64 v2; // x19
  __int64 PendingLogin; // x0
  __int64 v4; // x19
  __int64 JSONString; // x0
  __int64 StringValue; // x20
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x20
  __int64 JSONBoolean; // x0
  char isTrue; // w23
  JNIEnv *JniEnvEv; // x22
  _QWORD v14[2]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v15[2]; // [xsp+10h] [xbp-60h] BYREF
  __int64 (__fastcall **v16)(safe_jni::JavaClass *__hidden); // [xsp+20h] [xbp-50h] BYREF
  jobject v17; // [xsp+28h] [xbp-48h]
  __int64 (__fastcall **v18)(safe_jni::JavaClass *__hidden); // [xsp+30h] [xbp-40h] BYREF
  jobject jref; // [xsp+38h] [xbp-38h]

  if ( !a1 )
    return 0;
  titan::com::supercell::titan::SupercellId::SupercellId(&v18, a1);
  ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v18);
  if ( ObjPtr )
    v2 = *(ObjPtr + 16);
  else
    v2 = 0;
  v18 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  if ( !v2 )
    return 0;
  PendingLogin = NSCIDManager::getPendingLogin(v2);
  if ( !PendingLogin )
    return 0;
  v4 = PendingLogin;
  JSONString = LogicJSONObject::getJSONString(PendingLogin, &NSCIDManager::PENDING_LOGIN_EMAIL_KEY);
  if ( JSONString )
    StringValue = LogicJSONString::getStringValue(JSONString);
  else
    StringValue = 0;
  v7 = LogicJSONObject::getJSONString(v4, &NSCIDManager::PENDING_LOGIN_PHONE_KEY);
  if ( v7 )
  {
    v8 = LogicJSONString::getStringValue(v7);
    if ( !(StringValue | v8) )
      return 0;
  }
  else
  {
    v8 = 0;
    if ( !StringValue )
      return 0;
  }
  JSONBoolean = LogicJSONObject::getJSONBoolean(v4, &NSCIDManager::PENDING_LOGIN_REMEMBER_ME_KEY);
  if ( JSONBoolean )
    isTrue = LogicJSONBoolean::isTrue(JSONBoolean);
  else
    isTrue = 0;
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( !StringValue )
  {
    String::String(v15);
    if ( v8 )
      goto LABEL_22;
LABEL_24:
    String::String(v14);
    goto LABEL_25;
  }
  String::String(v15, StringValue);
  if ( !v8 )
    goto LABEL_24;
LABEL_22:
  String::String(v14, v8);
LABEL_25:
  titan::com::supercell::id::IdLoginDetails::IdLoginDetails(&v16, v15, v14, isTrue & 1, 1);
  v9 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v17);
  v16 = &off_D77958;
  if ( v17 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v17);
  String::~String(v14);
  String::~String(v15);
  (*(*v4 + 16LL))(v4);
  (*(*v4 + 8LL))(v4);
  return v9;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (00000000009617D0) ----------------------------------------------------
__int64 __fastcall SupercellIdCallback::getIngameFriends(_jobject *a1)
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v3; // x19
  JNIEnv *v4; // x20
  __int64 ObjPtr; // x0
  __int64 v6; // x21
  __int64 v7; // x0
  jsize v8; // w21
  JNIEnv *v9; // x22
  __int64 v10; // x22
  __int64 v11; // x23
  _BYTE *v12; // x8
  char *v13; // x19
  _BYTE *v14; // x9
  char v15; // w25
  __int64 v16; // x21
  JNIEnv *v17; // x28
  __int64 v18; // x22
  JNIEnv *v19; // x21
  __int64 v20; // x21
  char *v21; // x21
  void *v22; // x0
  __int64 v24; // [xsp+8h] [xbp-158h]
  _BYTE v25[16]; // [xsp+10h] [xbp-150h] BYREF
  _BYTE v26[16]; // [xsp+20h] [xbp-140h] BYREF
  _BYTE v27[16]; // [xsp+30h] [xbp-130h] BYREF
  _BYTE v28[16]; // [xsp+40h] [xbp-120h] BYREF
  _BYTE v29[16]; // [xsp+50h] [xbp-110h] BYREF
  void *v30; // [xsp+60h] [xbp-100h] BYREF
  char *v31; // [xsp+68h] [xbp-F8h]
  _BYTE v32[16]; // [xsp+78h] [xbp-E8h] BYREF
  _BYTE v33[16]; // [xsp+88h] [xbp-D8h] BYREF
  _BYTE v34[16]; // [xsp+98h] [xbp-C8h] BYREF
  _BYTE v35[16]; // [xsp+A8h] [xbp-B8h] BYREF
  _BYTE v36[16]; // [xsp+B8h] [xbp-A8h] BYREF
  __int64 (__fastcall **v37)(safe_jni::JavaClass *__hidden); // [xsp+C8h] [xbp-98h] BYREF
  jobject v38; // [xsp+D0h] [xbp-90h]
  __int64 (__fastcall **v39)(safe_jni::JavaClass *__hidden); // [xsp+D8h] [xbp-88h] BYREF
  jobject v40; // [xsp+E0h] [xbp-80h]
  __int64 (__fastcall **v41)(safe_jni::JavaClass *__hidden); // [xsp+E8h] [xbp-78h] BYREF
  jobject v42; // [xsp+F0h] [xbp-70h]
  __int64 (__fastcall **v43)(safe_jni::JavaClass *__hidden); // [xsp+F8h] [xbp-68h] BYREF
  jobject v44; // [xsp+100h] [xbp-60h]

  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v3 = ZN5titan3com9supercell2id14IdIngameFriend8_s_classE;
  v4 = JniEnvEv;
  if ( ZN5titan3com9supercell2id14IdIngameFriend8_s_classE )
  {
    if ( !a1 )
      goto LABEL_19;
  }
  else
  {
    ZN5titan3com9supercell2id14IdIngameFriend8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/id/IdIngameFriend");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v3 = ZN5titan3com9supercell2id14IdIngameFriend8_s_classE;
    if ( !a1 )
    {
LABEL_19:
      String::String(v36, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
      String::String(v35, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
      String::String(v34, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
      String::String(v33, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
      String::String(v32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
      v19 = ___ZN8safe_jni9GetJniEnvEv();
      titan::com::supercell::id::IdIngameFriend::IdIngameFriend(&v39, v36, v35, v34, v33, v32, 0);
      v20 = v19->functions->NewLocalRef(v19, v40);
      v39 = &off_D77958;
      if ( v40 )
        ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v40);
      v11 = v4->functions->NewObjectArray(v4, 0, v3, v20);
      String::~String(v32);
      String::~String(v33);
      String::~String(v34);
      String::~String(v35);
      String::~String(v36);
      return v11;
    }
  }
  titan::com::supercell::titan::SupercellId::SupercellId(&v37, a1);
  ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v37);
  if ( ObjPtr )
    v6 = *(ObjPtr + 16);
  else
    v6 = 0;
  v37 = &off_D77958;
  if ( v38 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v38);
  if ( !v6 )
    goto LABEL_19;
  v7 = (*(*v6 + 184LL))(v6);
  (*(*v7 + 344LL))(&v30);
  v8 = -1171354717 * ((v31 - v30) >> 3);
  String::String(v29, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
  String::String(v28, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
  String::String(v27, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
  String::String(v26, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
  String::String(v25, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14484);
  v9 = ___ZN8safe_jni9GetJniEnvEv();
  titan::com::supercell::id::IdIngameFriend::IdIngameFriend(&v41, v29, v28, v27, v26, v25, 0);
  v10 = v9->functions->NewLocalRef(v9, v42);
  v41 = &off_D77958;
  if ( v42 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v42);
  v11 = v4->functions->NewObjectArray(v4, v8, v3, v10);
  String::~String(v25);
  String::~String(v26);
  String::~String(v27);
  String::~String(v28);
  String::~String(v29);
  v12 = v30;
  v13 = v31;
  if ( v31 == v30 )
  {
    v21 = v31;
    if ( !v31 )
      return v11;
    goto LABEL_23;
  }
  v13 = v30 + 88;
  v14 = v30;
  v24 = v11;
  while ( 1 )
  {
    v15 = *(v13 - 8);
    v16 = 0x2E8BA2E8BA2E8BA3LL * ((v14 - v12) >> 3);
    v17 = ___ZN8safe_jni9GetJniEnvEv();
    titan::com::supercell::id::IdIngameFriend::IdIngameFriend(
      &v43,
      (v13 - 24),
      (v13 - 88),
      (v13 - 72),
      (v13 - 56),
      (v13 - 40),
      v15);
    v18 = v17->functions->NewLocalRef(v17, v44);
    v43 = &off_D77958;
    if ( v44 )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v44);
    v11 = v24;
    v4->functions->SetObjectArrayElement(v4, v24, v16, v18);
    v4->functions->DeleteLocalRef(v4, v18);
    if ( v13 == v31 )
      break;
    v12 = v30;
    v14 = v13;
    v13 += 88;
  }
  v21 = v30;
  if ( v30 )
  {
LABEL_23:
    if ( v13 == v21 )
    {
      v22 = v21;
    }
    else
    {
      do
      {
        String::~String((v13 - 24));
        String::~String((v13 - 40));
        String::~String((v13 - 56));
        String::~String((v13 - 72));
        String::~String((v13 - 88));
        v13 -= 88;
      }
      while ( v21 != v13 );
      v22 = v30;
    }
    v31 = v21;
    ___ZdlPv(v22);
  }
  return v11;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (0000000000971F04) ----------------------------------------------------
_QWORD *__fastcall SupercellIdCallback::createScidShopClaimsInProgressFromIdShopClaimsInProgress(_jarray *a1)
{
  JNIEnv *JniEnvEv; // x20
  jsize v3; // w0
  jsize v4; // w22
  __int64 v5; // x24
  __int64 v6; // x0
  _QWORD *v7; // x0
  _QWORD *v8; // x21
  _QWORD *v9; // x23
  _QWORD *v10; // x22
  __int64 v11; // x22
  int *v12; // x23
  _jobject *v13; // x0
  _QWORD v15[2]; // [xsp+0h] [xbp-90h] BYREF
  _QWORD v16[2]; // [xsp+10h] [xbp-80h] BYREF
  _QWORD v17[2]; // [xsp+20h] [xbp-70h] BYREF
  __int64 (__fastcall **v18)(safe_jni::JavaClass *__hidden); // [xsp+30h] [xbp-60h] BYREF
  jobject jref; // [xsp+38h] [xbp-58h]

  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v3 = JniEnvEv->functions->GetArrayLength(JniEnvEv, a1);
  v4 = v3;
  v5 = v3;
  if ( is_mul_ok(v3, 0x30u) )
    v6 = (48LL * v3) | 8;
  else
    v6 = -1;
  v7 = ___Znam(v6);
  *v7 = v5;
  v8 = v7 + 1;
  if ( v4 )
  {
    v9 = v7;
    v10 = v7 + 1;
    do
    {
      String::String(v10);
      String::String(v10 + 2);
      String::String(v10 + 4);
      v10 += 6;
    }
    while ( v10 != &v8[6 * v5] );
    if ( v5 >= 1 )
    {
      v11 = 0;
      v12 = (v9 + 5);
      do
      {
        v13 = JniEnvEv->functions->GetObjectArrayElement(JniEnvEv, a1, v11);
        titan::com::supercell::id::IdShopClaimInProgress::IdShopClaimInProgress(&v18, v13);
        titan::com::supercell::id::IdShopClaimInProgress::getId(&v18, v15);
        titan::com::supercell::id::IdShopClaimInProgress::getProductId(&v18, v16);
        titan::com::supercell::id::IdShopClaimInProgress::getClaimToken(&v18, v17);
        String::operator=(v12 - 8, v15);
        String::operator=(v12 - 4, v16);
        String::operator=(v12, v17);
        String::~String(v17);
        String::~String(v16);
        String::~String(v15);
        v18 = &off_D77958;
        if ( jref )
          ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
        ++v11;
        v12 += 12;
      }
      while ( v5 != v11 );
    }
  }
  return v8;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (0000000000977DBC) ----------------------------------------------------
__int64 __fastcall SupercellIdCallback::isWindowOpen(_jobject *a1)
{
  __int64 ObjPtr; // x0
  __int64 v2; // x19
  __int64 (__fastcall **v4)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-20h] BYREF
  jobject jref; // [xsp+8h] [xbp-18h]

  if ( a1 )
  {
    titan::com::supercell::titan::SupercellId::SupercellId(&v4, a1);
    ObjPtr = titan::com::supercell::titan::SupercellId::getObjPtr(&v4);
    if ( ObjPtr )
      v2 = *(ObjPtr + 16);
    else
      v2 = 0;
    v4 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( v2 )
      LOBYTE(a1) = (*(*v2 + 56LL))(v2);
    else
      LOBYTE(a1) = 0;
  }
  return a1 & 1;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
