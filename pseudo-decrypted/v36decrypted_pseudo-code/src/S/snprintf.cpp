//
// Group: snprintf
// Total functions: 7
//

//----- (00000000004146A4) ----------------------------------------------------
__int64 snprintf(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  gcc_va_list va1; // [xsp+A0h] [xbp-40h] BYREF
  gcc_va_list va; // [xsp+C0h] [xbp-20h] BYREF

  va_start(va, a4);
  va_copy(va1, va);
  return ____vsnprintf_chk(a1, a3, 0, a2, "%u", va1);
}
// 17EF00: using guessed type __int64 ____vsnprintf_chk(_QWORD, _QWORD, _QWORD, _QWORD, const char *, ...);

//----- (0000000000414E78) ----------------------------------------------------
__int64 snprintf(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  gcc_va_list va1; // [xsp+A0h] [xbp-40h] BYREF
  gcc_va_list va; // [xsp+C0h] [xbp-20h] BYREF

  va_start(va, a4);
  va_copy(va1, va);
  return ____vsnprintf_chk(a1, 32, 0, a2, "%llu", va1);
}
// 17EF00: using guessed type __int64 ____vsnprintf_chk(_QWORD, _QWORD, _QWORD, _QWORD, const char *, ...);

//----- (0000000000428774) ----------------------------------------------------
__int64 snprintf(char *a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  gcc_va_list va1; // [xsp+A0h] [xbp-40h] BYREF
  gcc_va_list va; // [xsp+C0h] [xbp-20h] BYREF

  va_start(va, a4);
  va_copy(va1, va);
  return __vsnprintf(a1, 9u, "<U+%.4X>", va1);
}

//----- (00000000005FDDA4) ----------------------------------------------------
__int64 snprintf(__int64 a1, __int64 a2, __int64 a3, const char *a4, ...)
{
  gcc_va_list va1; // [xsp+A0h] [xbp-40h] BYREF
  gcc_va_list va; // [xsp+C0h] [xbp-20h] BYREF

  va_start(va, a4);
  va_copy(va1, va);
  return ____vsnprintf_chk(a1, a3, 0, a2, a4, va1);
}
// 17EF00: using guessed type __int64 ____vsnprintf_chk(_QWORD, _QWORD, _QWORD, _QWORD, const char *, ...);

//----- (000000000086BD4C) ----------------------------------------------------
__int64 snprintf(char *a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  gcc_va_list va1; // [xsp+A0h] [xbp-40h] BYREF
  gcc_va_list va; // [xsp+C0h] [xbp-20h] BYREF

  va_start(va, a4);
  va_copy(va1, va);
  return __vsnprintf(a1, 0xFFu, "%s/cmdline", va1);
}

//----- (0000000000893FB0) ----------------------------------------------------
__int64 snprintf(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  gcc_va_list va1; // [xsp+A0h] [xbp-40h] BYREF
  gcc_va_list va; // [xsp+C0h] [xbp-20h] BYREF

  va_start(va, a4);
  va_copy(va1, va);
  return ____vsnprintf_chk(a1, a3, 0, a2, "gid%u", va1);
}
// 17EF00: using guessed type __int64 ____vsnprintf_chk(_QWORD, _QWORD, _QWORD, _QWORD, const char *, ...);

//----- (000000000092887C) ----------------------------------------------------
__int64 snprintf(char *a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  gcc_va_list va1; // [xsp+A0h] [xbp-40h] BYREF
  gcc_va_list va; // [xsp+C0h] [xbp-20h] BYREF

  va_start(va, a4);
  va_copy(va1, va);
  return __vsnprintf(a1, 0x20u, "%f", va1);
}
