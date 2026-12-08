//
// Group: sub_4AABE4
// Total functions: 1
//

//----- (00000000004AABE4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4AABE4()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 1128) = v0;
  *(v2 + 1112) = v1;
  JUMPOUT(0x4AA970);
}
// 4AABE8: positive sp value 8 has been found
// 4AABF8: control flows out of bounds to 4AA970
// 4AABE8: variable 'v0' is possibly undefined
// 4AABE8: variable 'v2' is possibly undefined
// 4AABEC: variable 'v1' is possibly undefined
