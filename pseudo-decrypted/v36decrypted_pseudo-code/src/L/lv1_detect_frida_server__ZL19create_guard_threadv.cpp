//
// Group: lv1_detect_frida_server__ZL19create_guard_threadv
// Total functions: 1
//

//----- (000000000044C97C) ----------------------------------------------------
void _lv1_detect_frida_server__ZL19create_guard_threadv()
{
  _ReadStatusReg(TPIDR_EL0);
  JUMPOUT(0x44CA00);
}
// 44C9FC: control flows out of bounds to 44CA00
