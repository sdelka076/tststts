//
// Group: sub_4C18F4
// Total functions: 1
//

//----- (00000000004C18F4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4C18F4()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 1128) = v0;
  *(v2 + 1112) = v1;
  JUMPOUT(0x4C1698);
}
// 4C18F8: positive sp value 8 has been found
// 4C1900: control flows out of bounds to 4C1698
// 4C18F8: variable 'v0' is possibly undefined
// 4C18F8: variable 'v2' is possibly undefined
// 4C18FC: variable 'v1' is possibly undefined
