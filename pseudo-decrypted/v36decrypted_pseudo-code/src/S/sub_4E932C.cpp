//
// Group: sub_4E932C
// Total functions: 1
//

//----- (00000000004E932C) ----------------------------------------------------
__int64 _sub_4E932C()
{
  __int64 v0; // x10
  __int64 v1; // x11
  __int64 v2; // x22
  __int64 v3; // x25
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x9

  if ( *(v3 + 8468) )
    v4 = 1;
  else
    v4 = v1;
  *(v2 + 2872) = v4;
  v5 = ~v4;
  v6 = (_sub_4E9364 & v5) - v0;
  if ( (_sub_4E9364 & v5) == 0 )
    v6 -= v0;
  return ((v6 + v0))();
}
// 4E932C: variable 'v3' is possibly undefined
// 4E9334: variable 'v1' is possibly undefined
// 4E9338: variable 'v2' is possibly undefined
// 4E9348: variable 'v0' is possibly undefined
