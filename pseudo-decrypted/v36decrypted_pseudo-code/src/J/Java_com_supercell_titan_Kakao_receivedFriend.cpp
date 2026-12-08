//
// Group: Java_com_supercell_titan_Kakao_receivedFriend
// Total functions: 1
//

//----- (0000000000478170) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_Kakao_receivedFriend(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 MainThreadQueue; // x24
  std::__shared_weak_count *v10; // x19
  unsigned __int64 *v11; // x23
  _QWORD *v12; // x28
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x8
  unsigned __int64 v16; // x8
  std::__shared_weak_count *v17; // x24
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  unsigned __int64 v20; // x8
  _BYTE v21[16]; // [xsp+10h] [xbp-140h] BYREF
  _BYTE v22[16]; // [xsp+20h] [xbp-130h] BYREF
  _BYTE v23[16]; // [xsp+30h] [xbp-120h] BYREF
  __int64 v24; // [xsp+40h] [xbp-110h] BYREF
  int v25[4]; // [xsp+48h] [xbp-108h] BYREF
  int v26[4]; // [xsp+58h] [xbp-F8h] BYREF
  int v27[4]; // [xsp+68h] [xbp-E8h] BYREF
  int v28[4]; // [xsp+78h] [xbp-D8h] BYREF
  _QWORD v29[2]; // [xsp+88h] [xbp-C8h] BYREF
  _QWORD v30[2]; // [xsp+98h] [xbp-B8h] BYREF
  char *v31; // [xsp+A8h] [xbp-A8h] BYREF
  unsigned __int64 *v32; // [xsp+B0h] [xbp-A0h]
  _BYTE v33[16]; // [xsp+B8h] [xbp-98h] BYREF
  _BYTE v34[16]; // [xsp+C8h] [xbp-88h] BYREF
  _BYTE v35[16]; // [xsp+D8h] [xbp-78h] BYREF
  __int64 v36; // [xsp+E8h] [xbp-68h] BYREF
  __int64 v37; // [xsp+F0h] [xbp-60h] BYREF

  String::String(v28);
  String::String(v29);
  String::String(v30);
  String::String(v27, a1, a3);
  String::operator=(v28, v27);
  String::~String(v27);
  String::String(v26, a1, a4);
  String::operator=(v29, v26);
  String::~String(v26);
  String::String(v25, a1, a5);
  String::operator=(v30, v25);
  String::~String(v25);
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  String::String(v21, v28);
  String::String(v22, v29);
  String::String(v23, v30);
  v10 = ___Znwm(0x80u);
  *(v10 + 2) = 0;
  *(v10 + 1) = 0;
  v11 = (v10 + 8);
  *v10 = off_D7CD50;
  String::String(v33, v21);
  String::String(v34, v22);
  String::String(v35, v23);
  v12 = ___Znwm(0x38u);
  *v12 = off_D3F400;
  String::String((v12 + 1), v33);
  String::String((v12 + 3), v34);
  String::String((v12 + 5), v35);
  *(v10 + 4) = off_D7A6A8;
  *(v10 + 12) = v12;
  *(v10 + 6) = 0;
  *(v10 + 7) = 0;
  *(v10 + 5) = 0;
  ___ZNSt6__ndk17promiseIvEC1Ev(v10 + 112);
  *(v10 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v36, v10 + 112);
  v13 = *(v10 + 15);
  v14 = v36;
  v36 = 0;
  v37 = v13;
  *(v10 + 15) = v14;
  ___ZNSt6__ndk16futureIvED1Ev(&v37);
  ___ZNSt6__ndk16futureIvED1Ev(&v36);
  String::~String(v35);
  String::~String(v34);
  String::~String(v33);
  v15 = *(v10 + 15);
  *(v10 + 15) = 0;
  v31 = v10 + 32;
  v32 = v10;
  v24 = v15;
  do
    v16 = __ldxr(v11);
  while ( __stxr(v16 + 1, v11) );
  scTaskQueue::insertTask(MainThreadQueue, &v31);
  v17 = v32;
  if ( v32 )
  {
    v18 = v32 + 1;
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
  ___ZNSt6__ndk16futureIvED1Ev(&v24);
  String::~String(v23);
  String::~String(v22);
  String::~String(v21);
  String::~String(v30);
  String::~String(v29);
  String::~String(v28);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D3F400: using guessed type __int64 (__fastcall *off_D3F400[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
