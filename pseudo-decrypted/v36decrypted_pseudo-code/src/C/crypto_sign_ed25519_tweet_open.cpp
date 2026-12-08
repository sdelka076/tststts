//
// Group: crypto_sign_ed25519_tweet_open
// Total functions: 1
//

//----- (00000000001D16CC) ----------------------------------------------------
void crypto_sign_ed25519_tweet_open()
{
  _ReadStatusReg(TPIDR_EL0);
  __asm { BR              X8 }
}
// 1D1778: unbalanced stack, ignored a potential tail call
