//
// Group: lv1_detect_frida_library__ZL26frida_library_guard_threadPv
// Total functions: 1
//

//----- (0000000000390BDC) ----------------------------------------------------
__int64 __fastcall _lv1_detect_frida_library__ZL26frida_library_guard_threadPv(__int64 a1)
{
  size_t v2; // x0
  void *v3; // x1
  void *v4; // x2
  void *v5; // x3
  void *v6; // x4
  void *v7; // x5
  void *v8; // x6
  __int64 v9; // x10
  int v10; // w8
  __int64 v11; // x8
  __int64 v12; // x8
  unsigned __int64 v13; // x9
  int v15; // w0
  const char *v16; // x1
  signed __int64 v17; // x0
  int i; // [xsp+30h] [xbp-C0h]
  bool v19; // [xsp+37h] [xbp-B9h]
  size_t v20; // [xsp+38h] [xbp-B8h]
  int j; // [xsp+5Ch] [xbp-94h]
  char v22; // [xsp+6Bh] [xbp-85h]
  int v23; // [xsp+6Ch] [xbp-84h]
  unsigned __int64 v24; // [xsp+78h] [xbp-78h] BYREF
  size_t v25; // [xsp+80h] [xbp-70h]
  void *v26; // [xsp+88h] [xbp-68h]
  __int64 v27; // [xsp+90h] [xbp-60h]
  int v28; // [xsp+9Ch] [xbp-54h]
  __int64 v29; // [xsp+A0h] [xbp-50h]
  __int64 v30; // [xsp+A8h] [xbp-48h]
  char v31[16]; // [xsp+B0h] [xbp-40h] BYREF
  __int16 v32; // [xsp+C0h] [xbp-30h]
  __int64 v33; // [xsp+C8h] [xbp-28h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  strcpy(v31, "/proc/self/maps");
  v32 = 4097;
  v24 = 0;
  v26 = 0;
  v25 = 0;
  v2 = __strlen(v31);
  v20 = v2;
  v9 = v2 | 0x10;
  if ( ((v2 & 0x10 | (v2 | 0x10) & (-17LL - v2)) & 0x8000000000000000LL) != 0LL )
    JUMPOUT(0x390C80);
  for ( i = 1; i + 1 < 3; i = 2 )
    v19 = v2 < 0x17;
  if ( !v19 )
  {
    v26 = ___Znwm((v2 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v24 = (v20 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    v25 = v20;
    goto LABEL_20;
  }
  LOBYTE(v24) = 2 * v2;
  if ( v2 )
  {
LABEL_20:
    if ( ((a1 * (a1 - 1)) & 1) != 0 )
    {
      v11 = 3;
      if ( v28 )
        v11 = 1;
      v12 = ~v11;
      v13 = (&loc_390D94 & v12) - v9;
      if ( (&loc_390D94 & v12) == 0 )
        v13 -= v9;
      __asm { BR              X9 }
    }
    v29 = 0;
    JUMPOUT(0x390FA0);
  }
  BYTE1(v24) = 0;
  v17 = linux_eabi_syscall(__NR_gettid, 0, v3, v4, v5, v6, v7, v8);
  lv1_detect_frida_library__ZL3tid = v17;
  if ( *a1 > 0 )
    __sleep(*a1);
  if ( (v24 & 1) != 0 )
    v16 = v26;
  else
    v16 = &v24 + 1;
  v23 = __openat(-100, v16, 0x80000, 0);
  if ( (v23 & 0x80000000) == 0 )
  {
    lv1_detect_frida_library__ZL3act = 0u;
    xmmword_11F8428 = 0u;
    *(&lv1_detect_frida_library__ZL3act + 1) = _lv1_detect_frida_library__ZL15sigsegv_handleriP7siginfoPv;
    __sigemptyset(&xmmword_11F8428);
    __sigaction(11, &lv1_detect_frida_library__ZL3act, &lv1_detect_frida_library__ZL6oldact);
    v15 = __setjmp(&lv1_detect_frida_library__ZL4segv);
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
    if ( !v15 )
    {
      for ( j = 2; ; j = 1 )
      {
        v10 = j == 1 ? 2 : 1;
        if ( v10 != 1 )
          break;
        v22 = for_each_line_in_fd(v23, _lv1_detect_frida_library__ZL15parse_proc_mapsPKcS0_PFviE, *(a1 + 16)) & 1;
      }
      if ( (v22 & 1) == 0 )
        JUMPOUT(0x390E94);
    }
    v30 = 0;
    __asm { BR              X8 }
  }
  if ( (v24 & 1) != 0 )
  {
    v27 = 0;
    JUMPOUT(0x390FD8);
  }
  _ReadStatusReg(TPIDR_EL0);
  return 0;
}
// 390C7C: control flows out of bounds to 390C80
// 390E90: control flows out of bounds to 390E94
// 390D78: variable 'v9' is possibly undefined
// 390F58: variable 'v19' is possibly undefined
// 390F74: variable 'v22' is possibly undefined
// 390FF0: variable 'v3' is possibly undefined
// 390FF0: variable 'v4' is possibly undefined
// 390FF0: variable 'v5' is possibly undefined
// 390FF0: variable 'v6' is possibly undefined
// 390FF0: variable 'v7' is possibly undefined
// 390FF0: variable 'v8' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
// 11EEA30: using guessed type int lv1_detect_frida_library__ZL3tid;
// 11F7EB8: using guessed type struct __jmp_buf_tag lv1_detect_frida_library__ZL4segv;
// 11F8418: using guessed type __int128 lv1_detect_frida_library__ZL3act;
// 11F8428: using guessed type __int128 xmmword_11F8428;
