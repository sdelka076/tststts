//
// Group: sub_4308D4
// Total functions: 1
//

//----- (00000000004308D4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4308D4()
{
  unsigned __int64 v0; // x9
  unsigned __int64 v1; // x10
  unsigned __int64 v2; // x8
  unsigned __int64 v3; // x9

  STACK[0xB20] = v0;
  STACK[0xB08] = v1;
  v2 = STACK[0xAE0];
  STACK[0xAF0] = STACK[0xAE0];
  v3 = STACK[0xAE8];
  STACK[0xAF8] = STACK[0xAE8];
  STACK[0x608] = v2 | v3;
  LODWORD(STACK[0xADC]) = 2;
  LODWORD(v2) = STACK[0xAD4];
  LODWORD(STACK[0xAFC]) = STACK[0xAD4];
  if ( v2 == 1 )
    JUMPOUT(0x42FC3C);
  JUMPOUT(0x42F844);
}
// 4308D8: positive sp value 8 has been found
// 42FAE0: control flows out of bounds to 42FC3C
// 42FAE4: control flows out of bounds to 42F844
// 4308D8: variable 'v0' is possibly undefined
// 4308DC: variable 'v1' is possibly undefined
