//
// Group: lv1_detect_frida_server__ZL26frida_library_guard_threadPv
// Total functions: 1
//

//----- (00000000005FA4AC) ----------------------------------------------------
void __fastcall _lv1_detect_frida_server__ZL26frida_library_guard_threadPv(unsigned int *a1)
{
  size_t v2; // x0
  void *v3; // x1
  void *v4; // x2
  void *v5; // x3
  void *v6; // x4
  void *v7; // x5
  void *v8; // x6
  __int64 v9; // x10
  char *v10; // x20
  signed __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x8
  unsigned __int64 v14; // x9
  int i; // [xsp+30h] [xbp-D0h]
  bool v16; // [xsp+37h] [xbp-C9h]
  size_t v17; // [xsp+38h] [xbp-C8h]
  unsigned __int64 v18; // [xsp+A0h] [xbp-60h] BYREF
  size_t v19; // [xsp+A8h] [xbp-58h]
  char *v20; // [xsp+B0h] [xbp-50h]
  int v21; // [xsp+BCh] [xbp-44h]
  char v22[16]; // [xsp+C0h] [xbp-40h] BYREF
  __int16 v23; // [xsp+D0h] [xbp-30h]
  __int64 v24; // [xsp+D8h] [xbp-28h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  strcpy(v22, "/proc/self/maps");
  v23 = 4097;
  v19 = 0;
  v20 = 0;
  v18 = 0;
  v2 = __strlen(v22);
  v17 = v2;
  v9 = v2 | 0x10;
  if ( ((v2 & 0x10 | (v2 | 0x10) & (-17LL - v2)) & 0x8000000000000000LL) != 0LL )
  {
    v12 = 3;
    if ( v21 )
      v12 = 1;
    v13 = ~v12;
    v14 = (&loc_5FA7A4 & v13) - v9;
    if ( (&loc_5FA7A4 & v13) == 0 )
      v14 -= v9;
    __asm { BR              X9 }
  }
  for ( i = 1; i + 1 < 3; i = 2 )
    v16 = v2 < 0x17;
  if ( v16 )
  {
    v10 = &v18 + 1;
    if ( !v2 )
    {
LABEL_5:
      v10[v17] = 0;
      v11 = linux_eabi_syscall(__NR_gettid, v2, v3, v4, v5, v6, v7, v8);
      lv1_detect_frida_server__ZL3tid = v11;
      if ( *a1 > 0 )
        __sleep(*a1);
      JUMPOUT(0x5FA680);
    }
  }
  else
  {
    v10 = ___Znwm((v2 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v20 = v10;
    v18 = (v17 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    v19 = v17;
  }
  v2 = __memcpy(v10, v22, v17);
  goto LABEL_5;
}
// 5FA67C: control flows out of bounds to 5FA680
// 5FA63C: variable 'v3' is possibly undefined
// 5FA63C: variable 'v4' is possibly undefined
// 5FA63C: variable 'v5' is possibly undefined
// 5FA63C: variable 'v6' is possibly undefined
// 5FA63C: variable 'v7' is possibly undefined
// 5FA63C: variable 'v8' is possibly undefined
// 5FA6B8: variable 'v16' is possibly undefined
// 11FC0B8: using guessed type int lv1_detect_frida_server__ZL3tid;
