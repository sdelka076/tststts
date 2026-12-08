//
// Group: ucln_cleanupOne_58
// Total functions: 1
//

//----- (0000000000659CD0) ----------------------------------------------------
__int64 __fastcall _ucln_cleanupOne_58(__int64 result)
{
  __int64 (*v1)(void); // x8
  __int64 v2; // x20

  v1 = *(&gLibCleanupFunctions + result);
  if ( v1 )
  {
    v2 = result;
    result = v1();
    *(&gLibCleanupFunctions + v2) = 0;
  }
  return result;
}
// 120A970: using guessed type __int64 (*gLibCleanupFunctions)(void);
