//
// Group: android_cpuInit
// Total functions: 1
//

//----- (0000000000A80B14) ----------------------------------------------------
void __cdecl _android_cpuInit()
{
  int v0; // w0
  int v1; // w19
  int v2; // w20
  ssize_t v3; // x0
  char *v4; // x0
  char *v5; // x19
  uint8x8_t v6; // d0
  int v7; // w8
  void *v8; // x0
  void *v9; // x21
  __int64 (__fastcall *v10)(__int64); // x0
  int v11; // w20
  CpuList v12; // [xsp+0h] [xbp-140h] BYREF
  CpuList buf[64]; // [xsp+8h] [xbp-138h] BYREF
  __int64 v14; // [xsp+108h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  g_cpuFamily = 1;
  g_cpuFeatures = 0;
  g_cpuCount = 1;
  g_inited = 1;
  v0 = ____open_2("/proc/cpuinfo", 0);
  if ( (v0 & 0x80000000) == 0 )
  {
    v1 = v0;
    v2 = 0;
    do
    {
      while ( 1 )
      {
        v3 = __read(v1, buf, 0x100u);
        if ( (v3 & 0x80000000) == 0 )
          break;
        if ( *____errno(v3) != 4 )
          goto LABEL_7;
      }
      v2 += v3;
    }
    while ( v3 );
LABEL_7:
    __close(v1);
    if ( (v2 & 0x80000000) == 0 )
    {
      v4 = __malloc(v2);
      if ( v4 )
      {
        v5 = v4;
        if ( _read_file("/proc/cpuinfo", v4, v2) < 0 )
          goto LABEL_31;
        _cpulist_read_from(buf, "/sys/devices/system/cpu/present");
        _cpulist_read_from(&v12, "/sys/devices/system/cpu/possible");
        v6.n64_u64[0] = vcnt_s8((buf[0].mask & v12.mask)).n64_u64[0];
        v6.n64_u16[0] = vaddlv_u8(v6);
        v7 = v6.n64_u32[0];
        if ( (buf[0].mask & v12.mask) == 0 )
          v7 = 1;
        g_cpuCount = v7;
        __dlerror();
        v8 = __dlopen("libc.so", 2);
        if ( !v8 )
          goto LABEL_31;
        v9 = v8;
        v10 = __dlsym(v8, "getauxval");
        if ( !v10 )
        {
          __dlclose(v9);
          goto LABEL_31;
        }
        v11 = v10(16);
        __dlclose(v9);
        if ( !v11 )
        {
LABEL_31:
          __free(v5);
          return;
        }
        if ( (v11 & 1) != 0 )
        {
          g_cpuFeatures |= 1uLL;
          if ( (v11 & 2) == 0 )
          {
LABEL_17:
            if ( (v11 & 8) == 0 )
              goto LABEL_18;
            goto LABEL_26;
          }
        }
        else if ( (v11 & 2) == 0 )
        {
          goto LABEL_17;
        }
        g_cpuFeatures |= 2uLL;
        if ( (v11 & 8) == 0 )
        {
LABEL_18:
          if ( (v11 & 0x10) == 0 )
            goto LABEL_19;
          goto LABEL_27;
        }
LABEL_26:
        g_cpuFeatures |= 4uLL;
        if ( (v11 & 0x10) == 0 )
        {
LABEL_19:
          if ( (v11 & 0x20) == 0 )
            goto LABEL_20;
          goto LABEL_28;
        }
LABEL_27:
        g_cpuFeatures |= 8uLL;
        if ( (v11 & 0x20) == 0 )
        {
LABEL_20:
          if ( (v11 & 0x40) == 0 )
            goto LABEL_21;
LABEL_29:
          g_cpuFeatures |= 0x20uLL;
          if ( (v11 & 0x80) != 0 )
          {
LABEL_30:
            g_cpuFeatures |= 0x40uLL;
            goto LABEL_31;
          }
          goto LABEL_31;
        }
LABEL_28:
        g_cpuFeatures |= 0x10uLL;
        if ( (v11 & 0x40) == 0 )
        {
LABEL_21:
          if ( (v11 & 0x80) == 0 )
            goto LABEL_31;
          goto LABEL_30;
        }
        goto LABEL_29;
      }
    }
  }
}
// 17F730: using guessed type __int64 __fastcall ____open_2(_QWORD, _QWORD);
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);
