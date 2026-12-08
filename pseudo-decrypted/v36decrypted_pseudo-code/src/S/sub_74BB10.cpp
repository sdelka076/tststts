//
// Group: sub_74BB10
// Total functions: 1
//

//----- (000000000074BB10) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_74BB10(void *a1, void *a2, void *a3, void *a4, void *a5, void *a6, void *a7)
{
  int v7; // w9
  signed __int64 v8; // x0
  __int64 result; // x0

  v7 = lv1_frida_killer__ZL3tid;
  v8 = linux_eabi_syscall(__NR_gettid, a1, a2, a3, a4, a5, a6, a7);
  if ( v7 == v8 )
    __longjmp(&lv1_frida_killer__ZL4segv, 1);
  result = __sigaction(11, &lv1_frida_killer__ZL6oldact, &lv1_frida_killer__ZL3act);
  _ReadStatusReg(TPIDR_EL0);
  return result;
}
// 74BB80: positive sp value 30 has been found
// 11EFE50: using guessed type int lv1_frida_killer__ZL3tid;
// 11F05A8: using guessed type struct __jmp_buf_tag lv1_frida_killer__ZL4segv;
// 11F2CF0: using guessed type __int128 lv1_frida_killer__ZL3act;
