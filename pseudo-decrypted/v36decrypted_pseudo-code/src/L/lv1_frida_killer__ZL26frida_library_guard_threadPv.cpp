//
// Group: lv1_frida_killer__ZL26frida_library_guard_threadPv
// Total functions: 1
//

//----- (0000000000889480) ----------------------------------------------------
void _lv1_frida_killer__ZL26frida_library_guard_threadPv()
{
  _ReadStatusReg(TPIDR_EL0);
  __asm { BR              X8 }
}
// 8894CC: unbalanced stack, ignored a potential tail call
