//
// Group: Java_com_supercell_titan_Kakao_loginFailed
// Total functions: 1
//

//----- (0000000000243F64) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_Kakao_loginFailed(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MainThreadQueue; // x20
  std::__shared_weak_count *v4; // x19
  unsigned __int64 *v5; // x22
  _QWORD *v6; // x21
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  std::__shared_weak_count *v11; // x20
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x8
  const char *v15[2]; // [xsp+0h] [xbp-90h] BYREF
  __int64 v16; // [xsp+10h] [xbp-80h] BYREF
  _QWORD v17[2]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v18[4]; // [xsp+28h] [xbp-68h] BYREF
  char *v19; // [xsp+38h] [xbp-58h] BYREF
  unsigned __int64 *v20; // [xsp+40h] [xbp-50h]
  _BYTE v21[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v22; // [xsp+58h] [xbp-38h] BYREF
  __int64 v23; // [xsp+68h] [xbp-28h] BYREF

  String::String(v18, a1, a3);
  String::format(v17, "KakaoConnection login failed: %s", v15[0]);
  String::~String(v17);
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  String::String(v15, v18);
  v4 = ___Znwm(0x80u);
  *(v4 + 2) = 0;
  *(v4 + 1) = 0;
  v5 = (v4 + 8);
  *v4 = off_D7CD50;
  String::String(v21, v15);
  v6 = ___Znwm(0x18u);
  *v6 = off_D66078;
  String::String((v6 + 1), v21);
  *(v4 + 4) = off_D7A6A8;
  *(v4 + 12) = v6;
  *(v4 + 6) = 0;
  *(v4 + 7) = 0;
  *(v4 + 5) = 0;
  ___ZNSt6__ndk17promiseIvEC1Ev(v4 + 112);
  *(v4 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v22, v4 + 112);
  v7 = *(v4 + 15);
  v8 = v22;
  v22 = 0;
  v23 = v7;
  *(v4 + 15) = v8;
  ___ZNSt6__ndk16futureIvED1Ev(&v23);
  ___ZNSt6__ndk16futureIvED1Ev(&v22);
  String::~String(v21);
  v9 = *(v4 + 15);
  *(v4 + 15) = 0;
  v19 = v4 + 32;
  v20 = v4;
  v16 = v9;
  do
    v10 = __ldxr(v5);
  while ( __stxr(v10 + 1, v5) );
  scTaskQueue::insertTask(MainThreadQueue, &v19);
  v11 = v20;
  if ( v20 )
  {
    v12 = v20 + 1;
    do
      v13 = __ldaxr(v12);
    while ( __stlxr(v13 - 1, v12) );
    if ( !v13 )
    {
      (*(*v11 + 16LL))(v11);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
    }
  }
  do
    v14 = __ldaxr(v5);
  while ( __stlxr(v14 - 1, v5) );
  if ( !v14 )
  {
    (*(*v4 + 16LL))(v4);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v16);
  String::~String(v15);
  String::~String(v18);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D66078: using guessed type __int64 (__fastcall *off_D66078[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
