//
// Group: ucln_registerCleanup_58
// Total functions: 1
//

//----- (00000000005E6510) ----------------------------------------------------
__int64 __fastcall _ucln_registerCleanup_58(__int64 result, __int64 (*a2)(void))
{
  if ( result <= 7 )
    *(&gLibCleanupFunctions + result) = a2;
  return result;
}
// 120A970: using guessed type __int64 (*gLibCleanupFunctions)(void);
