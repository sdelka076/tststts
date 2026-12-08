//
// Group: sub_4D5104
// Total functions: 1
//

//----- (00000000004D5104) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_4D5104(__int64 a1, _QWORD *a2)
{
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 v4; // x11
  __int64 v5; // x19
  __int64 v6; // x25
  int v7; // w8
  bool v8; // zf
  int v9; // w8
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x9

  a2[272] = v2;
  a2[270] = v3;
  v7 = *(v6 + 6132);
  *(v5 + 2328) = v7;
  v8 = v7 == 0;
  if ( v7 )
    v9 = 1;
  else
    v9 = v4;
  *(v5 + 2372) = v9;
  if ( v8 )
    v10 = v4;
  else
    v10 = 1;
  a2[268] = v10;
  v11 = ~v10;
  v12 = (_sub_4D5154 & v11) - v3;
  if ( (_sub_4D5154 & v11) == 0 )
    v12 -= v3;
  return ((v12 + v3))();
}
// 4D5108: positive sp value 8 has been found
// 4D5108: variable 'v2' is possibly undefined
// 4D510C: variable 'v3' is possibly undefined
// 4D5110: variable 'v6' is possibly undefined
// 4D5114: variable 'v5' is possibly undefined
// 4D511C: variable 'v4' is possibly undefined
