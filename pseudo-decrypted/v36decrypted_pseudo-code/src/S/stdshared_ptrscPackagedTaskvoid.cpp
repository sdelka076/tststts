//
// Group: stdshared_ptrscPackagedTaskvoid
// Total functions: 6
//

//----- (00000000009842F8) ----------------------------------------------------
__int64 __usercall std::shared_ptr<scPackagedTask<void>>::make_shared<std::invoke_result<void SWFTexture::loadTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>@<X0>(
        __int128 *a1@<X0>,
        _QWORD *a2@<X8>)
{
  __int64 v4; // x0
  __int128 v5; // q0
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 result; // x0
  __int64 (*v12)(void); // x8
  __int64 (__fastcall **v13)(); // [xsp+0h] [xbp-70h] BYREF
  __int128 v14; // [xsp+8h] [xbp-68h]
  __int64 (__fastcall ***v15)(); // [xsp+20h] [xbp-50h]
  __int64 v16; // [xsp+38h] [xbp-38h] BYREF
  __int64 v17; // [xsp+48h] [xbp-28h] BYREF

  v4 = ___Znwm(0x80u);
  *(v4 + 8) = 0;
  *(v4 + 16) = 0;
  *v4 = off_D7CD50;
  v14 = *a1;
  v5 = v14;
  *(v4 + 32) = off_D7A6A8;
  v6 = v4 + 32;
  *(v4 + 48) = 0;
  *(v4 + 56) = 0;
  *(v4 + 40) = 0;
  *(v4 + 64) = off_D789F8;
  v7 = v4 + 112;
  v8 = v4;
  *(v4 + 96) = v4 + 64;
  *(v4 + 72) = v5;
  v13 = off_D789F8;
  v15 = &v13;
  ___ZNSt6__ndk17promiseIvEC1Ev(v4 + 112);
  *(v8 + 120) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v16, v7);
  v9 = *(v8 + 120);
  v10 = v16;
  v16 = 0;
  v17 = v9;
  *(v8 + 120) = v10;
  ___ZNSt6__ndk16futureIvED1Ev(&v17);
  ___ZNSt6__ndk16futureIvED1Ev(&v16);
  result = v15;
  if ( &v13 == v15 )
  {
    v12 = (*v15)[4];
    goto LABEL_5;
  }
  if ( v15 )
  {
    v12 = (*v15)[5];
LABEL_5:
    result = v12();
  }
  *a2 = v6;
  a2[1] = v8;
  return result;
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D789F8: using guessed type __int64 (__fastcall *off_D789F8[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000996D9C) ----------------------------------------------------
__int64 __usercall std::shared_ptr<scPackagedTask<void>>::make_shared<std::invoke_result<void SWFTexture::loadTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>@<X0>(
        __int128 *a1@<X0>,
        _QWORD *a2@<X8>)
{
  __int64 v4; // x0
  __int128 v5; // q0
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 result; // x0
  __int64 (*v12)(void); // x8
  __int64 (__fastcall **v13)(); // [xsp+0h] [xbp-70h] BYREF
  __int128 v14; // [xsp+8h] [xbp-68h]
  __int64 (__fastcall ***v15)(); // [xsp+20h] [xbp-50h]
  __int64 v16; // [xsp+38h] [xbp-38h] BYREF
  __int64 v17; // [xsp+48h] [xbp-28h] BYREF

  v4 = ___Znwm(0x80u);
  *(v4 + 8) = 0;
  *(v4 + 16) = 0;
  *v4 = off_D7CD50;
  v14 = *a1;
  v5 = v14;
  *(v4 + 32) = off_D7A6A8;
  v6 = v4 + 32;
  *(v4 + 48) = 0;
  *(v4 + 56) = 0;
  *(v4 + 40) = 0;
  *(v4 + 64) = off_D7F6A8;
  v7 = v4 + 112;
  v8 = v4;
  *(v4 + 96) = v4 + 64;
  *(v4 + 72) = v5;
  v13 = off_D7F6A8;
  v15 = &v13;
  ___ZNSt6__ndk17promiseIvEC1Ev(v4 + 112);
  *(v8 + 120) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v16, v7);
  v9 = *(v8 + 120);
  v10 = v16;
  v16 = 0;
  v17 = v9;
  *(v8 + 120) = v10;
  ___ZNSt6__ndk16futureIvED1Ev(&v17);
  ___ZNSt6__ndk16futureIvED1Ev(&v16);
  result = v15;
  if ( &v13 == v15 )
  {
    v12 = (*v15)[4];
    goto LABEL_5;
  }
  if ( v15 )
  {
    v12 = (*v15)[5];
LABEL_5:
    result = v12();
  }
  *a2 = v6;
  a2[1] = v8;
  return result;
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
// D7F6A8: using guessed type __int64 (__fastcall *off_D7F6A8[9])();

//----- (00000000009E94D4) ----------------------------------------------------
__int64 __usercall std::shared_ptr<scPackagedTask<void>>::make_shared<std::invoke_result<void SWFTexture::loadDownscaledTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadDownscaledTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadDownscaledTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>@<X0>(
        __int128 *a1@<X0>,
        _QWORD *a2@<X8>)
{
  __int64 v4; // x0
  __int128 v5; // q0
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 result; // x0
  __int64 (*v12)(void); // x8
  __int64 (__fastcall **v13)(); // [xsp+0h] [xbp-70h] BYREF
  __int128 v14; // [xsp+8h] [xbp-68h]
  __int64 (__fastcall ***v15)(); // [xsp+20h] [xbp-50h]
  __int64 v16; // [xsp+38h] [xbp-38h] BYREF
  __int64 v17; // [xsp+48h] [xbp-28h] BYREF

  v4 = ___Znwm(0x80u);
  *(v4 + 8) = 0;
  *(v4 + 16) = 0;
  *v4 = off_D7CD50;
  v14 = *a1;
  v5 = v14;
  *(v4 + 32) = off_D7A6A8;
  v6 = v4 + 32;
  *(v4 + 48) = 0;
  *(v4 + 56) = 0;
  *(v4 + 40) = 0;
  *(v4 + 64) = off_D7F518;
  v7 = v4 + 112;
  v8 = v4;
  *(v4 + 96) = v4 + 64;
  *(v4 + 72) = v5;
  v13 = off_D7F518;
  v15 = &v13;
  ___ZNSt6__ndk17promiseIvEC1Ev(v4 + 112);
  *(v8 + 120) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v16, v7);
  v9 = *(v8 + 120);
  v10 = v16;
  v16 = 0;
  v17 = v9;
  *(v8 + 120) = v10;
  ___ZNSt6__ndk16futureIvED1Ev(&v17);
  ___ZNSt6__ndk16futureIvED1Ev(&v16);
  result = v15;
  if ( &v13 == v15 )
  {
    v12 = (*v15)[4];
    goto LABEL_5;
  }
  if ( v15 )
  {
    v12 = (*v15)[5];
LABEL_5:
    result = v12();
  }
  *a2 = v6;
  a2[1] = v8;
  return result;
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
// D7F518: using guessed type __int64 (__fastcall *off_D7F518[9])();

//----- (00000000009F55E8) ----------------------------------------------------
__int64 __usercall std::shared_ptr<scPackagedTask<void>>::make_shared<std::invoke_result<void SWFTexture::loadDownscaledTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadDownscaledTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadDownscaledTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>@<X0>(
        __int128 *a1@<X0>,
        _QWORD *a2@<X8>)
{
  __int64 v4; // x0
  __int128 v5; // q0
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 result; // x0
  __int64 (*v12)(void); // x8
  __int64 (__fastcall **v13)(); // [xsp+0h] [xbp-70h] BYREF
  __int128 v14; // [xsp+8h] [xbp-68h]
  __int64 (__fastcall ***v15)(); // [xsp+20h] [xbp-50h]
  __int64 v16; // [xsp+38h] [xbp-38h] BYREF
  __int64 v17; // [xsp+48h] [xbp-28h] BYREF

  v4 = ___Znwm(0x80u);
  *(v4 + 8) = 0;
  *(v4 + 16) = 0;
  *v4 = off_D7CD50;
  v14 = *a1;
  v5 = v14;
  *(v4 + 32) = off_D7A6A8;
  v6 = v4 + 32;
  *(v4 + 48) = 0;
  *(v4 + 56) = 0;
  *(v4 + 40) = 0;
  *(v4 + 64) = off_D79580;
  v7 = v4 + 112;
  v8 = v4;
  *(v4 + 96) = v4 + 64;
  *(v4 + 72) = v5;
  v13 = off_D79580;
  v15 = &v13;
  ___ZNSt6__ndk17promiseIvEC1Ev(v4 + 112);
  *(v8 + 120) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v16, v7);
  v9 = *(v8 + 120);
  v10 = v16;
  v16 = 0;
  v17 = v9;
  *(v8 + 120) = v10;
  ___ZNSt6__ndk16futureIvED1Ev(&v17);
  ___ZNSt6__ndk16futureIvED1Ev(&v16);
  result = v15;
  if ( &v13 == v15 )
  {
    v12 = (*v15)[4];
    goto LABEL_5;
  }
  if ( v15 )
  {
    v12 = (*v15)[5];
LABEL_5:
    result = v12();
  }
  *a2 = v6;
  a2[1] = v8;
  return result;
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D79580: using guessed type __int64 (__fastcall *off_D79580[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000A35480) ----------------------------------------------------
__int64 __usercall std::shared_ptr<scPackagedTask<void>>::make_shared<std::invoke_result<void SWFTexture::loadTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>@<X0>(
        __int128 *a1@<X0>,
        _QWORD *a2@<X8>)
{
  __int64 v4; // x0
  __int128 v5; // q0
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 result; // x0
  __int64 (*v12)(void); // x8
  __int64 (__fastcall **v13)(); // [xsp+0h] [xbp-70h] BYREF
  __int128 v14; // [xsp+8h] [xbp-68h]
  __int64 (__fastcall ***v15)(); // [xsp+20h] [xbp-50h]
  __int64 v16; // [xsp+38h] [xbp-38h] BYREF
  __int64 v17; // [xsp+48h] [xbp-28h] BYREF

  v4 = ___Znwm(0x80u);
  *(v4 + 8) = 0;
  *(v4 + 16) = 0;
  *v4 = off_D7CD50;
  v14 = *a1;
  v5 = v14;
  *(v4 + 32) = off_D7A6A8;
  v6 = v4 + 32;
  *(v4 + 48) = 0;
  *(v4 + 56) = 0;
  *(v4 + 40) = 0;
  *(v4 + 64) = off_D7BE78;
  v7 = v4 + 112;
  v8 = v4;
  *(v4 + 96) = v4 + 64;
  *(v4 + 72) = v5;
  v13 = off_D7BE78;
  v15 = &v13;
  ___ZNSt6__ndk17promiseIvEC1Ev(v4 + 112);
  *(v8 + 120) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v16, v7);
  v9 = *(v8 + 120);
  v10 = v16;
  v16 = 0;
  v17 = v9;
  *(v8 + 120) = v10;
  ___ZNSt6__ndk16futureIvED1Ev(&v17);
  ___ZNSt6__ndk16futureIvED1Ev(&v16);
  result = v15;
  if ( &v13 == v15 )
  {
    v12 = (*v15)[4];
    goto LABEL_5;
  }
  if ( v15 )
  {
    v12 = (*v15)[5];
LABEL_5:
    result = v12();
  }
  *a2 = v6;
  a2[1] = v8;
  return result;
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7BE78: using guessed type __int64 (__fastcall *off_D7BE78[9])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000A693EC) ----------------------------------------------------
__int64 __usercall std::shared_ptr<scPackagedTask<void>>::make_shared<std::invoke_result<void SWFTexture::loadDownscaledTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>::type scTaskQueue::run<void SWFTexture::loadDownscaledTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(void SWFTexture::loadDownscaledTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1})::{lambda(void)#1}>@<X0>(
        __int128 *a1@<X0>,
        _QWORD *a2@<X8>)
{
  __int64 v4; // x0
  __int128 v5; // q0
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 result; // x0
  __int64 (*v12)(void); // x8
  __int64 (__fastcall **v13)(); // [xsp+0h] [xbp-70h] BYREF
  __int128 v14; // [xsp+8h] [xbp-68h]
  __int64 (__fastcall ***v15)(); // [xsp+20h] [xbp-50h]
  __int64 v16; // [xsp+38h] [xbp-38h] BYREF
  __int64 v17; // [xsp+48h] [xbp-28h] BYREF

  v4 = ___Znwm(0x80u);
  *(v4 + 8) = 0;
  *(v4 + 16) = 0;
  *v4 = off_D7CD50;
  v14 = *a1;
  v5 = v14;
  *(v4 + 32) = off_D7A6A8;
  v6 = v4 + 32;
  *(v4 + 48) = 0;
  *(v4 + 56) = 0;
  *(v4 + 40) = 0;
  *(v4 + 64) = off_D769E0;
  v7 = v4 + 112;
  v8 = v4;
  *(v4 + 96) = v4 + 64;
  *(v4 + 72) = v5;
  v13 = off_D769E0;
  v15 = &v13;
  ___ZNSt6__ndk17promiseIvEC1Ev(v4 + 112);
  *(v8 + 120) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v16, v7);
  v9 = *(v8 + 120);
  v10 = v16;
  v16 = 0;
  v17 = v9;
  *(v8 + 120) = v10;
  ___ZNSt6__ndk16futureIvED1Ev(&v17);
  ___ZNSt6__ndk16futureIvED1Ev(&v16);
  result = v15;
  if ( &v13 == v15 )
  {
    v12 = (*v15)[4];
    goto LABEL_5;
  }
  if ( v15 )
  {
    v12 = (*v15)[5];
LABEL_5:
    result = v12();
  }
  *a2 = v6;
  a2[1] = v8;
  return result;
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D769E0: using guessed type __int64 (__fastcall *off_D769E0[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
