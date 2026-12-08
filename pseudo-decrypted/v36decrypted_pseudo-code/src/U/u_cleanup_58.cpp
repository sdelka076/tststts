//
// Group: u_cleanup_58
// Total functions: 1
//

//----- (0000000000596BFC) ----------------------------------------------------
__int64 _u_cleanup_58()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 (__fastcall *v2)(__int64); // x8

  _umtx_lock_58(0);
  v0 = _umtx_unlock_58(0);
  if ( gLibCleanupFunctions )
  {
    v0 = gLibCleanupFunctions(v0);
    gLibCleanupFunctions = 0;
  }
  if ( unk_120A978 )
  {
    v0 = unk_120A978(v0);
    unk_120A978 = 0;
  }
  if ( unk_120A980 )
  {
    v0 = unk_120A980(v0);
    unk_120A980 = 0;
  }
  if ( unk_120A988 )
  {
    v0 = unk_120A988(v0);
    unk_120A988 = 0;
  }
  if ( unk_120A990 )
  {
    v0 = unk_120A990(v0);
    unk_120A990 = 0;
  }
  if ( unk_120A998 )
  {
    v0 = unk_120A998(v0);
    unk_120A998 = 0;
  }
  if ( unk_120A9A0 )
  {
    v0 = unk_120A9A0(v0);
    unk_120A9A0 = 0;
  }
  if ( str_120A9A8 )
  {
    v0 = str_120A9A8(v0);
    str_120A9A8 = 0;
  }
  v1 = 0;
  v2 = gCommonCleanupFunctions;
  if ( gCommonCleanupFunctions )
    goto LABEL_20;
  while ( 1 )
  {
    v1 += 8;
    if ( v1 == 176 )
      break;
    v2 = *(&gCommonCleanupFunctions + v1);
    if ( v2 )
    {
LABEL_20:
      v0 = v2(v0);
      *(&gCommonCleanupFunctions + v1) = 0;
    }
  }
  _cmemory_cleanup_58();
  return _utrace_cleanup_58();
}
// 11F67E8: using guessed type _UNKNOWN *gCommonCleanupFunctions;
// 120A970: using guessed type __int64 (__fastcall *gLibCleanupFunctions)(_QWORD);
// 120A978: using guessed type __int64 (__fastcall *unk_120A978)(_QWORD);
// 120A980: using guessed type __int64 (__fastcall *unk_120A980)(_QWORD);
// 120A988: using guessed type __int64 (__fastcall *unk_120A988)(_QWORD);
// 120A990: using guessed type __int64 (__fastcall *unk_120A990)(_QWORD);
// 120A998: using guessed type __int64 (__fastcall *unk_120A998)(_QWORD);
// 120A9A0: using guessed type __int64 (__fastcall *unk_120A9A0)(_QWORD);
// 120A9A8: using guessed type __int64 (__fastcall *str_120A9A8)(_QWORD);
