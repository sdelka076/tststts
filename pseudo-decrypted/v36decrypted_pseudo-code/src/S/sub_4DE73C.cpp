//
// Group: sub_4DE73C
// Total functions: 1
//

//----- (00000000004DE73C) ----------------------------------------------------
__int64 _sub_4DE73C()
{
  __int64 v0; // x10
  __int64 v1; // x23
  __int64 v2; // x25
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x9

  if ( *(v2 + 7332) )
    v3 = 1;
  else
    v3 = 3;
  *(v1 + 4896) = v3;
  v4 = ~v3;
  v5 = (_sub_4DE778 & v4) - v0;
  if ( (_sub_4DE778 & v4) == 0 )
    v5 -= v0;
  return ((v5 + v0))();
}
// 4DE73C: variable 'v2' is possibly undefined
// 4DE74C: variable 'v1' is possibly undefined
// 4DE75C: variable 'v0' is possibly undefined
