//
// Group: ZL7sprintfPcU17pass_object_size1PKcz_0
// Total functions: 1
//

//----- (0000000000ACED98) ----------------------------------------------------
int __ZL7sprintfPcU17pass_object_size1PKcz_0(char *const dest, unsigned __int64 a2, const char *format, ...)
{
  gcc_va_list va1; // [xsp+B0h] [xbp-60h] BYREF
  gcc_va_list va; // [xsp+D8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+F8h] [xbp-18h]

  va_start(va, format);
  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  va_copy(va1, va);
  return ____vsprintf_chk(dest, 0, 128, "%hd", va1);
}
// 182320: using guessed type __int64 ____vsprintf_chk(_QWORD, _QWORD, _QWORD, const char *, ...);
