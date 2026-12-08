//
// Group: sub_8B0B80
// Total functions: 1
//

//----- (00000000008B0B80) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_8B0B80()
{
  unsigned __int64 v0; // x9
  unsigned __int64 v1; // x10

  STACK[0x3D0] = v0;
  STACK[0x3C0] = v1;
  LODWORD(STACK[0x3BC]) = 2 * LODWORD(STACK[0x3B8]);
  JUMPOUT(0x8AEA18);
}
// 8B0B84: positive sp value 8 has been found
// 8B0B98: control flows out of bounds to 8AEA18
// 8B0B84: variable 'v0' is possibly undefined
// 8B0B88: variable 'v1' is possibly undefined
