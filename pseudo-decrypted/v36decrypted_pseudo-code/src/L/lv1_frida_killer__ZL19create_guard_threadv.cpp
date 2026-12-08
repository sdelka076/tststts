//
// Group: lv1_frida_killer__ZL19create_guard_threadv
// Total functions: 1
//

//----- (00000000007C3890) ----------------------------------------------------
void _lv1_frida_killer__ZL19create_guard_threadv()
{
  _ReadStatusReg(TPIDR_EL0);
  __asm { BR              X8 }
}
// 7C38C0: conditional instruction was optimized away because %var_20.4==2
// 7C38C8: conditional instruction was optimized away because w8.4==1
