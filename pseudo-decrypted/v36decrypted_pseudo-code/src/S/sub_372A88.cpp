//
// Group: sub_372A88
// Total functions: 1
//

//----- (0000000000372A88) ----------------------------------------------------
void _sub_372A88()
{
  __int64 v0; // x19
  char v1; // w23
  int v2; // w8

  v2 = *(v0 + 1796);
  *(v0 + 1804) = v2;
  if ( (((v1 * (v1 - 1)) & 1) == 0) == v2 + 1 < 3 )
    JUMPOUT(0x371704);
  _sub_37CDA8();
}
// 372AB0: control flows out of bounds to 371704
// 372A88: variable 'v0' is possibly undefined
// 372A98: variable 'v1' is possibly undefined
