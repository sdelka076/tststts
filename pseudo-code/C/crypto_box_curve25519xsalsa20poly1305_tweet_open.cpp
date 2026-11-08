//
// Group: crypto_box_curve25519xsalsa20poly1305_tweet_open
// Total functions: 1
//

//----- (00000000008AD950) ----------------------------------------------------
void crypto_box_curve25519xsalsa20poly1305_tweet_open()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9
  int v4; // [xsp+90Ch] [xbp-454h]

  _ReadStatusReg(TPIDR_EL0);
  v1 = 3;
  if ( v4 )
    v1 = 1;
  v2 = ~v1;
  v3 = (_sub_8AD9D8 & v2) - v0;
  if ( (_sub_8AD9D8 & v2) == 0 )
    v3 -= v0;
  __asm { BR              X9 }
}
// 8AD9D4: unbalanced stack, ignored a potential tail call
// 8AD9A8: variable 'v4' is possibly undefined
// 8AD9BC: variable 'v0' is possibly undefined
