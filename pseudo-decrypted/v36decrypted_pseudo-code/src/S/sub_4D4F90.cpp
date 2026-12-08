//
// Group: sub_4D4F90
// Total functions: 1
//

//----- (00000000004D4F90) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_4D4F90(__int64 a1, _QWORD *a2)
{
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 v4; // x11
  __int64 v5; // x19
  __int64 v6; // x25
  int v7; // w8
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x9

  a2[293] = v2;
  a2[291] = v3;
  v7 = *(v6 + 6164);
  *(v5 + 2388) = v7;
  if ( v7 )
    v8 = 1;
  else
    v8 = v4;
  a2[289] = v8;
  v9 = ~v8;
  v10 = (_sub_4D4FD8 & v9) - v3;
  if ( (_sub_4D4FD8 & v9) == 0 )
    v10 -= v3;
  return ((v10 + v3))();
}
// 4D4F94: positive sp value 8 has been found
// 4D4F94: variable 'v2' is possibly undefined
// 4D4F98: variable 'v3' is possibly undefined
// 4D4F9C: variable 'v6' is possibly undefined
// 4D4FA0: variable 'v5' is possibly undefined
// 4D4FA8: variable 'v4' is possibly undefined
