//
// Group: sub_9364D8
// Total functions: 1
//

//----- (00000000009364D8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_9364D8()
{
  unsigned __int64 v0; // x9
  unsigned __int64 v1; // x10
  unsigned __int64 v2; // x8
  unsigned __int64 v3; // x9

  STACK[0xB90] = v0;
  STACK[0xB78] = v1;
  v2 = STACK[0xB50];
  STACK[0xB60] = STACK[0xB50];
  v3 = STACK[0xB58];
  STACK[0xB68] = STACK[0xB58];
  STACK[0x678] = v2 | v3;
  LODWORD(STACK[0xB4C]) = 2;
  LODWORD(v2) = STACK[0xB44];
  LODWORD(STACK[0xB6C]) = STACK[0xB44];
  if ( v2 == 1 )
    JUMPOUT(0x935840);
  JUMPOUT(0x935448);
}
// 9364DC: positive sp value 8 has been found
// 9356E4: control flows out of bounds to 935840
// 9356E8: control flows out of bounds to 935448
// 9364DC: variable 'v0' is possibly undefined
// 9364E0: variable 'v1' is possibly undefined
