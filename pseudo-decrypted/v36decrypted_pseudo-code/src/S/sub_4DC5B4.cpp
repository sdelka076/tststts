//
// Group: sub_4DC5B4
// Total functions: 1
//

//----- (00000000004DC5B4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4DC5B4()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x23

  *(v2 + 1128) = v0;
  *(v2 + 1112) = v1;
  JUMPOUT(0x4DC358);
}
// 4DC5B8: positive sp value 8 has been found
// 4DC5C0: control flows out of bounds to 4DC358
// 4DC5B8: variable 'v0' is possibly undefined
// 4DC5B8: variable 'v2' is possibly undefined
// 4DC5BC: variable 'v1' is possibly undefined
