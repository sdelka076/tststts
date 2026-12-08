//
// Group: icu_58Normalizer2
// Total functions: 9
//

//----- (000000000022D9C0) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2::getNFKCInstance(int *a1)
{
  __int64 NFKCInstance; // x0

  NFKCInstance = icu_58::Norm2AllModes::getNFKCInstance(a1);
  if ( NFKCInstance )
    return NFKCInstance + 8;
  else
    return 0;
}

//----- (00000000002DF630) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2::getNFCInstance(int *a1)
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
    return v1 + 8;
  else
    return 0;
}
// 11F7A00: using guessed type int icu_58::nfcInitOnce;
// 11F7A04: using guessed type int dword_11F7A04;
// 11F8438: using guessed type __int64 icu_58::nfcSingleton;

//----- (0000000000473F24) ----------------------------------------------------
__int64 icu_58::Normalizer2::getRawDecomposition()
{
  return 0;
}

//----- (000000000055F600) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2::getNFKDInstance(int *a1)
{
  __int64 NFKCInstance; // x0

  NFKCInstance = icu_58::Norm2AllModes::getNFKCInstance(a1);
  if ( NFKCInstance )
    return NFKCInstance + 32;
  else
    return 0;
}

//----- (000000000058A5E8) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2::getNFKCCasefoldInstance(int *a1)
{
  __int64 NFKC_CFInstance; // x0

  NFKC_CFInstance = icu_58::Norm2AllModes::getNFKC_CFInstance(a1);
  if ( NFKC_CFInstance )
    return NFKC_CFInstance + 8;
  else
    return 0;
}

//----- (000000000061F7B8) ----------------------------------------------------
__int64 icu_58::Normalizer2::getCombiningClass()
{
  return 0;
}

//----- (00000000007C507C) ----------------------------------------------------
__int64 icu_58::Normalizer2::composePair()
{
  return 0xFFFFFFFFLL;
}

//----- (000000000085C320) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2::getNFDInstance(int *a1)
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

//----- (0000000000897F10) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2::getInstance(char *a1, char *a2, int a3, int *a4)
{
  __int64 result; // x0
  __int64 NFCInstance; // x23
  int v10; // w8
  __int64 v11; // x23
  __int64 Instance; // x0
  __int64 *v13; // x22
  int v14; // w21
  __int64 *v15; // x0
  __int64 _58; // x0
  __int64 *v17; // x24
  int32x2_t *v18; // x0
  size_t v19; // x24
  void *v20; // x0
  __int64 v21; // x23

  if ( *a4 > 0 )
    return 0;
  if ( !a2 || !*a2 )
  {
    v10 = 1;
    result = 0;
LABEL_10:
    *a4 = v10;
    return result;
  }
  if ( !a1 )
  {
    if ( !__strcmp(a2, "nfc") )
    {
      NFCInstance = icu_58::Norm2AllModes::getNFCInstance(a4);
      if ( NFCInstance )
        goto LABEL_27;
    }
    else if ( !__strcmp(a2, "nfkc") )
    {
      NFCInstance = icu_58::Norm2AllModes::getNFKCInstance(a4);
      if ( NFCInstance )
        goto LABEL_27;
    }
    else
    {
      if ( __strcmp(a2, "nfkc_cf") )
        goto LABEL_6;
      NFCInstance = icu_58::Norm2AllModes::getNFKC_CFInstance(a4);
      if ( NFCInstance )
        goto LABEL_27;
    }
    if ( *a4 > 0 )
      return 0;
  }
LABEL_6:
  _umtx_lock_58(0);
  if ( icu_58::cache )
  {
    NFCInstance = _uhash_get_58(icu_58::cache, a2);
    _umtx_unlock_58(0);
    if ( NFCInstance )
      goto LABEL_27;
  }
  else
  {
    _umtx_unlock_58(0);
  }
  if ( *a4 > 0 )
    return 0;
  result = icu_58::UMemory::operator new(0x1E0u);
  if ( !result )
  {
    v10 = 7;
    goto LABEL_10;
  }
  *(result + 32) = 0;
  *(result + 456) = 0;
  v11 = result;
  *result = off_D28F38;
  atomic_store(0, (result + 448));
  *result = off_D67A00;
  *(result + 464) = 0;
  *(result + 472) = 0;
  icu_58::LoadedNormalizer2Impl::load(result, a1, a2, a4);
  Instance = icu_58::Norm2AllModes::createInstance(v11, a4);
  v13 = Instance;
  if ( *a4 <= 0 )
  {
    _umtx_lock_58(0);
    v15 = icu_58::cache;
    if ( !icu_58::cache )
    {
      v18 = _uhash_open_58(_uhash_hashChars_58, _uhash_compareChars_58, 0, a4);
      icu_58::cache = v18;
      if ( *a4 > 0 )
        goto LABEL_45;
      _uhash_setKeyDeleter_58(v18, _uprv_free_58);
      _uhash_setValueDeleter_58(icu_58::cache, icu_58::deleteNorm2AllModes);
      v15 = icu_58::cache;
    }
    _58 = _uhash_get_58(v15, a2);
    if ( _58 )
    {
      v14 = 0;
      v17 = v13;
      v13 = _58;
      goto LABEL_46;
    }
    v19 = ((__strlen(a2) << 32) + 0x100000000LL) >> 32;
    v20 = _uprv_malloc_58(v19);
    if ( v20 )
    {
      v21 = v20;
      __memcpy(v20, a2, v19);
      _uhash_put_58(icu_58::cache, v21, v13, a4);
      v17 = 0;
      v14 = 0;
      goto LABEL_46;
    }
    *a4 = 7;
LABEL_45:
    v14 = 1;
    v17 = v13;
    v13 = 0;
LABEL_46:
    NFCInstance = v13;
    _umtx_unlock_58(0);
    v13 = v17;
    if ( !v17 )
      goto LABEL_23;
    goto LABEL_22;
  }
  v14 = 0;
  NFCInstance = 0;
  if ( Instance )
  {
LABEL_22:
    icu_58::Norm2AllModes::~Norm2AllModes(v13);
    icu_58::UMemory::operator delete(v13);
  }
LABEL_23:
  result = 0;
  if ( v14 || !NFCInstance )
    return result;
LABEL_27:
  if ( *a4 > 0 )
    return 0;
  switch ( a3 )
  {
    case 0:
      result = NFCInstance + 8;
      break;
    case 1:
      result = NFCInstance + 32;
      break;
    case 2:
      result = NFCInstance + 48;
      break;
    case 3:
      result = NFCInstance + 64;
      break;
    default:
      return 0;
  }
  return result;
}
// D28F38: using guessed type void (__fastcall *off_D28F38[2])(icu_58::Normalizer2Impl *__hidden this);
// D67A00: using guessed type void (__fastcall *off_D67A00[2])(icu_58::LoadedNormalizer2Impl *__hidden this);
// 11F0888: using guessed type __int64 icu_58::cache;
