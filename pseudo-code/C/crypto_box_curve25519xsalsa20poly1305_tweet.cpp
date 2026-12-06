//
// Group: crypto_box_curve25519xsalsa20poly1305_tweet
// Total functions: 1
//

//----- (000000000059FF08) ----------------------------------------------------
void crypto_box_curve25519xsalsa20poly1305_tweet()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9
  int v4; // [xsp+98CCh] [xbp-1584h]

  _ReadStatusReg(TPIDR_EL0);
  v1 = 3;
  if ( v4 )
    v1 = 1;
  v2 = ~v1;
  v3 = (_sub_59FFD8 & v2) - v0;
  if ( (_sub_59FFD8 & v2) == 0 )
    v3 -= v0;
  __asm { BR              X9 }
}
// 59FFD4: unbalanced stack, ignored a potential tail call
// 59FFA8: variable 'v4' is possibly undefined
// 59FFBC: variable 'v0' is possibly undefined
