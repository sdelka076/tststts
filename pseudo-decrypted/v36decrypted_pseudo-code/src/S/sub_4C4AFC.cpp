//
// Group: sub_4C4AFC
// Total functions: 1
//

//----- (00000000004C4AFC) ----------------------------------------------------
__int64 __fastcall _sub_4C4AFC(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x10
  __int64 v9; // x11
  __int64 v10; // x25
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x9

  if ( *(v10 + 4572) )
    v11 = 1;
  else
    v11 = v9;
  *(a8 + 1000) = v11;
  v12 = ~v11;
  v13 = (_sub_4C4B34 & v12) - v8;
  if ( (_sub_4C4B34 & v12) == 0 )
    v13 -= v8;
  return ((v13 + v8))();
}
// 4C4AFC: variable 'v10' is possibly undefined
// 4C4B04: variable 'v9' is possibly undefined
// 4C4B18: variable 'v8' is possibly undefined
