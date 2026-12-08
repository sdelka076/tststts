//
// Group: utrace_cleanup_58
// Total functions: 1
//

//----- (0000000000911420) ----------------------------------------------------
__int64 _utrace_cleanup_58()
{
  pTraceEntryFunc = 0;
  pTraceExitFunc = 0;
  pTraceDataFunc = 0;
  utrace_level_58 = -1;
  gTraceContext = 0;
  return 1;
}
// 11F0750: using guessed type __int64 (__fastcall *pTraceDataFunc)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 11F0980: using guessed type __int64 (__fastcall *pTraceExitFunc)(_QWORD, _QWORD, _QWORD, _QWORD);
// 11F2FC0: using guessed type int utrace_level_58;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F35A0: using guessed type __int64 gTraceContext;
// 11F6538: using guessed type _UNKNOWN *pTraceEntryFunc;
