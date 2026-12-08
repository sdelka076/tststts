//
// Group: sub_4E7E10
// Total functions: 1
//

//----- (00000000004E7E10) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4E7E10()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x15

  *(v2 + 137) = v0;
  *(v2 + 121) = v1;
  *(v2 + 120) = 0;
  JUMPOUT(0x4E7AF4);
}
// 4E7E14: positive sp value 8 has been found
// 4E7E20: control flows out of bounds to 4E7AF4
// 4E7E14: variable 'v0' is possibly undefined
// 4E7E14: variable 'v2' is possibly undefined
// 4E7E18: variable 'v1' is possibly undefined
