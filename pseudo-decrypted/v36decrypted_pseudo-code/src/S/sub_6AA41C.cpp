//
// Group: sub_6AA41C
// Total functions: 1
//

//----- (00000000006AA41C) ----------------------------------------------------
__int64 __fastcall _sub_6AA41C(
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
        __int64 a16)
{
  __int64 v16; // x10
  __int64 v17; // x29
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v20; // x9

  if ( *(v17 - 36) )
    v18 = 1;
  else
    v18 = 3;
  v19 = ~v18;
  v20 = (_sub_6AA45C & v19) - v16;
  if ( (_sub_6AA45C & v19) == 0 )
    v20 -= v16;
  return ((v20 + v16))(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16);
}
// 6AA41C: variable 'v17' is possibly undefined
// 6AA440: variable 'v16' is possibly undefined
