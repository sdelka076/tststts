//
// Group: abort_message
// Total functions: 1
//

//----- (0000000000B934C8) ----------------------------------------------------
void __noreturn _abort_message(const char *format, ...)
{
  gcc_va_list va2; // [xsp+C0h] [xbp-D0h] BYREF
  gcc_va_list va; // [xsp+E8h] [xbp-A8h] BYREF
  char *buffer; // [xsp+108h] [xbp-88h] BYREF
  gcc_va_list va3; // [xsp+110h] [xbp-80h] BYREF
  gcc_va_list va1; // [xsp+130h] [xbp-60h] BYREF

  va_start(va, format);
  va_start(va1, format);
  va_copy(va3, va1);
  __vfprintf(&_sF + 2, format, va3);
  __fputc(10, &_sF + 2);
  va_copy(va2, va);
  __vasprintf(&buffer, format, va2);
  __android_set_abort_message(buffer);
  __openlog("libc++abi", 0, 0);
  __syslog(2, "%s", buffer);
  __closelog();
  __abort();
}
// 1816D0: using guessed type __int64 __fastcall __android_set_abort_message(_QWORD);
