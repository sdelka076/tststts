//
// Group: sub_389434
// Total functions: 1
//

//----- (0000000000389434) ----------------------------------------------------
__int64 __fastcall _sub_389434(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v13; // x10
  _QWORD *v14; // x19
  __int64 v15; // x25
  __int64 v16; // x28

  v14[153] = v14[159];
  v14[154] = v14[160];
  v14[155] = &a9;
  v9 = 3;
  if ( *(v15 + 1420) )
    v9 = 1;
  *(v16 + 1040) = v9;
  v10 = ~v9;
  v11 = (_sub_3678D0 & v10) - v13;
  if ( (_sub_3678D0 & v10) == 0 )
    v11 -= v13;
  return ((v11 + v13))();
}
// 389434: variable 'v14' is possibly undefined
// 367894: variable 'v15' is possibly undefined
// 3678A4: variable 'v16' is possibly undefined
// 3678B4: variable 'v13' is possibly undefined
