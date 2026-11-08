//
// Group: crypto_secretbox_xsalsa20poly1305_tweet
// Total functions: 1
//

//----- (00000000009686D8) ----------------------------------------------------
void crypto_secretbox_xsalsa20poly1305_tweet()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9
  int v4; // [xsp+1664h] [xbp-73Ch]

  _ReadStatusReg(TPIDR_EL0);
  v1 = 3;
  if ( v4 )
    v1 = 1;
  v2 = ~v1;
  v3 = (_sub_96876C & v2) - v0;
  if ( (_sub_96876C & v2) == 0 )
    v3 -= v0;
  __asm { BR              X9 }
}
// 968768: unbalanced stack, ignored a potential tail call
// 96873C: variable 'v4' is possibly undefined
// 968750: variable 'v0' is possibly undefined
