//
// Group: ucln_common_registerCleanup_58
// Total functions: 1
//

//----- (00000000006D64EC) ----------------------------------------------------
__int64 __fastcall _ucln_common_registerCleanup_58(__int64 result, void *a2)
{
  int v2; // w19

  if ( result <= 0x15 )
  {
    v2 = result;
    _umtx_lock_58(0);
    *(&gCommonCleanupFunctions + v2) = a2;
    return _umtx_unlock_58(0);
  }
  return result;
}
// 11F67E8: using guessed type _UNKNOWN *gCommonCleanupFunctions;
