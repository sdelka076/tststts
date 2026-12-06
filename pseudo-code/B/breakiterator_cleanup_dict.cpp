//
// Group: breakiterator_cleanup_dict
// Total functions: 1
//

//----- (0000000000412628) ----------------------------------------------------
__int64 breakiterator_cleanup_dict()
{
  if ( gLanguageBreakFactories )
  {
    (*(*gLanguageBreakFactories + 8LL))(gLanguageBreakFactories);
    gLanguageBreakFactories = 0;
  }
  atomic_store(0, gLanguageBreakFactoriesInitOnce);
  return 1;
}
// 11F357C: using guessed type unsigned int gLanguageBreakFactoriesInitOnce[3];
// 11F75C8: using guessed type __int64 gLanguageBreakFactories;
