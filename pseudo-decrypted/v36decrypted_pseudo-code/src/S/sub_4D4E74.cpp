//
// Group: sub_4D4E74
// Total functions: 1
//

//----- (00000000004D4E74) ----------------------------------------------------
__int64 __fastcall _sub_4D4E74(__int64 a1, __int64 a2)
{
  __int64 v2; // x10
  __int64 v3; // x11
  __int64 v4; // x25
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x9

  if ( *(v4 + 6196) )
    v5 = 1;
  else
    v5 = v3;
  *(a2 + 2400) = v5;
  v6 = ~v5;
  v7 = (_sub_4D4EAC & v6) - v2;
  if ( (_sub_4D4EAC & v6) == 0 )
    v7 -= v2;
  return ((v7 + v2))();
}
// 4D4E74: variable 'v4' is possibly undefined
// 4D4E7C: variable 'v3' is possibly undefined
// 4D4E90: variable 'v2' is possibly undefined
