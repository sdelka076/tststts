//
// Group: sub_4E0CD4
// Total functions: 1
//

//----- (00000000004E0CD4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4E0CD4()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 1128) = v0;
  *(v2 + 1112) = v1;
  JUMPOUT(0x4E0A78);
}
// 4E0CD8: positive sp value 8 has been found
// 4E0CE0: control flows out of bounds to 4E0A78
// 4E0CD8: variable 'v0' is possibly undefined
// 4E0CD8: variable 'v2' is possibly undefined
// 4E0CDC: variable 'v1' is possibly undefined
