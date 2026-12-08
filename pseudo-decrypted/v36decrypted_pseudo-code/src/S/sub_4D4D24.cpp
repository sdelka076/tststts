//
// Group: sub_4D4D24
// Total functions: 1
//

//----- (00000000004D4D24) ----------------------------------------------------
__int64 __fastcall _sub_4D4D24(__int64 a1, __int64 a2)
{
  __int64 v2; // x10
  __int64 v3; // x25
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x9

  if ( *(v3 + 6236) )
    v4 = 1;
  else
    v4 = 3;
  *(a2 + 2688) = v4;
  v5 = ~v4;
  v6 = (_sub_4D4D60 & v5) - v2;
  if ( (_sub_4D4D60 & v5) == 0 )
    v6 -= v2;
  return ((v6 + v2))();
}
// 4D4D24: variable 'v3' is possibly undefined
// 4D4D44: variable 'v2' is possibly undefined
