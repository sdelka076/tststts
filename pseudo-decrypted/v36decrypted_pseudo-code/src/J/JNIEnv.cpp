//
// Group: JNIEnv
// Total functions: 2
//

//----- (00000000009B8920) ----------------------------------------------------
__int64 _JNIEnv::NewObject(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 (__fastcall *v3)(__int64, __int64, __int64, __va_list_tag *); // x8
  gcc_va_list va1; // [xsp+B0h] [xbp-40h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-20h] BYREF

  va_start(va, a3);
  v3 = *(*a1 + 232LL);
  va_copy(va1, va);
  return v3(a1, a2, a3, va1);
}

//----- (0000000000A0DEC4) ----------------------------------------------------
__int64 _JNIEnv::CallObjectMethod(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 (__fastcall *v3)(__int64, __int64, __int64, __va_list_tag *); // x8
  gcc_va_list va1; // [xsp+B0h] [xbp-40h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-20h] BYREF

  va_start(va, a3);
  v3 = *(*a1 + 280LL);
  va_copy(va1, va);
  return v3(a1, a2, a3, va1);
}
