//
// Group: Java_com_supercell_titan_Kakao_loggedIn
// Total functions: 1
//

//----- (00000000009073F0) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_Kakao_loggedIn(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  std::__shared_weak_count *v10; // x20
  unsigned __int64 *v11; // x24
  _QWORD *v12; // x19
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x8
  unsigned __int64 v16; // x8
  std::__shared_weak_count *v17; // x25
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  unsigned __int64 v20; // x8
  __int64 MainThreadQueue; // [xsp+0h] [xbp-190h]
  _BYTE v22[16]; // [xsp+20h] [xbp-170h] BYREF
  _BYTE v23[16]; // [xsp+30h] [xbp-160h] BYREF
  _BYTE v24[16]; // [xsp+40h] [xbp-150h] BYREF
  _BYTE v25[16]; // [xsp+50h] [xbp-140h] BYREF
  __int64 v26; // [xsp+60h] [xbp-130h] BYREF
  int v27[4]; // [xsp+68h] [xbp-128h] BYREF
  int v28[4]; // [xsp+78h] [xbp-118h] BYREF
  _QWORD v29[2]; // [xsp+88h] [xbp-108h] BYREF
  _QWORD v30[2]; // [xsp+98h] [xbp-F8h] BYREF
  _QWORD v31[2]; // [xsp+A8h] [xbp-E8h] BYREF
  _BYTE v32[16]; // [xsp+B8h] [xbp-D8h] BYREF
  _BYTE v33[16]; // [xsp+C8h] [xbp-C8h] BYREF
  char *v34; // [xsp+D8h] [xbp-B8h] BYREF
  unsigned __int64 *v35; // [xsp+E0h] [xbp-B0h]
  _BYTE v36[16]; // [xsp+E8h] [xbp-A8h] BYREF
  _BYTE v37[16]; // [xsp+F8h] [xbp-98h] BYREF
  _BYTE v38[16]; // [xsp+108h] [xbp-88h] BYREF
  _BYTE v39[16]; // [xsp+118h] [xbp-78h] BYREF
  __int64 v40; // [xsp+128h] [xbp-68h] BYREF
  __int64 v41; // [xsp+130h] [xbp-60h] BYREF

  String::String(v33, a1, a3);
  String::String(v32, a1, a4);
  String::String(v29);
  String::String(v30);
  String::String(v31);
  String::operator=(v29, v33);
  String::String(v28, a1, a5);
  String::operator=(v30, v28);
  String::~String(v28);
  String::String(v27, a1, a6);
  String::operator=(v31, v27);
  String::~String(v27);
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  String::String(v22, v29);
  String::String(v23, v30);
  String::String(v24, v31);
  String::String(v25, v32);
  v10 = ___Znwm(0x80u);
  *(v10 + 2) = 0;
  *(v10 + 1) = 0;
  v11 = (v10 + 8);
  *v10 = off_D7CD50;
  String::String(v36, v22);
  String::String(v37, v23);
  String::String(v38, v24);
  String::String(v39, v25);
  v12 = ___Znwm(0x48u);
  *v12 = off_D2E0C8;
  String::String((v12 + 1), v36);
  String::String((v12 + 3), v37);
  String::String((v12 + 5), v38);
  String::String((v12 + 7), v39);
  *(v10 + 4) = off_D7A6A8;
  *(v10 + 6) = 0;
  *(v10 + 7) = 0;
  *(v10 + 5) = 0;
  *(v10 + 12) = v12;
  ___ZNSt6__ndk17promiseIvEC1Ev(v10 + 112);
  *(v10 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v40, v10 + 112);
  v13 = *(v10 + 15);
  v14 = v40;
  v40 = 0;
  v41 = v13;
  *(v10 + 15) = v14;
  ___ZNSt6__ndk16futureIvED1Ev(&v41);
  ___ZNSt6__ndk16futureIvED1Ev(&v40);
  String::~String(v39);
  String::~String(v38);
  String::~String(v37);
  String::~String(v36);
  v15 = *(v10 + 15);
  *(v10 + 15) = 0;
  v34 = v10 + 32;
  v35 = v10;
  v26 = v15;
  do
    v16 = __ldxr(v11);
  while ( __stxr(v16 + 1, v11) );
  scTaskQueue::insertTask(MainThreadQueue, &v34);
  v17 = v35;
  if ( v35 )
  {
    v18 = v35 + 1;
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
    v20 = __ldaxr(v11);
  while ( __stlxr(v20 - 1, v11) );
  if ( !v20 )
  {
    (*(*v10 + 16LL))(v10);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v26);
  String::~String(v25);
  String::~String(v24);
  String::~String(v23);
  String::~String(v22);
  String::~String(v31);
  String::~String(v30);
  String::~String(v29);
  String::~String(v32);
  String::~String(v33);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D2E0C8: using guessed type __int64 (__fastcall *off_D2E0C8[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
