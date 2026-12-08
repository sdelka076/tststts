//
// Group: sub_4E9264
// Total functions: 1
//

//----- (00000000004E9264) ----------------------------------------------------
__int64 _sub_4E9264()
{
  __int64 v0; // x10
  __int64 v1; // x22
  __int64 v2; // x25
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x9

  if ( *(v2 + 8492) )
    v3 = 1;
  else
    v3 = 3;
  *(v1 + 3040) = v3;
  v4 = ~v3;
  v5 = (_sub_4E92A0 & v4) - v0;
  if ( (_sub_4E92A0 & v4) == 0 )
    v5 -= v0;
  return ((v5 + v0))();
}
// 4E9264: variable 'v2' is possibly undefined
// 4E9274: variable 'v1' is possibly undefined
// 4E9284: variable 'v0' is possibly undefined
