//
// Group: sub_42ECA0
// Total functions: 1
//

//----- (000000000042ECA0) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_42ECA0(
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
        _QWORD *a30,
        __int64 a31,
        __int64 a32)
{
  __int64 v32; // x19

  for ( HIDWORD(a27) = 1; HIDWORD(a27) == 1; HIDWORD(a27) = 2 )
  {
    a28 = (v32 + 24);
    a29 = v32 + 24;
    a30 = (v32 + 16);
    BYTE6(a32) = *(v32 + 24) - *(v32 + 16) == 32;
  }
  if ( (a32 & 0x1000000000000LL) != 0 )
    JUMPOUT(0x42ECDC);
  return _sub_42EE40(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29,
           a30);
}
// 42ECA4: positive sp value 8 has been found
// 42ECD8: control flows out of bounds to 42ECDC
// 42ED5C: variable 'v32' is possibly undefined
