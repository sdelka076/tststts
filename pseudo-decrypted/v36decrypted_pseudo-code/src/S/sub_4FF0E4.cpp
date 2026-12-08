//
// Group: sub_4FF0E4
// Total functions: 1
//

//----- (00000000004FF0E4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4FF0E4()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x25

  *(v2 + 456) = v0;
  *(v2 + 440) = v1;
  JUMPOUT(0x4FEE88);
}
// 4FF0E8: positive sp value 8 has been found
// 4FF0F0: control flows out of bounds to 4FEE88
// 4FF0E8: variable 'v0' is possibly undefined
// 4FF0E8: variable 'v2' is possibly undefined
// 4FF0EC: variable 'v1' is possibly undefined
