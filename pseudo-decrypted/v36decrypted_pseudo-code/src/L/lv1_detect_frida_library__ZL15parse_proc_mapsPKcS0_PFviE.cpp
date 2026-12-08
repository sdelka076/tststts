//
// Group: lv1_detect_frida_library__ZL15parse_proc_mapsPKcS0_PFviE
// Total functions: 1
//

//----- (00000000001A8D84) ----------------------------------------------------
__int64 __fastcall _lv1_detect_frida_library__ZL15parse_proc_mapsPKcS0_PFviE(char *s, __int64 a2, char a3)
{
  int v5; // w8
  __int64 v6; // x10
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x9
  int i; // [xsp+DCh] [xbp-F4h]
  char *v12; // [xsp+E0h] [xbp-F0h]
  bool v13; // [xsp+EFh] [xbp-E1h]
  const char *v14; // [xsp+F0h] [xbp-E0h]
  __int64 v15; // [xsp+138h] [xbp-98h] BYREF
  int v16; // [xsp+140h] [xbp-90h] BYREF
  char v17; // [xsp+144h] [xbp-8Ch] BYREF
  char v18; // [xsp+148h] [xbp-88h] BYREF
  char v19; // [xsp+14Ch] [xbp-84h] BYREF
  char v20; // [xsp+150h] [xbp-80h] BYREF
  char v21; // [xsp+158h] [xbp-78h] BYREF
  char v22; // [xsp+15Ch] [xbp-74h] BYREF
  __int64 v23; // [xsp+160h] [xbp-70h] BYREF
  __int64 *v24; // [xsp+168h] [xbp-68h] BYREF
  int v25; // [xsp+17Ch] [xbp-54h]
  char format[29]; // [xsp+188h] [xbp-48h] BYREF
  __int16 v27; // [xsp+1A5h] [xbp-2Bh]
  __int64 v28; // [xsp+1A8h] [xbp-28h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  strcpy(format, "%p-%p r%c%cp %lx %x:%x %d %n");
  v27 = 7425;
  if ( __sscanf(s, format, &v24, &v23, &v22, &v21, &v20, &v19, &v18, &v17, &v16) == 8 )
  {
    for ( i = 2; ; i = 1 )
    {
      v5 = i == 1 ? 2 : 1;
      if ( v5 != 1 )
        break;
      v12 = &s[v16];
      v13 = v24 == libg_begin;
      v14 = &v15;
    }
    if ( !v13 || (((a3 * (a3 - 1)) & 1) == 0) != (v23 == libg_end) )
    {
      v15 = 0x601006B63617473LL;
      if ( ((a3 * (a3 - 1)) & 1) != (__strstr(v12, v14) == 0) )
      {
        v7 = 3;
        if ( v25 )
          v7 = 1;
        v8 = ~v7;
        v9 = (&loc_1A916C & v8) - v6;
        if ( (&loc_1A916C & v8) == 0 )
          v9 -= v6;
        __asm { BR              X9 }
      }
    }
  }
  _ReadStatusReg(TPIDR_EL0);
  return 0;
}
// 1A91B8: masking with 0x1 was optimized away because w21.1 <= 0x1
// 1A8FD8: variable 'v13' is possibly undefined
// 1A910C: variable 'v12' is possibly undefined
// 1A910C: variable 'v14' is possibly undefined
// 1A9150: variable 'v6' is possibly undefined
// F7D988: using guessed type __int64 *libg_begin;
// 11EF158: using guessed type __int64 libg_end;
