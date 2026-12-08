//
// Group: M
// Total functions: 1
//

//----- (000000000095C49C) ----------------------------------------------------
void M()
{
  _ReadStatusReg(TPIDR_EL0);
  __asm { BR              X8 }
}
// 95C4E4: unbalanced stack, ignored a potential tail call
