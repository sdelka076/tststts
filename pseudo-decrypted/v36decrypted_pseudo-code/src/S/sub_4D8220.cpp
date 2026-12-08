//
// Group: sub_4D8220
// Total functions: 1
//

//----- (00000000004D8220) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4D8220()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 1128) = v0;
  *(v2 + 1112) = v1;
  JUMPOUT(0x4D7FCC);
}
// 4D8224: positive sp value 8 has been found
// 4D822C: control flows out of bounds to 4D7FCC
// 4D8224: variable 'v0' is possibly undefined
// 4D8224: variable 'v2' is possibly undefined
// 4D8228: variable 'v1' is possibly undefined
