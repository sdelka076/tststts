//
// Group: sub_367868
// Total functions: 1
//

//----- (0000000000367868) ----------------------------------------------------
__int64 __fastcall _sub_367868(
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
  __int64 v9; // x19
  char v10; // w8
  _OWORD *v11; // x8
  int v12; // w8
  __int64 v13; // x0
  __int64 v14; // x0
  void *v15; // x0
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7

  for ( *(v9 + 1268) = 3; ; *(v9 + 1268) = 4 )
  {
    v12 = *(v9 + 1268);
    *(v9 + 1336) = v12;
    if ( v12 - 1 >= 3 )
      break;
    v13 = ((*(v9 + 1248) << 32) + 0x2000000000LL) >> 32;
    *(v9 + 1272) = v13;
    *(v9 + 1288) = v13;
    v14 = ___Znam(v13);
    *(v9 + 1280) = v14;
    *(v9 + 1304) = v14;
    *(v9 + 1296) = -1;
    *(v9 + 1320) = -1;
    *(v9 + 1319) = 0;
  }
  v10 = *(v9 + 1319);
  *(v9 + 1335) = v10;
  if ( (v10 & 1) != 0 )
  {
    ____memset_chk(*(v9 + 1280), 0, 32, *(v9 + 1296));
  }
  else
  {
    v11 = *(v9 + 1280);
    v11[1] = 0u;
    *v11 = 0u;
  }
  v15 = __memcpy((*(v9 + 1280) + 32LL), *(v9 + 456), *(v9 + 1248));
  return _sub_389434(v15, v16, v17, v18, v19, v20, v21, v22, a9);
}
// 36786C: variable 'v9' is possibly undefined
// 389430: variable 'v16' is possibly undefined
// 389430: variable 'v17' is possibly undefined
// 389430: variable 'v18' is possibly undefined
// 389430: variable 'v19' is possibly undefined
// 389430: variable 'v20' is possibly undefined
// 389430: variable 'v21' is possibly undefined
// 389430: variable 'v22' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 181280: using guessed type __int64 __fastcall ____memset_chk(_QWORD, _QWORD, _QWORD, _QWORD);
