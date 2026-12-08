//
// Group: sprintf
// Total functions: 5
//

//----- (00000000001A7BD0) ----------------------------------------------------
__int64 sprintf(__int64 a1, __int64 a2, __int64 a3, ...)
{
  gcc_va_list va1; // [xsp+B0h] [xbp-40h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-20h] BYREF

  va_start(va, a3);
  va_copy(va1, va);
  return ____vsprintf_chk(a1, 0, a2, "%02x", va1);
}
// 182320: using guessed type __int64 ____vsprintf_chk(_QWORD, _QWORD, _QWORD, const char *, ...);

//----- (00000000001BDF44) ----------------------------------------------------
__int64 sprintf(__int64 a1, __int64 a2, __int64 a3, ...)
{
  gcc_va_list va1; // [xsp+B0h] [xbp-40h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-20h] BYREF

  va_start(va, a3);
  va_copy(va1, va);
  return ____vsprintf_chk(a1, 0, 16, "%02x", va1);
}
// 182320: using guessed type __int64 ____vsprintf_chk(_QWORD, _QWORD, _QWORD, const char *, ...);

//----- (00000000003165B0) ----------------------------------------------------
__int64 sprintf(__int64 a1, __int64 a2, __int64 a3, ...)
{
  gcc_va_list va1; // [xsp+B0h] [xbp-40h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-20h] BYREF

  va_start(va, a3);
  va_copy(va1, va);
  return ____vsprintf_chk(a1, 0, 16, "%02x", va1);
}
// 182320: using guessed type __int64 ____vsprintf_chk(_QWORD, _QWORD, _QWORD, const char *, ...);

//----- (0000000000653ED4) ----------------------------------------------------
__int64 sprintf(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // [xsp+80h] [xbp-90h] BYREF
  gcc_va_list va1; // [xsp+B0h] [xbp-60h] BYREF
  gcc_va_list va; // [xsp+D8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+F8h] [xbp-18h]

  va_start(va, a3);
  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  va_copy(va1, va);
  return ____vsprintf_chk(a1, 0, 5, "%+1.1f", COERCE_DOUBLE(&v4));
}
// 182320: using guessed type __int64 ____vsprintf_chk(_QWORD, _QWORD, _QWORD, const char *, ...);

//----- (0000000000878F70) ----------------------------------------------------
__int64 sprintf(__int64 a1, __int64 a2, const char *a3, ...)
{
  gcc_va_list va1; // [xsp+B0h] [xbp-40h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-20h] BYREF

  va_start(va, a3);
  va_copy(va1, va);
  return ____vsprintf_chk(a1, 0, a2, a3, va1);
}
// 182320: using guessed type __int64 ____vsprintf_chk(_QWORD, _QWORD, _QWORD, const char *, ...);
