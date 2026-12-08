//
// Group: sub_4E2B90
// Total functions: 1
//

//----- (00000000004E2B90) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4E2B90()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 3528) = v0;
  *(v2 + 3512) = v1;
  JUMPOUT(0x4E2934);
}
// 4E2B94: positive sp value 8 has been found
// 4E2B9C: control flows out of bounds to 4E2934
// 4E2B94: variable 'v0' is possibly undefined
// 4E2B94: variable 'v2' is possibly undefined
// 4E2B98: variable 'v1' is possibly undefined
