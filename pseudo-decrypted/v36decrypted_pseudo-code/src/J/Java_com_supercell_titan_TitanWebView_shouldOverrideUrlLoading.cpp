//
// Group: Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading
// Total functions: 1
//

//----- (0000000000908DA0) ----------------------------------------------------
__int64 __fastcall _Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading(
        __int64 a1,
        _jobject *a2,
        __int64 a3)
{
  _QWORD *ObjPtr; // x21
  __int64 MainThreadQueue; // x19
  __int64 v7; // x20
  __int64 v8; // x0
  unsigned __int64 *v9; // x22
  __int128 v10; // q0
  __int64 v11; // x23
  __int64 v12; // x21
  std::__shared_weak_count *v13; // x20
  __int64 v14; // x8
  __int64 v15; // x9
  void (*v16)(void); // x8
  __int64 v17; // x8
  unsigned __int64 v18; // x8
  std::__shared_weak_count *v19; // x19
  unsigned __int64 *v20; // x8
  unsigned __int64 v21; // x9
  unsigned __int64 v22; // x8
  void (*v23)(void); // x8
  const char *v25; // [xsp+0h] [xbp-160h]
  _QWORD v26[2]; // [xsp+8h] [xbp-158h] BYREF
  _BYTE v27[16]; // [xsp+18h] [xbp-148h] BYREF
  __int128 v28; // [xsp+28h] [xbp-138h]
  _BYTE v29[16]; // [xsp+38h] [xbp-128h] BYREF
  _QWORD *v30; // [xsp+48h] [xbp-118h] BYREF
  unsigned __int8 v31; // [xsp+54h] [xbp-10Ch] BYREF
  __int64 (__fastcall **v32)(safe_jni::JavaClass *__hidden); // [xsp+58h] [xbp-108h] BYREF
  jobject jref; // [xsp+60h] [xbp-100h]
  __int64 v34; // [xsp+68h] [xbp-F8h] BYREF
  _BYTE v35[32]; // [xsp+70h] [xbp-F0h] BYREF
  _BYTE *v36; // [xsp+90h] [xbp-D0h]
  __int64 v37; // [xsp+A0h] [xbp-C0h] BYREF
  _BYTE v38[8]; // [xsp+A8h] [xbp-B8h] BYREF
  _BYTE v39[16]; // [xsp+B0h] [xbp-B0h] BYREF
  __int128 v40; // [xsp+C0h] [xbp-A0h]
  __int64 v41; // [xsp+D0h] [xbp-90h] BYREF
  unsigned __int64 *v42; // [xsp+D8h] [xbp-88h]
  __int64 (__fastcall **v43)(); // [xsp+E0h] [xbp-80h] BYREF
  __int128 v44; // [xsp+E8h] [xbp-78h]
  __int64 (__fastcall ***v45)(); // [xsp+100h] [xbp-60h]
  __int64 v46; // [xsp+110h] [xbp-50h] BYREF
  __int64 v47; // [xsp+118h] [xbp-48h] BYREF

  v31 = 0;
  if ( a2 )
  {
    titan::com::supercell::titan::TitanWebView::TitanWebView(&v32, a2);
    ObjPtr = titan::com::supercell::titan::TitanWebView::getObjPtr(&v32);
    v32 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    v30 = ObjPtr;
    if ( ObjPtr && *ObjPtr )
    {
      String::String(v29, a1, a3);
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      String::String(v27, v29);
      *&v28 = &v30;
      *(&v28 + 1) = &v31;
      ___ZNSt6__ndk17promiseIvEC1Ev(v38);
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v37, v38);
      String::String(v39, v27);
      v40 = v28;
      v7 = ___Znwm(0x28u);
      *v7 = off_D55090;
      String::String(v7 + 8, v39);
      v36 = v7;
      *(v7 + 24) = v40;
      String::~String(v39);
      if ( scTaskQueue::inRunThread(MainThreadQueue) )
      {
        (*(*v7 + 48LL))(v7);
        ___ZNSt6__ndk17promiseIvE9set_valueEv(v38);
        goto LABEL_25;
      }
      v8 = ___Znwm(0x80u);
      v45 = &v43;
      *&v44 = v35;
      *(&v44 + 1) = v38;
      v43 = off_D27A50;
      *(v8 + 8) = 0;
      v9 = (v8 + 8);
      *v8 = off_D7CD50;
      v10 = v44;
      *(v8 + 16) = 0;
      *(v8 + 32) = off_D7A6A8;
      v11 = v8 + 32;
      *(v8 + 48) = 0;
      *(v8 + 56) = 0;
      *(v8 + 40) = 0;
      *(v8 + 64) = off_D27A50;
      v12 = v8 + 112;
      v13 = v8;
      *(v8 + 96) = v8 + 64;
      *(v8 + 72) = v10;
      ___ZNSt6__ndk17promiseIvEC1Ev(v8 + 112);
      *(v13 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v46, v12);
      v14 = *(v13 + 15);
      v15 = v46;
      v46 = 0;
      v47 = v14;
      *(v13 + 15) = v15;
      ___ZNSt6__ndk16futureIvED1Ev(&v47);
      ___ZNSt6__ndk16futureIvED1Ev(&v46);
      if ( &v43 == v45 )
      {
        v16 = (*v45)[4];
      }
      else
      {
        if ( !v45 )
          goto LABEL_14;
        v16 = (*v45)[5];
      }
      v16();
LABEL_14:
      v17 = *(v13 + 15);
      *(v13 + 15) = 0;
      v41 = v11;
      v42 = v13;
      v34 = v17;
      do
        v18 = __ldxr(v9);
      while ( __stxr(v18 + 1, v9) );
      scTaskQueue::insertTask(MainThreadQueue, &v41);
      v19 = v42;
      if ( v42 )
      {
        v20 = v42 + 1;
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
LABEL_25:
      ___ZNSt6__ndk16futureIvE3getEv(&v37);
      if ( v35 == v36 )
      {
        v23 = *(*v36 + 32LL);
      }
      else
      {
        if ( !v36 )
        {
LABEL_30:
          ___ZNSt6__ndk16futureIvED1Ev(&v37);
          ___ZNSt6__ndk17promiseIvED1Ev(v38);
          String::~String(v27);
          String::~String(v29);
          goto LABEL_31;
        }
        v23 = *(*v36 + 40LL);
      }
      v23();
      goto LABEL_30;
    }
  }
  else
  {
    v30 = 0;
  }
LABEL_31:
  String::format(v26, "<=shouldOverrideUrlLoading return %s", v25);
  String::~String(v26);
  return v31;
}
// 9090B0: variable 'v25' is possibly undefined
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D27A50: using guessed type __int64 (__fastcall *off_D27A50[9])();
// D55090: using guessed type __int64 (__fastcall *off_D55090[9])();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
