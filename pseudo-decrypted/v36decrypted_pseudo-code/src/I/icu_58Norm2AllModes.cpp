//
// Group: icu_58Norm2AllModes
// Total functions: 7
//

//----- (00000000002BEB58) ----------------------------------------------------
__int64 __fastcall icu_58::Norm2AllModes::createNFCInstance(int *a1)
{
  __int64 result; // x0
  __int64 v3; // x19

  if ( *a1 > 0 )
    return 0;
  result = icu_58::UMemory::operator new(0x1D0u);
  if ( result )
  {
    v3 = result;
    *(result + 32) = 0;
    *(result + 456) = 0;
    *result = off_D28F38;
    atomic_store(0, (result + 448));
    icu_58::Normalizer2Impl::init(
      result,
      norm2_nfc_data_indexes,
      &ZL19norm2_nfc_data_trie,
      &norm2_nfc_data_extraData,
      &norm2_nfc_data_smallFCD);
    if ( *a1 >= 1 )
    {
LABEL_4:
      (*(*v3 + 8LL))(v3);
      return 0;
    }
    result = icu_58::UMemory::operator new(0x58u);
    if ( !result )
    {
      *a1 = 7;
      goto LABEL_4;
    }
    *(result + 16) = v3;
    *(result + 24) = 0;
    *result = v3;
    *(result + 8) = off_D58450;
    *(result + 32) = off_D4B910;
    *(result + 40) = v3;
    *(result + 48) = off_D5BB68;
    *(result + 56) = v3;
    *(result + 64) = off_D58450;
    *(result + 72) = v3;
    *(result + 80) = 1;
  }
  else
  {
    *a1 = 7;
  }
  return result;
}
// D28F38: using guessed type void (__fastcall *off_D28F38[2])(icu_58::Normalizer2Impl *__hidden this);
// D4B910: using guessed type void (__fastcall *off_D4B910[2])(icu_58::Normalizer2 *__hidden this);
// D58450: using guessed type void (__fastcall *off_D58450[2])(icu_58::Normalizer2 *__hidden this);
// D5BB68: using guessed type void (__fastcall *off_D5BB68[2])(icu_58::Normalizer2 *__hidden this);
// D62720: using guessed type _UNKNOWN *ZL19norm2_nfc_data_trie;

//----- (00000000003623C0) ----------------------------------------------------
__int64 __fastcall icu_58::Norm2AllModes::getNFKCInstance(int *a1)
{
  unsigned int v2; // w8
  __int64 Instance; // x0
  __int64 v5; // x21

  if ( *a1 > 0 )
    return 0;
  v2 = atomic_load(&icu_58::nfkcInitOnce);
  if ( v2 == 2 || !icu_58::umtx_initImplPreInit(&icu_58::nfkcInitOnce) )
  {
    if ( dword_11F2D2C >= 1 )
      *a1 = dword_11F2D2C;
  }
  else
  {
    if ( *a1 <= 0 )
    {
      Instance = icu_58::UMemory::operator new(0x1E0u);
      if ( Instance )
      {
        *(Instance + 32) = 0;
        *(Instance + 456) = 0;
        v5 = Instance;
        *Instance = off_D28F38;
        atomic_store(0, (Instance + 448));
        *Instance = off_D67A00;
        *(Instance + 464) = 0;
        *(Instance + 472) = 0;
        icu_58::LoadedNormalizer2Impl::load(Instance, 0, "nfkc", a1);
        Instance = icu_58::Norm2AllModes::createInstance(v5, a1);
      }
      else
      {
        *a1 = 7;
      }
    }
    else
    {
      Instance = 0;
    }
    icu_58::nfkcSingleton = Instance;
    _ucln_common_registerCleanup_58(9, icu_58::uprv_loaded_normalizer2_cleanup);
    dword_11F2D2C = *a1;
    icu_58::umtx_initImplPostInit(&icu_58::nfkcInitOnce);
  }
  return icu_58::nfkcSingleton;
}
// D28F38: using guessed type void (__fastcall *[2])(icu_58::Normalizer2Impl *__hidden this);
// D67A00: using guessed type void (__fastcall *[2])(icu_58::LoadedNormalizer2Impl *__hidden this);
// 11F2C28: using guessed type __int64 icu_58::nfkcSingleton;
// 11F2D28: using guessed type int icu_58::nfkcInitOnce;
// 11F2D2C: using guessed type int dword_11F2D2C;

//----- (00000000003EBA50) ----------------------------------------------------
// Alternative name is '_ZN6icu_5813Norm2AllModesD1Ev'
void __fastcall icu_58::Norm2AllModes::~Norm2AllModes(__int64 *a1)
{
  __int64 v2; // x0

  v2 = *a1;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  icu_58::UObject::~UObject((a1 + 8));
  icu_58::UObject::~UObject((a1 + 6));
  icu_58::UObject::~UObject((a1 + 4));
  icu_58::UObject::~UObject((a1 + 1));
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);

//----- (0000000000533FE4) ----------------------------------------------------
__int64 __fastcall icu_58::Norm2AllModes::getNFKC_CFInstance(int *a1)
{
  unsigned int v2; // w8
  __int64 Instance; // x0
  __int64 v5; // x21

  if ( *a1 > 0 )
    return 0;
  v2 = atomic_load(&icu_58::nfkc_cfInitOnce);
  if ( v2 == 2 || !icu_58::umtx_initImplPreInit(&icu_58::nfkc_cfInitOnce) )
  {
    if ( dword_11EF0A4 >= 1 )
      *a1 = dword_11EF0A4;
  }
  else
  {
    if ( *a1 <= 0 )
    {
      Instance = icu_58::UMemory::operator new(0x1E0u);
      if ( Instance )
      {
        *(Instance + 32) = 0;
        *(Instance + 456) = 0;
        v5 = Instance;
        *Instance = off_D28F38;
        atomic_store(0, (Instance + 448));
        *Instance = off_D67A00;
        *(Instance + 464) = 0;
        *(Instance + 472) = 0;
        icu_58::LoadedNormalizer2Impl::load(Instance, 0, "nfkc_cf", a1);
        Instance = icu_58::Norm2AllModes::createInstance(v5, a1);
      }
      else
      {
        *a1 = 7;
      }
    }
    else
    {
      Instance = 0;
    }
    icu_58::nfkc_cfSingleton = Instance;
    _ucln_common_registerCleanup_58(9, icu_58::uprv_loaded_normalizer2_cleanup);
    dword_11EF0A4 = *a1;
    icu_58::umtx_initImplPostInit(&icu_58::nfkc_cfInitOnce);
  }
  return icu_58::nfkc_cfSingleton;
}
// D28F38: using guessed type void (__fastcall *off_D28F38[2])(icu_58::Normalizer2Impl *__hidden this);
// D67A00: using guessed type void (__fastcall *off_D67A00[2])(icu_58::LoadedNormalizer2Impl *__hidden this);
// 11EF0A0: using guessed type int icu_58::nfkc_cfInitOnce;
// 11EF0A4: using guessed type int dword_11EF0A4;
// 11F7E60: using guessed type __int64 icu_58::nfkc_cfSingleton;

//----- (00000000005D0530) ----------------------------------------------------
__int64 __fastcall icu_58::Norm2AllModes::createInstance(char *a1, char *a2, int *a3)
{
  __int64 v7; // x0
  __int64 v8; // x22

  if ( *a3 > 0 )
    return 0;
  v7 = icu_58::UMemory::operator new(0x1E0u);
  if ( !v7 )
  {
    *a3 = 7;
    return 0;
  }
  *(v7 + 32) = 0;
  *(v7 + 456) = 0;
  v8 = v7;
  *v7 = off_D28F38;
  atomic_store(0, (v7 + 448));
  *v7 = off_D67A00;
  *(v7 + 464) = 0;
  *(v7 + 472) = 0;
  icu_58::LoadedNormalizer2Impl::load(v7, a1, a2, a3);
  return icu_58::Norm2AllModes::createInstance(v8, a3);
}
// D28F38: using guessed type void (__fastcall *off_D28F38[2])(icu_58::Normalizer2Impl *__hidden this);
// D67A00: using guessed type void (__fastcall *off_D67A00[2])(icu_58::LoadedNormalizer2Impl *__hidden this);

//----- (00000000005D3128) ----------------------------------------------------
__int64 __fastcall icu_58::Norm2AllModes::getNFCInstance(int *a1)
{
  unsigned int v2; // w8

  if ( *a1 > 0 )
    return 0;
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
  return icu_58::nfcSingleton;
}
// 11F7A00: using guessed type int icu_58::nfcInitOnce;
// 11F7A04: using guessed type int dword_11F7A04;
// 11F8438: using guessed type __int64 icu_58::nfcSingleton;

//----- (00000000007DB83C) ----------------------------------------------------
__int64 __fastcall icu_58::Norm2AllModes::createInstance(__int64 a1, int *a2)
{
  __int64 result; // x0

  if ( *a2 >= 1 )
  {
    if ( !a1 )
      return 0;
LABEL_3:
    (*(*a1 + 8LL))(a1);
    return 0;
  }
  result = icu_58::UMemory::operator new(0x58u);
  if ( !result )
  {
    *a2 = 7;
    if ( !a1 )
      return 0;
    goto LABEL_3;
  }
  *(result + 16) = a1;
  *(result + 24) = 0;
  *result = a1;
  *(result + 8) = off_D58450;
  *(result + 32) = off_D4B910;
  *(result + 40) = a1;
  *(result + 48) = off_D5BB68;
  *(result + 56) = a1;
  *(result + 64) = off_D58450;
  *(result + 72) = a1;
  *(result + 80) = 1;
  return result;
}
// D4B910: using guessed type void (__fastcall *[2])(icu_58::Normalizer2 *__hidden this);
// D58450: using guessed type void (__fastcall *[2])(icu_58::Normalizer2 *__hidden this);
// D5BB68: using guessed type void (__fastcall *[2])(icu_58::Normalizer2 *__hidden this);
