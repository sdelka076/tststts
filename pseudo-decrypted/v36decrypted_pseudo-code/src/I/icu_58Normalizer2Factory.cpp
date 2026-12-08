//
// Group: icu_58Normalizer2Factory
// Total functions: 8
//

//----- (0000000000222CDC) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Factory::getInstance(int a1, int *a2)
{
  __int64 result; // x0
  __int64 NFKCInstance; // x0
  __int64 v4; // x8

  if ( *a2 > 0 )
    return 0;
  switch ( a1 )
  {
    case 2:
      result = icu_58::Normalizer2::getNFDInstance(a2);
      break;
    case 3:
      NFKCInstance = icu_58::Norm2AllModes::getNFKCInstance(a2);
      v4 = NFKCInstance + 32;
      goto LABEL_9;
    case 4:
      result = icu_58::Normalizer2::getNFCInstance(a2);
      break;
    case 5:
      NFKCInstance = icu_58::Norm2AllModes::getNFKCInstance(a2);
      v4 = NFKCInstance + 8;
LABEL_9:
      if ( NFKCInstance )
        result = v4;
      else
        result = 0;
      break;
    case 6:
      result = icu_58::Normalizer2Factory::getFCDInstance(a2);
      break;
    default:
      result = icu_58::Normalizer2Factory::getNoopInstance(a2);
      break;
  }
  return result;
}

//----- (0000000000262B94) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Factory::getNFKC_CFImpl(int *a1)
{
  __int64 result; // x0

  result = icu_58::Norm2AllModes::getNFKC_CFInstance(a1);
  if ( result )
    return *result;
  return result;
}

//----- (00000000002C2234) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Factory::getFCDInstance(int *a1)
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
    return v1 + 48;
  else
    return 0;
}
// 11F7A00: using guessed type int icu_58::nfcInitOnce;
// 11F7A04: using guessed type int dword_11F7A04;
// 11F8438: using guessed type __int64 icu_58::nfcSingleton;

//----- (00000000006485B8) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Factory::getNoopInstance(int *a1)
{
  unsigned int v2; // w8
  int v4; // w8
  _QWORD *v5; // x0

  if ( *a1 > 0 )
    return 0;
  v2 = atomic_load(&icu_58::noopInitOnce);
  if ( v2 == 2 || !icu_58::umtx_initImplPreInit(&icu_58::noopInitOnce) )
  {
    if ( dword_11F059C >= 1 )
      *a1 = dword_11F059C;
  }
  else
  {
    v4 = *a1;
    if ( *a1 <= 0 )
    {
      v5 = icu_58::UMemory::operator new(8u);
      if ( v5 )
      {
        icu_58::noopSingleton = v5;
        *v5 = off_D60F48;
        _ucln_common_registerCleanup_58(10, icu_58::uprv_normalizer2_cleanup);
        v4 = *a1;
      }
      else
      {
        v4 = 7;
        icu_58::noopSingleton = 0;
        *a1 = 7;
      }
    }
    dword_11F059C = v4;
    icu_58::umtx_initImplPostInit(&icu_58::noopInitOnce);
  }
  return icu_58::noopSingleton;
}
// D60F48: using guessed type void (__fastcall *[2])(icu_58::Normalizer2 *__hidden this);
// 11F0598: using guessed type int icu_58::noopInitOnce;
// 11F059C: using guessed type int dword_11F059C;
// 11F2B28: using guessed type __int64 icu_58::noopSingleton;

//----- (00000000007190E0) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Factory::getNFKCImpl(int *a1)
{
  __int64 result; // x0

  result = icu_58::Norm2AllModes::getNFKCInstance(a1);
  if ( result )
    return *result;
  return result;
}

//----- (0000000000719FA0) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Factory::getNFCImpl(int *a1)
{
  unsigned int v2; // w8
  __int64 v4; // x8

  if ( *a1 > 0 )
    return 0;
  v2 = atomic_load(&icu_58::nfcInitOnce);
  if ( v2 == 2 || !icu_58::umtx_initImplPreInit(&icu_58::nfcInitOnce) )
  {
    if ( dword_11F7A04 >= 1 )
      *a1 = dword_11F7A04;
    v4 = icu_58::nfcSingleton;
    if ( !icu_58::nfcSingleton )
      return 0;
  }
  else
  {
    icu_58::nfcSingleton = icu_58::Norm2AllModes::createNFCInstance(a1);
    _ucln_common_registerCleanup_58(10, icu_58::uprv_normalizer2_cleanup);
    dword_11F7A04 = *a1;
    icu_58::umtx_initImplPostInit(&icu_58::nfcInitOnce);
    v4 = icu_58::nfcSingleton;
    if ( !icu_58::nfcSingleton )
      return 0;
  }
  return *v4;
}
// 11F7A00: using guessed type int icu_58::nfcInitOnce;
// 11F7A04: using guessed type int dword_11F7A04;
// 11F8438: using guessed type __int64 icu_58::nfcSingleton;

//----- (000000000075FDEC) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Factory::getFCCInstance(int *a1)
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
    return v1 + 64;
  else
    return 0;
}
// 11F7A00: using guessed type int icu_58::nfcInitOnce;
// 11F7A04: using guessed type int dword_11F7A04;
// 11F8438: using guessed type __int64 icu_58::nfcSingleton;

//----- (000000000075FF3C) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Factory::getImpl(__int64 a1)
{
  return *(a1 + 8);
}
