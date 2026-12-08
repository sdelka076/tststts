//
// Group: sub_4C4C18
// Total functions: 1
//

//----- (00000000004C4C18) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_4C4C18(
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
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x9

  a8[118] = v8;
  a8[116] = v9;
  v13 = *(v12 + 4540);
  *(v11 + 2368) = v13;
  if ( v13 )
    v14 = 1;
  else
    v14 = v10;
  a8[114] = v14;
  v15 = ~v14;
  v16 = (_sub_4C4C60 & v15) - v9;
  if ( (_sub_4C4C60 & v15) == 0 )
    v16 -= v9;
  return ((v16 + v9))();
}
// 4C4C1C: positive sp value 8 has been found
// 4C4C1C: variable 'v8' is possibly undefined
// 4C4C20: variable 'v9' is possibly undefined
// 4C4C24: variable 'v12' is possibly undefined
// 4C4C28: variable 'v11' is possibly undefined
// 4C4C30: variable 'v10' is possibly undefined
