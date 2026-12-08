//
// Group: Java_com_supercell_titan_GoogleServiceClient_onSignInCanceled
// Total functions: 1
//

//----- (000000000072E9F0) ----------------------------------------------------
__int64 Java_com_supercell_titan_GoogleServiceClient_onSignInCanceled()
{
  __int64 MainThreadQueue; // x20
  unsigned __int64 *v1; // x0
  unsigned __int64 *v2; // x22
  _QWORD *v3; // x23
  _QWORD *v4; // x21
  std::__shared_weak_count *v5; // x19
  __int64 v6; // x8
  __int64 v7; // x9
  void (*v8)(void); // x8
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  std::__shared_weak_count *v11; // x20
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x8
  __int64 v16; // [xsp+8h] [xbp-88h] BYREF
  _QWORD *v17; // [xsp+10h] [xbp-80h] BYREF
  unsigned __int64 *v18; // [xsp+18h] [xbp-78h]
  _QWORD v19[4]; // [xsp+20h] [xbp-70h] BYREF
  _QWORD *v20; // [xsp+40h] [xbp-50h]
  __int64 v21; // [xsp+50h] [xbp-40h] BYREF
  __int64 v22; // [xsp+58h] [xbp-38h] BYREF

  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v1 = ___Znwm(0x80u);
  v1[1] = 0;
  v2 = v1 + 1;
  *v1 = off_D7CD50;
  v1[2] = 0;
  v1[4] = off_D7A6A8;
  v3 = v1 + 4;
  v1[6] = 0;
  v1[7] = 0;
  v1[5] = 0;
  v1[8] = off_D70158;
  v4 = v1 + 14;
  v5 = v1;
  v1[12] = (v1 + 8);
  v20 = v19;
  v19[0] = off_D70158;
  ___ZNSt6__ndk17promiseIvEC1Ev(v1 + 14);
  *(v5 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v21, v4);
  v6 = *(v5 + 15);
  v7 = v21;
  v21 = 0;
  v22 = v6;
  *(v5 + 15) = v7;
  ___ZNSt6__ndk16futureIvED1Ev(&v22);
  ___ZNSt6__ndk16futureIvED1Ev(&v21);
  if ( v19 == v20 )
  {
    v8 = *(*v20 + 32LL);
    goto LABEL_5;
  }
  if ( v20 )
  {
    v8 = *(*v20 + 40LL);
LABEL_5:
    v8();
  }
  v9 = *(v5 + 15);
  *(v5 + 15) = 0;
  v18 = v5;
  v16 = v9;
  v17 = v3;
  do
    v10 = __ldxr(v2);
  while ( __stxr(v10 + 1, v2) );
  scTaskQueue::insertTask(MainThreadQueue, &v17);
  v11 = v18;
  if ( v18 )
  {
    v12 = v18 + 1;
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
    v14 = __ldaxr(v2);
  while ( __stlxr(v14 - 1, v2) );
  if ( !v14 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
  return ___ZNSt6__ndk16futureIvED1Ev(&v16);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D70158: using guessed type __int64 (__fastcall *off_D70158[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
