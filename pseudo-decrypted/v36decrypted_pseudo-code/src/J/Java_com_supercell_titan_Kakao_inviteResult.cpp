//
// Group: Java_com_supercell_titan_Kakao_inviteResult
// Total functions: 1
//

//----- (000000000097335C) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_Kakao_inviteResult(__int64 a1, __int64 a2, char a3, int a4, __int64 a5)
{
  __int64 MainThreadQueue; // x21
  std::__shared_weak_count *v8; // x20
  unsigned __int64 *v9; // x24
  _QWORD *v10; // x0
  __int64 v11; // x8
  _QWORD *v12; // x23
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x8
  unsigned __int64 v16; // x8
  std::__shared_weak_count *v17; // x21
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  unsigned __int64 v20; // x8
  int v21; // [xsp+0h] [xbp-B0h]
  __int64 v22; // [xsp+0h] [xbp-B0h]
  int v23; // [xsp+8h] [xbp-A8h] BYREF
  const char *v24; // [xsp+10h] [xbp-A0h]
  __int64 v25; // [xsp+18h] [xbp-98h] BYREF
  _QWORD v26[2]; // [xsp+20h] [xbp-90h] BYREF
  _BYTE v27[4]; // [xsp+30h] [xbp-80h] BYREF
  char *v28; // [xsp+40h] [xbp-70h] BYREF
  unsigned __int64 *v29; // [xsp+48h] [xbp-68h]
  __int64 v30; // [xsp+50h] [xbp-60h]
  _BYTE v31[16]; // [xsp+58h] [xbp-58h] BYREF
  __int64 v32; // [xsp+68h] [xbp-48h] BYREF
  __int64 v33; // [xsp+78h] [xbp-38h] BYREF

  String::String(v27, a1, a5);
  String::format(v26, "KakaoConnection inviteResult: %d, %d, %s", v21, v23, v24);
  String::~String(v26);
  HIDWORD(v22) = a4;
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  LOBYTE(v22) = a3;
  String::String(&v23, v27);
  v8 = ___Znwm(0x80u);
  *(v8 + 2) = 0;
  *(v8 + 1) = 0;
  v9 = (v8 + 8);
  *v8 = off_D7CD50;
  v30 = v22;
  String::String(v31, &v23);
  v10 = ___Znwm(0x20u);
  v11 = v30;
  v12 = v10;
  *v10 = off_D6F6C0;
  v10[1] = v11;
  String::String((v10 + 2), v31);
  *(v8 + 4) = off_D7A6A8;
  *(v8 + 12) = v12;
  *(v8 + 6) = 0;
  *(v8 + 7) = 0;
  *(v8 + 5) = 0;
  ___ZNSt6__ndk17promiseIvEC1Ev(v8 + 112);
  *(v8 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v32, v8 + 112);
  v13 = *(v8 + 15);
  v14 = v32;
  v32 = 0;
  v33 = v13;
  *(v8 + 15) = v14;
  ___ZNSt6__ndk16futureIvED1Ev(&v33);
  ___ZNSt6__ndk16futureIvED1Ev(&v32);
  String::~String(v31);
  v15 = *(v8 + 15);
  *(v8 + 15) = 0;
  v28 = v8 + 32;
  v29 = v8;
  v25 = v15;
  do
    v16 = __ldxr(v9);
  while ( __stxr(v16 + 1, v9) );
  scTaskQueue::insertTask(MainThreadQueue, &v28);
  v17 = v29;
  if ( v29 )
  {
    v18 = v29 + 1;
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
  ___ZNSt6__ndk16futureIvED1Ev(&v25);
  String::~String(&v23);
  String::~String(v27);
}
// 9733BC: variable 'v21' is possibly undefined
// 973424: variable 'v22' is possibly undefined
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D6F6C0: using guessed type __int64 (__fastcall *off_D6F6C0[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
