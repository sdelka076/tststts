//
// Group: unorm_getFCD16_58
// Total functions: 1
//

//----- (0000000000593464) ----------------------------------------------------
__int64 __fastcall _unorm_getFCD16_58(int a1)
{
  unsigned int v1; // w8
  __int64 *v3; // x8
  __int64 v4; // x0
  unsigned int v5; // w8
  unsigned __int64 v6; // x9
  int v8; // [xsp+Ch] [xbp-14h] BYREF

  v8 = 0;
  v1 = atomic_load(&icu_58::nfcInitOnce);
  if ( v1 == 2 || !icu_58::umtx_initImplPreInit(&icu_58::nfcInitOnce) )
  {
    if ( dword_11F7A04 >= 1 )
      v8 = dword_11F7A04;
    v3 = icu_58::nfcSingleton;
    if ( !icu_58::nfcSingleton )
    {
LABEL_10:
      v4 = 0;
      v5 = 0;
      if ( a1 < 0 )
        return v5;
      goto LABEL_11;
    }
  }
  else
  {
    icu_58::nfcSingleton = icu_58::Norm2AllModes::createNFCInstance(&v8);
    _ucln_common_registerCleanup_58(10, icu_58::uprv_normalizer2_cleanup);
    dword_11F7A04 = v8;
    icu_58::umtx_initImplPostInit(&icu_58::nfcInitOnce);
    v3 = icu_58::nfcSingleton;
    if ( !icu_58::nfcSingleton )
      goto LABEL_10;
  }
  v4 = *v3;
  v5 = 0;
  if ( a1 < 0 )
    return v5;
LABEL_11:
  if ( v8 <= 0 )
  {
    if ( a1 > 383 )
    {
      if ( a1 < 0x10000 )
      {
        v6 = a1 >> 8;
        v5 = *(*(v4 + 56) + v6);
        if ( !*(*(v4 + 56) + v6) )
          return v5;
        if ( ((1 << (a1 >> 5)) & v5) == 0 )
          return 0;
      }
      return icu_58::Normalizer2Impl::getFCD16FromNormData(v4, a1);
    }
    return *(v4 + a1 + 64);
  }
  return v5;
}
// 11F7A00: using guessed type int icu_58::nfcInitOnce;
// 11F7A04: using guessed type int dword_11F7A04;
// 11F8438: using guessed type __int64 icu_58::nfcSingleton;
