//
// Group: Java_com_supercell_titan_Kakao_logoutResult
// Total functions: 1
//

//----- (000000000073CC84) ----------------------------------------------------
__int64 __fastcall _Java_com_supercell_titan_Kakao_logoutResult(__int64 a1, __int64 a2, char a3)
{
  __int64 MainThreadQueue; // x20
  __int64 v5; // x0
  unsigned __int64 *v6; // x22
  __int64 v7; // x23
  __int64 v8; // x21
  std::__shared_weak_count *v9; // x19
  __int64 v10; // x8
  __int64 v11; // x9
  void (*v12)(void); // x8
  __int64 v13; // x8
  unsigned __int64 v14; // x8
  std::__shared_weak_count *v15; // x20
  unsigned __int64 *v16; // x8
  unsigned __int64 v17; // x9
  unsigned __int64 v18; // x8
  int v20; // [xsp+0h] [xbp-A0h]
  __int64 v21; // [xsp+8h] [xbp-98h] BYREF
  _QWORD v22[2]; // [xsp+10h] [xbp-90h] BYREF
  __int64 v23; // [xsp+20h] [xbp-80h] BYREF
  unsigned __int64 *v24; // [xsp+28h] [xbp-78h]
  __int64 (__fastcall **v25)(); // [xsp+30h] [xbp-70h] BYREF
  char v26; // [xsp+38h] [xbp-68h]
  __int64 (__fastcall ***v27)(); // [xsp+50h] [xbp-50h]
  __int64 v28; // [xsp+60h] [xbp-40h] BYREF
  __int64 v29; // [xsp+68h] [xbp-38h] BYREF

  String::format(v22, "KakaoConnection logoutResult: %d", v20);
  String::~String(v22);
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v5 = ___Znwm(0x80u);
  *(v5 + 8) = 0;
  v6 = (v5 + 8);
  *v5 = off_D7CD50;
  *(v5 + 16) = 0;
  v26 = a3;
  *(v5 + 32) = off_D7A6A8;
  v7 = v5 + 32;
  *(v5 + 48) = 0;
  *(v5 + 56) = 0;
  *(v5 + 40) = 0;
  *(v5 + 64) = off_D52450;
  *(v5 + 72) = a3;
  v8 = v5 + 112;
  v9 = v5;
  *(v5 + 96) = v5 + 64;
  v25 = off_D52450;
  v27 = &v25;
  ___ZNSt6__ndk17promiseIvEC1Ev(v5 + 112);
  *(v9 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v28, v8);
  v10 = *(v9 + 15);
  v11 = v28;
  v28 = 0;
  v29 = v10;
  *(v9 + 15) = v11;
  ___ZNSt6__ndk16futureIvED1Ev(&v29);
  ___ZNSt6__ndk16futureIvED1Ev(&v28);
  if ( &v25 == v27 )
  {
    v12 = (*v27)[4];
    goto LABEL_5;
  }
  if ( v27 )
  {
    v12 = (*v27)[5];
LABEL_5:
    v12();
  }
  v13 = *(v9 + 15);
  *(v9 + 15) = 0;
  v23 = v7;
  v24 = v9;
  v21 = v13;
  do
    v14 = __ldxr(v6);
  while ( __stxr(v14 + 1, v6) );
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
    v18 = __ldaxr(v6);
  while ( __stlxr(v18 - 1, v6) );
  if ( !v18 )
  {
    (*(*v9 + 16LL))(v9);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v9);
  }
  return ___ZNSt6__ndk16futureIvED1Ev(&v21);
}
// 73CCB0: variable 'v20' is possibly undefined
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D52450: using guessed type __int64 (__fastcall *off_D52450[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
