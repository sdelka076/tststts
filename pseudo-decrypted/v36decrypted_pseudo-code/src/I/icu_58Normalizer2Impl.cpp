//
// Group: icu_58Normalizer2Impl
// Total functions: 39
//

//----- (0000000000190658) ----------------------------------------------------
bool __fastcall icu_58::Normalizer2Impl::isCanonSegmentStarter(__int64 a1, unsigned __int64 a2)
{
  return _utrie2_get32_58(**(a1 + 456), a2) >= 0;
}

//----- (0000000000223074) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::addCanonIterPropertyStarts(__int64 a1, __int64 a2, int *a3)
{
  __int64 result; // x0

  result = icu_58::Normalizer2Impl::ensureCanonIterData(a1, a3);
  if ( result )
    return _utrie2_enum_58(**(a1 + 456), icu_58::segmentStarterMapper, icu_58::enumPropertyStartsRange, a2);
  return result;
}

//----- (000000000029F300) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::getCanonValue(__int64 a1, unsigned __int64 a2)
{
  return _utrie2_get32_58(**(a1 + 456), a2);
}

//----- (00000000002D416C) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::composePair(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 *v3; // x9
  __int64 v4; // x8
  int v5; // w9
  int v6; // w9
  __int64 v7; // x9
  unsigned int v9; // w8
  __int64 v10; // x10
  unsigned __int16 *v11; // x8
  unsigned int v12; // w8
  bool v13; // cc
  unsigned int v14; // w9
  unsigned int i; // w10
  int v16; // w10
  unsigned int v17; // w10
  unsigned int v18; // w9
  unsigned int v19; // w11
  unsigned int v20; // w12

  v3 = *(a1 + 32);
  v4 = *v3;
  if ( a2 >> 11 > 0x1A )
  {
    if ( WORD1(a2) )
    {
      if ( a2 >= 0x110000 )
      {
        v7 = *(v4 + 2LL * (*(v3 + 6) + 128));
        if ( !v7 )
          return 0xFFFFFFFFLL;
        goto LABEL_14;
      }
      if ( *(v3 + 11) <= a2 )
      {
        v7 = *(v4 + 2LL * *(v3 + 12));
        if ( !v7 )
          return 0xFFFFFFFFLL;
        goto LABEL_14;
      }
      v5 = *(v4 + 2 * (((a2 >> 5) & 0x3F) + *(v4 + 2LL * ((a2 >> 11) + 2080))));
    }
    else
    {
      if ( a2 >= 56320 )
        v6 = 0;
      else
        v6 = 320;
      v5 = *(v4 + 2LL * (v6 + (a2 >> 5)));
    }
  }
  else
  {
    v5 = *(v4 + 2LL * (a2 >> 5));
  }
  v7 = *(v4 + 2LL * ((a2 & 0x1F) + 4 * v5));
  if ( !v7 )
    return 0xFFFFFFFFLL;
LABEL_14:
  if ( v7 >= *(a1 + 18) )
  {
    v9 = -1;
    if ( v7 >> 9 > 0x7E )
      return v9;
    v10 = *(a1 + 24);
    if ( v7 < v10 )
      return v9;
    v11 = (*(a1 + 40) + 2 * v7 - 2 * v10);
  }
  else
  {
    if ( v7 == 1 )
    {
      if ( (a3 - 4449) <= 0x14 )
        return (28 * (a3 - 4449 + 21 * a2) - 2514944);
      return 0xFFFFFFFFLL;
    }
    v12 = *(a1 + 16);
    if ( v12 == v7 )
    {
      if ( ((a2 + 21504) >> 2) <= 0xAE8u )
      {
        v9 = -1;
        if ( (a3 - 4520) <= 0x1A && !((a2 + 21504) % 0x1Cu) )
          return (a2 + a3 - 4519);
        return v9;
      }
      return 0xFFFFFFFFLL;
    }
    v13 = v7 > v12;
    v11 = (*(a1 + 48) + 2 * v7);
    if ( v13 )
      v11 += (*v11 & 0x1F) + 1;
  }
  if ( HIWORD(a3) > 0x10u )
    return 0xFFFFFFFFLL;
  if ( a3 > 13311 )
  {
    v17 = ((a3 >> 9) + 13312) & 0xFFFE;
    v18 = (a3 & 0x3FF) << 6;
    while ( 1 )
    {
      while ( 1 )
      {
        v19 = *v11;
        if ( v17 <= v19 )
          break;
        v11 += v19 & 1 | 2LL;
      }
      if ( v17 != (v19 & 0x7FFE) )
        break;
      v20 = v11[1];
      if ( v18 <= v20 )
      {
        if ( v18 != (v20 & 0xFFC0) )
          break;
        v16 = v11[2] | ((v20 & 0x3F) << 16);
        return (v16 >> 1);
      }
      if ( (v19 & 0x8000) != 0 )
        break;
      v11 += 3;
    }
  }
  else
  {
    v14 = *v11;
    for ( i = 2 * (a3 & 0x7FFF); i > v14; v14 = *v11 )
      v11 += v14 & 1 | 2;
    if ( i == (v14 & 0x7FFE) )
    {
      v16 = v11[1];
      if ( (v14 & 1) != 0 )
        v16 = v11[2] | (v16 << 16);
      return (v16 >> 1);
    }
  }
  v16 = -1;
  return (v16 >> 1);
}

//----- (00000000002D5208) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::getTrailCCFromCompYesAndZeroCC(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3)
{
  unsigned __int64 v3; // x9
  __int64 *v4; // x10
  __int64 v5; // x8
  int v6; // w10
  int v7; // w10
  int v8; // w9
  __int64 v9; // x8

  v3 = *a2;
  if ( (a3 - 2) != a2 )
    v3 = a2[1] + (v3 << 10) - 56613888;
  v4 = *(a1 + 32);
  v5 = *v4;
  if ( v3 >> 11 <= 0x1A )
  {
    v6 = *(v5 + 2LL * (v3 >> 5));
LABEL_14:
    v8 = (v3 & 0x1F) + 4 * v6;
    goto LABEL_15;
  }
  if ( !WORD1(v3) )
  {
    if ( v3 >= 56320 )
      v7 = 0;
    else
      v7 = 320;
    v6 = *(v5 + 2LL * (v7 + (v3 >> 5)));
    goto LABEL_14;
  }
  if ( v3 >= 0x110000 )
  {
    v8 = *(v4 + 6) + 128;
    goto LABEL_15;
  }
  if ( *(v4 + 11) > v3 )
  {
    v6 = *(v5 + 2 * (((v3 >> 5) & 0x3F) + *(v5 + 2LL * ((v3 >> 11) + 2080))));
    goto LABEL_14;
  }
  v8 = *(v4 + 12);
LABEL_15:
  v9 = *(v5 + 2LL * v8);
  if ( v9 <= *(a1 + 16) )
    return 0;
  else
    return *(*(a1 + 48) + 2 * v9 + 1);
}

//----- (00000000002DC6B8) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::addComposites(__int64 a1, __int16 *a2, __int64 a3)
{
  int v6; // w9
  _WORD *v7; // x8
  __int64 result; // x0
  __int16 v9; // w25
  unsigned int v10; // w9
  __int64 v11; // x8
  unsigned int v12; // w22
  __int64 *v13; // x11
  int v14; // w10
  __int64 v15; // x8
  unsigned int v16; // w9
  int v17; // w9
  int v18; // w9

  do
  {
    v9 = *a2;
    v10 = a2[1];
    if ( (*a2 & 1) != 0 )
    {
      v11 = 3;
      v10 = a2[2] | ((v10 & 0x3F) << 16);
    }
    else
    {
      v11 = 2;
    }
    a2 += v11;
    v12 = v10 >> 1;
    if ( (v10 & 1) != 0 )
    {
      v13 = *(a1 + 32);
      v14 = (v10 >> 1) & 0x1F;
      v15 = *v13;
      if ( v10 >> 12 > 0x1A )
      {
        if ( v10 >> 17 )
        {
          if ( v12 >= 0x110000 )
          {
            v6 = *(v13 + 6) + 128;
LABEL_3:
            v7 = (*(a1 + 48) + 2LL * *(v15 + 2LL * v6));
            icu_58::Normalizer2Impl::addComposites(a1, &v7[(*v7 & 0x1F) + 1], a3);
            goto LABEL_4;
          }
          if ( *(v13 + 11) <= v12 )
          {
            v6 = *(v13 + 12);
            goto LABEL_3;
          }
          v18 = *(v15 + 2 * ((((v10 >> 1) >> 5) & 0x3F) + *(v15 + 2LL * ((v10 >> 12) + 2080))));
LABEL_17:
          v6 = v14 + 4 * v18;
          goto LABEL_3;
        }
        if ( v10 >= 112640 )
          v17 = 0;
        else
          v17 = 320;
        v16 = v17 + (v12 >> 5);
      }
      else
      {
        v16 = v10 >> 6;
      }
      v18 = *(v15 + 2LL * v16);
      goto LABEL_17;
    }
LABEL_4:
    result = icu_58::UnicodeSet::add(a3, v12);
  }
  while ( (v9 & 0x8000) == 0 );
  return result;
}

//----- (00000000002DCF3C) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::combine(unsigned __int16 *a1, int a2)
{
  unsigned int v2; // w9
  unsigned int i; // w8
  unsigned int v4; // w8
  unsigned int v6; // w9
  unsigned int v7; // w8
  unsigned int v8; // w10
  unsigned int v9; // w11

  if ( a2 > 13311 )
  {
    v6 = ((a2 >> 9) + 13312) & 0xFFFE;
    v7 = (a2 & 0x3FF) << 6;
    while ( 1 )
    {
      while ( 1 )
      {
        v8 = *a1;
        if ( v6 <= v8 )
          break;
        a1 += v8 & 1 | 2LL;
      }
      if ( v6 != (v8 & 0x7FFE) )
        break;
      v9 = a1[1];
      if ( v7 <= v9 )
      {
        if ( v7 != (v9 & 0xFFC0) )
          return 0xFFFFFFFFLL;
        return a1[2] | ((v9 & 0x3F) << 16);
      }
      if ( (v8 & 0x8000) != 0 )
        return 0xFFFFFFFFLL;
      a1 += 3;
    }
    return 0xFFFFFFFFLL;
  }
  v2 = *a1;
  for ( i = 2 * (a2 & 0x7FFF); i > v2; v2 = *a1 )
    a1 += v2 & 1 | 2;
  if ( i != (v2 & 0x7FFE) )
    return 0xFFFFFFFFLL;
  v4 = a1[1];
  if ( (v2 & 1) != 0 )
    return a1[2] | (v4 << 16);
  else
    return v4;
}

//----- (0000000000353FAC) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::getFCD16FromNormData(__int64 a1, unsigned __int64 a2)
{
  __int64 *v2; // x8
  __int64 v3; // x9
  unsigned int v4; // w13
  int v5; // w13
  int v6; // w13
  int v7; // w13
  __int64 v8; // x13
  unsigned int v9; // w14
  __int64 result; // x0
  unsigned __int16 *v11; // x8
  unsigned int v12; // w9

  v2 = *(a1 + 32);
  v3 = *v2;
  while ( 1 )
  {
    if ( a2 >> 11 <= 0x1A )
    {
      v4 = a2 >> 5;
LABEL_9:
      v6 = *(v3 + 2LL * v4);
LABEL_10:
      v7 = (a2 & 0x1F) + 4 * v6;
      goto LABEL_11;
    }
    if ( !WORD1(a2) )
    {
      if ( a2 >= 56320 )
        v5 = 0;
      else
        v5 = 320;
      v4 = v5 + (a2 >> 5);
      goto LABEL_9;
    }
    if ( a2 < 0x110000 )
    {
      if ( *(v2 + 11) > a2 )
      {
        v6 = *(v3 + 2 * (((a2 >> 5) & 0x3F) + *(v3 + 2LL * ((a2 >> 11) + 2080))));
        goto LABEL_10;
      }
      v7 = *(v2 + 12);
    }
    else
    {
      v7 = *(v2 + 6) + 128;
    }
LABEL_11:
    v8 = *(v3 + 2LL * v7);
    if ( v8 <= *(a1 + 16) )
      return 0;
    if ( v8 >> 9 >= 0x7F )
      return v8 | (v8 << 8);
    v9 = *(a1 + 24);
    if ( v8 >= v9 )
      return 0;
    if ( *(a1 + 22) > v8 )
      break;
    a2 = a2 + v8 - v9 + 65;
  }
  v11 = (*(a1 + 48) + 2 * v8);
  v12 = *v11;
  if ( (v12 & 0x1F) == 0 )
    return 511;
  result = v12 >> 8;
  if ( (v12 & 0x80) != 0 )
    return result & 0xFFFF00FF | (*(v11 - 1) << 8);
  return result;
}

//----- (00000000003AC9D0) ----------------------------------------------------
bool __fastcall icu_58::Normalizer2Impl::hasDecompBoundary(__int64 a1, unsigned __int64 a2, char a3)
{
  int v3; // w9
  _BOOL4 v4; // w8
  __int64 *v6; // x10
  unsigned int v7; // w11
  __int64 v8; // x13
  unsigned int v9; // w8
  int v10; // w8
  int v11; // w8
  int v12; // w8
  __int64 v13; // x3
  unsigned int v14; // w4
  unsigned __int16 *v15; // x8
  unsigned int v16; // w9

  v3 = *(a1 + 8);
  if ( v3 > a2 )
    return 1;
  v6 = *(a1 + 32);
  v7 = *(a1 + 16);
  v8 = *v6;
  while ( 1 )
  {
    if ( a2 >> 11 <= 0x1A )
    {
      v9 = a2 >> 5;
LABEL_12:
      v11 = *(v8 + 2LL * v9);
LABEL_13:
      v12 = (a2 & 0x1F) + 4 * v11;
      goto LABEL_14;
    }
    if ( !WORD1(a2) )
    {
      if ( a2 >= 56320 )
        v10 = 0;
      else
        v10 = 320;
      v9 = v10 + (a2 >> 5);
      goto LABEL_12;
    }
    if ( a2 < 0x110000 )
    {
      if ( *(v6 + 11) > a2 )
      {
        v11 = *(v8 + 2 * (((a2 >> 5) & 0x3F) + *(v8 + 2LL * ((a2 >> 11) + 2080))));
        goto LABEL_13;
      }
      v12 = *(v6 + 12);
    }
    else
    {
      v12 = *(v6 + 6) + 128;
    }
LABEL_14:
    v13 = *(v8 + 2LL * v12);
    if ( v7 == v13 )
      return 1;
    v4 = 1;
    if ( v13 == 65280 )
      return v4;
    if ( v7 > v13 )
      return v4;
    v14 = *(a1 + 24);
    v4 = v13 < 0xFE01 && v14 <= v13;
    if ( v13 > 0xFE00 || v13 < 0xFE01 && v14 <= v13 )
      return v4;
    if ( *(a1 + 22) > v13 )
      break;
    a2 = a2 + v13 - v14 + 65;
    if ( a2 < v3 )
      return 1;
  }
  v15 = (*(a1 + 48) + 2 * v13);
  v16 = *v15;
  if ( (v16 & 0x1F) == 0 )
    return 0;
  if ( a3 )
    goto LABEL_29;
  if ( v16 > 0x1FF )
    return 0;
  if ( v16 >= 0x100 )
  {
LABEL_29:
    if ( (v16 & 0x80) != 0 )
      return *(v15 - 1) < 0x100u;
  }
  return 1;
}

//----- (0000000000437F48) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::init(__int64 result, _DWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // x19
  unsigned int v6; // w8
  int v7; // w20
  int v8; // w9
  __int64 v9; // x8
  unsigned __int8 v10; // w21
  int v11; // w22
  __int64 v12; // x8

  v5 = result;
  v6 = 0;
  *(result + 8) = a2[8];
  v7 = 0;
  *(result + 12) = a2[9];
  *(result + 16) = a2[10];
  *(result + 18) = a2[14];
  *(result + 20) = a2[11];
  *(result + 22) = a2[12];
  v8 = a2[13];
  *(result + 32) = a3;
  *(result + 40) = a4;
  *(result + 24) = v8;
  *(result + 48) = a4 + 2 * (65024LL - v8);
  *(result + 56) = a5;
LABEL_7:
  v10 = *(*(v5 + 56) + (v6 >> 8));
  if ( (v10 & 1) != 0 )
  {
LABEL_8:
    v11 = 32;
    do
    {
      result = icu_58::Normalizer2Impl::getFCD16FromNormData(v5, v7);
      v12 = v5 + v7;
      --v11;
      ++v7;
      *(v12 + 64) = result;
    }
    while ( v11 );
    goto LABEL_3;
  }
  while ( 1 )
  {
    v9 = v5 + v7;
    v7 += 32;
    *(v9 + 64) = 0u;
    *(v9 + 80) = 0u;
LABEL_3:
    v6 = v7;
    v10 >>= 1;
    if ( v7 >= 0x180u )
      return result;
    if ( !v7 )
      goto LABEL_7;
    if ( (v10 & 1) != 0 )
      goto LABEL_8;
  }
}

//----- (000000000043BAC8) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::Normalizer2Impl::decomposeAndAppend(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int8 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 v7; // x25
  int v14; // w27
  unsigned __int64 v15; // x26
  unsigned int v16; // w8
  int v17; // w10
  int v18; // w8
  int v19; // w2
  unsigned __int16 *result; // x0
  __int64 *v21; // x8
  unsigned __int16 v22; // w23
  unsigned __int16 v23; // w0
  unsigned __int8 v24; // w25
  _WORD *v25; // x8
  _WORD *v26; // x8
  __int64 *v27; // [xsp+8h] [xbp-78h] BYREF
  unsigned __int16 *v28; // [xsp+10h] [xbp-70h]
  unsigned __int16 *v29; // [xsp+18h] [xbp-68h]
  int v30; // [xsp+20h] [xbp-60h]
  unsigned __int16 *v31; // [xsp+28h] [xbp-58h]

  v7 = *(a6 + 24);
  v14 = a4;
  v15 = (*(a6 + 32) - v7) >> 1;
  icu_58::UnicodeString::unBogus(a5);
  v16 = *(a5 + 8);
  v17 = v16;
  v18 = v16 >> 5;
  if ( v17 >= 0 )
    v19 = v18;
  else
    v19 = *(a5 + 12);
  icu_58::UnicodeString::doReplace(a5, 0, v19, v7, 0, v15);
  if ( v14 )
    return icu_58::Normalizer2Impl::decompose(a1, a2, a3, a6, a7);
  v21 = *(a1 + 32);
  v28 = a2;
  v29 = a2;
  v30 = -1;
  v27 = v21;
  v31 = a3;
  v22 = icu_58::ForwardUTrie2StringIterator::next16(&v27);
  if ( (v22 >> 9) <= 0x7Eu )
  {
    if ( *(a1 + 20) <= v22 && *(a1 + 22) > v22 )
    {
      v26 = (*(a1 + 48) + 2LL * v22);
      if ( (*v26 & 0x80) != 0 )
      {
        LOBYTE(v22) = *(v26 - 2);
        if ( v22 )
          goto LABEL_8;
      }
    }
  }
  else if ( v22 )
  {
LABEL_8:
    LOBYTE(v23) = v22;
    while ( 1 )
    {
      v24 = v23;
      v23 = icu_58::ForwardUTrie2StringIterator::next16(&v27);
      if ( (v23 >> 9) <= 0x7Eu )
      {
        if ( *(a1 + 20) > v23 )
          goto LABEL_20;
        if ( *(a1 + 22) <= v23 )
          goto LABEL_20;
        v25 = (*(a1 + 48) + 2LL * v23);
        if ( (*v25 & 0x80) == 0 )
          goto LABEL_20;
        LOBYTE(v23) = *(v25 - 2);
      }
      if ( !v23 )
        goto LABEL_20;
    }
  }
  LOBYTE(v22) = 0;
  v24 = 0;
LABEL_20:
  if ( !a3 )
    a3 = _u_strchr_58(v28, 0);
  result = icu_58::ReorderingBuffer::append(a6, a2, (v28 - a2) >> 1, v22, v24, a7);
  if ( result )
    return icu_58::ReorderingBuffer::appendZeroCC(a6, v28, a3, a7);
  return result;
}

//----- (0000000000453600) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::decomposeShort(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        icu_58::ReorderingBuffer *this,
        _DWORD *a5)
{
  unsigned __int16 *v8; // x8
  __int64 v10; // x8
  __int64 v11; // x9
  unsigned __int16 *v12; // x8
  char v13; // w0
  unsigned __int64 v14; // x1
  unsigned __int16 *v15; // x26
  int v16; // w9
  __int64 *v17; // x10
  __int64 v18; // x9
  int v19; // w8

  v8 = a2;
  if ( a2 < a3 )
  {
    while ( 1 )
    {
      v15 = v8 + 1;
      v14 = *v8;
      if ( (v14 & 0xFC00) != 0xD800 )
        break;
      if ( v15 == a3 || (v16 = *v15, (v16 & 0xFC00) != 0xDC00) )
      {
        v10 = **(a1 + 32);
        v11 = *(((v14 >> 4) & 0xFFE) + v10 + 640);
        goto LABEL_4;
      }
      v17 = *(a1 + 32);
      v14 = (v16 + (v14 << 10) - 56613888);
      v15 = v8 + 2;
      v18 = *v17;
      if ( v14 >= *(v17 + 11) )
        v19 = *(v17 + 12);
      else
        v19 = (v14 & 0x1F) + 4 * *(v18 + 2 * (((v14 >> 5) & 0x3F) + *(v18 + 2LL * ((v14 >> 11) + 2080))));
      v12 = (v18 + 2LL * v19);
LABEL_5:
      v13 = icu_58::Normalizer2Impl::decompose(a1, v14, *v12, this, a5);
      v8 = v15;
      if ( !v13 )
        return 0;
      if ( v15 >= a3 )
        return 1;
    }
    v10 = **(a1 + 32);
    v11 = *(v10 + ((v14 >> 4) & 0xFFE));
LABEL_4:
    v12 = (v10 + 2 * ((v14 & 0x1F) + 4 * v11));
    goto LABEL_5;
  }
  return 1;
}

//----- (0000000000454B80) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::getCanonStartSet(__int64 a1, int a2)
{
  return icu_58::UVector::elementAt(*(a1 + 456) + 8LL, a2);
}

//----- (0000000000474638) ----------------------------------------------------
bool __fastcall icu_58::Normalizer2Impl::hasCompBoundaryBefore(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned int v3; // w8
  unsigned int v4; // w10
  int v5; // w14
  __int64 *v6; // x14
  __int64 v7; // x13
  unsigned int v8; // w14
  int v9; // w14
  int v10; // w14
  _WORD *v12; // x10
  unsigned __int64 v13; // x11
  __int64 *v14; // x12
  __int64 v15; // x10
  int v16; // w9
  int v17; // w9
  int v18; // w9

  v3 = *(a1 + 20);
  if ( v3 > a3 )
    return 1;
  v4 = *(a1 + 24);
  if ( v4 <= a3 )
    return 0;
  while ( *(a1 + 22) <= a3 )
  {
    v6 = *(a1 + 32);
    a2 = a2 + a3 - v4 + 65;
    v7 = *v6;
    if ( a2 >> 11 <= 0x1A )
    {
      v8 = a2 >> 5;
LABEL_15:
      v10 = *(v7 + 2LL * v8);
LABEL_16:
      v5 = (a2 & 0x1F) + 4 * v10;
      goto LABEL_5;
    }
    if ( !WORD1(a2) )
    {
      if ( a2 >= 56320 )
        v9 = 0;
      else
        v9 = 320;
      v8 = v9 + (a2 >> 5);
      goto LABEL_15;
    }
    if ( a2 <= 0x10FFFF )
    {
      if ( *(v6 + 11) <= a2 )
      {
        v5 = *(v6 + 12);
        goto LABEL_5;
      }
      v10 = *(v7 + 2 * (((a2 >> 5) & 0x3F) + *(v7 + 2LL * ((a2 >> 11) + 2080))));
      goto LABEL_16;
    }
    v5 = *(v6 + 6) + 128;
LABEL_5:
    a3 = *(v7 + 2LL * v5);
    if ( v3 > a3 )
      return 1;
    if ( v4 <= a3 )
      return 0;
  }
  v12 = (*(a1 + 48) + 2LL * a3);
  if ( (*v12 & 0x1F) == 0 || (*v12 & 0x80) != 0 && *(v12 - 1) > 0xFFu )
    return 0;
  v13 = v12[1];
  if ( (v13 & 0xFC00) == 0xD800 )
    v13 = v12[2] + (v13 << 10) - 56613888;
  v14 = *(a1 + 32);
  v15 = *v14;
  if ( v13 >> 11 <= 0x1A )
  {
    v16 = *(v15 + 2LL * (v13 >> 5));
    goto LABEL_39;
  }
  if ( WORD1(v13) )
  {
    if ( v13 <= 0x10FFFF )
    {
      if ( *(v14 + 11) > v13 )
      {
        v16 = *(v15 + 2 * (((v13 >> 5) & 0x3F) + *(v15 + 2LL * ((v13 >> 11) + 2080))));
        goto LABEL_39;
      }
      v18 = *(v14 + 12);
    }
    else
    {
      v18 = *(v14 + 6) + 128;
    }
  }
  else
  {
    if ( v13 >= 56320 )
      v17 = 0;
    else
      v17 = 320;
    v16 = *(v15 + 2LL * (v17 + (v13 >> 5)));
LABEL_39:
    v18 = (v13 & 0x1F) + 4 * v16;
  }
  return v3 > *(v15 + 2LL * v18);
}

//----- (000000000048B254) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::findPreviousCompBoundary(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  unsigned int v5; // w0
  __int64 v7; // [xsp+8h] [xbp-38h] BYREF
  __int64 v8; // [xsp+10h] [xbp-30h]
  __int64 v9; // [xsp+18h] [xbp-28h]
  unsigned int v10; // [xsp+20h] [xbp-20h]
  __int64 v11; // [xsp+28h] [xbp-18h]

  v11 = a2;
  v3 = *(a1 + 32);
  v8 = a3;
  v9 = a3;
  v10 = -1;
  v7 = v3;
  do
    v5 = icu_58::BackwardUTrie2StringIterator::previous16(&v7);
  while ( !icu_58::Normalizer2Impl::hasCompBoundaryBefore(a1, v10, v5) );
  return v8;
}

//----- (000000000049E060) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::compose(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        char a4,
        int a5,
        __int64 a6,
        _DWORD *a7)
{
  int v7; // w19
  int v9; // w25
  unsigned __int16 *v11; // x22
  unsigned __int16 *v12; // x20
  unsigned __int64 v13; // x26
  unsigned int v14; // w28
  unsigned int v15; // w21
  unsigned __int16 *v16; // x24
  __int64 *v17; // x10
  __int64 v18; // x8
  unsigned int v19; // w9
  int v20; // w11
  int v21; // w12
  int v22; // w10
  int v23; // w10
  int v24; // w10
  __int64 v25; // x8
  unsigned __int16 *v26; // x27
  unsigned int v27; // w17
  __int64 v28; // x8
  int v29; // w8
  unsigned int v30; // w8
  __int64 v31; // x21
  unsigned int v32; // w9
  char v33; // w8
  unsigned __int64 v34; // x9
  __int64 *v35; // x10
  __int64 v36; // x8
  int v37; // w10
  unsigned __int16 *v38; // x21
  unsigned int v39; // w24
  char v40; // w0
  int v41; // w10
  int v42; // w9
  __int64 v43; // x8
  unsigned __int16 *v44; // x21
  unsigned int v45; // w24
  char appended; // w0
  unsigned __int16 *v47; // x24
  _BOOL4 hasCompBoundaryBefore; // w8
  unsigned __int16 *v49; // x9
  __int64 v50; // x9
  __int64 v51; // x8
  __int64 v52; // x10
  int v53; // w12
  int v54; // w9
  __int64 v55; // x9
  __int64 *v56; // x8
  int v57; // w27
  unsigned int v58; // w0
  unsigned __int16 *v59; // x25
  __int64 v60; // x20
  __int64 v61; // x24
  unsigned __int16 *v62; // x0
  __int64 v63; // x2
  __int64 v64; // x8
  __int64 v65; // x9
  int v66; // w8
  __int64 v68; // x21
  int v69; // w8
  __int64 v70; // x0
  unsigned __int16 *v71; // x22
  unsigned __int16 *v72; // x21
  unsigned __int16 *v73; // x0
  unsigned int v75; // [xsp+Ch] [xbp-94h]
  unsigned __int16 *v76; // [xsp+10h] [xbp-90h]
  _DWORD *v77; // [xsp+18h] [xbp-88h]
  __int64 *v79; // [xsp+28h] [xbp-78h] BYREF
  int v80[2]; // [xsp+30h] [xbp-70h]
  unsigned __int16 *v81; // [xsp+38h] [xbp-68h]
  unsigned int v82; // [xsp+40h] [xbp-60h]
  unsigned __int16 *v83; // [xsp+48h] [xbp-58h]

  v7 = *(a1 + 12);
  v9 = a5;
  if ( a3 )
  {
    v11 = a3;
    v77 = a7;
    v12 = a2;
    goto LABEL_3;
  }
  v68 = 0;
  do
    v69 = a2[v68++];
  while ( v69 && v7 > v69 );
  if ( a5 )
    v70 = a6;
  else
    v70 = 0;
  v12 = &a2[v68 - 1];
  if ( v70 && v68 != 1 )
  {
    v71 = a2;
    icu_58::ReorderingBuffer::appendZeroCC(v70, a2, &a2[v68 - 1], a7);
    a2 = v71;
  }
  if ( *a7 <= 0 )
  {
    if ( v12 > a2 )
      a2 = &a2[v68 - 2];
    v72 = a2;
    v77 = a7;
    v73 = _u_strchr_58(v12, 0);
    a2 = v72;
    v11 = v73;
LABEL_3:
    LODWORD(v13) = 0;
    v14 = 0;
    v15 = 0;
LABEL_4:
    if ( v12 != v11 )
    {
LABEL_5:
      v16 = v12;
      while ( 1 )
      {
        while ( 1 )
        {
          v13 = *v16;
          if ( v7 <= v13 )
          {
            v17 = *(a1 + 32);
            v18 = *v17;
            v14 = *(*v17 + 2 * ((v13 & 0x1F) + 4LL * *(*v17 + ((v13 >> 4) & 0xFFE))));
            v19 = *(a1 + 20);
            if ( v19 <= v14 )
              break;
          }
          if ( ++v16 == v11 )
            goto LABEL_36;
        }
        if ( (v13 & 0xF800) != 0xD800 )
          goto LABEL_37;
        if ( (v13 & 0x400) != 0 )
        {
          if ( v12 < v16 )
          {
            v21 = *(v16 - 1);
            if ( (v21 & 0xFC00) == 0xD800 )
            {
              v13 = (v13 - 56613888 + (v21 << 10));
              --v16;
            }
          }
        }
        else if ( v16 + 1 != v11 )
        {
          v20 = v16[1];
          if ( (v20 & 0xFC00) == 0xDC00 )
            v13 = ((v13 << 10) - 56613888 + v20);
        }
        if ( v13 >> 11 <= 0x1A )
          break;
        if ( !WORD1(v13) )
        {
          if ( v13 >= 56320 )
            v23 = 0;
          else
            v23 = 320;
          v22 = *(v18 + 2LL * (v23 + (v13 >> 5)));
          goto LABEL_28;
        }
        if ( v13 <= 0x10FFFF )
        {
          if ( *(v17 + 11) <= v13 )
          {
            v24 = *(v17 + 12);
            goto LABEL_29;
          }
          v22 = *(v18 + 2 * (((v13 >> 5) & 0x3F) + *(v18 + 2LL * ((v13 >> 11) + 2080))));
          goto LABEL_28;
        }
        v24 = *(v17 + 6) + 128;
LABEL_29:
        v14 = *(v18 + 2LL * v24);
        if ( v13 >= 0x10000 )
          v25 = 4;
        else
          v25 = 2;
        if ( v19 <= v14 )
          goto LABEL_37;
        v16 = (v16 + v25);
        if ( v16 == v11 )
        {
LABEL_36:
          v16 = v11;
LABEL_37:
          if ( v16 == v12 )
            goto LABEL_50;
LABEL_38:
          if ( v9 )
          {
            if ( !icu_58::ReorderingBuffer::appendZeroCC(a6, v12, v16, v77) || v16 == v11 )
              return 1;
          }
          else
          {
            v15 = 0;
            if ( v16 == v11 )
              return 1;
          }
          a2 = v16 - 1;
          if ( v12 >= v16 - 1 )
          {
            v26 = v16;
            v27 = v15;
          }
          else
          {
            if ( (*(v16 - 1) & 0xFC00) == 0xDC00 && *(v16 - 2) >> 10 == 54 )
              a2 = v16 - 2;
            v26 = v16;
            v27 = v15;
          }
          goto LABEL_51;
        }
      }
      v22 = *(v18 + 2LL * (v13 >> 5));
LABEL_28:
      v24 = (v13 & 0x1F) + 4 * v22;
      goto LABEL_29;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        v16 = v11;
        if ( v11 != v12 )
          goto LABEL_38;
LABEL_50:
        v26 = v12;
        v27 = v15;
        if ( v12 == v11 )
          return 1;
LABEL_51:
        v28 = v13 >= 0x10000 ? 4LL : 2LL;
        v12 = (v16 + v28);
        if ( v14 == 65280 && a2 != v26 )
          break;
        if ( v14 >= 0xFF01u )
        {
          v31 = a6;
          if ( !a4 )
            goto LABEL_96;
          v33 = *(a6 + 44);
          if ( !v9 )
            v33 = v27;
          if ( a2 >= v26 || v33 )
          {
LABEL_96:
            if ( v9 )
            {
              v44 = a2;
              v45 = v27;
              if ( v13 >= 0x10000 )
                appended = icu_58::ReorderingBuffer::appendSupplementary(a6, v13, v14, v77);
              else
                appended = ___ZN6icu_5816ReorderingBuffer9appendBMPEthR10UErrorCode(a6, v13, v14, v77);
              a2 = v44;
              v15 = v45;
              if ( !appended )
                return 1;
            }
            else
            {
              v15 = v14;
              if ( v27 > v14 )
                return 0;
            }
            goto LABEL_4;
          }
          v34 = *a2;
          if ( v26 - 1 != a2 )
            v34 = (v34 << 10) - 56613888 + a2[1];
          v35 = *(a1 + 32);
          v36 = *v35;
          if ( v34 >> 11 <= 0x1A )
          {
            v37 = *(v36 + 2LL * (v34 >> 5));
            goto LABEL_93;
          }
          if ( WORD1(v34) )
          {
            if ( v34 <= 0x10FFFF )
            {
              if ( *(v35 + 11) > v34 )
              {
                v37 = *(v36 + 2 * (((v34 >> 5) & 0x3F) + *(v36 + 2LL * ((v34 >> 11) + 2080))));
                goto LABEL_93;
              }
              v42 = *(v35 + 12);
            }
            else
            {
              v42 = *(v35 + 6) + 128;
            }
          }
          else
          {
            if ( v34 >= 56320 )
              v41 = 0;
            else
              v41 = 320;
            v37 = *(v36 + 2LL * (v41 + (v34 >> 5)));
LABEL_93:
            v42 = (v34 & 0x1F) + 4 * v37;
          }
          v43 = *(v36 + 2LL * v42);
          if ( v43 <= *(a1 + 16) || *(*(a1 + 48) + 2 * v43 + 1) <= v14 )
            goto LABEL_96;
          if ( !v9 )
            return 0;
          goto LABEL_106;
        }
        v31 = a6;
        if ( !v9 && *(a1 + 24) > v14 )
          return 0;
LABEL_106:
        v47 = a2;
        v75 = v27;
        hasCompBoundaryBefore = icu_58::Normalizer2Impl::hasCompBoundaryBefore(a1, v13, v14);
        if ( hasCompBoundaryBefore )
          v49 = v26;
        else
          v49 = v47;
        if ( !hasCompBoundaryBefore && v9 )
        {
          v50 = *(v31 + 32);
          v51 = *(v31 + 16);
          v52 = (v26 - v47);
          if ( v52 >= (v50 - v51) >> 1 )
          {
            v55 = *(v31 + 8);
            *(v31 + 32) = v51;
            if ( (*(v55 + 8) & 2) != 0 )
              v54 = 27;
            else
              v54 = *(v55 + 16);
          }
          else
          {
            v53 = *(v31 + 40);
            v51 = v50 - 2 * v52;
            *(v31 + 32) = v51;
            v54 = v53 + ((v26 - v47) >> 1);
          }
          *(v31 + 40) = v54;
          v49 = v47;
          *(v31 + 44) = 0;
          *(v31 + 24) = v51;
        }
        v56 = *(a1 + 32);
        v76 = v49;
        v57 = v9;
        *v80 = v12;
        v81 = v12;
        v82 = -1;
        v79 = v56;
        v83 = v11;
        do
          v58 = icu_58::ForwardUTrie2StringIterator::next16(&v79);
        while ( !icu_58::Normalizer2Impl::hasCompBoundaryBefore(a1, v82, v58) );
        v59 = *v80;
        v60 = *(v31 + 32);
        v61 = *(v31 + 16);
        if ( !icu_58::Normalizer2Impl::decomposeShort(a1, v76, *v80, v31, v77) )
          return 1;
        icu_58::Normalizer2Impl::recompose(a1, v31, (v60 - v61) >> 1, a4);
        v15 = v75;
        v12 = v59;
        a2 = v59;
        v9 = v57;
        if ( v57 )
          goto LABEL_4;
        v62 = *(a6 + 16);
        v63 = (*(a6 + 32) - v62) >> 1;
        if ( v63 != ((a2 - v76) >> 1) )
          return 0;
        v12 = a2;
        if ( _u_memcmp_58(v62, v76, v63) )
          return 0;
        v64 = *(a6 + 8);
        v65 = *(a6 + 16);
        *(a6 + 24) = v65;
        *(a6 + 32) = v65;
        if ( (*(v64 + 8) & 2) != 0 )
          v66 = 27;
        else
          v66 = *(v64 + 16);
        a2 = v12;
        v15 = 0;
        *(a6 + 40) = v66;
        *(a6 + 44) = 0;
        if ( v12 != v11 )
          goto LABEL_5;
      }
      v29 = *(v26 - 1);
      if ( v13 > 4518 )
      {
        if ( ((v29 + 21504) >> 2) > 0xAE8u || (v29 + 21504) % 0x1Cu )
        {
LABEL_81:
          v15 = 0;
          if ( v9 )
          {
            v38 = a2;
            v39 = v27;
            v40 = ___ZN6icu_5816ReorderingBuffer9appendBMPEthR10UErrorCode(a6, v13, 0, v77);
            a2 = v38;
            v15 = v39;
            if ( !v40 )
              return 1;
          }
          goto LABEL_4;
        }
        if ( !v9 )
          return 0;
        *(*(a6 + 32) - 2LL) = v13 + v29 - 4519;
        a2 = v12;
        v15 = v27;
        if ( v12 != v11 )
          goto LABEL_5;
      }
      else
      {
        v30 = v29 - 4352;
        if ( v30 > 0x12 )
          goto LABEL_81;
        v31 = a6;
        if ( !v9 )
          return 0;
        if ( v12 == v11 )
          goto LABEL_106;
        v32 = *v12 - 4519;
        if ( v32 > 0x1B )
          goto LABEL_106;
        a2 = v12 + 1;
        *(*(a6 + 32) - 2LL) = v32 + 28 * (v13 + 21 * v30 - 4449) - 21504;
        v15 = v27;
        if ( ++v12 != v11 )
          goto LABEL_5;
      }
    }
  }
  return 0;
}

//----- (0000000000573B30) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::findNextCompBoundary(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // x8
  unsigned int v5; // w0
  __int64 *v7; // [xsp+8h] [xbp-38h] BYREF
  __int64 v8; // [xsp+10h] [xbp-30h]
  __int64 v9; // [xsp+18h] [xbp-28h]
  unsigned int v10; // [xsp+20h] [xbp-20h]
  __int64 v11; // [xsp+28h] [xbp-18h]

  v11 = a3;
  v3 = *(a1 + 32);
  v8 = a2;
  v9 = a2;
  v10 = -1;
  v7 = v3;
  do
    v5 = icu_58::ForwardUTrie2StringIterator::next16(&v7);
  while ( !icu_58::Normalizer2Impl::hasCompBoundaryBefore(a1, v10, v5) );
  return v8;
}

//----- (000000000058D78C) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::Normalizer2Impl::getRawDecomposition(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int16 *a3,
        _DWORD *a4)
{
  __int64 *v4; // x9
  unsigned __int16 *v6; // x19
  __int64 v7; // x8
  unsigned int v8; // w9
  int v9; // w9
  int v10; // w9
  int v11; // w9
  unsigned int v12; // w8
  unsigned int v13; // w10
  unsigned int v14; // w9
  int v15; // w10
  __int16 v16; // w8
  unsigned __int16 *v18; // x8
  unsigned __int64 v19; // x9
  int v20; // w21
  unsigned int v21; // w8
  unsigned __int16 *v22; // x10
  __int64 v23; // x9
  unsigned __int16 *v24; // x10
  unsigned int v25; // t1

  if ( *(a1 + 8) > a2 )
    return 0;
  v4 = *(a1 + 32);
  v6 = a3;
  v7 = *v4;
  if ( a2 >> 11 <= 0x1A )
  {
    v8 = a2 >> 5;
LABEL_9:
    v10 = *(v7 + 2LL * v8);
    goto LABEL_10;
  }
  if ( !WORD1(a2) )
  {
    if ( a2 >= 56320 )
      v9 = 0;
    else
      v9 = 320;
    v8 = v9 + (a2 >> 5);
    goto LABEL_9;
  }
  if ( a2 >= 0x110000 )
  {
    v11 = *(v4 + 6) + 128;
    goto LABEL_11;
  }
  if ( *(v4 + 11) <= a2 )
  {
    v11 = *(v4 + 12);
    goto LABEL_11;
  }
  v10 = *(v7 + 2 * (((a2 >> 5) & 0x3F) + *(v7 + 2LL * ((a2 >> 11) + 2080))));
LABEL_10:
  v11 = (a2 & 0x1F) + 4 * v10;
LABEL_11:
  v12 = *(v7 + 2LL * v11);
  v13 = *(a1 + 16);
  if ( v13 > v12 )
    return 0;
  v14 = *(a1 + 24);
  if ( v14 <= v12 )
    return 0;
  if ( v13 == v12 )
  {
    v15 = (a2 - 44032) % 28;
    if ( v15 )
    {
      *a3 = a2 - v15;
      v16 = 4519;
    }
    else
    {
      v15 = (a2 - 44032) / 28 % 21;
      *a3 = (((1869917735LL * (a2 - 44032)) >> 32) >> 8) + ((1869917735LL * (a2 - 44032)) >> 63) + 4352;
      v16 = 4449;
    }
    a3[1] = v16 + v15;
    *a4 = 2;
  }
  else if ( *(a1 + 22) <= v12 )
  {
    v21 = a2 + v12 - v14 + 65;
    *a4 = 0;
    if ( HIWORD(v21) )
    {
      *a3 = (v21 >> 10) - 10304;
      *a4 = 2;
      a3[1] = v21 & 0x3FF | 0xDC00;
    }
    else
    {
      *a4 = 1;
      *a3 = v21;
    }
  }
  else
  {
    v18 = (*(a1 + 48) + 2LL * v12);
    v19 = *v18;
    v20 = v19 & 0x1F;
    if ( (v19 & 0x40) != 0 )
    {
      v22 = &v18[-((v19 >> 7) & 1)];
      v25 = *(v22 - 1);
      v24 = v22 - 1;
      v23 = v25;
      if ( v25 > 0x1FuLL )
      {
        *a3 = v23;
        _u_memcpy_58(a3 + 1, v18 + 3, v20 - 2);
        *a4 = v20 - 1;
      }
      else
      {
        *a4 = v23;
        return &v24[-v23];
      }
    }
    else
    {
      v6 = v18 + 1;
      *a4 = v20;
    }
  }
  return v6;
}

//----- (00000000005EDE54) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::decompose(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        icu_58::ReorderingBuffer *this,
        _DWORD *a5)
{
  unsigned int v6; // w9
  unsigned int v7; // w10
  __int64 *v8; // x14
  __int64 v9; // x13
  unsigned int v10; // w14
  int v11; // w14
  int v12; // w14
  int v13; // w14
  int v15; // w9
  __int64 v16; // x9
  _WORD *v17; // x9
  unsigned __int8 v18; // w3
  _WORD v19[4]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v20; // [xsp+8h] [xbp-18h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(a1 + 16);
  if ( v6 <= a3 )
  {
    v7 = *(a1 + 24);
    while ( 1 )
    {
      if ( v7 <= a3 )
        goto LABEL_22;
      if ( v6 == a3 )
      {
        v19[0] = (a2 + 21504) / 588 + 4352;
        v15 = (a2 - 44032) % 28;
        v19[1] = (a2 - 44032) / 28 % 21 + 4449;
        if ( v15 )
        {
          v19[2] = v15 + 4519;
          v16 = 3;
        }
        else
        {
          v16 = 2;
        }
        return icu_58::ReorderingBuffer::appendZeroCC(this, v19, &v19[v16], a5);
      }
      if ( *(a1 + 22) > a3 )
      {
        v17 = (*(a1 + 48) + 2LL * a3);
        if ( (*v17 & 0x80) != 0 )
          v18 = *(v17 - 1);
        else
          v18 = 0;
        return icu_58::ReorderingBuffer::append(this, v17 + 1, *v17 & 0x1F, v18, HIBYTE(*v17), a5);
      }
      v8 = *(a1 + 32);
      a2 = a2 + a3 - v7 + 65;
      v9 = *v8;
      if ( a2 >> 11 <= 0x1A )
        break;
      if ( !WORD1(a2) )
      {
        if ( a2 >= 56320 )
          v11 = 0;
        else
          v11 = 320;
        v10 = v11 + (a2 >> 5);
        goto LABEL_13;
      }
      if ( a2 >= 0x110000 )
      {
        v13 = *(v8 + 6) + 128;
        goto LABEL_15;
      }
      if ( *(v8 + 11) <= a2 )
      {
        v13 = *(v8 + 12);
        goto LABEL_15;
      }
      v12 = *(v9 + 2 * (((a2 >> 5) & 0x3F) + *(v9 + 2LL * ((a2 >> 11) + 2080))));
LABEL_14:
      v13 = (a2 & 0x1F) + 4 * v12;
LABEL_15:
      a3 = *(v9 + 2LL * v13);
      if ( v6 > a3 )
        goto LABEL_22;
    }
    v10 = a2 >> 5;
LABEL_13:
    v12 = *(v9 + 2LL * v10);
    goto LABEL_14;
  }
LABEL_22:
  if ( (a3 >> 9) <= 0x7Eu )
    LOBYTE(a3) = 0;
  if ( a2 >= 0x10000 )
    return icu_58::ReorderingBuffer::appendSupplementary(this, a2, a3, a5);
  else
    return ___ZN6icu_5816ReorderingBuffer9appendBMPEthR10UErrorCode(this, a2, a3, a5);
}

//----- (00000000005F5770) ----------------------------------------------------
bool __fastcall icu_58::Normalizer2Impl::ensureCanonIterData(__int64 a1, int *a2)
{
  unsigned int *v3; // x21
  unsigned int v4; // w8
  void ***v6; // x0
  void ***v7; // x22
  int v8; // w8
  void ****v9; // x24
  int v10; // w8

  if ( *a2 <= 0 )
  {
    v3 = (a1 + 448);
    v4 = atomic_load((a1 + 448));
    if ( v4 != 2 && icu_58::umtx_initImplPreInit((a1 + 448)) )
    {
      v6 = icu_58::UMemory::operator new(0x30u);
      if ( v6 )
      {
        v7 = v6;
        *v6 = _utrie2_open_58(0, 0, a2);
        icu_58::UVector::UVector(v7 + 1, _uprv_deleteUObject_58, 0, a2);
        *(a1 + 456) = v7;
        v8 = *a2;
        v9 = (a1 + 456);
        if ( *a2 > 0 )
        {
LABEL_12:
          if ( v7 )
          {
            _utrie2_close_58(*v7);
            icu_58::UVector::~UVector((v7 + 1));
            icu_58::UMemory::operator delete(v7);
            v8 = *a2;
          }
          *v9 = 0;
          goto LABEL_15;
        }
        _utrie2_enum_58(*(a1 + 32), 0, icu_58::enumCIDRangeHandler, a1);
        _utrie2_freeze_58(**(a1 + 456), 1u, a2);
        v8 = *a2;
        if ( *a2 < 1 )
        {
LABEL_15:
          *(a1 + 452) = v8;
          icu_58::umtx_initImplPostInit(v3);
          return *a2 < 1;
        }
      }
      else
      {
        v8 = 7;
        v9 = (a1 + 456);
        *(a1 + 456) = 0;
        *a2 = 7;
      }
      v7 = *v9;
      goto LABEL_12;
    }
    v10 = *(a1 + 452);
    if ( v10 >= 1 )
      *a2 = v10;
  }
  return *a2 < 1;
}

//----- (00000000005F7D84) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::Normalizer2Impl::findNextFCDBoundary(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned __int16 *v6; // x21
  unsigned __int64 v7; // x1
  int v8; // w8

  do
  {
    v6 = a2;
    if ( a2 >= a3 )
      break;
    ++a2;
    v7 = *v6;
    if ( v7 < 0x180 || !*(*(a1 + 56) + (v7 >> 8)) || ((1 << (v7 >> 5)) & *(*(a1 + 56) + (v7 >> 8))) == 0 )
      break;
    if ( a2 != a3 && (v7 & 0xFC00) == 0xD800 )
    {
      v8 = *a2;
      if ( (v8 & 0xFC00) == 0xDC00 )
      {
        v7 = (v8 + (v7 << 10) - 56613888);
        a2 = v6 + 2;
      }
    }
  }
  while ( icu_58::Normalizer2Impl::getFCD16FromNormData(a1, v7) > 0xFFu );
  return v6;
}

//----- (000000000062595C) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::addPropertyStarts(__int64 a1, _QWORD *a2)
{
  __int64 v3; // x0
  __int64 (__fastcall *v4)(__int64, __int64); // x8
  unsigned int i; // w20
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7[0] = a1;
  v7[1] = a2;
  _utrie2_enum_58(*(a1 + 32), 0, icu_58::enumNorm16PropertyStartsRange, v7);
  v3 = *a2;
  v4 = a2[1];
  for ( i = 44032; i < 0xD7A4; i = (i + 28) )
  {
    v4(v3, i);
    (a2[1])(*a2, i + 1);
    v3 = *a2;
    v4 = a2[1];
  }
  return v4(v3, 55204);
}

//----- (000000000062F308) ----------------------------------------------------
void __fastcall icu_58::Normalizer2Impl::makeFCDAndAppend(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        char a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  _DWORD *v7; // x22
  unsigned __int64 v10; // x23
  unsigned __int64 v11; // x28
  unsigned __int16 *v13; // x22
  unsigned __int16 *v14; // x25
  unsigned __int64 v15; // x1
  int v16; // w8
  unsigned __int64 v17; // x8
  unsigned __int16 FCD16FromNormData; // w0
  unsigned __int64 v19; // x1
  unsigned __int64 v20; // x27
  unsigned __int64 v21; // x8
  int v22; // w9
  int v23; // t1
  __int64 v24; // x19
  unsigned __int64 v25; // x28
  __int64 v26; // x9
  __int64 v27; // x8
  __int64 v28; // x10
  int v29; // w11
  int v30; // w9
  __int64 v31; // x9
  unsigned __int16 *v32; // x1
  int v33; // w8
  int v34; // w19
  char v39[8]; // [xsp+38h] [xbp-98h] BYREF
  unsigned __int16 v40; // [xsp+40h] [xbp-90h]
  _BYTE v41[14]; // [xsp+42h] [xbp-8Eh] BYREF
  unsigned __int16 *v42; // [xsp+50h] [xbp-80h]
  __int64 v43; // [xsp+78h] [xbp-58h]

  v7 = a7;
  v43 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v10 = *(a6 + 16);
  v11 = *(a6 + 32);
  if ( v10 == v11 )
  {
    v14 = a2;
    if ( !a4 )
    {
LABEL_46:
      if ( !a3 )
        a3 = _u_strchr_58(v14, 0);
      icu_58::ReorderingBuffer::appendZeroCC(a6, v14, a3, v7);
      return;
    }
LABEL_45:
    icu_58::Normalizer2Impl::makeFCD(a1, v14, a3, a6, v7);
    return;
  }
  v13 = a2;
  do
  {
    v14 = v13;
    if ( v13 >= a3 )
      break;
    ++v13;
    v15 = *v14;
    if ( v15 < 0x180 || !*(*(a1 + 56) + (v15 >> 8)) || ((1 << (v15 >> 5)) & *(*(a1 + 56) + (v15 >> 8))) == 0 )
      break;
    if ( v13 != a3 && (v15 & 0xFC00) == 0xD800 )
    {
      v16 = *v13;
      if ( (v16 & 0xFC00) == 0xDC00 )
      {
        v15 = ((v15 << 10) - 56613888 + v16);
        v13 = v14 + 2;
      }
    }
  }
  while ( icu_58::Normalizer2Impl::getFCD16FromNormData(a1, v15) > 0xFFu );
  if ( v14 == a2 )
  {
    v7 = a7;
    v14 = a2;
    if ( !a4 )
      goto LABEL_46;
    goto LABEL_45;
  }
  v7 = a7;
  v17 = v11;
  if ( v11 > v10 )
  {
    while ( 1 )
    {
      v20 = v17 - 2;
      v19 = *(v17 - 2);
      if ( v19 < 0x180 )
        break;
      if ( (v19 & 0xFC00) == 0xDC00 )
      {
        if ( v20 > v10 )
        {
          v23 = *(v17 - 4);
          v21 = v17 - 4;
          v22 = v23;
          if ( (v23 & 0xFC00) == 0xD800 )
          {
            v19 = (v19 - 56613888 + (v22 << 10));
            v20 = v21;
          }
        }
      }
      else if ( !*(*(a1 + 56) + (v19 >> 8)) || ((1 << (v19 >> 5)) & *(*(a1 + 56) + (v19 >> 8))) == 0 )
      {
        break;
      }
      FCD16FromNormData = icu_58::Normalizer2Impl::getFCD16FromNormData(a1, v19);
      v17 = v20;
      if ( FCD16FromNormData <= 0xFFu )
        break;
      if ( v20 <= v10 )
        goto LABEL_29;
    }
  }
  else
  {
LABEL_29:
    v20 = v17;
  }
  v24 = v11 - v20;
  v25 = (v11 - v20) >> 1;
  icu_58::UnicodeString::UnicodeString(v39, v20, v25);
  v26 = *(a6 + 32);
  v27 = *(a6 + 16);
  v28 = (v24 >> 1);
  if ( v28 >= (v26 - v27) >> 1 )
  {
    v31 = *(a6 + 8);
    *(a6 + 32) = v27;
    if ( (*(v31 + 8) & 2) != 0 )
      v30 = 27;
    else
      v30 = *(v31 + 16);
  }
  else
  {
    v29 = *(a6 + 40);
    v27 = v26 - 2 * v28;
    *(a6 + 32) = v27;
    v30 = v29 + v25;
  }
  *(a6 + 40) = v30;
  *(a6 + 44) = 0;
  *(a6 + 24) = v27;
  icu_58::UnicodeString::operator=(a5, v39);
  icu_58::UnicodeString::doAppend(v39, a2, 0, (v14 - a2) >> 1);
  if ( (v40 & 0x11) != 0 )
  {
    v32 = 0;
  }
  else if ( (v40 & 2) != 0 )
  {
    v32 = v41;
  }
  else
  {
    v32 = v42;
  }
  if ( (v40 & 0x8000u) == 0 )
    v33 = v40 >> 5;
  else
    v33 = *&v41[2];
  icu_58::Normalizer2Impl::makeFCD(a1, v32, &v32[v33], a6, a7);
  v34 = *a7;
  icu_58::UnicodeString::~UnicodeString(v39);
  if ( v34 <= 0 )
  {
    if ( a4 )
      goto LABEL_45;
    goto LABEL_46;
  }
}

//----- (000000000063D4C8) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::addLcccChars(__int64 a1, __int64 a2)
{
  _QWORD v3[3]; // [xsp+8h] [xbp-28h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3[0] = a1;
  v3[1] = a2;
  return _utrie2_enum_58(*(a1 + 32), 0, icu_58::enumLcccRange, v3);
}

//----- (0000000000651A1C) ----------------------------------------------------
unsigned __int64 __fastcall icu_58::Normalizer2Impl::findPreviousFCDBoundary(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int16 FCD16FromNormData; // w0
  unsigned __int64 v6; // x1
  unsigned __int64 v7; // x21
  unsigned __int64 v8; // x2
  int v9; // w8
  int v10; // t1

  if ( a3 <= a2 )
    return a3;
  while ( 1 )
  {
    v7 = a3 - 2;
    v6 = *(a3 - 2);
    if ( v6 < 0x180 )
      break;
    if ( (v6 & 0xFC00) == 0xDC00 )
    {
      if ( v7 > a2 )
      {
        v10 = *(a3 - 4);
        v8 = a3 - 4;
        v9 = v10;
        if ( (v10 & 0xFC00) == 0xD800 )
        {
          v6 = (v6 + (v9 << 10) - 56613888);
          v7 = v8;
        }
      }
    }
    else if ( !*(*(a1 + 56) + (v6 >> 8)) || ((1 << (v6 >> 5)) & *(*(a1 + 56) + (v6 >> 8))) == 0 )
    {
      return v7;
    }
    FCD16FromNormData = icu_58::Normalizer2Impl::getFCD16FromNormData(a1, v6);
    a3 = v7;
    if ( FCD16FromNormData <= 0xFFu )
      return v7;
    if ( v7 <= a2 )
      return a3;
  }
  return v7;
}

//----- (000000000066860C) ----------------------------------------------------
bool __fastcall icu_58::Normalizer2Impl::hasCompBoundaryAfter(__int64 a1, unsigned __int64 a2, char a3, char a4)
{
  __int64 *v4; // x8
  unsigned __int16 *v5; // x11
  __int64 v6; // x10
  int v7; // w14
  int v8; // w14
  __int64 v9; // x14
  unsigned int v10; // w15
  unsigned __int64 v11; // t2
  unsigned int v13; // w8

  v4 = *(a1 + 32);
  v5 = (a1 + 20);
  v6 = *v4;
  if ( !a4 )
    v5 = (a1 + 24);
  while ( 1 )
  {
    if ( a2 >> 11 <= 0x1A )
    {
      v7 = *(v6 + 2LL * (a2 >> 5));
      goto LABEL_15;
    }
    if ( !WORD1(a2) )
    {
      if ( a2 >= 56320 )
        v8 = 0;
      else
        v8 = 320;
      v7 = *(v6 + 2LL * (v8 + (a2 >> 5)));
LABEL_15:
      v9 = *(v6 + 2LL * ((a2 & 0x1F) + 4 * v7));
      if ( !v9 )
        return 1;
      goto LABEL_16;
    }
    if ( a2 >= 0x110000 )
    {
      v9 = *(v6 + 2LL * (*(v4 + 6) + 128));
      if ( !*(v6 + 2LL * (*(v4 + 6) + 128)) )
        return 1;
      goto LABEL_16;
    }
    if ( *(v4 + 11) > a2 )
    {
      v7 = *(v6 + 2 * (((a2 >> 5) & 0x3F) + *(v6 + 2LL * ((a2 >> 11) + 2080))));
      goto LABEL_15;
    }
    v9 = *(v6 + 2LL * *(v4 + 12));
    if ( !*(v6 + 2LL * *(v4 + 12)) )
      return 1;
LABEL_16:
    v10 = *(a1 + 16);
    if ( v9 <= v10 )
    {
      if ( v10 == v9 )
      {
        if ( ((a2 + 21504) >> 2) <= 0xAE8u )
        {
          HIDWORD(v11) = -1227133513 * (a2 + 21504);
          LODWORD(v11) = HIDWORD(v11);
          return (v11 >> 2) > 0x9249249;
        }
        return 1;
      }
      return 0;
    }
    if ( v9 >= *v5 )
      return 0;
    if ( *(a1 + 22) > v9 )
      break;
    a2 = a2 + v9 - *(a1 + 24) + 65;
  }
  v13 = *(*(a1 + 48) + 2 * v9);
  if ( (v13 & 0x20) == 0 )
    return a3 == 0 || v13 < 0x200;
  return 0;
}

//----- (0000000000711318) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::Normalizer2Impl::composeQuickCheck(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        char a4,
        _DWORD *a5)
{
  int v5; // w24
  unsigned __int16 *v9; // x19
  unsigned __int16 *v10; // x23
  int v11; // w8
  int v12; // t1
  unsigned __int8 v13; // w16
  unsigned __int16 *v14; // x17
  unsigned __int64 v15; // x3
  __int64 *v16; // x1
  __int64 v17; // x0
  unsigned int v18; // w4
  unsigned int v19; // w5
  int v20; // w4
  int v21; // w6
  int v22; // w4
  int v23; // w4
  int v24; // w4
  __int64 v25; // x6
  __int64 v26; // x3
  unsigned __int8 v27; // w5
  unsigned __int64 v28; // x6
  int v29; // w1
  int v30; // w1
  int v31; // w1
  __int64 v32; // x0

  v5 = *(a1 + 12);
  v9 = a2;
  if ( a3 )
  {
    v10 = a2;
    if ( a2 == a3 )
      return a3;
  }
  else
  {
    v10 = a2 - 1;
    do
    {
      v12 = v10[1];
      ++v10;
      v11 = v12;
    }
    while ( v12 && v5 > v11 );
    if ( v10 > a2 )
      v9 = v10 - 1;
    a3 = _u_strchr_58(v10, 0);
    if ( v10 == a3 )
      return a3;
  }
  v13 = 0;
  while ( 2 )
  {
    v14 = v10;
    while ( 1 )
    {
      while ( 1 )
      {
        v15 = *v14;
        if ( v5 <= v15 )
        {
          v16 = *(a1 + 32);
          v17 = *v16;
          v18 = *(*v16 + 2 * ((v15 & 0x1F) + 4LL * *(*v16 + ((v15 >> 4) & 0xFFE))));
          v19 = *(a1 + 20);
          if ( v19 <= v18 )
            break;
        }
        if ( ++v14 == a3 )
          return a3;
      }
      if ( (v15 & 0xF800) != 0xD800 )
        break;
      if ( (v15 & 0x400) != 0 )
      {
        if ( v10 < v14 )
        {
          v21 = *(v14 - 1);
          if ( (v21 & 0xFC00) == 0xD800 )
          {
            v15 = (v15 - 56613888 + (v21 << 10));
            --v14;
          }
        }
      }
      else if ( v14 + 1 != a3 )
      {
        v20 = v14[1];
        if ( (v20 & 0xFC00) == 0xDC00 )
          v15 = ((v15 << 10) - 56613888 + v20);
      }
      if ( v15 >> 11 <= 0x1A )
      {
        v22 = *(v17 + 2LL * (v15 >> 5));
LABEL_34:
        v24 = (v15 & 0x1F) + 4 * v22;
        goto LABEL_35;
      }
      if ( !WORD1(v15) )
      {
        if ( v15 >= 56320 )
          v23 = 0;
        else
          v23 = 320;
        v22 = *(v17 + 2LL * (v23 + (v15 >> 5)));
        goto LABEL_34;
      }
      if ( v15 > 0x10FFFF )
      {
        v24 = *(v16 + 6) + 128;
        goto LABEL_35;
      }
      if ( *(v16 + 11) > v15 )
      {
        v22 = *(v17 + 2 * (((v15 >> 5) & 0x3F) + *(v17 + 2LL * ((v15 >> 11) + 2080))));
        goto LABEL_34;
      }
      v24 = *(v16 + 12);
LABEL_35:
      v18 = *(v17 + 2LL * v24);
      if ( v15 >= 0x10000 )
        v25 = 4;
      else
        v25 = 2;
      if ( v19 <= v18 )
        break;
      v14 = (v14 + v25);
      if ( v14 == a3 )
        return a3;
    }
    if ( v14 != v10 )
    {
      v9 = v14 - 1;
      v13 = 0;
      if ( v10 >= v14 - 1 )
        goto LABEL_47;
      v10 = v14;
      if ( (*(v14 - 1) & 0xFC00) == 0xDC00 )
      {
        v13 = 0;
        if ( *(v14 - 2) >> 10 == 54 )
          v9 = v14 - 2;
LABEL_47:
        v10 = v14;
      }
    }
    if ( v15 >= 0x10000 )
      v26 = 2;
    else
      v26 = 1;
    if ( *(a1 + 24) > v18 )
      goto LABEL_85;
    v27 = v18 >> 9 <= 0x7E ? 0 : v18;
    if ( v9 < v10 && !v13 && a4 && v27 )
    {
      v28 = *v9;
      if ( v10 - 1 != v9 )
        v28 = (v28 << 10) - 56613888 + v9[1];
      if ( v28 >> 11 <= 0x1A )
      {
        v29 = *(v17 + 2LL * (v28 >> 5));
        goto LABEL_72;
      }
      if ( WORD1(v28) )
      {
        if ( v28 <= 0x10FFFF )
        {
          if ( *(v16 + 11) > v28 )
          {
            v29 = *(v17 + 2 * (((v28 >> 5) & 0x3F) + *(v17 + 2LL * ((v28 >> 11) + 2080))));
            goto LABEL_72;
          }
          v31 = *(v16 + 12);
        }
        else
        {
          v31 = *(v16 + 6) + 128;
        }
      }
      else
      {
        v30 = v28 >= 56320 ? 0 : 320;
        v29 = *(v17 + 2LL * (v30 + (v28 >> 5)));
LABEL_72:
        v31 = (v28 & 0x1F) + 4 * v29;
      }
      v32 = *(v17 + 2LL * v31);
      if ( v32 > *(a1 + 16) && *(*(a1 + 48) + 2 * v32 + 1) > v27 )
        goto LABEL_85;
    }
    if ( v27 && v13 > v27 )
    {
LABEL_85:
      if ( a5 )
        *a5 = 0;
    }
    else
    {
      if ( v18 > 0xFF00 )
        goto LABEL_80;
      if ( a5 )
      {
        *a5 = 2;
LABEL_80:
        v10 = &v14[v26];
        v13 = v27;
        if ( &v14[v26] == a3 )
          return a3;
        continue;
      }
    }
    return v9;
  }
}

//----- (0000000000722810) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::Normalizer2Impl::makeFCD(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4,
        _DWORD *a5)
{
  unsigned __int16 *v7; // x25
  unsigned __int16 *v9; // x22
  int FCD16FromNormData; // w19
  unsigned __int16 *v11; // x24
  unsigned __int64 v12; // x23
  unsigned __int16 v13; // w26
  char v14; // w0
  unsigned __int16 *v15; // x27
  int v16; // w8
  int v17; // w9
  unsigned __int16 v18; // w0
  __int64 v19; // x9
  char appended; // w0
  unsigned __int16 *v21; // x8
  int v22; // w9
  unsigned int v23; // w10
  unsigned __int64 v24; // x1
  __int64 v25; // x9
  unsigned int v26; // w8
  unsigned __int16 *v27; // x27
  __int64 v28; // x9
  __int64 v29; // x8
  __int64 v30; // x10
  int v31; // w12
  int v32; // w9
  __int64 v33; // x9
  unsigned __int64 v34; // x1
  int v35; // w8
  __int64 v36; // x19
  int v37; // w8
  unsigned __int64 v38; // x1
  unsigned __int16 *v39; // x22
  unsigned __int16 v40; // w0
  _DWORD *v42; // [xsp+8h] [xbp-58h]

  v7 = a2;
  if ( a3 )
  {
    v9 = a3;
    v42 = a5;
    FCD16FromNormData = 0;
    v11 = a2;
LABEL_3:
    LODWORD(v12) = 0;
    v13 = 0;
    if ( v11 != v9 )
      goto LABEL_7;
LABEL_26:
    v15 = v9;
    while ( 1 )
    {
      if ( v15 == v11 )
      {
        if ( v11 == v9 )
          return v9;
      }
      else
      {
        if ( a4 )
        {
          appended = icu_58::ReorderingBuffer::appendZeroCC(a4, v11, v15, v42);
          if ( v15 == v9 || !appended )
            return v15;
        }
        else if ( v15 == v9 )
        {
          return v9;
        }
        if ( FCD16FromNormData < 0 )
        {
          v24 = ~FCD16FromNormData;
          if ( FCD16FromNormData < -384 )
            FCD16FromNormData = icu_58::Normalizer2Impl::getFCD16FromNormData(a1, v24);
          else
            FCD16FromNormData = *(a1 + v24 + 64);
          if ( FCD16FromNormData <= 1 )
            v7 = v15;
          else
            v7 = v15 - 1;
        }
        else
        {
          v21 = v15 - 1;
          v22 = *(v15 - 1);
          if ( v11 < v15 - 1 && (v22 & 0xFC00) == 0xDC00 )
          {
            v23 = *(v15 - 2);
            if ( v23 >> 10 == 54 )
            {
              FCD16FromNormData = icu_58::Normalizer2Impl::getFCD16FromNormData(a1, v22 - 56613888 + (v23 << 10));
              v21 = v15 - 2;
            }
          }
          if ( FCD16FromNormData <= 1 )
            v7 = v15;
          else
            v7 = v21;
        }
        v11 = v15;
      }
      v25 = 2;
      v26 = FCD16FromNormData;
      FCD16FromNormData = v13;
      if ( v12 < 0x10000 )
        v25 = 1;
      v27 = &v15[v25];
      if ( v26 <= HIBYTE(v13) )
      {
        if ( (v13 & 0xFE) == 0 )
          v7 = v27;
        v11 = v27;
        if ( a4 )
        {
          v11 = v27;
          if ( !icu_58::ReorderingBuffer::appendZeroCC(a4, v12, v42) )
            return v11;
        }
      }
      else
      {
        if ( !a4 )
          return v7;
        v28 = *(a4 + 32);
        v29 = *(a4 + 16);
        v30 = (v11 - v7);
        if ( v30 >= (v28 - v29) >> 1 )
        {
          v33 = *(a4 + 8);
          *(a4 + 32) = v29;
          if ( (*(v33 + 8) & 2) != 0 )
            v32 = 27;
          else
            v32 = *(v33 + 16);
        }
        else
        {
          v31 = *(a4 + 40);
          v29 = v28 - 2 * v30;
          *(a4 + 32) = v29;
          v32 = v31 + ((v11 - v7) >> 1);
        }
        *(a4 + 40) = v32;
        *(a4 + 44) = 0;
        *(a4 + 24) = v29;
        do
        {
          v11 = v27;
          if ( v27 >= v9 )
            break;
          ++v27;
          v34 = *v11;
          if ( v34 < 0x180 || !*(*(a1 + 56) + (v34 >> 8)) || ((1 << (v34 >> 5)) & *(*(a1 + 56) + (v34 >> 8))) == 0 )
            break;
          if ( v27 != v9 && (v34 & 0xFC00) == 0xD800 )
          {
            v35 = *v27;
            if ( (v35 & 0xFC00) == 0xDC00 )
            {
              v34 = ((v34 << 10) - 56613888 + v35);
              v27 = v11 + 2;
            }
          }
        }
        while ( icu_58::Normalizer2Impl::getFCD16FromNormData(a1, v34) > 0xFFu );
        v14 = icu_58::Normalizer2Impl::decomposeShort(a1, v7, v11, a4, v42);
        FCD16FromNormData = 0;
        v7 = v11;
        if ( !v14 )
          return v11;
      }
      if ( v11 == v9 )
        goto LABEL_26;
LABEL_7:
      v15 = v11;
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v12 = *v15;
            if ( v12 > 0x2FF )
              break;
            FCD16FromNormData = ~v12;
            if ( ++v15 == v9 )
              goto LABEL_26;
          }
          if ( *(*(a1 + 56) + (v12 >> 8)) && ((1 << (v12 >> 5)) & *(*(a1 + 56) + (v12 >> 8))) != 0 )
            break;
          FCD16FromNormData = 0;
          if ( ++v15 == v9 )
            goto LABEL_26;
        }
        if ( (v12 & 0xF800) == 0xD800 )
        {
          if ( (v12 & 0x400) != 0 )
          {
            if ( v11 < v15 )
            {
              v17 = *(v15 - 1);
              if ( (v17 & 0xFC00) == 0xD800 )
              {
                LODWORD(v12) = v12 - 56613888 + (v17 << 10);
                --v15;
              }
            }
          }
          else if ( v15 + 1 != v9 )
          {
            v16 = v15[1];
            if ( (v16 & 0xFC00) == 0xDC00 )
              LODWORD(v12) = (v12 << 10) - 56613888 + v16;
          }
        }
        v18 = icu_58::Normalizer2Impl::getFCD16FromNormData(a1, v12);
        v13 = v18;
        if ( v18 > 0xFFu )
          break;
        v19 = 4;
        if ( v12 < 0x10000 )
          v19 = 2;
        v15 = (v15 + v19);
        FCD16FromNormData = v18;
        if ( v15 == v9 )
          goto LABEL_26;
      }
    }
  }
  v36 = 0;
  do
    v37 = a2[v36++];
  while ( (v37 - 1) < 0x2FF );
  v11 = &a2[v36 - 1];
  if ( a4 && v36 != 1 )
    icu_58::ReorderingBuffer::appendZeroCC(a4, a2, &a2[v36 - 1], a5);
  if ( *a5 <= 0 )
  {
    v42 = a5;
    if ( v11 <= v7 )
    {
      FCD16FromNormData = 0;
    }
    else
    {
      v39 = &v7[v36 - 2];
      v38 = *v39;
      if ( v38 <= 0x17F )
      {
        v40 = *(a1 + v38 + 64);
        goto LABEL_91;
      }
      if ( *(*(a1 + 56) + (v38 >> 8)) && ((1 << (v38 >> 5)) & *(*(a1 + 56) + (v38 >> 8))) != 0 )
      {
        v40 = icu_58::Normalizer2Impl::getFCD16FromNormData(a1, v38);
LABEL_91:
        FCD16FromNormData = v40;
        if ( v40 <= 1u )
          v7 = v11;
        else
          v7 = v39;
        goto LABEL_95;
      }
      FCD16FromNormData = 0;
      v7 = v11;
    }
LABEL_95:
    v9 = _u_strchr_58(v11, 0);
    goto LABEL_3;
  }
  return v11;
}

//----- (0000000000722CE8) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::getCanonStartSet(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // x21
  int v6; // w0
  int v7; // w22
  int v8; // w1
  __int64 v10; // x0
  __int64 *v11; // x9
  __int64 v12; // x8
  int v13; // w9
  int v14; // w9
  int v15; // w9
  __int64 v16; // x8
  __int16 *v17; // x1
  __int64 v18; // x9

  v5 = a2;
  v6 = _utrie2_get32_58(**(a1 + 456), a2);
  if ( (v6 & 0x7FFFFFFF) == 0 )
    return 0;
  v7 = v6;
  icu_58::UnicodeSet::clear(a3);
  v8 = v7 & 0x1FFFFF;
  if ( (v7 & 0x200000) == 0 )
  {
    if ( v8 )
      icu_58::UnicodeSet::add(a3, v8);
    if ( (v7 & 0x40000000) == 0 )
      return 1;
LABEL_9:
    v11 = *(a1 + 32);
    v12 = *v11;
    if ( v5 >> 11 > 0x1A )
    {
      if ( WORD1(v5) )
      {
        if ( v5 >= 0x110000 )
        {
          v15 = *(v11 + 6) + 128;
          goto LABEL_21;
        }
        if ( *(v11 + 11) <= v5 )
        {
          v15 = *(v11 + 12);
LABEL_21:
          v16 = *(v12 + 2LL * v15);
          if ( v16 == 1 )
          {
            icu_58::UnicodeSet::add(a3, 588 * v5 - 2514944, 588 * v5 - 2514357);
          }
          else
          {
            if ( *(a1 + 16) > v16 || *(a1 + 24) <= v16 )
            {
              if ( (v16 - 1) <= 0xFDFEu )
              {
                v18 = *(a1 + 24);
                if ( v18 <= v16 )
                  v17 = (*(a1 + 40) + 2 * v16 - 2 * v18);
                else
                  v17 = (*(a1 + 48) + 2 * v16);
              }
              else
              {
                v17 = 0;
              }
            }
            else
            {
              v17 = (*(a1 + 48) + 2 * v16 + 2LL * (*(*(a1 + 48) + 2 * v16) & 0x1F) + 2);
            }
            icu_58::Normalizer2Impl::addComposites(a1, v17, a3);
          }
          return 1;
        }
        v13 = *(v12 + 2 * (((v5 >> 5) & 0x3F) + *(v12 + 2LL * ((v5 >> 11) + 2080))));
      }
      else
      {
        if ( v5 >= 56320 )
          v14 = 0;
        else
          v14 = 320;
        v13 = *(v12 + 2LL * (v14 + (v5 >> 5)));
      }
    }
    else
    {
      v13 = *(v12 + 2LL * (v5 >> 5));
    }
    v15 = (v5 & 0x1F) + 4 * v13;
    goto LABEL_21;
  }
  v10 = icu_58::UVector::elementAt(*(a1 + 456) + 8LL, v8);
  icu_58::UnicodeSet::addAll(a3, v10);
  if ( (v7 & 0x40000000) != 0 )
    goto LABEL_9;
  return 1;
}

//----- (0000000000733BB8) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::makeCanonIterDataFromNorm16(
        __int64 result,
        signed int a2,
        signed int a3,
        unsigned __int16 a4,
        __int64 **a5,
        int *a6)
{
  int v8; // w19
  unsigned int v9; // w23
  __int64 v10; // x24
  unsigned int v11; // w27
  unsigned int v13; // w9
  int v14; // w25
  unsigned int v15; // w8
  int v16; // w26
  unsigned int v17; // w10
  _BOOL4 v18; // w14
  unsigned int v19; // w27
  unsigned __int64 v20; // x2
  __int64 *v21; // x11
  __int64 v22; // x12
  int v23; // w14
  int v24; // w14
  int v25; // w14
  _WORD *v26; // x8
  int v27; // w28
  unsigned int v28; // w2
  _WORD *v29; // x22
  int v30; // w19
  unsigned int v31; // w27
  __int64 v32; // x8
  unsigned int v34; // [xsp+4h] [xbp-5Ch]

  if ( a4 )
  {
    v8 = a3;
    v9 = a2;
    v10 = result;
    if ( (*(result + 16) > a4 || *(result + 20) <= a4) && a2 <= a3 )
    {
      if ( (a4 >> 9) >= 0x7Fu )
        v11 = 0x80000000;
      else
        v11 = -1073741824;
      v34 = v11;
      while ( 1 )
      {
        result = _utrie2_get32_58(*a5, v9);
        v13 = *(v10 + 24);
        v14 = result;
        if ( v13 <= a4 )
        {
          v16 = result | v11;
          if ( (result | v11) != result )
            goto LABEL_17;
          goto LABEL_10;
        }
        v15 = *(v10 + 16);
        if ( v15 > a4 )
        {
          v16 = result | 0x40000000;
          if ( (result | 0x40000000) != result )
            goto LABEL_17;
          goto LABEL_10;
        }
        v17 = *(v10 + 22);
        if ( v17 <= a4 )
          break;
        v18 = 1;
        LOWORD(v19) = a4;
        LODWORD(v20) = v9;
LABEL_37:
        if ( v15 <= v19 && v18 )
        {
          v16 = result;
          v26 = (*(v10 + 48) + 2LL * v19);
          v27 = *v26 & 0x1F;
          if ( v9 == v20 && (*v26 & 0x80) != 0 )
          {
            if ( *(v26 - 2) )
              v16 = result | 0x80000000;
            else
              v16 = result;
          }
          if ( v27 )
          {
            v29 = v26 + 1;
            v28 = v26[1];
            if ( (v28 & 0xFC00) == 0xD800 )
            {
              v28 = (v28 << 10) - 56613888 + v26[2];
              v30 = 2;
            }
            else
            {
              v30 = 1;
            }
            result = icu_58::CanonIterData::addToStartSet(a5, v9, v28, a6);
            if ( *(v10 + 20) <= v19 && v30 < v27 )
            {
              do
              {
                v31 = v29[v30];
                v32 = v30 + 1LL;
                if ( (v31 & 0xFC00) == 0xD800 )
                {
                  v30 += 2;
                  v31 = (v31 << 10) - 56613888 + v29[v32];
                }
                else
                {
                  ++v30;
                }
                result = _utrie2_get32_58(*a5, v31);
                if ( (result & 0x80000000) == 0 )
                  result = _utrie2_set32_58(*a5, v31, result | 0x80000000, a6);
              }
              while ( v30 < v27 );
            }
            v8 = a3;
          }
          v11 = v34;
          if ( v16 == v14 )
            goto LABEL_10;
LABEL_17:
          result = _utrie2_set32_58(*a5, v9, v16, a6);
          goto LABEL_10;
        }
        result = icu_58::CanonIterData::addToStartSet(a5, v9, v20, a6);
        v11 = v34;
LABEL_10:
        if ( v9++ >= v8 )
          return result;
      }
      v21 = *(v10 + 32);
      LODWORD(v20) = v9;
      LOWORD(v19) = a4;
      v22 = *v21;
      while ( 1 )
      {
        v20 = 65 - v13 + v20 + v19;
        if ( v20 >> 11 <= 0x1A )
          break;
        if ( !WORD1(v20) )
        {
          if ( v20 >= 56320 )
            v24 = 0;
          else
            v24 = 320;
          v23 = *(v22 + 2LL * (v24 + (v20 >> 5)));
          goto LABEL_32;
        }
        if ( v20 >= 0x110000 )
        {
          v25 = *(v21 + 6) + 128;
          goto LABEL_33;
        }
        if ( *(v21 + 11) > v20 )
        {
          v23 = *(v22 + 2 * (((v20 >> 5) & 0x3F) + *(v22 + 2LL * ((v20 >> 11) + 2080))));
          goto LABEL_32;
        }
        v25 = *(v21 + 12);
LABEL_33:
        v19 = *(v22 + 2LL * v25);
        v18 = v17 > v19;
        if ( v19 >= v13 || v17 > v19 )
          goto LABEL_37;
      }
      v23 = *(v22 + 2LL * (v20 >> 5));
LABEL_32:
      v25 = (v20 & 0x1F) + 4 * v23;
      goto LABEL_33;
    }
  }
  return result;
}

//----- (000000000074F118) ----------------------------------------------------
void __fastcall icu_58::Normalizer2Impl::composeAndAppend(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        char a4,
        char a5,
        __int64 a6,
        __int64 a7,
        int *a8)
{
  unsigned __int16 *v12; // x21
  __int64 *v15; // x8
  unsigned int v17; // w0
  unsigned __int16 *v18; // x25
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x10
  unsigned int v22; // w0
  __int64 v23; // x22
  __int64 v24; // x9
  __int64 v25; // x8
  __int64 v26; // x10
  int v27; // w11
  int v28; // w9
  __int64 v29; // x9
  unsigned __int16 *v30; // x1
  int v31; // w8
  int v32; // w22
  unsigned __int64 v33; // [xsp+0h] [xbp-100h]
  char v34; // [xsp+8h] [xbp-F8h]
  __int64 *v35; // [xsp+10h] [xbp-F0h] BYREF
  unsigned __int16 *v36; // [xsp+18h] [xbp-E8h]
  __int64 v37; // [xsp+20h] [xbp-E0h]
  unsigned int v38; // [xsp+28h] [xbp-D8h]
  unsigned __int16 *v39; // [xsp+30h] [xbp-D0h]
  __int64 v40; // [xsp+38h] [xbp-C8h] BYREF
  __int64 v41; // [xsp+40h] [xbp-C0h]
  __int64 v42; // [xsp+48h] [xbp-B8h]
  unsigned int v43; // [xsp+50h] [xbp-B0h]
  __int64 v44; // [xsp+58h] [xbp-A8h]
  char v45[8]; // [xsp+60h] [xbp-A0h] BYREF
  unsigned __int16 v46; // [xsp+68h] [xbp-98h]
  _BYTE v47[14]; // [xsp+6Ah] [xbp-96h] BYREF
  unsigned __int16 *v48; // [xsp+78h] [xbp-88h]
  __int64 v49; // [xsp+A0h] [xbp-60h]

  v49 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v12 = a3;
  if ( *(a7 + 16) == *(a7 + 32) )
    goto LABEL_9;
  v15 = *(a1 + 32);
  v36 = a2;
  v37 = a2;
  v38 = -1;
  v35 = v15;
  v39 = a3;
  do
    v17 = icu_58::ForwardUTrie2StringIterator::next16(&v35);
  while ( !icu_58::Normalizer2Impl::hasCompBoundaryBefore(a1, v38, v17) );
  v18 = v36;
  if ( v36 == a2 )
  {
LABEL_9:
    v18 = a2;
    if ( a4 )
    {
LABEL_26:
      icu_58::Normalizer2Impl::compose(a1, v18, v12, a5, 1, a7, a8);
      return;
    }
  }
  else
  {
    v34 = a4;
    v33 = v36 - a2;
    v19 = *(a7 + 16);
    v20 = *(a1 + 32);
    v21 = *(a7 + 32);
    v43 = -1;
    v44 = v19;
    v40 = v20;
    v41 = v21;
    v42 = v21;
    do
      v22 = icu_58::BackwardUTrie2StringIterator::previous16(&v40);
    while ( !icu_58::Normalizer2Impl::hasCompBoundaryBefore(a1, v43, v22) );
    v23 = *(a7 + 32) - v41;
    icu_58::UnicodeString::UnicodeString(v45, v41, v23 >> 1);
    v24 = *(a7 + 32);
    v25 = *(a7 + 16);
    v26 = (v23 >> 1);
    if ( v26 >= (v24 - v25) >> 1 )
    {
      v29 = *(a7 + 8);
      *(a7 + 32) = v25;
      if ( (*(v29 + 8) & 2) != 0 )
        v28 = 27;
      else
        v28 = *(v29 + 16);
    }
    else
    {
      v27 = *(a7 + 40);
      v25 = v24 - 2 * v26;
      *(a7 + 32) = v25;
      v28 = v27 + (v23 >> 1);
    }
    *(a7 + 40) = v28;
    *(a7 + 44) = 0;
    *(a7 + 24) = v25;
    icu_58::UnicodeString::operator=(a6, v45);
    icu_58::UnicodeString::doAppend(v45, a2, 0, v33 >> 1);
    if ( (v46 & 0x11) != 0 )
    {
      v30 = 0;
    }
    else if ( (v46 & 2) != 0 )
    {
      v30 = v47;
    }
    else
    {
      v30 = v48;
    }
    if ( (v46 & 0x8000u) == 0 )
      v31 = v46 >> 5;
    else
      v31 = *&v47[2];
    icu_58::Normalizer2Impl::compose(a1, v30, &v30[v31], a5, 1, a7, a8);
    v32 = *a8;
    icu_58::UnicodeString::~UnicodeString(v45);
    if ( v32 > 0 )
      return;
    if ( v34 )
      goto LABEL_26;
  }
  if ( !v12 )
    v12 = _u_strchr_58(v18, 0);
  icu_58::ReorderingBuffer::appendZeroCC(a7, v18, v12, a8);
}

//----- (0000000000764BA8) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::recompose(__int64 result, __int64 a2, int a3, char a4)
{
  __int64 v4; // x8
  unsigned __int64 v5; // x29
  __int64 v6; // x7
  unsigned __int8 v7; // w26
  unsigned __int16 *v8; // x11
  unsigned __int16 *v9; // x2
  unsigned __int16 *v10; // x25
  unsigned __int16 *v11; // x27
  unsigned __int64 v12; // x6
  unsigned __int64 v13; // x23
  unsigned int v14; // t1
  int v15; // w7
  __int64 *v16; // x19
  __int64 v17; // x20
  int v18; // w6
  __int64 v19; // x12
  _WORD *v20; // x6
  __int64 v21; // x22
  __int64 v22; // x28
  unsigned __int8 v23; // w6
  unsigned int v24; // w12
  unsigned __int64 v25; // x6
  unsigned __int16 v26; // w19
  unsigned int v27; // w7
  __int16 v28; // w20
  unsigned __int64 v29; // x7
  unsigned __int64 v30; // x12
  unsigned __int64 v31; // x20
  unsigned __int16 *v32; // x19
  unsigned __int64 v33; // x12
  unsigned __int64 v34; // x12
  __int128 *v35; // x22
  _OWORD *v36; // x23
  unsigned __int64 v37; // x24
  __int128 v38; // q0
  __int128 v39; // q1
  unsigned __int16 v40; // t1
  unsigned int v41; // w24
  unsigned int v42; // w7
  unsigned __int16 *i; // x21
  unsigned __int64 v44; // x7
  int v45; // w7
  unsigned int v46; // w24
  unsigned int v47; // w7
  unsigned int v48; // w30
  unsigned int v49; // w12
  signed int v50; // w6
  __int64 v51; // x23
  unsigned __int16 *v52; // x21
  unsigned int v53; // w12
  unsigned int v54; // w22
  unsigned __int16 *v55; // x23
  unsigned __int16 *v56; // x24
  unsigned __int16 v57; // t1
  unsigned __int16 *v58; // x22
  unsigned __int64 v59; // x24
  unsigned __int16 *v60; // x23
  _OWORD *v61; // x28
  unsigned __int64 v62; // x12
  unsigned __int64 v63; // x30
  __int128 v64; // q1
  _WORD *v65; // x23
  __int16 v66; // t1
  unsigned __int64 v67; // x12
  unsigned __int64 v68; // x27
  unsigned __int64 v69; // x12
  unsigned __int16 *v70; // x22
  __int16 *v71; // x23
  unsigned __int16 v72; // t1
  int v73; // w12
  int v74; // w12
  unsigned __int64 v75; // x12
  __int64 v76; // x28
  unsigned __int64 v77; // x30
  __int128 v78; // q0
  __int128 v79; // q1
  unsigned __int16 *v80; // x12
  int v81; // w6
  _WORD *v82; // x12
  int v83; // w9
  unsigned __int16 *v84; // [xsp+20h] [xbp-70h]
  bool v85; // [xsp+2Ch] [xbp-64h]

  v4 = *(a2 + 32);
  v5 = *(a2 + 16) + 2LL * a3;
  if ( v5 == v4 )
    return result;
  v85 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = *(a2 + 32);
  while ( 2 )
  {
    v84 = v8 + 2;
    v10 = v8 + 1;
    v11 = v6;
LABEL_4:
    v12 = v5;
    while ( 1 )
    {
      v14 = *v5;
      v5 += 2LL;
      v13 = v14;
      if ( (v14 & 0xFC00) != 0xD800 )
      {
        v16 = *(result + 32);
        v17 = *v16;
        v19 = *(*v16 + ((v13 >> 4) & 0xFFE));
LABEL_14:
        v20 = (v17 + 2 * ((v13 & 0x1F) + 4 * v19));
        goto LABEL_15;
      }
      if ( v5 == v9 || (v15 = *v5, (v15 & 0xFC00) != 0xDC00) )
      {
        v16 = *(result + 32);
        v17 = *v16;
        v19 = *(((v13 >> 4) & 0xFFE) + *v16 + 640);
        goto LABEL_14;
      }
      v16 = *(result + 32);
      v13 = (v15 + (v13 << 10) - 56613888);
      v5 = v12 + 4;
      v17 = *v16;
      v18 = v13 >= *(v16 + 11)
          ? *(v16 + 12)
          : (v13 & 0x1F) + 4 * *(v17 + 2 * (((v13 >> 5) & 0x3F) + *(v17 + 2LL * ((v13 >> 11) + 2080))));
      v20 = (v17 + 2LL * v18);
LABEL_15:
      v21 = *v20;
      v22 = *(result + 24);
      if ( v21 >> 9 <= 0x7E )
        v23 = 0;
      else
        v23 = *v20;
      if ( !v11 || v21 > 0xFF00 || v22 > v21 || v7 != 0 && v7 >= v23 )
        goto LABEL_67;
      if ( v21 != 65280 )
        break;
      if ( v13 > 4518 )
        goto LABEL_6;
      v24 = *v8 - 4352;
      if ( v24 > 0x12 )
        goto LABEL_6;
      v25 = v5 - 2;
      v26 = 28 * (v13 + 21 * v24) - 15004;
      if ( v5 == v9 )
      {
        *v8 = v26;
LABEL_126:
        v9 = (v5 - 2);
        goto LABEL_127;
      }
      v27 = *v5 - 4519;
      if ( v27 >= 0x1C )
        v28 = 0;
      else
        v28 = *v5 - 4519;
      if ( v27 >= 0x1C )
        v29 = v5;
      else
        v29 = v5 + 2;
      *v8 = v26 + v28;
      if ( v29 >= v9 )
        goto LABEL_126;
      v30 = v9 + ~v29;
      v31 = (v30 >> 1) + 1;
      if ( v31 >= 0x10 )
      {
        v33 = v30 & 0xFFFFFFFFFFFFFFFELL;
        if ( v25 >= v29 + v33 + 2 || (v32 = (v5 - 2), v29 >= v5 + v33) )
        {
          v34 = 2 * (v31 & 0xFFFFFFFFFFFFFFF0LL);
          v35 = (v29 + 16);
          v32 = (v25 + v34);
          v29 += v34;
          v36 = (v5 + 14);
          v37 = v31 & 0xFFFFFFFFFFFFFFF0LL;
          do
          {
            v38 = *(v35 - 1);
            v39 = *v35;
            v37 -= 16LL;
            v35 += 2;
            *(v36 - 1) = v38;
            *v36 = v39;
            v36 += 2;
          }
          while ( v37 );
          if ( v31 == (v31 & 0xFFFFFFFFFFFFFFF0LL) )
            goto LABEL_5;
        }
      }
      else
      {
        v32 = (v5 - 2);
      }
      do
      {
        v40 = *v29;
        v29 += 2LL;
        *v32++ = v40;
      }
      while ( v29 < v9 );
LABEL_5:
      v9 = v32;
      v5 -= 2LL;
LABEL_6:
      v11 = 0;
      v12 = v5;
      if ( v5 == v9 )
        goto LABEL_127;
    }
    if ( v13 > 13311 )
    {
      v46 = ((v13 >> 9) + 13312) & 0xFFFE;
      v47 = (v13 & 0x3FF) << 6;
      for ( i = v11; ; i += 3 )
      {
        while ( 1 )
        {
          v48 = *i;
          if ( v46 <= v48 )
            break;
          i += v48 & 1 | 2LL;
        }
        if ( v46 != (v48 & 0x7FFE) )
          break;
        v49 = i[1];
        if ( v47 <= v49 )
        {
          if ( v47 != (v49 & 0xFFC0) )
            break;
          v45 = (v49 & 0x3F) << 16;
          goto LABEL_59;
        }
        if ( (v48 & 0x8000) != 0 )
          break;
      }
LABEL_67:
      if ( v5 == v9 )
        goto LABEL_127;
      if ( v23 )
      {
        v7 = v23;
        if ( a4 )
          v11 = 0;
      }
      else
      {
        v11 = 0;
        v7 = v23;
        if ( (v21 - 1) <= 0xFDFEu )
        {
          v6 = v22 <= v21 ? *(result + 40) + 2 * v21 - 2 * v22 : *(result + 48) + 2 * v21;
          v11 = 0;
          v7 = v23;
          if ( v6 )
          {
            v85 = WORD1(v13) != 0;
            if ( v13 >= 0x10000 )
              v8 = (v5 - 4);
            else
              v8 = (v5 - 2);
            v7 = v23;
            continue;
          }
        }
      }
      goto LABEL_4;
    }
    break;
  }
  v41 = *v11;
  v42 = 2 * (v13 & 0x7FFF);
  for ( i = v11; v42 > v41; v41 = *i )
    i += v41 & 1 | 2;
  if ( v42 != (v41 & 0x7FFE) )
    goto LABEL_67;
  v44 = i[1];
  if ( (v41 & 1) != 0 )
  {
    v45 = v44 << 16;
LABEL_59:
    v44 = v45 | i[2];
    if ( (v44 & 0x80000000) != 0 )
      goto LABEL_67;
  }
  v50 = v44 >> 1;
  if ( v13 >= 0x10000 )
    v51 = -2;
  else
    v51 = -1;
  v52 = (v5 + 2 * v51);
  v53 = (v50 - 0x10000) >> 20;
  v54 = (v44 >> 1) & 0x3FF | 0xDC00;
  if ( !v85 )
  {
    if ( v53 )
    {
      v85 = 0;
      *v8 = v50;
      if ( v52 >= v5 )
        goto LABEL_101;
      goto LABEL_94;
    }
    v55 = v52 + 1;
    if ( v10 < v52 )
    {
      v56 = v52;
      do
      {
        v57 = *--v56;
        *v52 = v57;
        v52 = v56;
      }
      while ( v10 < v56 );
    }
    *v8 = (v44 >> 11) - 10304;
    v8[1] = v54;
    v85 = 1;
    v52 = v55;
    if ( v55 < v5 )
      goto LABEL_94;
LABEL_101:
    if ( v5 == v9 )
      goto LABEL_127;
    v11 = 0;
    if ( (v44 & 1) != 0 )
    {
      if ( v44 < 0x1B000 )
      {
        v73 = *(v17 + 2LL * (v44 >> 6));
        goto LABEL_118;
      }
      if ( v44 >> 17 )
      {
        if ( v44 < 0x220000 )
        {
          if ( *(v16 + 11) > v50 )
          {
            v73 = *(v17 + 2 * (((v44 >> 6) & 0x3F) + *(v17 + 2LL * ((v44 >> 12) + 2080))));
            goto LABEL_118;
          }
          v81 = *(v16 + 12);
        }
        else
        {
          v81 = *(v16 + 6) + 128;
        }
      }
      else
      {
        if ( v44 >= 0x1B800 )
          v74 = 0;
        else
          v74 = 320;
        v73 = *(v17 + 2LL * (v74 + (v44 >> 6)));
LABEL_118:
        v81 = ((v44 >> 1) & 0x1F) + 4 * v73;
      }
      v82 = (*(result + 48) + 2LL * *(v17 + 2LL * v81));
      v11 = &v82[(*v82 & 0x1F) + 1];
      goto LABEL_4;
    }
    goto LABEL_4;
  }
  if ( v53 )
  {
    *v8 = v50;
    if ( v84 < v52 )
    {
      v58 = v8 + 2;
      v59 = ((v5 - v8 + 2 * v51 - 5) >> 1) + 1;
      v60 = v8;
      if ( v59 < 0x10 )
        goto LABEL_86;
      v61 = v8 + 9;
      v62 = v59 & 0xFFFFFFFFFFFFFFF0LL;
      v60 = &v8[v62];
      v58 = &v84[v62];
      v63 = v59 & 0xFFFFFFFFFFFFFFF0LL;
      do
      {
        v64 = *(v61 + 2);
        v63 -= 16LL;
        *(v61 - 1) = *(v61 - 14);
        *v61 = v64;
        v61 += 2;
      }
      while ( v63 );
      if ( v59 != (v59 & 0xFFFFFFFFFFFFFFF0LL) )
      {
LABEL_86:
        v65 = v60 + 1;
        do
        {
          v66 = *v58++;
          *v65++ = v66;
        }
        while ( v58 < v52 );
      }
    }
    v85 = 0;
    if ( --v52 < v5 )
      goto LABEL_94;
    goto LABEL_101;
  }
  *v8 = (v44 >> 11) - 10304;
  v8[1] = v54;
  if ( v52 >= v5 )
    goto LABEL_101;
LABEL_94:
  if ( v5 < v9 )
  {
    v67 = v9 + ~v5;
    v68 = (v67 >> 1) + 1;
    if ( v68 < 0x10 || (v69 = v67 & 0xFFFFFFFFFFFFFFFELL, v52 < v5 + v69 + 2) && v5 < v52 + v69 + 2 )
    {
      v70 = v52;
      v71 = v5;
      goto LABEL_99;
    }
    v75 = v68 & 0xFFFFFFFFFFFFFFF0LL;
    v76 = 0;
    v70 = &v52[v75];
    v71 = (v5 + v75 * 2);
    v77 = v68 & 0xFFFFFFFFFFFFFFF0LL;
    do
    {
      v78 = *(v5 + v76 * 2);
      v79 = *(v5 + v76 * 2 + 16);
      v80 = &v52[v76];
      v77 -= 16LL;
      v76 += 16;
      *v80 = v78;
      *(v80 + 1) = v79;
    }
    while ( v77 );
    if ( v68 != (v68 & 0xFFFFFFFFFFFFFFF0LL) )
    {
      do
      {
LABEL_99:
        v72 = *v71++;
        *v70++ = v72;
      }
      while ( v71 < v9 );
    }
    v9 = v70;
    v5 = v52;
    goto LABEL_101;
  }
  v9 = v52;
LABEL_127:
  v83 = *(a2 + 40);
  *(a2 + 24) = v9;
  *(a2 + 32) = v9;
  *(a2 + 40) = v83 + ((v4 - v9) >> 1);
  *(a2 + 44) = 0;
  return result;
}

//----- (00000000007B9108) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::decompose(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4,
        int a5,
        _DWORD *a6)
{
  unsigned __int64 StatusReg; // x23
  bool v7; // zf
  int v9; // w1
  __int16 v10; // w8
  __int64 result; // x0
  __int64 v15; // [xsp+8h] [xbp-78h] BYREF
  __int64 v16; // [xsp+10h] [xbp-70h]
  __int64 v17; // [xsp+18h] [xbp-68h]
  __int64 v18; // [xsp+20h] [xbp-60h]
  _QWORD v19[5]; // [xsp+28h] [xbp-58h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v7 = a5 >= 0 || a3 == 0;
  v19[4] = *(StatusReg + 40);
  if ( v7 )
    v9 = a5;
  else
    v9 = (a3 - a2) >> 1;
  v10 = *(a4 + 8) & 0x1F;
  if ( (*(a4 + 8) & 1) != 0 )
    v10 = 2;
  *(a4 + 8) = v10;
  v15 = a1;
  v16 = a4;
  v17 = 0;
  v18 = 0;
  v19[0] = 0;
  *(v19 + 5) = 0;
  result = icu_58::ReorderingBuffer::init(&v15, v9, a6);
  if ( result )
    result = icu_58::Normalizer2Impl::decompose(a1, a2, a3, &v15, a6);
  if ( v17 )
    return icu_58::UnicodeString::releaseBuffer(v16, (v19[0] - v17) >> 1);
  return result;
}

//----- (00000000007DB9E8) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::Normalizer2Impl::decompose(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4,
        _DWORD *a5)
{
  int v5; // w27
  unsigned __int16 *v8; // x23
  unsigned __int16 *v9; // x22
  unsigned __int64 v10; // x24
  unsigned int v11; // w26
  unsigned int v12; // w28
  unsigned __int16 *v13; // x1
  icu_58::ReorderingBuffer *v14; // x14
  unsigned __int16 *v15; // x25
  unsigned __int16 *v16; // x8
  __int64 *v17; // x10
  __int64 v18; // x8
  unsigned int v19; // w9
  int v20; // w11
  int v21; // w12
  int v22; // w10
  int v23; // w10
  int v24; // w10
  __int64 v25; // x8
  unsigned __int16 *v26; // x20
  unsigned int v27; // w19
  char appended; // w0
  __int64 v29; // x8
  char v30; // w0
  __int64 v31; // x8
  int v32; // w9
  _DWORD *v34; // [xsp+0h] [xbp-60h]

  v5 = *(a1 + 8);
  if ( a3 )
  {
    v8 = a3;
    v34 = a5;
    v9 = a2;
  }
  else
  {
    v31 = 0;
    do
      v32 = a2[v31++];
    while ( v32 && v5 > v32 );
    v9 = &a2[v31 - 1];
    if ( a4 && v31 != 1 )
      icu_58::ReorderingBuffer::appendZeroCC(a4, a2, &a2[v31 - 1], a5);
    if ( *a5 > 0 )
      return v9;
    v34 = a5;
    v8 = _u_strchr_58(v9, 0);
  }
  LODWORD(v10) = 0;
  v11 = 0;
  v12 = 0;
  v13 = v9;
  if ( v9 != v8 )
  {
LABEL_9:
    v14 = a4;
    v15 = v9;
    while ( 1 )
    {
      v10 = *v15;
      if ( v5 > v10
        || (v17 = *(a1 + 32),
            v18 = *v17,
            v11 = *(*v17 + 2 * ((v10 & 0x1F) + 4LL * *(*v17 + ((v10 >> 4) & 0xFFE)))),
            v19 = *(a1 + 16),
            v19 > v11)
        || (v11 | 0x100) == 0xFF00 )
      {
        v16 = v15 + 1;
        goto LABEL_11;
      }
      if ( (v10 & 0xF800) != 0xD800 )
        goto LABEL_44;
      if ( (v10 & 0x400) != 0 )
      {
        if ( v9 < v15 )
        {
          v21 = *(v15 - 1);
          if ( (v21 & 0xFC00) == 0xD800 )
          {
            v10 = (v10 - 56613888 + (v21 << 10));
            --v15;
          }
        }
      }
      else if ( v15 + 1 != v8 )
      {
        v20 = v15[1];
        if ( (v20 & 0xFC00) == 0xDC00 )
          v10 = ((v10 << 10) - 56613888 + v20);
      }
      if ( v10 >> 11 <= 0x1A )
        break;
      if ( !WORD1(v10) )
      {
        if ( v10 >= 56320 )
          v23 = 0;
        else
          v23 = 320;
        v22 = *(v18 + 2LL * (v23 + (v10 >> 5)));
        goto LABEL_34;
      }
      if ( v10 >= 0x110000 )
      {
        v24 = *(v17 + 6) + 128;
        goto LABEL_35;
      }
      if ( *(v17 + 11) > v10 )
      {
        v22 = *(v18 + 2 * (((v10 >> 5) & 0x3F) + *(v18 + 2LL * ((v10 >> 11) + 2080))));
        goto LABEL_34;
      }
      v24 = *(v17 + 12);
LABEL_35:
      v11 = *(v18 + 2LL * v24);
      if ( v10 >= 0x10000 )
        v25 = 2;
      else
        v25 = 1;
      v16 = &v15[v25];
      if ( v19 <= v11 && (v11 | 0x100) != 0xFF00 )
        goto LABEL_44;
LABEL_11:
      v15 = v16;
      if ( v16 == v8 )
        goto LABEL_43;
    }
    v22 = *(v18 + 2LL * (v10 >> 5));
LABEL_34:
    v24 = (v10 & 0x1F) + 4 * v22;
    goto LABEL_35;
  }
  while ( 1 )
  {
    v14 = a4;
LABEL_43:
    v15 = v8;
LABEL_44:
    v26 = v15 == v9 ? v13 : v15;
    v27 = v15 == v9 ? v12 : 0;
    if ( v15 != v9 )
    {
      if ( v14 )
      {
        v26 = v13;
        appended = icu_58::ReorderingBuffer::appendZeroCC(v14, v9, v15, v34);
        v14 = a4;
        v27 = v12;
        if ( !appended )
          return v15;
      }
    }
    if ( v15 == v8 )
      return v8;
    if ( v10 >= 0x10000 )
      v29 = 2;
    else
      v29 = 1;
    v9 = &v15[v29];
    if ( v14 )
    {
      v30 = icu_58::Normalizer2Impl::decompose(a1, v10, v11, v14, v34);
      v13 = v26;
      v12 = v27;
      if ( !v30 )
        return v9;
    }
    else
    {
      if ( *(a1 + 16) <= v11 && *(a1 + 24) > v11 )
        return v26;
      v12 = (v11 >> 9) <= 0x7Eu ? 0 : v11;
      if ( v12 && v27 > v12 )
        return v26;
      if ( v12 >= 2u )
        v13 = v26;
      else
        v13 = &v15[v29];
    }
    if ( v9 != v8 )
      goto LABEL_9;
  }
}

//----- (00000000008C903C) ----------------------------------------------------
void __fastcall icu_58::Normalizer2Impl::~Normalizer2Impl(icu_58::UObject *a1)
{
  void ***v1; // x20

  v1 = *(a1 + 57);
  *a1 = off_D28F38;
  if ( v1 )
  {
    _utrie2_close_58(*v1);
    icu_58::UVector::~UVector((v1 + 1));
    icu_58::UMemory::operator delete(v1);
  }
  icu_58::UObject::~UObject(a1);
  icu_58::UMemory::operator delete(a1);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);
// D28F38: using guessed type void (__fastcall *off_D28F38[2])(icu_58::Normalizer2Impl *__hidden this);

//----- (0000000000917F60) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::copyLowPrefixFromNulTerminated(
        __int64 a1,
        _BYTE *a2,
        int a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v5; // x8
  int v6; // w9
  __int64 v7; // x19

  v5 = 0;
  do
  {
    v6 = *&a2[v5];
    v5 += 2;
  }
  while ( v6 && v6 < a3 );
  v7 = &a2[v5 - 2];
  if ( a4 && v5 != 2 )
    icu_58::ReorderingBuffer::appendZeroCC(a4, a2, &a2[v5 - 2], a5);
  return v7;
}

//----- (0000000000933134) ----------------------------------------------------
__int64 __fastcall icu_58::Normalizer2Impl::decompose(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v5; // w8
  unsigned __int16 *v8; // x22
  __int64 v10; // x8
  int v11; // w9
  unsigned __int16 *v12; // x23
  int v14; // w1
  __int16 v15; // w8
  __int64 v16; // [xsp+8h] [xbp-78h] BYREF
  __int64 v17; // [xsp+10h] [xbp-70h]
  __int64 v18; // [xsp+18h] [xbp-68h]
  __int64 v19; // [xsp+20h] [xbp-60h]
  _QWORD v20[5]; // [xsp+28h] [xbp-58h]

  v20[4] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a4 >= 1 )
    goto LABEL_4;
  v5 = *(a2 + 8);
  if ( (v5 & 0x11) != 0 || ((v5 & 2) != 0 ? (v8 = (a2 + 10)) : (v8 = *(a2 + 24)), a3 == a2 || !v8) )
  {
    *a4 = 1;
LABEL_4:
    icu_58::UnicodeString::setToBogus(a3);
    return a3;
  }
  if ( v5 < 0 )
  {
    v11 = *(a2 + 12);
    v10 = v11;
  }
  else
  {
    v10 = v5 >> 5;
    v11 = v10;
  }
  v12 = &v8[v10];
  if ( v11 >= 0 || v12 == 0 )
    v14 = v11;
  else
    v14 = v10;
  if ( (*(a3 + 8) & 1) != 0 )
    v15 = 2;
  else
    v15 = *(a3 + 8) & 0x1F;
  *(a3 + 8) = v15;
  v16 = a1;
  v17 = a3;
  v18 = 0;
  v19 = 0;
  v20[0] = 0;
  *(v20 + 5) = 0;
  if ( icu_58::ReorderingBuffer::init(&v16, v14, a4) )
    icu_58::Normalizer2Impl::decompose(a1, v8, v12, &v16, a4);
  if ( v18 )
    icu_58::UnicodeString::releaseBuffer(v17, (v20[0] - v18) >> 1);
  return a3;
}

//----- (000000000093E1A0) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815Normalizer2ImplD1Ev'
void __fastcall icu_58::Normalizer2Impl::~Normalizer2Impl(icu_58::UObject *a1)
{
  void ***v1; // x20

  v1 = *(a1 + 57);
  *a1 = off_D28F38;
  if ( v1 )
  {
    _utrie2_close_58(*v1);
    icu_58::UVector::~UVector((v1 + 1));
    icu_58::UMemory::operator delete(v1);
  }
  icu_58::UObject::~UObject(a1);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);
// D28F38: using guessed type void (__fastcall *off_D28F38[2])(icu_58::Normalizer2Impl *__hidden this);

//----- (000000000094940C) ----------------------------------------------------
_WORD *__fastcall icu_58::Normalizer2Impl::getDecomposition(__int64 a1, unsigned __int64 a2, _WORD *a3, int *a4)
{
  __int64 *v5; // x9
  _WORD *v6; // x8
  __int64 v7; // x11
  unsigned int v8; // w16
  int v9; // w16
  int v10; // w16
  int v11; // w16
  unsigned int v12; // w16
  unsigned int v13; // w4
  unsigned int v14; // w17
  int v15; // w8
  int v16; // w8
  _WORD *v17; // x8

  if ( *(a1 + 8) > a2 )
    return 0;
  v5 = *(a1 + 32);
  v6 = 0;
  v7 = *v5;
  while ( 1 )
  {
    if ( a2 >> 11 <= 0x1A )
    {
      v8 = a2 >> 5;
LABEL_13:
      v10 = *(v7 + 2LL * v8);
      goto LABEL_14;
    }
    if ( !WORD1(a2) )
    {
      if ( a2 >= 56320 )
        v9 = 0;
      else
        v9 = 320;
      v8 = v9 + (a2 >> 5);
      goto LABEL_13;
    }
    if ( a2 >= 0x110000 )
    {
      v11 = *(v5 + 6) + 128;
      goto LABEL_15;
    }
    if ( *(v5 + 11) <= a2 )
    {
      v11 = *(v5 + 12);
      goto LABEL_15;
    }
    v10 = *(v7 + 2 * (((a2 >> 5) & 0x3F) + *(v7 + 2LL * ((a2 >> 11) + 2080))));
LABEL_14:
    v11 = (a2 & 0x1F) + 4 * v10;
LABEL_15:
    v12 = *(v7 + 2LL * v11);
    v13 = *(a1 + 16);
    if ( v13 > v12 )
      return v6;
    v14 = *(a1 + 24);
    if ( v14 <= v12 )
      return v6;
    if ( v13 == v12 )
      break;
    if ( *(a1 + 22) > v12 )
    {
      v17 = (*(a1 + 48) + 2LL * v12);
      *a4 = *v17 & 0x1F;
      return v17 + 1;
    }
    a2 = a2 + v12 - v14 + 65;
    *a4 = 0;
    if ( WORD1(a2) )
    {
      *a3 = (a2 >> 10) - 10304;
      *a4 = 2;
      a3[1] = a2 & 0x3FF | 0xDC00;
    }
    else
    {
      *a4 = 1;
      *a3 = a2;
    }
    v6 = a3;
    if ( a2 < *(a1 + 8) )
      return a3;
  }
  *a3 = (a2 + 21504) / 588 + 4352;
  v15 = (a2 - 44032) % 28;
  a3[1] = (a2 - 44032) / 28 % 21 + 4449;
  if ( v15 )
  {
    a3[2] = v15 + 4519;
    v16 = 3;
  }
  else
  {
    v16 = 2;
  }
  *a4 = v16;
  return a3;
}
