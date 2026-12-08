//
// Group: sub_43035C
// Total functions: 1
//

//----- (000000000043035C) ----------------------------------------------------
void _sub_43035C()
{
  __int64 v0; // x15
  unsigned __int64 v1; // x8
  unsigned __int64 v2; // x9

  v1 = STACK[0xA70];
  STACK[0xA80] = STACK[0xA70];
  v2 = STACK[0xA78];
  STACK[0xA88] = STACK[0xA78];
  STACK[0x2A0] = *(v0 + 17) | ((v1 | v2) << 8);
  LODWORD(STACK[0xA6C]) = 2;
  LODWORD(v1) = STACK[0xA6C];
  LODWORD(STACK[0xA94]) = STACK[0xA6C];
  if ( v1 == 1 )
    JUMPOUT(0x43071C);
  JUMPOUT(0x430894);
}
// 430324: control flows out of bounds to 43071C
// 430328: control flows out of bounds to 430894
// 430370: variable 'v0' is possibly undefined
