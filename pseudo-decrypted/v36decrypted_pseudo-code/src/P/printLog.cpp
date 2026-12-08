//
// Group: printLog
// Total functions: 1
//

//----- (00000000007C5DE0) ----------------------------------------------------
__int64 __fastcall printLog(const char *a1, const char *a2, const char *a3)
{
  __int64 result; // x0

  result = __printf("%s%s%s", a1, a2, a3);
  if ( Debugger::s_contentValidationMode )
    return __fflush(&_sF + 1);
  return result;
}
// 11FBD58: using guessed type char Debugger::s_contentValidationMode;
