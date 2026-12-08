//
// Group: icu_58DecomposeNormalizer2
// Total functions: 8
//

//----- (000000000045DB1C) ----------------------------------------------------
void __fastcall icu_58::DecomposeNormalizer2::~DecomposeNormalizer2(icu_58::UObject *a1)
{
  icu_58::UObject::~UObject(a1);
  icu_58::UMemory::operator delete(a1);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);

//----- (000000000098D2BC) ----------------------------------------------------
bool __fastcall icu_58::DecomposeNormalizer2::hasBoundaryAfter(__int64 a1, unsigned __int64 a2)
{
  return ___ZNK6icu_5815Normalizer2Impl17hasDecompBoundaryEia(*(a1 + 8), a2, 0);
}

//----- (00000000009B691C) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::DecomposeNormalizer2::spanQuickCheckYes(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        _DWORD *a4)
{
  return ___ZNK6icu_5815Normalizer2Impl9decomposeEPKtS2_PNS_16ReorderingBufferER10UErrorCode(*(a1 + 8), a2, a3, 0, a4);
}

//----- (00000000009C1FCC) ----------------------------------------------------
bool __fastcall icu_58::DecomposeNormalizer2::hasBoundaryBefore(__int64 a1, unsigned __int64 a2)
{
  return ___ZNK6icu_5815Normalizer2Impl17hasDecompBoundaryEia(*(a1 + 8), a2, 1);
}

//----- (0000000000A00FB0) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::DecomposeNormalizer2::normalize(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4,
        _DWORD *a5)
{
  return ___ZNK6icu_5815Normalizer2Impl9decomposeEPKtS2_PNS_16ReorderingBufferER10UErrorCode(*(a1 + 8), a2, a3, a4, a5);
}

//----- (0000000000A1EA14) ----------------------------------------------------
bool __fastcall icu_58::DecomposeNormalizer2::getQuickCheck(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x8
  __int64 *v3; // x10
  __int64 v4; // x9
  int v5; // w10
  int v6; // w10
  int v7; // w10
  unsigned int v8; // w9

  v2 = *(a1 + 8);
  v3 = *(v2 + 32);
  v4 = *v3;
  if ( a2 >> 11 <= 0x1A )
  {
    v5 = *(v4 + 2LL * (a2 >> 5));
LABEL_12:
    v7 = (a2 & 0x1F) + 4 * v5;
    goto LABEL_13;
  }
  if ( !WORD1(a2) )
  {
    if ( a2 >= 56320 )
      v6 = 0;
    else
      v6 = 320;
    v5 = *(v4 + 2LL * (v6 + (a2 >> 5)));
    goto LABEL_12;
  }
  if ( a2 >= 0x110000 )
  {
    v7 = *(v3 + 6) + 128;
    goto LABEL_13;
  }
  if ( *(v3 + 11) > a2 )
  {
    v5 = *(v4 + 2 * (((a2 >> 5) & 0x3F) + *(v4 + 2LL * ((a2 >> 11) + 2080))));
    goto LABEL_12;
  }
  v7 = *(v3 + 12);
LABEL_13:
  v8 = *(v4 + 2LL * v7);
  return *(v2 + 16) > v8 || *(v2 + 24) <= v8;
}

//----- (0000000000A351DC) ----------------------------------------------------
__int64 __fastcall icu_58::DecomposeNormalizer2::isInert(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x8
  __int64 *v3; // x10
  __int64 v4; // x9
  int v5; // w10
  int v6; // w10
  int v7; // w10
  unsigned int v8; // w9

  v2 = *(a1 + 8);
  v3 = *(v2 + 32);
  v4 = *v3;
  if ( a2 >> 11 <= 0x1A )
  {
    v5 = *(v4 + 2LL * (a2 >> 5));
LABEL_12:
    v7 = (a2 & 0x1F) + 4 * v5;
    goto LABEL_13;
  }
  if ( !WORD1(a2) )
  {
    if ( a2 >= 56320 )
      v6 = 0;
    else
      v6 = 320;
    v5 = *(v4 + 2LL * (v6 + (a2 >> 5)));
    goto LABEL_12;
  }
  if ( a2 >= 0x110000 )
  {
    v7 = *(v3 + 6) + 128;
    goto LABEL_13;
  }
  if ( *(v3 + 11) > a2 )
  {
    v5 = *(v4 + 2 * (((a2 >> 5) & 0x3F) + *(v4 + 2LL * ((a2 >> 11) + 2080))));
    goto LABEL_12;
  }
  v7 = *(v3 + 12);
LABEL_13:
  v8 = *(v4 + 2LL * v7);
  if ( v8 == 65280 || *(v2 + 16) > v8 )
    return 1;
  else
    return (v8 < 0xFE01) & (*(v2 + 24) <= v8);
}

//----- (0000000000A5BCF4) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::DecomposeNormalizer2::normalizeAndAppend(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int8 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  return ___ZNK6icu_5815Normalizer2Impl18decomposeAndAppendEPKtS2_aRNS_13UnicodeStringERNS_16ReorderingBufferER10UErrorCode(
           *(a1 + 8),
           a2,
           a3,
           a4,
           a5,
           a6,
           a7);
}
