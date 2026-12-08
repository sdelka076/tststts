//
// Group: u_getCombiningClass_58
// Total functions: 1
//

//----- (0000000000941824) ----------------------------------------------------
__int64 __fastcall _u_getCombiningClass_58(unsigned int a1)
{
  unsigned int v1; // w8
  int v3; // w22
  __int64 v5; // x0
  int v6; // [xsp+Ch] [xbp-24h] BYREF

  v6 = 0;
  v1 = atomic_load(&icu_58::nfcInitOnce);
  if ( v1 == 2 || !icu_58::umtx_initImplPreInit(&icu_58::nfcInitOnce) )
  {
    if ( dword_11F7A04 > 0 )
    {
      v6 = dword_11F7A04;
      return 0;
    }
    v3 = v6;
  }
  else
  {
    icu_58::nfcSingleton = icu_58::Norm2AllModes::createNFCInstance(&v6);
    _ucln_common_registerCleanup_58(10, icu_58::uprv_normalizer2_cleanup);
    v3 = v6;
    dword_11F7A04 = v6;
    icu_58::umtx_initImplPostInit(&icu_58::nfcInitOnce);
  }
  if ( icu_58::nfcSingleton )
    v5 = icu_58::nfcSingleton + 32;
  else
    v5 = 0;
  if ( v3 <= 0 )
    return (*(*v5 + 72LL))(v5, a1);
  else
    return 0;
}
// 11F7A00: using guessed type int icu_58::nfcInitOnce;
// 11F7A04: using guessed type int dword_11F7A04;
// 11F8438: using guessed type __int64 icu_58::nfcSingleton;
