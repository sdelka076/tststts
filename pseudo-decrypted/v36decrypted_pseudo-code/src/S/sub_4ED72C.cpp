//
// Group: sub_4ED72C
// Total functions: 1
//

//----- (00000000004ED72C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4ED72C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x15

  *(v2 + 2280) = v0;
  *(v2 + 2264) = v1;
  *(v2 + 2263) = 0;
  JUMPOUT(0x4ED3EC);
}
// 4ED730: positive sp value 8 has been found
// 4ED73C: control flows out of bounds to 4ED3EC
// 4ED730: variable 'v0' is possibly undefined
// 4ED730: variable 'v2' is possibly undefined
// 4ED734: variable 'v1' is possibly undefined
