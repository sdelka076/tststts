//
// Group: sub_4BAFF4
// Total functions: 1
//

//----- (00000000004BAFF4) ----------------------------------------------------
__int64 _sub_4BAFF4()
{
  __int64 v0; // x10
  __int64 v1; // x11
  __int64 v2; // x13
  __int64 v3; // x25
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x9

  if ( *(v3 + 3492) )
    v4 = 1;
  else
    v4 = v1;
  *(v2 + 912) = v4;
  v5 = ~v4;
  v6 = (_sub_4BB02C & v5) - v0;
  if ( (_sub_4BB02C & v5) == 0 )
    v6 -= v0;
  return ((v6 + v0))();
}
// 4BAFF4: variable 'v3' is possibly undefined
// 4BAFFC: variable 'v1' is possibly undefined
// 4BB000: variable 'v2' is possibly undefined
// 4BB010: variable 'v0' is possibly undefined
