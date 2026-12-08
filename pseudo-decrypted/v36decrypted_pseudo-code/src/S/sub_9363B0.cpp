//
// Group: sub_9363B0
// Total functions: 1
//

//----- (00000000009363B0) ----------------------------------------------------
void _sub_9363B0()
{
  unsigned __int64 *v0; // x15
  unsigned __int64 v1; // x8
  unsigned __int64 *v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x8
  unsigned __int64 v5; // x9

  v1 = STACK[0x8E0];
  STACK[0x928] = STACK[0x8E0];
  *v0 = v1;
  v2 = STACK[0x530];
  v3 = STACK[0x8F0];
  STACK[0x930] = STACK[0x8F0];
  *v2 = v3;
  v4 = *STACK[0x338];
  STACK[0x960] = v4;
  v5 = *STACK[0x840];
  STACK[0x988] = v5;
  STACK[0x958] = (((v5 + v4) << 7) | ((v5 + v4) >> 25)) ^ STACK[0x888];
  LODWORD(STACK[0x954]) = 3;
  LODWORD(v4) = STACK[0x954];
  LODWORD(STACK[0x9E0]) = STACK[0x954];
  LODWORD(STACK[0xC4C]) = v4;
  LODWORD(STACK[0xC48]) = 1;
  if ( ((v4 & 0xFFFFFFFE) - ((v4 & 1) == 0)) < 3 )
    JUMPOUT(0x9357D4);
  JUMPOUT(0x9356EC);
}
// 936130: control flows out of bounds to 9357D4
// 936134: control flows out of bounds to 9356EC
// 9363B8: variable 'v0' is possibly undefined
