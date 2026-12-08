//
// Group: lv1_detect_frida_library__ZL15sigsegv_handleriP7siginfoPv
// Total functions: 1
//

//----- (000000000027330C) ----------------------------------------------------
__int64 __fastcall _lv1_detect_frida_library__ZL15sigsegv_handleriP7siginfoPv(
        void *a1,
        void *a2,
        void *a3,
        void *a4,
        void *a5,
        void *a6,
        void *a7)
{
  int v7; // w9
  signed __int64 v8; // x0
  __int64 result; // x0

  _ReadStatusReg(TPIDR_EL0);
  v7 = lv1_detect_frida_library__ZL3tid;
  v8 = linux_eabi_syscall(__NR_gettid, a1, a2, a3, a4, a5, a6, a7);
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
  if ( v7 == v8 )
    JUMPOUT(0x27337C);
  result = __sigaction(11, &lv1_detect_frida_library__ZL6oldact, &lv1_detect_frida_library__ZL3act);
  _ReadStatusReg(TPIDR_EL0);
  return result;
}
// 273378: control flows out of bounds to 27337C
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
// 11EEA30: using guessed type int lv1_detect_frida_library__ZL3tid;
// 11F8418: using guessed type __int128 lv1_detect_frida_library__ZL3act;
