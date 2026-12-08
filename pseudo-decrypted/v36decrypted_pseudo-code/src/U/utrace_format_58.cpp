//
// Group: utrace_format_58
// Total functions: 1
//

//----- (00000000006B19C0) ----------------------------------------------------
__int64 _utrace_format_58(__int64 a1, int a2, int a3, __int64 a4, ...)
{
  gcc_va_list va1; // [xsp+A0h] [xbp-60h] BYREF
  gcc_va_list va; // [xsp+C8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+E8h] [xbp-18h]

  va_start(va, a4);
  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  va_copy(va1, va);
  return _utrace_vformat_58(a1, a2, a3, a4, va1);
}
