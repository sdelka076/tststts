//
// Group: sub_4A9C10
// Total functions: 1
//

//----- (00000000004A9C10) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4A9C10()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x30

  *(v2 + 137) = v0;
  *(v2 + 121) = v1;
  *(v2 + 120) = 0;
  JUMPOUT(0x4A98C4);
}
// 4A9C14: positive sp value 8 has been found
// 4A9C20: control flows out of bounds to 4A98C4
// 4A9C14: variable 'v0' is possibly undefined
// 4A9C14: variable 'v2' is possibly undefined
// 4A9C18: variable 'v1' is possibly undefined
