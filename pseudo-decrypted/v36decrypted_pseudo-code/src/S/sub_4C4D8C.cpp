//
// Group: sub_4C4D8C
// Total functions: 1
//

//----- (00000000004C4D8C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_4C4D8C(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  __int64 v8; // x9
  __int64 v9; // x10
  __int64 v10; // x11
  __int64 v11; // x19
  __int64 v12; // x25
  int v13; // w8
  bool v14; // zf
  int v15; // w8
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x9

  a8[97] = v8;
  a8[95] = v9;
  v13 = *(v12 + 4508);
  *(v11 + 2316) = v13;
  v14 = v13 == 0;
  if ( v13 )
    v15 = 1;
  else
    v15 = v10;
  *(v11 + 2336) = v15;
  if ( v14 )
    v16 = v10;
  else
    v16 = 1;
  a8[93] = v16;
  v17 = ~v16;
  v18 = (_sub_4C4DDC & v17) - v9;
  if ( (_sub_4C4DDC & v17) == 0 )
    v18 -= v9;
  return ((v18 + v9))();
}
// 4C4D90: positive sp value 8 has been found
// 4C4D90: variable 'v8' is possibly undefined
// 4C4D94: variable 'v9' is possibly undefined
// 4C4D98: variable 'v12' is possibly undefined
// 4C4D9C: variable 'v11' is possibly undefined
// 4C4DA4: variable 'v10' is possibly undefined
