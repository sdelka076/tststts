//
// Group: utrace_entry_58
// Total functions: 1
//

//----- (000000000093FDA0) ----------------------------------------------------
__int64 __fastcall _utrace_entry_58(__int64 result)
{
  if ( pTraceEntryFunc )
    return pTraceEntryFunc(gTraceContext, result);
  return result;
}
// 11F6538: invalid function type '?' has been ignored
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F35A0: using guessed type __int64 gTraceContext;
// 11F6538: using guessed type __int64 (__fastcall *pTraceEntryFunc)(_QWORD, _QWORD);
