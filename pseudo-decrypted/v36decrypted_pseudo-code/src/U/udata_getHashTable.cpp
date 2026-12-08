//
// Group: udata_getHashTable
// Total functions: 1
//

//----- (000000000027CFF0) ----------------------------------------------------
__int64 __fastcall udata_getHashTable(int *a1)
{
  unsigned int v1; // w8
  int32x2_t *v3; // x0
  int v4; // w8

  if ( *a1 <= 0 )
  {
    v1 = atomic_load(&gCommonDataCacheInitOnce);
    if ( v1 == 2 || !icu_58::umtx_initImplPreInit(&gCommonDataCacheInitOnce) )
    {
      if ( dword_11F7BFC >= 1 )
        *a1 = dword_11F7BFC;
    }
    else
    {
      v3 = _uhash_open_58(_uhash_hashChars_58, _uhash_compareChars_58, 0, a1);
      gCommonDataCache = v3;
      v4 = *a1;
      if ( *a1 <= 0 )
      {
        _uhash_setValueDeleter_58(v3, DataCacheElement_deleter);
        _ucln_common_registerCleanup_58(16, udata_cleanup);
        v4 = *a1;
      }
      dword_11F7BFC = v4;
      icu_58::umtx_initImplPostInit(&gCommonDataCacheInitOnce);
    }
  }
  return gCommonDataCache;
}
// 11EE848: using guessed type __int64 gCommonDataCache;
// 11F7BF8: using guessed type int gCommonDataCacheInitOnce;
// 11F7BFC: using guessed type int dword_11F7BFC;
