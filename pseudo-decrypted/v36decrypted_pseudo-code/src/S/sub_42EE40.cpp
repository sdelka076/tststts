//
// Group: sub_42EE40
// Total functions: 1
//

//----- (000000000042EE40) ----------------------------------------------------
__int64 __fastcall _sub_42EE40(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        _QWORD *a28,
        __int64 a29,
        _QWORD *a30)
{
  __int64 v30; // x19
  __int64 v31; // x22
  unsigned __int64 *v32; // x0
  std::__shared_weak_count *v33; // x20
  unsigned __int64 *v34; // x8
  unsigned __int64 v35; // x9
  unsigned __int64 v36; // x9
  unsigned __int64 v37; // x10
  __int64 v38; // x8
  __int64 v39; // x8
  unsigned __int64 v40; // x9

  (*(**(v30 + 8) + 96LL))(*(v30 + 8));
  v31 = ___Znam(*a28 - *a30);
  v32 = ___Znwm(0x20u);
  v33 = v32;
  v32[1] = 0;
  v34 = v32 + 1;
  v32[2] = 0;
  *v32 = &off_D7DAE0;
  v32[3] = v31;
  do
    v35 = __ldxr(v34);
  while ( __stxr(v35 + 1, v34) );
  do
  {
    v36 = __ldaxr(v34);
    v37 = v36 - 1;
  }
  while ( __stlxr(v36 - 1, v34) );
  if ( !v36 )
  {
    (*(*v32 + 16))(v32);
    v32 = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v33);
  }
  if ( *a28 - *a30 < 0x20u )
    JUMPOUT(0x42EDBC);
  v38 = 3;
  if ( HIDWORD(a24) )
    v38 = 1;
  v39 = ~v38;
  v40 = (_sub_42EFD4 & v39) - v37;
  if ( (_sub_42EFD4 & v39) == 0 )
    v40 -= v37;
  return ((v40 + v37))(v32);
}
// 42EF24: control flows out of bounds to 42EDBC
// 42EE40: variable 'v30' is possibly undefined
// 42EFB8: variable 'v37' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D7DAE0: using guessed type _UNKNOWN *off_D7DAE0;
