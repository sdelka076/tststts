//
// Group: utrace_getFunctions_58
// Total functions: 1
//

//----- (000000000040B514) ----------------------------------------------------
_QWORD *__fastcall _utrace_getFunctions_58(_QWORD *result, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  *a2 = pTraceEntryFunc;
  *a3 = pTraceExitFunc;
  *a4 = pTraceDataFunc;
  *result = gTraceContext;
  return result;
}
// 11F0750: using guessed type _UNKNOWN *pTraceDataFunc;
// 11F0980: using guessed type __int64 (__fastcall *pTraceExitFunc)(_QWORD, _QWORD, _QWORD, _QWORD);
// 11F35A0: using guessed type __int64 gTraceContext;
// 11F6538: using guessed type _UNKNOWN *pTraceEntryFunc;
