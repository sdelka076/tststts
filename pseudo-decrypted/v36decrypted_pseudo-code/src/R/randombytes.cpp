//
// Group: randombytes
// Total functions: 1
//

//----- (0000000000751EFC) ----------------------------------------------------
void _randombytes()
{
  _ReadStatusReg(TPIDR_EL0);
  __asm { BR              X8 }
}
// 751F6C: unbalanced stack, ignored a potential tail call
