//
// Group: sub_4C4B94
// Total functions: 1
//

//----- (00000000004C4B94) ----------------------------------------------------
__int64 __fastcall _sub_4C4B94(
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
  __int64 v10; // x19
  __int64 v11; // x25
  int v12; // w8
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x9

  v12 = *(v11 + 4548);
  *(v10 + 2404) = v12;
  if ( v12 )
    v13 = 1;
  else
    v13 = v9;
  *(a8 + 968) = v13;
  v14 = ~v13;
  v15 = (_sub_4C4BD0 & v14) - v8;
  if ( (_sub_4C4BD0 & v14) == 0 )
    v15 -= v8;
  return ((v15 + v8))();
}
// 4C4B94: variable 'v11' is possibly undefined
// 4C4B98: variable 'v10' is possibly undefined
// 4C4BA0: variable 'v9' is possibly undefined
// 4C4BB4: variable 'v8' is possibly undefined
