//
// Group: icu_58FCDNormalizer2
// Total functions: 7
//

//----- (00000000008D8C48) ----------------------------------------------------
void __fastcall icu_58::FCDNormalizer2::~FCDNormalizer2(icu_58::UObject *a1)
{
  icu_58::UObject::~UObject(a1);
  icu_58::UMemory::operator delete(a1);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);

//----- (00000000009A3C90) ----------------------------------------------------
bool __fastcall icu_58::FCDNormalizer2::hasBoundaryBefore(__int64 a1, unsigned __int64 a2)
{
  _BOOL8 result; // x0
  __int64 v3; // x8
  unsigned __int64 v4; // x10

  if ( a2 < 768 )
    return 1;
  v3 = *(a1 + 8);
  if ( a2 >= 0x10000 )
    return ___ZNK6icu_5815Normalizer2Impl20getFCD16FromNormDataEi(v3, a2) < 0x100u;
  v4 = a2 >> 8;
  result = 1;
  if ( *(*(v3 + 56) + v4) )
  {
    if ( ((1 << (a2 >> 5)) & *(*(v3 + 56) + v4)) != 0 )
      return ___ZNK6icu_5815Normalizer2Impl20getFCD16FromNormDataEi(v3, a2) < 0x100u;
  }
  return result;
}

//----- (00000000009C98C8) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::FCDNormalizer2::normalize(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4,
        _DWORD *a5)
{
  return ___ZNK6icu_5815Normalizer2Impl7makeFCDEPKtS2_PNS_16ReorderingBufferER10UErrorCode(*(a1 + 8), a2, a3, a4, a5);
}

//----- (00000000009F5900) ----------------------------------------------------
bool __fastcall icu_58::FCDNormalizer2::isInert(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x0
  unsigned __int16 v3; // w0
  unsigned __int64 v4; // x9

  if ( (a2 & 0x80000000) != 0 )
    goto LABEL_8;
  v2 = *(a1 + 8);
  if ( a2 > 383 )
  {
    if ( a2 >= 0x10000 || (v4 = a2 >> 8, *(*(v2 + 56) + v4)) && ((1 << (a2 >> 5)) & *(*(v2 + 56) + v4)) != 0 )
    {
      v3 = ___ZNK6icu_5815Normalizer2Impl20getFCD16FromNormDataEi(v2, a2);
      return v3 < 2u;
    }
LABEL_8:
    v3 = 0;
    return v3 < 2u;
  }
  v3 = *(v2 + a2 + 64);
  return v3 < 2u;
}

//----- (00000000009F8D68) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::FCDNormalizer2::spanQuickCheckYes(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        _DWORD *a4)
{
  return ___ZNK6icu_5815Normalizer2Impl7makeFCDEPKtS2_PNS_16ReorderingBufferER10UErrorCode(*(a1 + 8), a2, a3, 0, a4);
}

//----- (0000000000A47078) ----------------------------------------------------
bool __fastcall icu_58::FCDNormalizer2::hasBoundaryAfter(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x8
  unsigned __int16 v3; // w0
  unsigned __int64 v4; // x10
  _BOOL8 result; // x0

  if ( (a2 & 0x80000000) != 0 )
    return 1;
  v2 = *(a1 + 8);
  if ( a2 > 383 )
  {
    if ( a2 < 0x10000 )
    {
      v4 = a2 >> 8;
      result = 1;
      if ( !*(*(v2 + 56) + v4) || ((1 << (a2 >> 5)) & *(*(v2 + 56) + v4)) == 0 )
        return result;
    }
    v3 = ___ZNK6icu_5815Normalizer2Impl20getFCD16FromNormDataEi(v2, a2);
  }
  else
  {
    v3 = *(v2 + a2 + 64);
  }
  if ( v3 < 2u )
    return 1;
  return v3 == 0;
}

//----- (0000000000A56F40) ----------------------------------------------------
void __fastcall icu_58::FCDNormalizer2::normalizeAndAppend(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        char a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  ___ZNK6icu_5815Normalizer2Impl16makeFCDAndAppendEPKtS2_aRNS_13UnicodeStringERNS_16ReorderingBufferER10UErrorCode(
    *(a1 + 8),
    a2,
    a3,
    a4,
    a5,
    a6,
    a7);
}
