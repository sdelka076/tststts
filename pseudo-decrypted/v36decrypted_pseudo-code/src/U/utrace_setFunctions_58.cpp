//
// Group: utrace_setFunctions_58
// Total functions: 1
//

//----- (00000000006B9950) ----------------------------------------------------
__int64 __fastcall _utrace_setFunctions_58(
        __int64 result,
        void *a2,
        __int64 (__fastcall *a3)(_QWORD, _QWORD, _QWORD, _QWORD),
        void *a4)
{
  pTraceEntryFunc = a2;
  pTraceExitFunc = a3;
  pTraceDataFunc = a4;
  gTraceContext = result;
  return result;
}
// 11F0750: using guessed type _UNKNOWN *pTraceDataFunc;
// 11F0980: using guessed type __int64 (__fastcall *pTraceExitFunc)(_QWORD, _QWORD, _QWORD, _QWORD);
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F35A0: using guessed type __int64 gTraceContext;
// 11F6538: using guessed type _UNKNOWN *pTraceEntryFunc;
