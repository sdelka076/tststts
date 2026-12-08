//
// Group: sub_4C4D48
// Total functions: 1
//

//----- (00000000004C4D48) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_4C4D48(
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
  __int64 v11; // x25
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x9

  a8[102] = v8;
  a8[100] = v9;
  if ( *(v11 + 4512) )
    v12 = 1;
  else
    v12 = v10;
  a8[96] = v12;
  v13 = ~v12;
  v14 = (_sub_4C4D8C & v13) - v9;
  if ( (_sub_4C4D8C & v13) == 0 )
    v14 -= v9;
  return ((v14 + v9))();
}
// 4C4D4C: positive sp value 8 has been found
// 4C4D4C: variable 'v8' is possibly undefined
// 4C4D50: variable 'v9' is possibly undefined
// 4C4D54: variable 'v11' is possibly undefined
// 4C4D5C: variable 'v10' is possibly undefined
