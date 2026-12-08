//
// Group: sub_4839EC
// Total functions: 1
//

//----- (00000000004839EC) ----------------------------------------------------
void _sub_4839EC()
{
  int v0; // [xsp-294h] [xbp-294h]

  LODWORD(STACK[0x500]) = 0;
  *STACK[0x538] = 0;
  *STACK[0x548] = 0;
  if ( v0 )
    JUMPOUT(0x483988);
  JUMPOUT(0x483A04);
}
// 483464: control flows out of bounds to 483988
// 483460: control flows out of bounds to 483A04
// 483460: variable 'v0' is possibly undefined
