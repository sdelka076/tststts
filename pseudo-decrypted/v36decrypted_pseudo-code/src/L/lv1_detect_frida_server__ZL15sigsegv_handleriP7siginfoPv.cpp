//
// Group: lv1_detect_frida_server__ZL15sigsegv_handleriP7siginfoPv
// Total functions: 1
//

//----- (00000000005C1F88) ----------------------------------------------------
__int64 __fastcall _lv1_detect_frida_server__ZL15sigsegv_handleriP7siginfoPv(
        void *a1,
        void *a2,
        void *a3,
        void *a4,
        void *a5,
        void *a6,
        void *a7)
{
  int v7; // w9
  int i; // [xsp+4h] [xbp-Ch]
  bool v10; // [xsp+Ah] [xbp-6h]

  for ( i = 3; i - 1 < 3; i = 4 )
  {
    v7 = lv1_detect_frida_server__ZL3tid;
    a1 = linux_eabi_syscall(__NR_gettid, a1, a2, a3, a4, a5, a6, a7);
    v10 = v7 == a1;
  }
  if ( v10 )
    __longjmp(&lv1_detect_frida_server__ZL4segv, 1);
  return __sigaction(11, &lv1_detect_frida_server__ZL6oldact, &lv1_detect_frida_server__ZL3act);
}
// 5C1FE0: variable 'v10' is possibly undefined
// 11F7200: using guessed type __int128 lv1_detect_frida_server__ZL3act;
// 11F9848: using guessed type struct __jmp_buf_tag lv1_detect_frida_server__ZL4segv;
// 11FC0B8: using guessed type int lv1_detect_frida_server__ZL3tid;
