//
// Group: icu_58ComposeNormalizer2
// Total functions: 10
//

//----- (0000000000322810) ----------------------------------------------------
void __fastcall icu_58::ComposeNormalizer2::~ComposeNormalizer2(icu_58::UObject *a1)
{
  icu_58::UObject::~UObject(a1);
  icu_58::UMemory::operator delete(a1);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);

//----- (00000000009A1658) ----------------------------------------------------
__int64 __fastcall icu_58::ComposeNormalizer2::normalize(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4,
        _DWORD *a5)
{
  return ___ZNK6icu_5815Normalizer2Impl7composeEPKtS2_aaRNS_16ReorderingBufferER10UErrorCode(
           *(a1 + 8),
           a2,
           a3,
           *(a1 + 16),
           1,
           a4,
           a5);
}

//----- (00000000009AA378) ----------------------------------------------------
__int64 __fastcall icu_58::ComposeNormalizer2::getQuickCheck(__int64 a1, unsigned __int64 a2)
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
  if ( v8 > 0xFF00 || *(v2 + 20) > v8 )
    return 1;
  else
    return 2 * (*(v2 + 24) <= v8);
}

//----- (00000000009E7594) ----------------------------------------------------
__int64 __fastcall icu_58::ComposeNormalizer2::hasBoundaryBefore(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x0
  __int64 *v4; // x9
  __int64 v5; // x8
  int v6; // w9
  int v7; // w9
  int v8; // w9

  v2 = *(a1 + 8);
  if ( *(v2 + 12) > a2 )
    return 1;
  v4 = *(v2 + 32);
  v5 = *v4;
  if ( a2 >> 11 <= 0x1A )
  {
    v6 = *(v5 + 2LL * (a2 >> 5));
LABEL_14:
    v8 = (a2 & 0x1F) + 4 * v6;
    return ___ZNK6icu_5815Normalizer2Impl21hasCompBoundaryBeforeEit(v2, a2, *(v5 + 2LL * v8));
  }
  if ( !WORD1(a2) )
  {
    if ( a2 >= 56320 )
      v7 = 0;
    else
      v7 = 320;
    v6 = *(v5 + 2LL * (v7 + (a2 >> 5)));
    goto LABEL_14;
  }
  if ( a2 < 0x110000 )
  {
    if ( *(v4 + 11) <= a2 )
    {
      v8 = *(v4 + 12);
      return ___ZNK6icu_5815Normalizer2Impl21hasCompBoundaryBeforeEit(v2, a2, *(v5 + 2LL * v8));
    }
    v6 = *(v5 + 2 * (((a2 >> 5) & 0x3F) + *(v5 + 2LL * ((a2 >> 11) + 2080))));
    goto LABEL_14;
  }
  v8 = *(v4 + 6) + 128;
  return ___ZNK6icu_5815Normalizer2Impl21hasCompBoundaryBeforeEit(v2, a2, *(v5 + 2LL * v8));
}

//----- (00000000009FAA78) ----------------------------------------------------
__int64 __fastcall icu_58::ComposeNormalizer2::isNormalized(__int64 a1, __int64 a2, int *a3)
{
  unsigned int v3; // w20
  __int16 v4; // w9
  unsigned __int16 *v8; // x22
  __int64 v9; // x8
  unsigned int v10; // w8
  int v11; // w10
  unsigned int v12; // w8
  __int64 v13; // x8
  __int64 v15; // [xsp+8h] [xbp-B8h] BYREF
  icu_58::UnicodeString *v16; // [xsp+10h] [xbp-B0h]
  __int64 v17; // [xsp+18h] [xbp-A8h]
  __int64 v18; // [xsp+20h] [xbp-A0h]
  _QWORD v19[4]; // [xsp+28h] [xbp-98h] BYREF
  void (__fastcall **v20)(icu_58::UnicodeString *__hidden); // [xsp+48h] [xbp-78h] BYREF
  __int16 v21; // [xsp+50h] [xbp-70h]
  __int64 v22; // [xsp+88h] [xbp-38h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a3 <= 0 )
  {
    v4 = *(a2 + 8);
    if ( (v4 & 0x11) != 0 )
    {
LABEL_4:
      v3 = 0;
      *a3 = 1;
      return v3;
    }
    if ( (v4 & 2) != 0 )
    {
      v8 = (a2 + 10);
    }
    else
    {
      v8 = *(a2 + 24);
      if ( !v8 )
        goto LABEL_4;
    }
    v21 = 2;
    v20 = off_D73458;
    v9 = *(a1 + 8);
    v16 = &v20;
    v17 = 0;
    v18 = 0;
    memset(v19, 0, 13);
    v15 = v9;
    if ( ___ZN6icu_5816ReorderingBuffer4initEiR10UErrorCode(&v15, 5, a3) )
    {
      v10 = *(a2 + 8);
      v11 = v10;
      v12 = v10 >> 5;
      if ( v11 < 0 )
        v12 = *(a2 + 12);
      v3 = ___ZNK6icu_5815Normalizer2Impl7composeEPKtS2_aaRNS_16ReorderingBufferER10UErrorCode(
             *(a1 + 8),
             v8,
             &v8[v12],
             *(a1 + 16),
             0,
             &v15,
             a3);
      v13 = v17;
      if ( !v17 )
        goto LABEL_14;
    }
    else
    {
      v3 = 0;
      v13 = v17;
      if ( !v17 )
        goto LABEL_14;
    }
    ___ZN6icu_5813UnicodeString13releaseBufferEi(v16, (v19[0] - v13) >> 1);
LABEL_14:
    ___ZN6icu_5813UnicodeStringD2Ev(&v20);
    return v3;
  }
  return 0;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (0000000000A0EDA0) ----------------------------------------------------
bool __fastcall icu_58::ComposeNormalizer2::isInert(__int64 a1, unsigned __int64 a2)
{
  return ___ZNK6icu_5815Normalizer2Impl20hasCompBoundaryAfterEiaa(*(a1 + 8), a2, *(a1 + 16), 1);
}

//----- (0000000000A2EFB4) ----------------------------------------------------
void __fastcall icu_58::ComposeNormalizer2::normalizeAndAppend(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        char a4,
        __int64 a5,
        __int64 a6,
        int *a7)
{
  ___ZNK6icu_5815Normalizer2Impl16composeAndAppendEPKtS2_aaRNS_13UnicodeStringERNS_16ReorderingBufferER10UErrorCode(
    *(a1 + 8),
    a2,
    a3,
    a4,
    *(a1 + 16),
    a5,
    a6,
    a7);
}

//----- (0000000000A3EEF0) ----------------------------------------------------
__int64 __fastcall icu_58::ComposeNormalizer2::quickCheck(__int64 a1, __int64 a2, int *a3)
{
  int v3; // w10
  unsigned __int16 *v5; // x8
  int v6; // w10
  unsigned int v7; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v8; // [xsp+8h] [xbp-18h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a3 > 0 )
    return 2;
  v3 = *(a2 + 8);
  if ( (v3 & 0x11) != 0 )
  {
LABEL_3:
    *a3 = 1;
    return 2;
  }
  if ( (v3 & 2) != 0 )
  {
    v5 = (a2 + 10);
  }
  else
  {
    v5 = *(a2 + 24);
    if ( !v5 )
      goto LABEL_3;
  }
  v7 = 1;
  if ( v3 >= 0 )
    v6 = v3 >> 5;
  else
    v6 = *(a2 + 12);
  ___ZNK6icu_5815Normalizer2Impl17composeQuickCheckEPKtS2_aP25UNormalizationCheckResult(
    *(a1 + 8),
    v5,
    &v5[v6],
    *(a1 + 16),
    &v7);
  return v7;
}

//----- (0000000000A507A8) ----------------------------------------------------
bool __fastcall icu_58::ComposeNormalizer2::hasBoundaryAfter(__int64 a1, unsigned __int64 a2)
{
  return ___ZNK6icu_5815Normalizer2Impl20hasCompBoundaryAfterEiaa(*(a1 + 8), a2, *(a1 + 16), 0);
}

//----- (0000000000A5E698) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::ComposeNormalizer2::spanQuickCheckYes(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  return ___ZNK6icu_5815Normalizer2Impl17composeQuickCheckEPKtS2_aP25UNormalizationCheckResult(
           *(a1 + 8),
           a2,
           a3,
           *(a1 + 16),
           0);
}
