//
// Group: ucln_lib_cleanup_58
// Total functions: 1
//

//----- (000000000039E2D0) ----------------------------------------------------
__int64 _ucln_lib_cleanup_58()
{
  __int64 v0; // x19
  void (*v1)(void); // x8

  if ( gLibCleanupFunctions )
  {
    gLibCleanupFunctions();
    gLibCleanupFunctions = 0;
  }
  if ( unk_120A978 )
  {
    unk_120A978();
    unk_120A978 = 0;
  }
  if ( unk_120A980 )
  {
    unk_120A980();
    unk_120A980 = 0;
  }
  if ( unk_120A988 )
  {
    unk_120A988();
    unk_120A988 = 0;
  }
  if ( unk_120A990 )
  {
    unk_120A990();
    unk_120A990 = 0;
  }
  if ( unk_120A998 )
  {
    unk_120A998();
    unk_120A998 = 0;
  }
  if ( unk_120A9A0 )
  {
    unk_120A9A0();
    unk_120A9A0 = 0;
  }
  if ( str_120A9A8 )
  {
    str_120A9A8();
    str_120A9A8 = 0;
  }
  v0 = 0;
  v1 = gCommonCleanupFunctions;
  if ( gCommonCleanupFunctions )
    goto LABEL_20;
  while ( 1 )
  {
    v0 += 8;
    if ( v0 == 176 )
      break;
    v1 = *(&gCommonCleanupFunctions + v0);
    if ( v1 )
    {
LABEL_20:
      v1();
      *(&gCommonCleanupFunctions + v0) = 0;
    }
  }
  return 1;
}
// 11F67E8: using guessed type _UNKNOWN *gCommonCleanupFunctions;
// 120A970: using guessed type __int64 (*gLibCleanupFunctions)(void);
// 120A978: using guessed type __int64 (*unk_120A978)(void);
// 120A980: using guessed type __int64 (*unk_120A980)(void);
// 120A988: using guessed type __int64 (*unk_120A988)(void);
// 120A990: using guessed type __int64 (*unk_120A990)(void);
// 120A998: using guessed type __int64 (*unk_120A998)(void);
// 120A9A0: using guessed type __int64 (*unk_120A9A0)(void);
// 120A9A8: using guessed type __int64 (*str_120A9A8)(void);
