//
// Group: sub_935F60
// Total functions: 1
//

//----- (0000000000935F60) ----------------------------------------------------
void _sub_935F60()
{
  __int64 v0; // x15
  unsigned __int64 v1; // x8
  unsigned __int64 v2; // x9

  v1 = STACK[0xAE0];
  STACK[0xAF0] = STACK[0xAE0];
  v2 = STACK[0xAE8];
  STACK[0xAF8] = STACK[0xAE8];
  STACK[0x310] = *(v0 + 17) | ((v1 | v2) << 8);
  LODWORD(STACK[0xADC]) = 2;
  LODWORD(v1) = STACK[0xADC];
  LODWORD(STACK[0xB04]) = STACK[0xADC];
  if ( v1 == 1 )
    JUMPOUT(0x936320);
  JUMPOUT(0x936498);
}
// 935F28: control flows out of bounds to 936320
// 935F2C: control flows out of bounds to 936498
// 935F74: variable 'v0' is possibly undefined
