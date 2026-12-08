//
// Group: sub_4ABC90
// Total functions: 1
//

//----- (00000000004ABC90) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4ABC90()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16
  __int64 v3; // x19

  *(v2 + 2280) = v0;
  *(v2 + 2264) = v1;
  *(v3 + 20887) = 0;
  JUMPOUT(0x4AB938);
}
// 4ABC94: positive sp value 8 has been found
// 4ABCA8: control flows out of bounds to 4AB938
// 4ABC94: variable 'v0' is possibly undefined
// 4ABC94: variable 'v2' is possibly undefined
// 4ABC98: variable 'v1' is possibly undefined
// 4ABCA4: variable 'v3' is possibly undefined
