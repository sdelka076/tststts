//
// Group: sub_37CE5C
// Total functions: 1
//

//----- (000000000037CE5C) ----------------------------------------------------
void _sub_37CE5C()
{
  _DWORD *v0; // x19
  char v1; // w23
  int v2; // w8
  int v3; // w8
  int v4; // w8

  v2 = v0[586];
  v0[587] = v2;
  if ( v2 + 1 < 3 )
  {
    v0[588] = 2;
    v3 = v0[588];
    v0[589] = v3;
    if ( (((v1 * (v1 - 1)) & 1) == 0) == (v3 == 1) )
      v4 = 2;
    else
      v4 = 1;
    if ( v4 != 1 )
      JUMPOUT(0x372B00);
    JUMPOUT(0x37CE38);
  }
  JUMPOUT(0x37D014);
}
// 372C74: control flows out of bounds to 37D014
// 37CF7C: control flows out of bounds to 37CE38
// 37CF80: control flows out of bounds to 372B00
// 37CE5C: variable 'v0' is possibly undefined
// 37CF58: variable 'v1' is possibly undefined
