//
// Group: sub_4AEE70
// Total functions: 1
//

//----- (00000000004AEE70) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4AEE70()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x15

  *(v2 + 1128) = v0;
  *(v2 + 1112) = v1;
  JUMPOUT(0x4AEC1C);
}
// 4AEE74: positive sp value 8 has been found
// 4AEE7C: control flows out of bounds to 4AEC1C
// 4AEE74: variable 'v0' is possibly undefined
// 4AEE74: variable 'v2' is possibly undefined
// 4AEE78: variable 'v1' is possibly undefined
