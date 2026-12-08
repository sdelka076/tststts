//
// Group: blake2b_update
// Total functions: 1
//

//----- (0000000000421260) ----------------------------------------------------
void _blake2b_update()
{
  _ReadStatusReg(TPIDR_EL0);
  __asm { BR              X8 }
}
// 4212BC: unbalanced stack, ignored a potential tail call
