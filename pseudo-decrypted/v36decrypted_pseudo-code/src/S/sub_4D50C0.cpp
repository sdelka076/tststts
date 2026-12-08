//
// Group: sub_4D50C0
// Total functions: 1
//

//----- (00000000004D50C0) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_4D50C0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 v4; // x11
  __int64 v5; // x25
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9

  a2[277] = v2;
  a2[275] = v3;
  if ( *(v5 + 6136) )
    v6 = 1;
  else
    v6 = v4;
  a2[271] = v6;
  v7 = ~v6;
  v8 = (_sub_4D5104 & v7) - v3;
  if ( (_sub_4D5104 & v7) == 0 )
    v8 -= v3;
  return ((v8 + v3))();
}
// 4D50C4: positive sp value 8 has been found
// 4D50C4: variable 'v2' is possibly undefined
// 4D50C8: variable 'v3' is possibly undefined
// 4D50CC: variable 'v5' is possibly undefined
// 4D50D4: variable 'v4' is possibly undefined
