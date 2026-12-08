//
// Group: PepperCryptoBlake2b
// Total functions: 3
//

//----- (00000000005E1C8C) ----------------------------------------------------
void PepperCrypto::Blake2b::final()
{
  _ReadStatusReg(TPIDR_EL0);
  __asm { BR              X8 }
}
// 5E1CDC: unbalanced stack, ignored a potential tail call

//----- (00000000005F27F8) ----------------------------------------------------
void PepperCrypto::Blake2b::update()
{
  _ReadStatusReg(TPIDR_EL0);
  __asm { BR              X8 }
}
// 5F2858: unbalanced stack, ignored a potential tail call

//----- (000000000076F178) ----------------------------------------------------
// Alternative name is '_ZN12PepperCrypto7Blake2bC1Ei'
__int64 __fastcall PepperCrypto::Blake2b::Blake2b(_DWORD *a1, int a2)
{
  *a1 = a2;
  return _blake2b_init((a1 + 1), a2);
}
