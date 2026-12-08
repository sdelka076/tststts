//
// Group: sub_4C49AC
// Total functions: 1
//

//----- (00000000004C49AC) ----------------------------------------------------
__int64 __fastcall _sub_4C49AC(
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
  __int64 v9; // x25
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x9

  if ( *(v9 + 4612) )
    v10 = 1;
  else
    v10 = 3;
  *(a8 + 1288) = v10;
  v11 = ~v10;
  v12 = (_sub_4C49E8 & v11) - v8;
  if ( (_sub_4C49E8 & v11) == 0 )
    v12 -= v8;
  return ((v12 + v8))();
}
// 4C49AC: variable 'v9' is possibly undefined
// 4C49CC: variable 'v8' is possibly undefined
