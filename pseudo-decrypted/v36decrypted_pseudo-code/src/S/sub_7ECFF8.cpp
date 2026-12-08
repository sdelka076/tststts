//
// Group: sub_7ECFF8
// Total functions: 1
//

//----- (00000000007ECFF8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_7ECFF8()
{
  unsigned __int64 v0; // x9
  unsigned __int64 v1; // x10
  unsigned __int64 v2; // x8
  unsigned __int64 v3; // x9

  STACK[0x37E0] = v0;
  STACK[0x37C8] = v1;
  v2 = STACK[0x37A0];
  STACK[0x37B0] = STACK[0x37A0];
  v3 = STACK[0x37A8];
  STACK[0x37B8] = STACK[0x37A8];
  STACK[0x32C8] = v2 | v3;
  LODWORD(STACK[0x379C]) = 2;
  LODWORD(v2) = STACK[0x3794];
  LODWORD(STACK[0x37BC]) = STACK[0x3794];
  if ( v2 == 1 )
    JUMPOUT(0x7EC354);
  JUMPOUT(0x7EBF5C);
}
// 7ECFFC: positive sp value 8 has been found
// 7EC1F8: control flows out of bounds to 7EC354
// 7EC1FC: control flows out of bounds to 7EBF5C
// 7ECFFC: variable 'v0' is possibly undefined
// 7ED000: variable 'v1' is possibly undefined
