//
// Group: sub_4C4C7C
// Total functions: 1
//

//----- (00000000004C4C7C) ----------------------------------------------------
__int64 __fastcall _sub_4C4C7C(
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
  bool v12; // zf
  int v13; // w8
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x9

  v12 = *(v11 + 4536) == 0;
  if ( *(v11 + 4536) )
    v13 = 1;
  else
    v13 = v9;
  *(v10 + 2344) = v13;
  if ( v12 )
    v14 = v9;
  else
    v14 = 1;
  *(a8 + 848) = v14;
  v15 = ~v14;
  v16 = (_sub_4C4CBC & v15) - v8;
  if ( (_sub_4C4CBC & v15) == 0 )
    v16 -= v8;
  return ((v16 + v8))();
}
// 4C4C7C: variable 'v11' is possibly undefined
// 4C4C84: variable 'v9' is possibly undefined
// 4C4C88: variable 'v10' is possibly undefined
// 4C4CA0: variable 'v8' is possibly undefined
