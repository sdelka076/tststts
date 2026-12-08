//
// Group: sub_8B0A68
// Total functions: 1
//

//----- (00000000008B0A68) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_8B0A68()
{
  unsigned __int64 v0; // x9
  unsigned __int64 v1; // x10

  STACK[0x3F0] = v0;
  STACK[0x3E0] = v1;
  STACK[0x538] = STACK[0x530];
  M();
  JUMPOUT(0x8B0718);
}
// 8B0A6C: positive sp value 8 has been found
// 8B0A88: control flows out of bounds to 8B0718
// 8B0A6C: variable 'v0' is possibly undefined
// 8B0A70: variable 'v1' is possibly undefined
