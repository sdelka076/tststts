//
// Group: unorm2_getNFDInstance_58
// Total functions: 1
//

//----- (0000000000480288) ----------------------------------------------------
__int64 __fastcall _unorm2_getNFDInstance_58(int *a1)
{
  __int64 v1; // x8
  unsigned int v2; // w8

  if ( *a1 <= 0 )
  {
    v2 = atomic_load(&icu_58::nfcInitOnce);
    if ( v2 == 2 || !icu_58::umtx_initImplPreInit(&icu_58::nfcInitOnce) )
    {
      if ( dword_11F7A04 >= 1 )
        *a1 = dword_11F7A04;
    }
    else
    {
      icu_58::nfcSingleton = icu_58::Norm2AllModes::createNFCInstance(a1);
      _ucln_common_registerCleanup_58(10, icu_58::uprv_normalizer2_cleanup);
      dword_11F7A04 = *a1;
      icu_58::umtx_initImplPostInit(&icu_58::nfcInitOnce);
    }
    v1 = icu_58::nfcSingleton;
  }
  else
  {
    v1 = 0;
  }
  if ( v1 )
    return v1 + 32;
  else
    return 0;
}
// 11F7A00: using guessed type int icu_58::nfcInitOnce;
// 11F7A04: using guessed type int dword_11F7A04;
// 11F8438: using guessed type __int64 icu_58::nfcSingleton;
