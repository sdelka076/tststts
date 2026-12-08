//
// Group: icu_58Normalizer2WithImpl
// Total functions: 12
//

//----- (000000000099B2C0) ----------------------------------------------------
bool __fastcall icu_58::Normalizer2WithImpl::quickCheck(__int64 a1, __int64 a2, int *a3)
{
  int v4; // w9
  __int64 v5; // x8
  int v6; // w9

  if ( *a3 > 0 )
    return 0;
  v4 = *(a2 + 8);
  if ( (v4 & 0x11) != 0 )
    goto LABEL_4;
  if ( (v4 & 2) != 0 )
  {
    v5 = a2 + 10;
  }
  else
  {
    v5 = *(a2 + 24);
    if ( !v5 )
    {
LABEL_4:
      *a3 = 1;
      return 0;
    }
  }
  if ( v4 >= 0 )
    v6 = v4 >> 5;
  else
    v6 = *(a2 + 12);
  return v5 + 2LL * v6 == (*(*a1 + 144LL))(a1, v5, v5 + 2LL * v6, a3);
}

//----- (00000000009CF7D0) ----------------------------------------------------
icu_58::UnicodeString *__fastcall icu_58::Normalizer2WithImpl::normalize(
        _QWORD *a1,
        __int64 a2,
        icu_58::UnicodeString *this,
        int *a4)
{
  __int16 v5; // w9
  __int64 v9; // x23
  __int16 v11; // w8
  __int64 v12; // x8
  int v13; // w10
  unsigned int v14; // w8
  int v15; // w1
  unsigned int v16; // w8
  int v17; // w11
  unsigned int v18; // w8
  __int64 v19; // [xsp+8h] [xbp-78h] BYREF
  icu_58::UnicodeString *v20; // [xsp+10h] [xbp-70h]
  __int64 v21; // [xsp+18h] [xbp-68h]
  __int64 v22; // [xsp+20h] [xbp-60h]
  _QWORD v23[5]; // [xsp+28h] [xbp-58h] BYREF

  v23[4] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a4 >= 1 )
    goto LABEL_4;
  v5 = *(a2 + 8);
  if ( (v5 & 0x11) != 0 || ((v5 & 2) != 0 ? (v9 = a2 + 10) : (v9 = *(a2 + 24)), this == a2 || !v9) )
  {
    *a4 = 1;
LABEL_4:
    ___ZN6icu_5813UnicodeString10setToBogusEv(this);
    return this;
  }
  if ( (*(this + 4) & 1) != 0 )
    v11 = 2;
  else
    v11 = *(this + 4) & 0x1F;
  *(this + 4) = v11;
  v12 = a1[1];
  v20 = this;
  v21 = 0;
  v22 = 0;
  memset(v23, 0, 13);
  v19 = v12;
  LODWORD(v12) = *(a2 + 8);
  v13 = v12;
  v14 = v12 >> 5;
  if ( v13 >= 0 )
    v15 = v14;
  else
    v15 = *(a2 + 12);
  if ( ___ZN6icu_5816ReorderingBuffer4initEiR10UErrorCode(&v19, v15, a4) )
  {
    v16 = *(a2 + 8);
    v17 = v16;
    v18 = v16 >> 5;
    if ( v17 < 0 )
      v18 = *(a2 + 12);
    (*(*a1 + 128LL))(a1, v9, v9 + 2LL * v18, &v19, a4);
  }
  if ( v21 )
    ___ZN6icu_5813UnicodeString13releaseBufferEi(v20, (v23[0] - v21) >> 1);
  return this;
}

//----- (00000000009D11E4) ----------------------------------------------------
bool __fastcall icu_58::Normalizer2WithImpl::isNormalized(__int64 a1, __int64 a2, int *a3)
{
  int v4; // w9
  __int64 v5; // x8
  int v6; // w9

  if ( *a3 > 0 )
    return 0;
  v4 = *(a2 + 8);
  if ( (v4 & 0x11) != 0 )
    goto LABEL_4;
  if ( (v4 & 2) != 0 )
  {
    v5 = a2 + 10;
  }
  else
  {
    v5 = *(a2 + 24);
    if ( !v5 )
    {
LABEL_4:
      *a3 = 1;
      return 0;
    }
  }
  if ( v4 >= 0 )
    v6 = v4 >> 5;
  else
    v6 = *(a2 + 12);
  return v5 + 2LL * v6 == (*(*a1 + 144LL))(a1, v5, v5 + 2LL * v6, a3);
}

//----- (00000000009EB7D4) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2WithImpl::composePair(__int64 a1, unsigned __int64 a2, int a3)
{
  return ___ZNK6icu_5815Normalizer2Impl11composePairEii(*(a1 + 8), a2, a3);
}

//----- (0000000000A08728) ----------------------------------------------------
unsigned __int64 __fastcall icu_58::Normalizer2WithImpl::getCombiningClass(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x8
  __int64 *v3; // x10
  __int64 v4; // x9
  int v5; // w10
  int v6; // w10
  int v7; // w10
  unsigned __int64 result; // x0
  _WORD *v9; // x8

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
  result = *(v4 + 2LL * v7);
  if ( result >> 9 < 0x7F )
  {
    if ( *(v2 + 20) <= result && *(v2 + 22) > result && (v9 = (*(v2 + 48) + 2 * result), (*v9 & 0x80) != 0) )
      return *(v9 - 2);
    else
      return 0;
  }
  return result;
}

//----- (0000000000A1D8D4) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::Normalizer2WithImpl::getRawDecomposition(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3)
{
  unsigned __int16 *result; // x0
  int v5; // w20
  unsigned int v6; // w8
  int v7; // w10
  int v8; // w8
  int v9; // w2
  int v10; // [xsp+8h] [xbp-68h] BYREF
  unsigned __int16 v11[30]; // [xsp+Ch] [xbp-64h] BYREF
  __int64 v12; // [xsp+48h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = ___ZNK6icu_5815Normalizer2Impl19getRawDecompositionEiPtRi(*(a1 + 8), a2, v11, &v10);
  if ( result )
  {
    v5 = v10;
    if ( result == v11 )
    {
      ___ZN6icu_5813UnicodeString7unBogusEv(a3);
      v6 = *(a3 + 8);
      v7 = v6;
      v8 = v6 >> 5;
      if ( v7 >= 0 )
        v9 = v8;
      else
        v9 = *(a3 + 12);
      ___ZN6icu_5813UnicodeString9doReplaceEiiPKtii(a3, 0, v9, v11, 0, v5);
    }
    else
    {
      ___ZN6icu_5813UnicodeString5setToEaPKti(a3, 0, result, v10);
    }
    return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
  }
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (0000000000A21FFC) ----------------------------------------------------
__int64 icu_58::Normalizer2WithImpl::getQuickCheck()
{
  return 1;
}

//----- (0000000000A27F68) ----------------------------------------------------
unsigned __int64 __fastcall icu_58::Normalizer2WithImpl::spanQuickCheckYes(__int64 a1, __int64 a2, int *a3)
{
  int v4; // w8
  __int64 v5; // x19
  int v6; // w8

  if ( *a3 > 0 )
    return 0;
  v4 = *(a2 + 8);
  if ( (v4 & 0x11) != 0 )
    goto LABEL_4;
  if ( (v4 & 2) != 0 )
  {
    v5 = a2 + 10;
  }
  else
  {
    v5 = *(a2 + 24);
    if ( !v5 )
    {
LABEL_4:
      *a3 = 1;
      return 0;
    }
  }
  if ( v4 >= 0 )
    v6 = v4 >> 5;
  else
    v6 = *(a2 + 12);
  return ((*(*a1 + 144LL))(a1, v5, v5 + 2LL * v6, a3) - v5) >> 1;
}

//----- (0000000000A2D2F4) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2WithImpl::append(_QWORD *a1, __int64 a2, __int64 a3, int *a4)
{
  return ___ZNK6icu_5819Normalizer2WithImpl24normalizeSecondAndAppendERNS_13UnicodeStringERKS1_aR10UErrorCode(
           a1,
           a2,
           a3,
           0,
           a4);
}

//----- (0000000000A3EFDC) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2WithImpl::normalizeSecondAndAppend(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int *a5)
{
  int v7; // w8
  __int64 v10; // x24
  unsigned int v11; // w9
  unsigned int v12; // w10
  bool v15; // nf
  __int64 v16; // x11
  unsigned int v17; // w9
  unsigned int v18; // w26
  int v19; // w8
  unsigned int v20; // w8
  int v21; // w11
  unsigned int v22; // w8
  int v23; // w5
  __int64 v24; // [xsp+8h] [xbp-C8h] BYREF
  icu_58::UnicodeString *v25; // [xsp+10h] [xbp-C0h]
  __int64 v26; // [xsp+18h] [xbp-B8h]
  __int64 v27; // [xsp+20h] [xbp-B0h]
  _QWORD v28[4]; // [xsp+28h] [xbp-A8h] BYREF
  void (__fastcall **v29)(icu_58::UnicodeString *__hidden); // [xsp+48h] [xbp-88h] BYREF
  unsigned __int16 v30; // [xsp+50h] [xbp-80h]
  int v31; // [xsp+54h] [xbp-7Ch]
  __int64 v32; // [xsp+88h] [xbp-48h]

  v32 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a5 <= 0 )
  {
    if ( (*(a2 + 8) & 1) != 0
      || (v7 = *(a3 + 8), (v7 & 0x11) != 0)
      || ((v7 & 2) != 0 ? (v10 = a3 + 10) : (v10 = *(a3 + 24)), a2 == a3 || !v10) )
    {
      *a5 = 1;
    }
    else
    {
      v11 = *(a2 + 8);
      v12 = *(a2 + 12);
      v30 = 2;
      v29 = off_D73458;
      v15 = (v11 & 0x8000u) != 0;
      v16 = a1[1];
      v25 = a2;
      v26 = 0;
      v27 = 0;
      memset(v28, 0, 13);
      v24 = v16;
      v17 = v11 >> 5;
      if ( v15 )
        v18 = v12;
      else
        v18 = v17;
      if ( v7 >= 0 )
        v19 = v7 >> 5;
      else
        v19 = *(a3 + 12);
      if ( ___ZN6icu_5816ReorderingBuffer4initEiR10UErrorCode(&v24, v19 + v18, a5) )
      {
        v20 = *(a3 + 8);
        v21 = v20;
        v22 = v20 >> 5;
        if ( v21 < 0 )
          v22 = *(a3 + 12);
        (*(*a1 + 136LL))(a1, v10, v10 + 2LL * v22, a4, &v29, &v24, a5);
      }
      if ( v26 )
        ___ZN6icu_5813UnicodeString13releaseBufferEi(v25, (v28[0] - v26) >> 1);
      if ( *a5 >= 1 )
      {
        if ( (v30 & 0x8000u) == 0 )
          v23 = v30 >> 5;
        else
          v23 = v31;
        ___ZN6icu_5813UnicodeString9doReplaceEiiRKS0_ii(a2, v18 - v23, 0x7FFFFFFF, &v29, 0, v23);
      }
      ___ZN6icu_5813UnicodeStringD2Ev(&v29);
    }
  }
  return a2;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (0000000000A6632C) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2WithImpl::normalizeSecondAndAppend(_QWORD *a1, __int64 a2, __int64 a3, int *a4)
{
  return ___ZNK6icu_5819Normalizer2WithImpl24normalizeSecondAndAppendERNS_13UnicodeStringERKS1_aR10UErrorCode(
           a1,
           a2,
           a3,
           1u,
           a4);
}

//----- (0000000000A71080) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::Normalizer2WithImpl::getDecomposition(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int16 *result; // x0
  int v5; // w20
  unsigned int v6; // w8
  int v7; // w10
  int v8; // w8
  int v9; // w2
  int v10; // [xsp+Ch] [xbp-34h] BYREF
  unsigned __int16 v11; // [xsp+10h] [xbp-30h] BYREF
  __int64 v12; // [xsp+18h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = ___ZNK6icu_5815Normalizer2Impl16getDecompositionEiPtRi(*(a1 + 8), a2, &v11, &v10);
  if ( result )
  {
    v5 = v10;
    if ( result == &v11 )
    {
      ___ZN6icu_5813UnicodeString7unBogusEv(a3);
      v6 = *(a3 + 8);
      v7 = v6;
      v8 = v6 >> 5;
      if ( v7 >= 0 )
        v9 = v8;
      else
        v9 = *(a3 + 12);
      ___ZN6icu_5813UnicodeString9doReplaceEiiPKtii(a3, 0, v9, &v11, 0, v5);
    }
    else
    {
      ___ZN6icu_5813UnicodeString5setToEaPKti(a3, 0, result, v10);
    }
    return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
  }
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
