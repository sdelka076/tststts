//
// Group: sub_4D5088
// Total functions: 1
//

//----- (00000000004D5088) ----------------------------------------------------
__int64 __fastcall _sub_4D5088(__int64 a1, __int64 a2)
{
  __int64 v2; // x10
  __int64 v3; // x11
  __int64 v4; // x25
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x9

  if ( *(v4 + 6140) )
    v5 = 1;
  else
    v5 = v3;
  *(a2 + 2208) = v5;
  v6 = ~v5;
  v7 = (_sub_4D50C0 & v6) - v2;
  if ( (_sub_4D50C0 & v6) == 0 )
    v7 -= v2;
  return ((v7 + v2))();
}
// 4D5088: variable 'v4' is possibly undefined
// 4D5090: variable 'v3' is possibly undefined
// 4D50A4: variable 'v2' is possibly undefined
