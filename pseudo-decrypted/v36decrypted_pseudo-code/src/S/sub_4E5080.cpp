//
// Group: sub_4E5080
// Total functions: 1
//

//----- (00000000004E5080) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4E5080()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 1128) = v0;
  *(v2 + 1112) = v1;
  JUMPOUT(0x4E4E24);
}
// 4E5084: positive sp value 8 has been found
// 4E508C: control flows out of bounds to 4E4E24
// 4E5084: variable 'v0' is possibly undefined
// 4E5084: variable 'v2' is possibly undefined
// 4E5088: variable 'v1' is possibly undefined
