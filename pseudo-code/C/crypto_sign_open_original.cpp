//
// Group: crypto_sign_open_original
// Total functions: 1
//

//----- (00000000004A0498) ----------------------------------------------------
void crypto_sign_open_original()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9
  int v4; // [xsp+202CCh] [xbp-37E4h]

  _ReadStatusReg(TPIDR_EL0);
  v1 = 3;
  if ( v4 )
    v1 = 1;
  v2 = ~v1;
  v3 = (_sub_4A05A8 & v2) - v0;
  if ( (_sub_4A05A8 & v2) == 0 )
    v3 -= v0;
  __asm { BR              X9 }
}
// 4A05A4: unbalanced stack, ignored a potential tail call
// 4A0578: variable 'v4' is possibly undefined
// 4A058C: variable 'v0' is possibly undefined
