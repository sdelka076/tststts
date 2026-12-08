//
// Group: _lv1_detect_frida_library__ZL8snprintfPcU17pass_object_size1mPKcz
// Total functions: 1
//

//----- (0000000000414EF0) ----------------------------------------------------
char *_lv1_detect_frida_library__ZL8snprintfPcU17pass_object_size1mPKcz(
        char *s,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        ...)
{
  char *v4; // x19
  int v5; // w8
  int i; // [xsp+A8h] [xbp-78h]
  gcc_va_list va1; // [xsp+B0h] [xbp-70h] BYREF
  gcc_va_list va; // [xsp+D8h] [xbp-48h] BYREF
  __int64 v9; // [xsp+F8h] [xbp-28h]

  v4 = s;
  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  for ( i = 2; ; i = 1 )
  {
    v5 = i == 1 ? 2 : 1;
    if ( v5 != 1 )
      break;
    va_start(va, a4);
    va_copy(va1, va);
    s = __vsnprintf(v4, 0x40u, lv1_detect_frida_library__str_18_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17906, va1);
  }
  _ReadStatusReg(TPIDR_EL0);
  return s;
}
