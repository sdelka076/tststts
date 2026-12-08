//
// Group: icu_58UnicodeString
// Total functions: 88
//

//----- (0000000000193DF8) ----------------------------------------------------
void *icu_58::UnicodeString::getDynamicClassID()
{
  return &icu_58::UnicodeString::getStaticClassID(void)::classID;
}

//----- (00000000001AD61C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::char32At(__int64 a1, int a2)
{
  unsigned int v2; // w9
  unsigned int v3; // w8
  __int64 v4; // x9
  __int64 result; // x0
  __int64 v6; // x10
  int v7; // w8
  int v8; // w8
  int v9; // w8

  v2 = *(a1 + 8);
  if ( (*(a1 + 8) & 0x80000000) == 0 )
  {
    v3 = v2 >> 5;
    if ( v2 >> 5 > a2 )
      goto LABEL_3;
    return 0xFFFF;
  }
  v3 = *(a1 + 12);
  if ( v3 <= a2 )
    return 0xFFFF;
LABEL_3:
  if ( (v2 & 2) != 0 )
    v4 = a1 + 10;
  else
    v4 = *(a1 + 24);
  result = *(v4 + 2LL * a2);
  if ( (result & 0xF800) == 0xD800 )
  {
    if ( (result & 0x400) != 0 )
    {
      if ( a2 >= 1 )
      {
        v9 = *(v4 + 2LL * a2 - 2);
        if ( (v9 & 0xFC00) == 0xD800 )
        {
          v8 = result + (v9 << 10);
          return (v8 - 56613888);
        }
      }
    }
    else
    {
      v6 = a2 + 1LL;
      if ( v6 != v3 )
      {
        v7 = *(v4 + 2 * v6);
        if ( (v7 & 0xFC00) == 0xDC00 )
        {
          v8 = v7 + (result << 10);
          return (v8 - 56613888);
        }
      }
    }
  }
  return result;
}

//----- (00000000001AE4A4) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::getLength(__int64 a1)
{
  if ( *(a1 + 8) < 0 )
    return *(a1 + 12);
  else
    return *(a1 + 8) >> 5;
}

//----- (00000000001B4F74) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::hasMoreChar32Than(__int64 a1, int a2, int a3, int a4)
{
  unsigned int v4; // w8
  signed int v5; // w10
  int v6; // w11
  __int64 v7; // x9
  int v8; // w10
  int v9; // w1
  __int64 v10; // x8

  v4 = *(a1 + 8);
  if ( (*(a1 + 8) & 0x80000000) == 0 )
  {
    v5 = v4 >> 5;
    if ( (a2 & 0x80000000) == 0 )
      goto LABEL_3;
LABEL_13:
    v7 = 0;
    v6 = 0;
    if ( (a3 & 0x80000000) == 0 )
      goto LABEL_7;
    goto LABEL_14;
  }
  v5 = *(a1 + 12);
  if ( a2 < 0 )
    goto LABEL_13;
LABEL_3:
  if ( v5 >= a2 )
    v6 = a2;
  else
    v6 = v5;
  v7 = v6;
  if ( (a3 & 0x80000000) == 0 )
  {
LABEL_7:
    v8 = v5 - v6;
    if ( v8 >= a3 )
      v9 = a3;
    else
      v9 = v8;
    if ( (v4 & 2) == 0 )
      goto LABEL_11;
LABEL_15:
    v10 = a1 + 10;
    return _u_strHasMoreChar32Than_58((v10 + 2 * v7), v9, a4);
  }
LABEL_14:
  v9 = 0;
  if ( (v4 & 2) != 0 )
    goto LABEL_15;
LABEL_11:
  v10 = *(a1 + 24);
  return _u_strHasMoreChar32Than_58((v10 + 2 * v7), v9, a4);
}

//----- (00000000001CA924) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::doHashCode(__int64 a1)
{
  unsigned int v1; // w9
  unsigned __int64 v3; // x0
  int v4; // w1
  __int64 result; // x0

  v1 = *(a1 + 8);
  if ( (v1 & 2) != 0 )
  {
    v3 = a1 + 10;
    if ( (v1 & 0x80000000) == 0 )
      goto LABEL_3;
  }
  else
  {
    v3 = *(a1 + 24);
    if ( (v1 & 0x80000000) == 0 )
    {
LABEL_3:
      v4 = v1 >> 5;
      goto LABEL_6;
    }
  }
  v4 = *(a1 + 12);
LABEL_6:
  LODWORD(result) = _ustr_hashUCharsN_58(v3, v4);
  if ( result )
    return result;
  else
    return 1;
}

//----- (0000000000216F74) ----------------------------------------------------
// Alternative name is '_ZN6icu_5813UnicodeStringC1Eiii'
int16x8_t *__fastcall icu_58::UnicodeString::UnicodeString(int16x8_t *result, int a2, unsigned int a3, int a4)
{
  int16x8_t *v4; // x19
  int v7; // w8
  size_t v8; // x20
  size_t v9; // x22
  __int64 v10; // x9
  int v11; // w23
  int v12; // w8
  int16x8_t v13; // q0
  int16x8_t *v14; // x10
  __int64 v15; // x11
  __int64 v16; // x8
  char *v17; // x9
  size_t v18; // x22
  __int64 v19; // x11
  unsigned __int64 v20; // x12
  unsigned int v21; // w10
  unsigned int v22; // w8
  __int64 v23; // x11
  __int16 *v25; // x14
  __int64 v26; // x15
  char *v27; // x12
  int16x8x2_t v28; // 0:q0.16,16:q1.16

  v4 = result;
  result->n128_u64[0] = off_D73458;
  result->n128_u16[4] = 0;
  if ( HIWORD(a3) > 0x10u || a4 <= 0 )
    goto LABEL_10;
  if ( a3 < 0x10000 )
  {
    if ( a2 >= a4 )
      v7 = a2;
    else
      v7 = a4;
    if ( v7 < 28 )
    {
      result->n128_u16[4] = 2;
      result = (result + 10);
      goto LABEL_18;
    }
    if ( v7 < 2147483638 )
    {
      v9 = (2LL * (v7 + 1) + 19) & 0xFFFFFFFFFFFFFFF0LL;
      result = _uprv_malloc_58(v9);
      if ( result )
      {
        result->n128_u32[0] = 1;
        result = (result + 4);
        v4[1].n128_u64[1] = result;
        v4[1].n128_u32[0] = (v9 + 0x1FFFFFFFCLL) >> 1;
        v4->n128_u16[4] = 4;
LABEL_18:
        if ( a4 > 0xF )
        {
          v10 = a4 & 0xFFFFFFF0;
          v13 = vdupq_n_s16(a3);
          v14 = result + 1;
          v15 = v10;
          do
          {
            v14[-1] = v13;
            *v14 = v13;
            v15 -= 16;
            v14 += 2;
          }
          while ( v15 );
          if ( v10 == a4 )
            goto LABEL_30;
        }
        else
        {
          v10 = 0;
        }
        v16 = a4 - v10;
        v17 = result + 2 * v10;
        do
        {
          --v16;
          *v17 = a3;
          v17 += 2;
        }
        while ( v16 );
LABEL_30:
        if ( a4 > 1023 )
        {
          v4->n128_u16[4] |= 0xFFE0u;
          v4->n128_u32[3] = a4;
        }
        else
        {
          v4->n128_u16[4] = v4->n128_u16[4] & 0x1F | (32 * a4);
        }
        return result;
      }
    }
LABEL_40:
    v4[1].n128_u64[1] = 0;
    v4->n128_u16[4] = 1;
    v4[1].n128_u32[0] = 0;
    return result;
  }
  if ( a4 >= 0x40000000 )
  {
LABEL_10:
    if ( a2 <= 27 )
    {
      result->n128_u16[4] = 2;
      return result;
    }
    if ( a2 < 2147483638 )
    {
      v8 = (2LL * (a2 + 1) + 19) & 0xFFFFFFFFFFFFFFF0LL;
      result = _uprv_malloc_58(v8);
      if ( result )
      {
        result->n128_u32[0] = 1;
        result = (result + 4);
        v4[1].n128_u64[1] = result;
        v4[1].n128_u32[0] = (v8 + 0x1FFFFFFFCLL) >> 1;
        v4->n128_u16[4] = 4;
        return result;
      }
    }
    goto LABEL_40;
  }
  v11 = 2 * a4;
  if ( 2 * a4 <= a2 )
    v12 = a2;
  else
    v12 = 2 * a4;
  if ( v12 >= 28 )
  {
    if ( v12 >= 2147483638 )
      goto LABEL_40;
    v18 = (2LL * (v12 + 1) + 19) & 0xFFFFFFFFFFFFFFF0LL;
    result = _uprv_malloc_58(v18);
    if ( !result )
      goto LABEL_40;
    result->n128_u32[0] = 1;
    result = (result + 4);
    v4[1].n128_u64[1] = result;
    v4[1].n128_u32[0] = (v18 + 0x1FFFFFFFCLL) >> 1;
    v4->n128_u16[4] = 4;
  }
  else
  {
    result->n128_u16[4] = 2;
    result = (result + 10);
  }
  v19 = 2;
  if ( v11 > 2LL )
    v19 = v11;
  v20 = ((v19 - 1) >> 1) + 1;
  v21 = (a3 >> 10) - 10304;
  v22 = a3 & 0x3FF | 0xFFFFDC00;
  if ( v20 > 0xF )
  {
    v28.val[0] = vdupq_n_s16(v21);
    v23 = 2 * (v20 & 0x7FFFFFFFFFFFFFF0LL);
    v28.val[1] = vdupq_n_s16(v22);
    v25 = &result[2];
    v26 = v20 & 0x7FFFFFFFFFFFFFF0LL;
    do
    {
      v26 -= 16;
      vst2q_s16(v25 - 16, v28);
      vst2q_s16(v25, v28);
      v25 += 32;
    }
    while ( v26 );
    if ( v20 == (v20 & 0x7FFFFFFFFFFFFFF0LL) )
      goto LABEL_45;
  }
  else
  {
    v23 = 0;
  }
  do
  {
    v27 = result + 2 * v23;
    v23 += 2;
    *v27 = v21;
    *(v27 + 1) = v22;
  }
  while ( v23 < v11 );
LABEL_45:
  if ( a4 > 511 )
  {
    v4->n128_u16[4] |= 0xFFE0u;
    v4->n128_u32[3] = v11;
  }
  else
  {
    v4->n128_u16[4] = v4->n128_u16[4] & 0x1F | (a4 << 6);
  }
  return result;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (000000000021A1A4) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::doLastIndexOf(__int64 a1, unsigned __int16 a2, int a3, int a4)
{
  unsigned int v4; // w8
  signed int v5; // w10
  int v6; // w11
  __int64 v7; // x9
  int v8; // w10
  int v9; // w2
  __int64 v10; // x19
  __int64 v12; // x0

  v4 = *(a1 + 8);
  if ( (v4 & 1) != 0 )
    return 0xFFFFFFFFLL;
  if ( (v4 & 0x80000000) == 0 )
  {
    v5 = v4 >> 5;
    if ( (a3 & 0x80000000) == 0 )
      goto LABEL_4;
LABEL_15:
    v7 = 0;
    v6 = 0;
    if ( (a4 & 0x80000000) == 0 )
      goto LABEL_8;
    goto LABEL_16;
  }
  v5 = *(a1 + 12);
  if ( a3 < 0 )
    goto LABEL_15;
LABEL_4:
  if ( v5 >= a3 )
    v6 = a3;
  else
    v6 = v5;
  v7 = v6;
  if ( (a4 & 0x80000000) == 0 )
  {
LABEL_8:
    v8 = v5 - v6;
    if ( v8 >= a4 )
      v9 = a4;
    else
      v9 = v8;
    if ( (v4 & 2) == 0 )
      goto LABEL_12;
    goto LABEL_17;
  }
LABEL_16:
  v9 = 0;
  if ( (v4 & 2) == 0 )
  {
LABEL_12:
    v10 = *(a1 + 24);
    goto LABEL_18;
  }
LABEL_17:
  v10 = a1 + 10;
LABEL_18:
  v12 = _u_memrchr_58(v10 + 2 * v7, a2, v9);
  if ( v12 )
    return ((v12 - v10) >> 1);
  else
    return 0xFFFFFFFFLL;
}

//----- (000000000021DCBC) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::replace(__int64 a1, int a2, int a3, unsigned int a4)
{
  int v4; // w5
  _WORD v6[2]; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v7; // [xsp+8h] [xbp-18h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( HIWORD(a4) )
  {
    if ( HIWORD(a4) > 0x10u )
    {
      v4 = 0;
    }
    else
    {
      v4 = 2;
      v6[0] = (a4 >> 10) - 10304;
      v6[1] = a4 & 0x3FF | 0xDC00;
    }
  }
  else
  {
    v6[0] = a4;
    v4 = 1;
  }
  return icu_58::UnicodeString::doReplace(a1, a2, a3, v6, 0, v4);
}

//----- (0000000000241EC8) ----------------------------------------------------
void __fastcall icu_58::UnicodeString::toUTF8(__int64 a1, __int64 a2)
{
  int v4; // w20
  __int64 v5; // x1
  _BYTE *v6; // x0
  __int16 v7; // w8
  void *v8; // x21
  char *v9; // x3
  _BYTE *v10; // x0
  __int16 v11; // w8
  char *v12; // x3
  int v13; // w20
  int v14; // [xsp+Ch] [xbp-454h] BYREF
  int byte_count; // [xsp+10h] [xbp-450h] BYREF
  int byte_count_4; // [xsp+14h] [xbp-44Ch] BYREF
  _BYTE v17[1024]; // [xsp+18h] [xbp-448h] BYREF
  __int64 v18; // [xsp+418h] [xbp-48h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 8) < 0 )
  {
    v4 = *(a1 + 12);
    if ( !v4 )
      return;
  }
  else
  {
    v4 = *(a1 + 8) >> 5;
    if ( !v4 )
      return;
  }
  byte_count_4 = 1024;
  if ( v4 >= 1024 )
    v5 = 1024;
  else
    v5 = v4;
  v6 = (*(*a2 + 24LL))(a2, v5, (3 * v4), v17, 1024, &byte_count_4);
  v14 = 0;
  byte_count = 0;
  v7 = *(a1 + 8);
  v8 = v6;
  if ( (v7 & 0x11) != 0 )
  {
    v9 = 0;
  }
  else if ( (v7 & 2) != 0 )
  {
    v9 = (a1 + 10);
  }
  else
  {
    v9 = *(a1 + 24);
  }
  _u_strToUTF8WithSub_58(v6, byte_count_4, &byte_count, v9, v4, 0xFFFDu, 0, &v14);
  if ( v14 != 15 )
  {
    v13 = 0;
    if ( v14 > 0 )
      goto LABEL_19;
    goto LABEL_18;
  }
  v10 = _uprv_malloc_58(byte_count);
  if ( !v10 )
  {
    v14 = 7;
    return;
  }
  v14 = 0;
  v11 = *(a1 + 8);
  v8 = v10;
  if ( (v11 & 0x11) != 0 )
  {
    v12 = 0;
  }
  else if ( (v11 & 2) != 0 )
  {
    v12 = (a1 + 10);
  }
  else
  {
    v12 = *(a1 + 24);
  }
  _u_strToUTF8WithSub_58(v10, byte_count, &byte_count, v12, v4, 0xFFFDu, 0, &v14);
  v13 = 1;
  if ( v14 <= 0 )
  {
LABEL_18:
    (*(*a2 + 16LL))(a2, v8, byte_count);
    (*(*a2 + 32LL))(a2);
  }
LABEL_19:
  if ( v13 )
    _uprv_free_58(v8);
}

//----- (00000000002454D0) ----------------------------------------------------
__int64 __usercall icu_58::UnicodeString::fromUTF8@<X0>(unsigned __int8 *a1@<X0>, int a2@<W1>, __int64 a3@<X8>)
{
  *(a3 + 8) = 2;
  *a3 = off_D73458;
  return icu_58::UnicodeString::setToUTF8(a3, a1, a2);
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (000000000024F9DC) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::padTrailing(__int64 a1, int a2, __int16 a3)
{
  int v6; // w22
  __int64 v7; // x9
  unsigned __int64 v9; // x8
  __int64 v10; // x13
  __int64 v11; // x11
  unsigned __int64 v12; // x11
  _WORD *v13; // x13
  unsigned __int64 v14; // x14
  __int64 v15; // x9
  bool v16; // cc
  __int16 v17; // w8

  if ( *(a1 + 8) < 0 )
  {
    v6 = *(a1 + 12);
    if ( v6 < a2 )
      goto LABEL_5;
    return 0;
  }
  v6 = *(a1 + 8) >> 5;
  if ( v6 >= a2 )
    return 0;
LABEL_5:
  if ( !icu_58::UnicodeString::cloneArrayIfNeeded(a1, a2, -1, 1, 0, 0) )
    return 0;
  if ( (*(a1 + 8) & 2) != 0 )
    v7 = a1 + 10;
  else
    v7 = *(a1 + 24);
  v9 = a2;
  v10 = a2 - 1LL;
  if ( v10 >= v6 )
    v11 = v6;
  else
    v11 = a2 - 1LL;
  v12 = a2 - v11;
  if ( v12 < 2 )
    goto LABEL_17;
  v9 = a2 - (v12 & 0xFFFFFFFFFFFFFFFELL);
  v13 = (v7 + 2 * v10);
  v14 = v12 & 0xFFFFFFFFFFFFFFFELL;
  do
  {
    *v13 = a3;
    *(v13 - 1) = a3;
    v14 -= 2LL;
    v13 -= 2;
  }
  while ( v14 );
  if ( v12 != (v12 & 0xFFFFFFFFFFFFFFFELL) )
  {
LABEL_17:
    v15 = v7 - 2;
    do
    {
      v16 = (v9 - 1) <= v6;
      *(v15 + 2 * v9--) = a3;
    }
    while ( !v16 );
  }
  if ( a2 > 1023 )
  {
    v17 = *(a1 + 8) | 0xFFE0;
    *(a1 + 12) = a2;
  }
  else
  {
    v17 = *(a1 + 8) & 0x1F | (32 * a2);
  }
  *(a1 + 8) = v17;
  return 1;
}

//----- (0000000000254AC4) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::countChar32(__int64 a1, int a2, int a3)
{
  unsigned int v3; // w8
  signed int v4; // w10
  int v5; // w11
  __int64 v6; // x9
  int v7; // w10
  int v8; // w1
  unsigned __int16 *v9; // x0

  v3 = *(a1 + 8);
  if ( (*(a1 + 8) & 0x80000000) == 0 )
  {
    v4 = v3 >> 5;
    if ( (a2 & 0x80000000) == 0 )
      goto LABEL_3;
LABEL_14:
    v6 = 0;
    v5 = 0;
    if ( (a3 & 0x80000000) == 0 )
      goto LABEL_7;
    goto LABEL_15;
  }
  v4 = *(a1 + 12);
  if ( a2 < 0 )
    goto LABEL_14;
LABEL_3:
  if ( v4 >= a2 )
    v5 = a2;
  else
    v5 = v4;
  v6 = v5;
  if ( (a3 & 0x80000000) == 0 )
  {
LABEL_7:
    v7 = v4 - v5;
    if ( v7 >= a3 )
      v8 = a3;
    else
      v8 = v7;
    if ( (v3 & 2) == 0 )
      goto LABEL_11;
LABEL_16:
    v9 = (a1 + 10 + 2 * v6);
    return _u_countChar32_58(v9, v8);
  }
LABEL_15:
  v8 = 0;
  if ( (v3 & 2) != 0 )
    goto LABEL_16;
LABEL_11:
  v9 = (*(a1 + 24) + 2 * v6);
  return _u_countChar32_58(v9, v8);
}

//----- (00000000002641C8) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::setTo(__int64 a1, char a2, __int64 a3, int a4)
{
  __int16 v4; // w8
  int v7; // w21
  unsigned int *v9; // x8
  unsigned int v10; // w9
  unsigned int v11; // w9
  unsigned int *v12; // x8
  unsigned int v13; // w9
  unsigned int v14; // w9
  unsigned int *v15; // x8
  unsigned int v16; // w9
  unsigned int v17; // w9
  int v18; // w8

  v4 = *(a1 + 8);
  if ( (v4 & 0x10) == 0 )
  {
    if ( a3 )
    {
      v7 = a4;
      if ( a4 < -1 || !a2 && a4 == -1 || a2 && (a4 & 0x80000000) == 0 && *(a3 + 2LL * a4) )
      {
        if ( (v4 & 4) != 0 )
        {
          v9 = (*(a1 + 24) - 4LL);
          do
          {
            v10 = __ldaxr(v9);
            v11 = v10 - 1;
          }
          while ( __stlxr(v11, v9) );
          if ( !v11 )
            _uprv_free_58((*(a1 + 24) - 4LL));
        }
        *(a1 + 24) = 0;
        *(a1 + 8) = 1;
        *(a1 + 16) = 0;
      }
      else
      {
        if ( (v4 & 4) != 0 )
        {
          v15 = (*(a1 + 24) - 4LL);
          do
          {
            v16 = __ldaxr(v15);
            v17 = v16 - 1;
          }
          while ( __stlxr(v17, v15) );
          if ( !v17 )
            _uprv_free_58((*(a1 + 24) - 4LL));
        }
        if ( v7 == -1 )
          v7 = _u_strlen_58(a3);
        if ( a2 )
          v18 = v7 + 1;
        else
          v18 = v7;
        *(a1 + 8) = 8;
        if ( v7 > 1023 )
        {
          *(a1 + 8) = -24;
          *(a1 + 12) = v7;
        }
        else
        {
          *(a1 + 8) = (32 * v7) | 8;
        }
        *(a1 + 24) = a3;
        *(a1 + 16) = v18;
      }
    }
    else
    {
      if ( (v4 & 4) != 0 )
      {
        v12 = (*(a1 + 24) - 4LL);
        do
        {
          v13 = __ldaxr(v12);
          v14 = v13 - 1;
        }
        while ( __stlxr(v14, v12) );
        if ( !v14 )
          _uprv_free_58((*(a1 + 24) - 4LL));
      }
      *(a1 + 8) = 2;
    }
  }
  return a1;
}

//----- (000000000028205C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::lastIndexOf(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned __int64 a4,
        int a5,
        int a6)
{
  unsigned __int64 v6; // x8
  unsigned int v7; // w9
  signed int v8; // w8
  int v9; // w11
  __int64 v10; // x10
  unsigned int v11; // w8
  __int64 v12; // x19
  __int64 Last_58; // x0

  LODWORD(v6) = -1;
  if ( !a4 )
    return v6;
  if ( a3 < 0 )
    return v6;
  if ( !a2 )
    return v6;
  v7 = *(a1 + 8);
  if ( (v7 & 1) != 0 )
    return v6;
  if ( (a4 & 0x80000000) != 0 && !*(a2 + 2LL * a3) )
  {
    LODWORD(v6) = -1;
    return v6;
  }
  if ( (v7 & 0x80000000) == 0 )
  {
    v8 = v7 >> 5;
    if ( (a5 & 0x80000000) == 0 )
      goto LABEL_9;
LABEL_18:
    v10 = 0;
    v9 = 0;
    if ( (a6 & 0x80000000) == 0 )
      goto LABEL_13;
    goto LABEL_19;
  }
  v8 = *(a1 + 12);
  if ( a5 < 0 )
    goto LABEL_18;
LABEL_9:
  if ( v8 >= a5 )
    v9 = a5;
  else
    v9 = v8;
  v10 = v9;
  if ( (a6 & 0x80000000) == 0 )
  {
LABEL_13:
    v11 = v8 - v9;
    if ( v11 >= a6 )
      v11 = a6;
    if ( (v7 & 2) == 0 )
      goto LABEL_16;
    goto LABEL_20;
  }
LABEL_19:
  v11 = 0;
  if ( (v7 & 2) == 0 )
  {
LABEL_16:
    v12 = *(a1 + 24);
    goto LABEL_21;
  }
LABEL_20:
  v12 = a1 + 10;
LABEL_21:
  Last_58 = _u_strFindLast_58(v12 + 2 * v10, v11, a2 + 2LL * a3, a4);
  v6 = (Last_58 - v12) >> 1;
  if ( !Last_58 )
    LODWORD(v6) = -1;
  return v6;
}

//----- (0000000000282A7C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::doIndexOf(__int64 a1, unsigned __int16 a2, int a3, int a4)
{
  unsigned int v4; // w8
  signed int v5; // w10
  int v6; // w11
  __int64 v7; // x9
  int v8; // w10
  int v9; // w2
  __int64 v10; // x19
  unsigned __int16 *v11; // x0

  v4 = *(a1 + 8);
  if ( (*(a1 + 8) & 0x80000000) == 0 )
  {
    v5 = v4 >> 5;
    if ( (a3 & 0x80000000) == 0 )
      goto LABEL_3;
LABEL_13:
    v7 = 0;
    v6 = 0;
    if ( (a4 & 0x80000000) == 0 )
      goto LABEL_7;
    goto LABEL_14;
  }
  v5 = *(a1 + 12);
  if ( a3 < 0 )
    goto LABEL_13;
LABEL_3:
  if ( v5 >= a3 )
    v6 = a3;
  else
    v6 = v5;
  v7 = v6;
  if ( (a4 & 0x80000000) == 0 )
  {
LABEL_7:
    v8 = v5 - v6;
    if ( v8 >= a4 )
      v9 = a4;
    else
      v9 = v8;
    if ( (v4 & 2) == 0 )
      goto LABEL_11;
    goto LABEL_15;
  }
LABEL_14:
  v9 = 0;
  if ( (v4 & 2) == 0 )
  {
LABEL_11:
    v10 = *(a1 + 24);
    goto LABEL_16;
  }
LABEL_15:
  v10 = a1 + 10;
LABEL_16:
  v11 = _u_memchr_58((v10 + 2 * v7), a2, v9);
  if ( v11 )
    return ((v11 - v10) >> 1);
  else
    return 0xFFFFFFFFLL;
}

//----- (00000000002A1908) ----------------------------------------------------
void *icu_58::UnicodeString::getStaticClassID()
{
  return &icu_58::UnicodeString::getStaticClassID(void)::classID;
}

//----- (00000000002C5B7C) ----------------------------------------------------
void __fastcall icu_58::UnicodeString::copy(__int64 a1, int a2, int a3, int a4)
{
  int v4; // w20
  int v7; // w24
  signed int v8; // w23
  void *v9; // x0
  unsigned int v10; // w8
  void *v11; // x22
  signed int v12; // w10
  int v13; // w9
  int v14; // w12
  __int64 v15; // x11
  int v16; // w10
  __int64 v17; // x8
  const void *v18; // x1

  v4 = a3 - a2;
  if ( a3 > a2 )
  {
    v7 = a3;
    v8 = a2;
    v9 = _uprv_malloc_58(2LL * v4);
    if ( v9 )
    {
      v10 = *(a1 + 8);
      v11 = v9;
      if ( v8 < 0 )
      {
        v8 = 0;
        if ( v7 < 0 )
          goto LABEL_22;
        goto LABEL_14;
      }
      if ( v10 < 0 )
      {
        if ( *(a1 + 12) < v8 )
          goto LABEL_6;
      }
      else if ( (v10 >> 5) < v8 )
      {
LABEL_6:
        if ( (v10 & 0x80000000) == 0 )
        {
          v8 = v10 >> 5;
          if ( v7 < 0 )
            goto LABEL_22;
LABEL_14:
          if ( v10 < 0 )
          {
            if ( *(a1 + 12) >= v7 )
              goto LABEL_23;
          }
          else if ( (v10 >> 5) >= v7 )
          {
LABEL_23:
            v13 = v7 - v8;
            if ( (v10 & 0x80000000) == 0 )
            {
              v12 = v10 >> 5;
              if ( (v8 & 0x80000000) == 0 )
                goto LABEL_25;
LABEL_35:
              v15 = 0;
              v14 = 0;
              if ( (v13 & 0x80000000) == 0 )
              {
LABEL_29:
                v16 = v12 - v14;
                if ( v16 < v13 )
                  v13 = v16;
                if ( (v10 & 2) == 0 )
                {
LABEL_32:
                  v17 = *(a1 + 24);
                  if ( v13 < 1 )
                    goto LABEL_40;
                  goto LABEL_38;
                }
LABEL_37:
                v17 = a1 + 10;
                if ( v13 < 1 )
                {
LABEL_40:
                  icu_58::UnicodeString::doReplace(a1, a4, 0, v11, 0, v4);
                  _uprv_free_58(v11);
                  return;
                }
LABEL_38:
                v18 = (v17 + 2 * v15);
                if ( v18 != v9 )
                  __memmove(v9, v18, 2LL * v13);
                goto LABEL_40;
              }
LABEL_36:
              v13 = 0;
              if ( (v10 & 2) == 0 )
                goto LABEL_32;
              goto LABEL_37;
            }
            v12 = *(a1 + 12);
            if ( v8 < 0 )
              goto LABEL_35;
            goto LABEL_25;
          }
          if ( (v10 & 0x80000000) == 0 )
          {
            v12 = v10 >> 5;
            v13 = (v10 >> 5) - v8;
            if ( (v8 & 0x80000000) == 0 )
              goto LABEL_25;
            goto LABEL_35;
          }
          v12 = *(a1 + 12);
          v13 = v12 - v8;
          if ( v8 < 0 )
            goto LABEL_35;
LABEL_25:
          if ( v12 >= v8 )
            v14 = v8;
          else
            v14 = v12;
          v15 = v14;
          if ( (v13 & 0x80000000) == 0 )
            goto LABEL_29;
          goto LABEL_36;
        }
        v8 = *(a1 + 12);
        if ( (v7 & 0x80000000) == 0 )
          goto LABEL_14;
LABEL_22:
        v7 = 0;
        goto LABEL_23;
      }
      if ( (v7 & 0x80000000) == 0 )
        goto LABEL_14;
      goto LABEL_22;
    }
  }
}

//----- (00000000002CB150) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::unescapeAt(__int64 a1, int *a2)
{
  int v2; // w2

  if ( *(a1 + 8) < 0 )
    v2 = *(a1 + 12);
  else
    v2 = *(a1 + 8) >> 5;
  return _u_unescapeAt_58(UnicodeString_charAt, a2, v2, a1);
}

//----- (00000000002D91D8) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::extract(__int64 a1, void *a2, int a3, int *a4)
{
  unsigned int v7; // w8
  int v8; // w22
  const void *v10; // x1

  v7 = *(a1 + 8);
  if ( *(a1 + 8) < 0 )
    v8 = *(a1 + 12);
  else
    v8 = v7 >> 5;
  if ( *a4 > 0 )
    return v8;
  if ( a3 < 0 || (v7 & 1) != 0 || !a2 && a3 >= 1 )
  {
    *a4 = 1;
    return v8;
  }
  if ( (v7 & 2) == 0 )
  {
    v10 = *(a1 + 24);
    if ( v8 < 1 )
      return _u_terminateUChars_58(a2, a3, v8, a4);
LABEL_15:
    if ( v8 <= a3 && v10 != a2 )
      _u_memcpy_58(a2, v10, v8);
    return _u_terminateUChars_58(a2, a3, v8, a4);
  }
  v10 = (a1 + 10);
  if ( v8 >= 1 )
    goto LABEL_15;
  return _u_terminateUChars_58(a2, a3, v8, a4);
}

//----- (0000000000317C24) ----------------------------------------------------
// Alternative name is '_ZN6icu_5813UnicodeStringC1EPKci'
__int64 __fastcall icu_58::UnicodeString::UnicodeString(__int64 result, char *a2, int a3)
{
  __int64 v4; // x20

  *(result + 8) = 2;
  *result = off_D73458;
  if ( a3 >= -1 && a2 && a3 )
  {
    v4 = result;
    if ( a3 == -1 )
      a3 = __strlen(a2);
    return icu_58::UnicodeString::setToUTF8(v4, a2, a3);
  }
  return result;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (00000000003A83A0) ----------------------------------------------------
// Alternative name is '_ZN6icu_5813UnicodeStringC1EPtii'
__int64 __fastcall icu_58::UnicodeString::UnicodeString(__int64 result, char *a2, unsigned __int64 a3, int a4)
{
  char *v4; // x8
  __int64 v5; // x10

  *(result + 8) = 0;
  *result = off_D73458;
  if ( !a2 )
  {
    *(result + 8) = 2;
    return result;
  }
  if ( a3 > a4 || a3 < -1 || a4 < 0 )
  {
    *(result + 24) = 0;
    *(result + 8) = 1;
    *(result + 16) = 0;
    return result;
  }
  if ( a3 == -1 )
  {
    v4 = a2;
    if ( a4 )
    {
      v5 = 2LL * a4;
      v4 = a2;
      while ( *v4 )
      {
        v5 -= 2;
        v4 += 2;
        if ( !v5 )
        {
          v4 = &a2[2 * a4];
          break;
        }
      }
    }
    a3 = (v4 - a2) >> 1;
    if ( a3 <= 1023 )
      goto LABEL_7;
LABEL_16:
    *(result + 8) = -32;
    *(result + 12) = a3;
    goto LABEL_17;
  }
  if ( a3 > 1023 )
    goto LABEL_16;
LABEL_7:
  *(result + 8) = 32 * a3;
LABEL_17:
  *(result + 24) = a2;
  *(result + 16) = a4;
  return result;
}
// D73458: using guessed type void (__fastcall *[2])(icu_58::UnicodeString *__hidden this);

//----- (00000000003AB670) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::fastCopyFrom(__int64 a1, __int64 a2)
{
  return icu_58::UnicodeString::copyFrom(a1, a2, 1);
}

//----- (00000000003EB104) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::toUTF8(__int64 a1, int a2, int a3, _BYTE *a4, int a5)
{
  unsigned int v6; // w10
  signed int v7; // w12
  int v8; // w13
  __int64 v9; // x11
  int v10; // w12
  int v11; // w4
  __int64 v12; // x10
  int v14; // [xsp+0h] [xbp-20h] BYREF
  unsigned int v15; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v16; // [xsp+8h] [xbp-18h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(a1 + 8);
  if ( *(a1 + 8) < 0 )
  {
    v7 = *(a1 + 12);
    if ( (a2 & 0x80000000) == 0 )
    {
LABEL_3:
      if ( v7 >= a2 )
        v8 = a2;
      else
        v8 = v7;
      v9 = v8;
      if ( (a3 & 0x80000000) == 0 )
        goto LABEL_7;
      goto LABEL_12;
    }
  }
  else
  {
    v7 = v6 >> 5;
    if ( (a2 & 0x80000000) == 0 )
      goto LABEL_3;
  }
  v9 = 0;
  v8 = 0;
  if ( (a3 & 0x80000000) == 0 )
  {
LABEL_7:
    v10 = v7 - v8;
    if ( v10 >= a3 )
      v11 = a3;
    else
      v11 = v10;
    goto LABEL_13;
  }
LABEL_12:
  v11 = 0;
LABEL_13:
  v14 = 0;
  if ( (v6 & 0x11) != 0 )
  {
    v12 = 0;
  }
  else if ( (v6 & 2) != 0 )
  {
    v12 = a1 + 10;
  }
  else
  {
    v12 = *(a1 + 24);
  }
  _u_strToUTF8WithSub_58(a4, a5, &v15, (v12 + 2 * v9), v11, 0xFFFDu, 0, &v14);
  return v15;
}

//----- (00000000003FEFBC) ----------------------------------------------------
// Alternative name is '_ZN6icu_5813UnicodeStringD1Ev'
void __fastcall icu_58::UnicodeString::~UnicodeString(__int64 a1)
{
  char v1; // w8
  unsigned int *v3; // x8
  unsigned int v4; // w9
  unsigned int v5; // w9

  v1 = *(a1 + 8);
  *a1 = off_D73458;
  if ( (v1 & 4) != 0 )
  {
    v3 = (*(a1 + 24) - 4LL);
    do
    {
      v4 = __ldaxr(v3);
      v5 = v4 - 1;
    }
    while ( __stlxr(v5, v3) );
    if ( !v5 )
      _uprv_free_58((*(a1 + 24) - 4LL));
  }
  icu_58::UObject::~UObject(a1);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (0000000000406B6C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::doReverse(__int64 a1, int a2, int a3)
{
  int v4; // w20
  unsigned int v6; // w10
  signed int v7; // w9
  int v8; // w11
  __int64 v9; // x8
  int v10; // w9
  __int64 v11; // x13
  _WORD *v12; // x12
  unsigned __int8 v13; // w11
  unsigned __int64 v14; // x13
  unsigned int v15; // w14
  unsigned int v16; // w15
  bool v17; // cf
  __int64 v18; // x9
  unsigned __int16 *v19; // x8
  unsigned __int64 i; // x9
  unsigned int v21; // w10
  unsigned int v22; // w11

  if ( a3 < 2 )
    return a1;
  v4 = a3;
  if ( !icu_58::UnicodeString::cloneArrayIfNeeded(a1, -1, -1, 1, 0, 0) )
    return a1;
  v6 = *(a1 + 8);
  if ( *(a1 + 8) < 0 )
  {
    v7 = *(a1 + 12);
    if ( (a2 & 0x80000000) == 0 )
      goto LABEL_5;
LABEL_10:
    v9 = 0;
    v8 = 0;
    goto LABEL_11;
  }
  v7 = v6 >> 5;
  if ( a2 < 0 )
    goto LABEL_10;
LABEL_5:
  if ( v7 >= a2 )
    v8 = a2;
  else
    v8 = v7;
  v9 = v8;
LABEL_11:
  v10 = v7 - v8;
  if ( v10 >= v4 || (v4 = v10, v10 >= 2) )
  {
    v11 = (v6 & 2) != 0 ? a1 + 10 : *(a1 + 24);
    v12 = (v11 + 2 * v9);
    v13 = 0;
    v14 = v11 + 2 * (v9 + v4) - 4;
    do
    {
      v15 = *(v14 + 2);
      v16 = *v12;
      *v12++ = v15;
      *(v14 + 2) = v16;
      v17 = v12 >= v14;
      v14 -= 2LL;
      v13 |= v16 >> 10 == 54 || v15 >> 10 == 54;
    }
    while ( !v17 );
    if ( v13 | (*v12 >> 10 == 54) )
    {
      v18 = (*(a1 + 8) & 2) != 0 ? a1 + 10 : *(a1 + 24);
      v19 = (v18 + 2 * v9);
      for ( i = &v19[v4 - 1]; v19 < i; v19 += 2 )
      {
        while ( 1 )
        {
          v21 = *v19;
          if ( v21 >> 10 == 55 )
          {
            v22 = v19[1];
            if ( v22 >> 10 == 54 )
              break;
          }
          if ( ++v19 >= i )
            return a1;
        }
        *v19 = v22;
        v19[1] = v21;
      }
    }
  }
  return a1;
}

//----- (000000000045FDC4) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::unBogus(__int64 result)
{
  if ( (*(result + 8) & 1) != 0 )
    *(result + 8) = 2;
  return result;
}

//----- (00000000004617C4) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::clone(__int64 a1)
{
  __int64 result; // x0

  result = icu_58::UMemory::operator new(0x40u);
  if ( result )
  {
    *result = off_D73458;
    *(result + 8) = 2;
    return icu_58::UnicodeString::copyFrom(result, a1, 0);
  }
  return result;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (0000000000464664) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::setToUTF8(__int64 a1, unsigned __int8 *a2, int a3)
{
  __int16 v6; // w8
  int v7; // w1
  char v8; // w0
  _WORD *v9; // x0
  int v10; // w1
  __int16 v11; // w8
  unsigned __int64 v12; // x9
  __int16 v13; // w8
  char *v14; // x10
  char *v15; // x11
  unsigned __int64 v16; // x9
  unsigned int *v17; // x8
  unsigned int v18; // w9
  unsigned int v19; // w9
  int v21; // [xsp+0h] [xbp-30h] BYREF
  int v22; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v23; // [xsp+8h] [xbp-28h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(a1 + 8);
  if ( (v6 & 1) != 0 )
  {
    LOBYTE(v6) = 2;
    *(a1 + 8) = 2;
  }
  if ( a3 >= 28 )
    v7 = a3 + 1;
  else
    v7 = 27;
  if ( v7 >= -1 && (v8 = icu_58::UnicodeString::cloneArrayIfNeeded(a1, v7, -1, 1, 0, 0), v6 = *(a1 + 8), v8) )
  {
    *(a1 + 8) = *(a1 + 8) & 0xF | 0x10;
    if ( (v6 & 2) != 0 )
      v9 = (a1 + 10);
    else
      v9 = *(a1 + 24);
    v21 = 0;
    if ( (v6 & 2) != 0 )
      goto LABEL_14;
  }
  else
  {
    v9 = 0;
    v21 = 0;
    if ( (v6 & 2) != 0 )
    {
LABEL_14:
      v10 = 27;
      goto LABEL_15;
    }
  }
  v10 = *(a1 + 16);
LABEL_15:
  _u_strFromUTF8WithSub_58(v9, v10, &v22, a2, a3, 65533, 0, &v21);
  v11 = *(a1 + 8);
  if ( v22 >= -1 && (v11 & 0x10) != 0 )
  {
    if ( (v11 & 2) != 0 )
    {
      LODWORD(v12) = 27;
      if ( v22 != -1 )
      {
LABEL_19:
        if ( v12 >= v22 )
          LODWORD(v12) = v22;
        if ( v12 <= 1023 )
        {
LABEL_22:
          v13 = *(a1 + 8) & 0x1F | (32 * v12);
          *(a1 + 8) = v13;
LABEL_33:
          v11 = v13 & 0xFFEF;
          *(a1 + 8) = v11;
          goto LABEL_34;
        }
LABEL_32:
        v13 = v11 | 0xFFE0;
        *(a1 + 8) = v13;
        *(a1 + 12) = v12;
        goto LABEL_33;
      }
    }
    else
    {
      LODWORD(v12) = *(a1 + 16);
      if ( v22 != -1 )
        goto LABEL_19;
    }
    if ( (v11 & 2) != 0 )
      v14 = (a1 + 10);
    else
      v14 = *(a1 + 24);
    v15 = v14;
    if ( v12 >= 1 )
    {
      v16 = &v14[2 * v12];
      v15 = v14;
      do
      {
        if ( !*v15 )
          break;
        v15 += 2;
      }
      while ( v15 < v16 );
    }
    v12 = (v15 - v14) >> 1;
    if ( v12 <= 1023 )
      goto LABEL_22;
    goto LABEL_32;
  }
LABEL_34:
  if ( v21 >= 1 )
  {
    if ( (v11 & 4) != 0 )
    {
      v17 = (*(a1 + 24) - 4LL);
      do
      {
        v18 = __ldaxr(v17);
        v19 = v18 - 1;
      }
      while ( __stlxr(v19, v17) );
      if ( !v19 )
        _uprv_free_58((*(a1 + 24) - 4LL));
    }
    *(a1 + 24) = 0;
    *(a1 + 8) = 1;
    *(a1 + 16) = 0;
  }
  return a1;
}

//----- (00000000004691B8) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::addRef(__int64 result)
{
  unsigned int *v1; // x8
  unsigned int v2; // w9

  v1 = (*(result + 24) - 4LL);
  do
    v2 = __ldaxr(v1);
  while ( __stlxr(v2 + 1, v1) );
  return result;
}

//----- (000000000048DE68) ----------------------------------------------------
void __usercall icu_58::UnicodeString::fromUTF32(unsigned int *a1@<X0>, int a2@<W1>, __int64 a3@<X8>)
{
  bool v6; // cc
  int v7; // w1
  __int16 v8; // w8
  char v9; // w0
  __int64 v10; // x0
  int v11; // w1
  int v12; // w9
  int v13; // w11
  unsigned __int64 v14; // x10
  __int16 v15; // w8
  char *v16; // x10
  unsigned __int64 v17; // x12
  char *v18; // x11
  unsigned int *v19; // x8
  unsigned int v20; // w9
  unsigned int v21; // w9
  int v22; // [xsp+0h] [xbp-40h] BYREF
  int v23; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v24; // [xsp+8h] [xbp-38h]

  v6 = a2 < 28;
  v7 = 27;
  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a3 = off_D73458;
  *(a3 + 8) = 2;
  if ( !v6 )
    v7 = a2 + (a2 >> 4) + 4;
  LOBYTE(v8) = 2;
  if ( v7 < -1 )
    goto LABEL_11;
LABEL_6:
  v9 = icu_58::UnicodeString::cloneArrayIfNeeded(a3, v7, -1, 1, 0, 0);
  v8 = *(a3 + 8);
  if ( v9 )
  {
    if ( (v8 & 2) != 0 )
      v10 = a3 + 10;
    else
      v10 = *(a3 + 24);
    LOBYTE(v8) = v8 & 0xF | 0x10;
    *(a3 + 8) = *(a3 + 8) & 0xF | 0x10;
    goto LABEL_12;
  }
  while ( 1 )
  {
LABEL_11:
    v10 = 0;
LABEL_12:
    if ( (v8 & 2) != 0 )
      v11 = 27;
    else
      v11 = *(a3 + 16);
    v22 = 0;
    _u_strFromUTF32WithSub_58(v10, v11, &v23, a1, a2, 65533, 0, &v22);
    v12 = v23;
    v8 = *(a3 + 8);
    if ( v23 >= -1 && (v8 & 0x10) != 0 )
    {
      if ( (v8 & 2) != 0 )
        v13 = 27;
      else
        v13 = *(a3 + 16);
      if ( v23 == -1 )
      {
        v16 = *(a3 + 24);
        if ( (v8 & 2) != 0 )
          v16 = (a3 + 10);
        if ( v13 < 1 )
        {
          v18 = v16;
        }
        else
        {
          v17 = &v16[2 * v13];
          v18 = v16;
          do
          {
            if ( !*v18 )
              break;
            v18 += 2;
          }
          while ( v18 < v17 );
        }
        v14 = (v18 - v16) >> 1;
        if ( v14 <= 1023 )
          goto LABEL_25;
      }
      else
      {
        if ( v13 >= v23 )
          LODWORD(v14) = v23;
        else
          LODWORD(v14) = v13;
        if ( v14 <= 1023 )
        {
LABEL_25:
          v15 = *(a3 + 8) & 0x1F | (32 * v14);
          *(a3 + 8) = v15;
LABEL_36:
          v8 = v15 & 0xFFEF;
          *(a3 + 8) = v8;
          goto LABEL_37;
        }
      }
      v15 = v8 | 0xFFE0;
      *(a3 + 8) = v15;
      *(a3 + 12) = v14;
      goto LABEL_36;
    }
LABEL_37:
    if ( v22 != 15 )
      break;
    v7 = v12 + 1;
    if ( v12 + 1 >= -1 )
      goto LABEL_6;
  }
  if ( v22 >= 1 )
  {
    if ( (v8 & 4) != 0 )
    {
      v19 = (*(a3 + 24) - 4LL);
      do
      {
        v20 = __ldaxr(v19);
        v21 = v20 - 1;
      }
      while ( __stlxr(v21, v19) );
      if ( !v21 )
        _uprv_free_58((*(a3 + 24) - 4LL));
    }
    *(a3 + 24) = 0;
    *(a3 + 8) = 1;
    *(a3 + 16) = 0;
  }
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (000000000049D054) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::toUTF32(__int64 a1, int *a2, int a3, int *a4)
{
  unsigned int v4; // w9
  int v5; // w9
  unsigned __int16 *v7; // x3
  int v8; // w4
  unsigned int v10; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v11; // [xsp+8h] [xbp-18h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v10 = 0;
  v4 = 0;
  if ( *a4 <= 0 )
  {
    v5 = *(a1 + 8);
    if ( (v5 & 0x11) != 0 )
    {
      v7 = 0;
      if ( (v5 & 0x80000000) == 0 )
      {
LABEL_4:
        v8 = v5 >> 5;
LABEL_10:
        _u_strToUTF32WithSub_58(a2, a3, &v10, v7, v8, 65533, 0, a4);
        return v10;
      }
    }
    else if ( (v5 & 2) != 0 )
    {
      v7 = (a1 + 10);
      if ( (v5 & 0x80000000) == 0 )
        goto LABEL_4;
    }
    else
    {
      v7 = *(a1 + 24);
      if ( (v5 & 0x80000000) == 0 )
        goto LABEL_4;
    }
    v8 = *(a1 + 12);
    goto LABEL_10;
  }
  return v4;
}

//----- (00000000005088E8) ----------------------------------------------------
// Alternative name is '_ZN6icu_5813UnicodeStringC1EPKciNS0_10EInvariantE'
void __fastcall icu_58::UnicodeString::UnicodeString(__int64 a1, char *a2, int a3)
{
  int v3; // w20
  uint16x8_t *v6; // x1
  unsigned int *v7; // x8
  unsigned int v8; // w9
  unsigned int v9; // w9

  *(a1 + 8) = 2;
  *a1 = off_D73458;
  if ( a2 )
  {
    v3 = a3;
    if ( a3 < 0 )
      v3 = __strlen(a2);
    if ( icu_58::UnicodeString::cloneArrayIfNeeded(a1, v3, v3, 0, 0, 0) )
    {
      if ( (*(a1 + 8) & 2) != 0 )
        v6 = (a1 + 10);
      else
        v6 = *(a1 + 24);
      _u_charsToUChars_58(a2, v6, v3);
      if ( v3 > 1023 )
      {
        *(a1 + 8) |= 0xFFE0u;
        *(a1 + 12) = v3;
      }
      else
      {
        *(a1 + 8) = *(a1 + 8) & 0x1F | (32 * v3);
      }
    }
    else
    {
      if ( (*(a1 + 8) & 4) != 0 )
      {
        v7 = (*(a1 + 24) - 4LL);
        do
        {
          v8 = __ldaxr(v7);
          v9 = v8 - 1;
        }
        while ( __stlxr(v9, v7) );
        if ( !v9 )
          _uprv_free_58((*(a1 + 24) - 4LL));
      }
      *(a1 + 24) = 0;
      *(a1 + 8) = 1;
      *(a1 + 16) = 0;
    }
  }
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (000000000051C91C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::doReplace(__int64 a1, int a2, int a3, __int64 a4, int a5, int a6)
{
  unsigned int v7; // w9
  int v9; // w22
  int v10; // w21
  int v12; // w24
  int v13; // w25
  unsigned __int16 v14; // w8
  int v15; // w23
  int v16; // w0
  int v17; // w9
  int v18; // w10
  int v19; // w28
  int v20; // w9
  int v21; // w25
  int v22; // w9
  unsigned int *v23; // x8
  unsigned int v24; // w9
  unsigned int v25; // w9
  int v26; // w24
  char *v27; // x8
  int v28; // w8
  int v29; // w2
  char *v30; // x26
  char *v31; // x11
  int v32; // w8
  char *v33; // x1
  char *v34; // x0
  void *v35; // x0
  int v36; // w9
  int v37; // w11
  char *v38; // [xsp+0h] [xbp-A0h]
  void *p; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v40[56]; // [xsp+10h] [xbp-90h] BYREF
  __int64 v41; // [xsp+48h] [xbp-58h]

  v41 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = *(a1 + 8);
  if ( (v7 & 0x11) != 0 )
    return a1;
  v9 = a6;
  v10 = a5;
  v12 = a3;
  v13 = a2;
  v14 = *(a1 + 8);
  if ( v7 < 0 )
  {
    v15 = *(a1 + 12);
    if ( a6 )
      goto LABEL_27;
  }
  else
  {
    v15 = v7 >> 5;
    if ( a6 )
      goto LABEL_27;
  }
  if ( (v7 & 8) == 0 )
    goto LABEL_27;
  if ( !a2 )
  {
    if ( a3 < 0 )
    {
      v12 = 0;
      goto LABEL_90;
    }
    if ( v7 < 0 )
    {
      if ( *(a1 + 12) >= a3 )
        goto LABEL_90;
    }
    else if ( (v7 >> 5) >= a3 )
    {
LABEL_90:
      v36 = v15 - v12;
      v37 = *(a1 + 16) - v12;
      *(a1 + 24) += 2LL * v12;
      *(a1 + 16) = v37;
      if ( v15 - v12 > 1023 )
      {
        *(a1 + 8) = v14 | 0xFFE0;
        *(a1 + 12) = v36;
      }
      else
      {
        *(a1 + 8) = v14 & 0x1F | (32 * v36);
      }
      return a1;
    }
    if ( v7 < 0 )
      v12 = *(a1 + 12);
    else
      v12 = v7 >> 5;
    goto LABEL_90;
  }
  if ( a2 < 0 )
  {
    v13 = 0;
    goto LABEL_26;
  }
  if ( v7 < 0 )
  {
    if ( *(a1 + 12) >= a2 )
      goto LABEL_26;
  }
  else if ( (v7 >> 5) >= a2 )
  {
    goto LABEL_26;
  }
  if ( v7 < 0 )
    v13 = *(a1 + 12);
  else
    v13 = v7 >> 5;
LABEL_26:
  if ( v15 - v13 <= a3 )
  {
    if ( v13 > 1023 )
    {
      *(a1 + 8) = v7 | 0xFFE0;
      *(a1 + 12) = v13;
    }
    else
    {
      *(a1 + 8) = *(a1 + 8) & 0x1F | (32 * v13);
    }
    *(a1 + 16) = v13;
    return a1;
  }
LABEL_27:
  if ( v13 == v15 )
  {
    icu_58::UnicodeString::doAppend(a1, a4, a5, a6);
    return a1;
  }
  if ( a4 )
  {
    if ( a6 < 0 )
    {
      v16 = _u_strlen_58(a4 + 2LL * a5);
      v14 = *(a1 + 8);
      v9 = v16;
      if ( v14 < 0 )
        goto LABEL_39;
LABEL_38:
      v17 = v14 >> 5;
      goto LABEL_40;
    }
  }
  else
  {
    v9 = 0;
    v10 = 0;
  }
  if ( (v7 & 0x80000000) == 0 )
    goto LABEL_38;
LABEL_39:
  v17 = *(a1 + 12);
LABEL_40:
  if ( v13 <= v17 )
    v18 = v13;
  else
    v18 = v17;
  if ( v13 >= 0 )
    v19 = v18;
  else
    v19 = 0;
  if ( v12 < 0 )
  {
    v21 = 0;
  }
  else
  {
    v20 = v17 - v19;
    if ( v20 >= v12 )
      v21 = v12;
    else
      v21 = v20;
  }
  v22 = v15 - v21;
  if ( v9 > 0x7FFFFFFF - (v15 - v21) )
  {
    if ( (v14 & 4) != 0 )
    {
      v23 = (*(a1 + 24) - 4LL);
      do
      {
        v24 = __ldaxr(v23);
        v25 = v24 - 1;
      }
      while ( __stlxr(v25, v23) );
      if ( !v25 )
        _uprv_free_58((*(a1 + 24) - 4LL));
    }
    *(a1 + 24) = 0;
    *(a1 + 8) = 1;
    *(a1 + 16) = 0;
    return a1;
  }
  v26 = v22 + v9;
  if ( v22 + v9 >= 28 && (v14 & 2) != 0 )
  {
    v38 = v40;
    _u_memcpy_58(v40, (a1 + 10), v15);
  }
  else
  {
    if ( (v14 & 2) != 0 )
      v27 = (a1 + 10);
    else
      v27 = *(a1 + 24);
    v38 = v27;
  }
  v28 = (v26 >> 2) + 128;
  if ( v28 <= 2147483637 - v26 )
    v29 = v28 + v26;
  else
    v29 = 2147483637;
  p = 0;
  if ( icu_58::UnicodeString::cloneArrayIfNeeded(a1, v26, v29, 0, &p, 0) )
  {
    if ( (*(a1 + 8) & 2) != 0 )
      v30 = (a1 + 10);
    else
      v30 = *(a1 + 24);
    v31 = v38;
    if ( v30 == v38 )
    {
      if ( v21 != v9 )
      {
        v32 = v15 - (v21 + v19);
        if ( v32 >= 1 )
        {
          v33 = &v38[2 * v21 + 2 * v19];
          v34 = &v38[2 * v19 + 2 * v9];
          goto LABEL_81;
        }
      }
    }
    else
    {
      if ( v19 >= 1 )
      {
        __memmove(v30, v38, 2LL * v19);
        v31 = v38;
      }
      v32 = v15 - (v21 + v19);
      if ( v32 >= 1 )
      {
        v33 = &v31[2 * v21 + 2 * v19];
        v34 = &v30[2 * v19 + 2 * v9];
LABEL_81:
        __memmove(v34, v33, 2LL * v32);
      }
    }
    if ( v9 >= 1 )
      __memmove(&v30[2 * v19], (a4 + 2LL * v10), 2LL * v9);
    if ( v26 > 1023 )
    {
      *(a1 + 8) |= 0xFFE0u;
      *(a1 + 12) = v26;
      v35 = p;
      if ( !p )
        return a1;
    }
    else
    {
      *(a1 + 8) = *(a1 + 8) & 0x1F | (32 * v26);
      v35 = p;
      if ( !p )
        return a1;
    }
    _uprv_free_58(v35);
  }
  return a1;
}

//----- (000000000051D29C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::getBuffer(__int64 a1, int a2)
{
  __int16 v3; // w8

  if ( a2 < -1 || !icu_58::UnicodeString::cloneArrayIfNeeded(a1, a2, -1, 1, 0, 0) )
    return 0;
  v3 = *(a1 + 8);
  *(a1 + 8) = v3 & 0xF | 0x10;
  if ( (v3 & 2) != 0 )
    return a1 + 10;
  else
    return *(a1 + 24);
}

//----- (00000000005334A0) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::getChar32Start(__int64 a1, int a2)
{
  unsigned int v2; // w8
  __int64 v3; // x8
  __int64 v4; // x9

  v2 = *(a1 + 8);
  if ( (*(a1 + 8) & 0x80000000) == 0 )
  {
    if ( v2 >> 5 > a2 )
      goto LABEL_3;
    return 0;
  }
  if ( *(a1 + 12) <= a2 )
    return 0;
LABEL_3:
  if ( (v2 & 2) != 0 )
  {
    v3 = a1 + 10;
    if ( a2 >= 1 )
      goto LABEL_9;
    return a2;
  }
  v3 = *(a1 + 24);
  if ( a2 < 1 )
    return a2;
LABEL_9:
  if ( (*(v3 + 2LL * a2) & 0xFC00) != 0xDC00 )
    return a2;
  v4 = a2 - 1LL;
  if ( *(v3 + 2 * v4) >> 10 == 54 )
    return v4;
  else
    return a2;
}

//----- (0000000000535F68) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::doCompareCodePointOrder(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        unsigned int a6)
{
  unsigned int v6; // w9
  signed int v7; // w8
  int v8; // w11
  __int64 v9; // x10
  unsigned int v10; // w8
  unsigned __int64 v11; // x1
  unsigned int v13; // w8
  __int64 v14; // x9
  char *v15; // x0
  __int64 v16; // x9
  char *v17; // x9
  char *v18; // x2
  unsigned int v19; // w0

  v6 = *(a1 + 8);
  if ( (v6 & 1) != 0 )
    return 255;
  if ( v6 < 0 )
  {
    v7 = *(a1 + 12);
    if ( (a2 & 0x80000000) == 0 )
    {
LABEL_4:
      if ( v7 >= a2 )
        v8 = a2;
      else
        v8 = v7;
      v9 = v8;
      if ( (a3 & 0x80000000) == 0 )
        goto LABEL_8;
LABEL_14:
      v11 = 0;
      goto LABEL_15;
    }
  }
  else
  {
    v7 = v6 >> 5;
    if ( (a2 & 0x80000000) == 0 )
      goto LABEL_4;
  }
  v9 = 0;
  v8 = 0;
  if ( (a3 & 0x80000000) != 0 )
    goto LABEL_14;
LABEL_8:
  v10 = v7 - v8;
  if ( v10 >= a3 )
    v11 = a3;
  else
    v11 = v10;
LABEL_15:
  if ( a4 )
    v13 = a6;
  else
    v13 = 0;
  if ( (v6 & 2) != 0 )
    v14 = a1 + 10;
  else
    v14 = *(a1 + 24);
  v15 = (v14 + 2 * v9);
  v16 = a5;
  if ( !a4 )
    v16 = 0;
  v17 = (a4 + 2 * v16);
  if ( a4 )
    v18 = v17;
  else
    v18 = 0;
  v19 = _uprv_strCompare_58(v15, v11, v18, v13, 0, 1);
  if ( v19 )
    return (v19 >> 15) | 1;
  else
    return 0;
}

//----- (000000000053975C) ----------------------------------------------------
// Alternative name is '_ZN6icu_5813UnicodeStringC1Ei'
__int64 __fastcall icu_58::UnicodeString::UnicodeString(__int64 result, unsigned int a2)
{
  __int16 v2; // w8

  *(result + 8) = 2;
  *result = off_D73458;
  if ( HIWORD(a2) )
  {
    if ( HIWORD(a2) > 0x10u )
      return result;
    *(result + 10) = (a2 >> 10) - 10304;
    v2 = 66;
    *(result + 12) = a2 & 0x3FF | 0xDC00;
  }
  else
  {
    *(result + 10) = a2;
    v2 = 34;
  }
  *(result + 8) = v2;
  return result;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (0000000000557F70) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::removeRef(__int64 a1)
{
  unsigned int *v1; // x8
  unsigned int v2; // w9
  __int64 result; // x0

  v1 = (*(a1 + 24) - 4LL);
  do
  {
    v2 = __ldaxr(v1);
    result = v2 - 1;
  }
  while ( __stlxr(result, v1) );
  return result;
}

//----- (000000000056183C) ----------------------------------------------------
_BYTE *__fastcall icu_58::UnicodeString::getTerminatedBuffer(__int64 a1)
{
  unsigned int v1; // w8
  _BYTE *result; // x0
  _BYTE *v4; // x20
  char v5; // w9
  int v6; // w21
  unsigned int v7; // w8

  v1 = *(a1 + 8);
  if ( (v1 & 0x11) != 0 )
    return 0;
  v4 = (a1 + 8);
  if ( (v1 & 2) != 0 )
  {
    result = (a1 + 10);
    v5 = v1;
    if ( (v1 & 0x80000000) == 0 )
    {
LABEL_6:
      v6 = v1 >> 5;
      if ( (v1 & 2) == 0 )
        goto LABEL_7;
      goto LABEL_12;
    }
  }
  else
  {
    result = *(a1 + 24);
    v5 = v1;
    if ( (v1 & 0x80000000) == 0 )
      goto LABEL_6;
  }
  v6 = *(a1 + 12);
  if ( (v1 & 2) == 0 )
  {
LABEL_7:
    if ( v6 >= *(a1 + 16) )
      goto LABEL_8;
    goto LABEL_13;
  }
LABEL_12:
  if ( v6 >= 27 )
  {
LABEL_8:
    if ( v6 == 0x7FFFFFFF )
      return 0;
    goto LABEL_18;
  }
LABEL_13:
  if ( (v5 & 8) == 0 )
  {
    if ( (v5 & 4) == 0 )
      goto LABEL_22;
    v7 = atomic_load((*(a1 + 24) - 4LL));
    if ( v7 == 1 )
      goto LABEL_22;
LABEL_18:
    if ( icu_58::UnicodeString::cloneArrayIfNeeded(a1, v6 + 1, -1, 1, 0, 0) )
    {
      if ( (*v4 & 2) != 0 )
        result = v4 + 2;
      else
        result = *(a1 + 24);
LABEL_22:
      *&result[2 * v6] = 0;
      return result;
    }
    return 0;
  }
  if ( *&result[2 * v6] )
    goto LABEL_18;
  return result;
}

//----- (0000000000564A54) ----------------------------------------------------
void __fastcall icu_58::UnicodeString::setToBogus(__int64 a1)
{
  unsigned int *v2; // x8
  unsigned int v3; // w9
  unsigned int v4; // w9

  if ( (*(a1 + 8) & 4) != 0 )
  {
    v2 = (*(a1 + 24) - 4LL);
    do
    {
      v3 = __ldaxr(v2);
      v4 = v3 - 1;
    }
    while ( __stlxr(v4, v2) );
    if ( !v4 )
      _uprv_free_58((*(a1 + 24) - 4LL));
  }
  *(a1 + 24) = 0;
  *(a1 + 8) = 1;
  *(a1 + 16) = 0;
}

//----- (000000000057071C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::handleReplaceBetween(__int64 a1, int a2, int a3, __int64 a4)
{
  unsigned int v4; // w9
  int v5; // w2
  int v6; // w8
  int v7; // w9
  int v8; // w4
  int v9; // w5
  __int64 v10; // x3

  v4 = *(a4 + 8);
  v5 = a3 - a2;
  v6 = v4;
  v7 = v4 >> 5;
  if ( v6 < 0 )
    v7 = *(a4 + 12);
  v8 = v7 & (v7 >> 31);
  if ( v7 < 0 )
  {
    v9 = 0;
  }
  else if ( v7 - v8 >= v7 )
  {
    v9 = v7;
  }
  else
  {
    v9 = v7 - v8;
  }
  if ( (v6 & 2) != 0 )
    v10 = a4 + 10;
  else
    v10 = *(a4 + 24);
  return icu_58::UnicodeString::doReplace(a1, a2, v5, v10, v8, v9);
}

//----- (0000000000572528) ----------------------------------------------------
_WORD *__fastcall icu_58::UnicodeString::copyFieldsFrom(_WORD *result, __int64 a2, char a3)
{
  int v3; // w8

  v3 = *(a2 + 8);
  result[4] = *(a2 + 8);
  if ( (v3 & 2) == 0 )
  {
    *(result + 3) = *(a2 + 24);
    *(result + 4) = *(a2 + 16);
    if ( v3 < 0 )
    {
      *(result + 3) = *(a2 + 12);
      if ( !a3 )
        return result;
    }
    else if ( !a3 )
    {
      return result;
    }
    *(a2 + 24) = 0;
    *(a2 + 8) = 1;
    *(a2 + 16) = 0;
    return result;
  }
  if ( result != a2 )
    return __memcpy(result + 5, (a2 + 10), 2 * (v3 >> 5));
  return result;
}

//----- (00000000005922A8) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::getChar32At(__int64 a1, int a2)
{
  unsigned int v2; // w9
  unsigned int v3; // w8
  __int64 v4; // x9
  __int64 result; // x0
  __int64 v6; // x10
  int v7; // w8
  int v8; // w8
  int v9; // w8

  v2 = *(a1 + 8);
  if ( (*(a1 + 8) & 0x80000000) == 0 )
  {
    v3 = v2 >> 5;
    if ( v2 >> 5 > a2 )
      goto LABEL_3;
    return 0xFFFF;
  }
  v3 = *(a1 + 12);
  if ( v3 <= a2 )
    return 0xFFFF;
LABEL_3:
  if ( (v2 & 2) != 0 )
    v4 = a1 + 10;
  else
    v4 = *(a1 + 24);
  result = *(v4 + 2LL * a2);
  if ( (result & 0xF800) == 0xD800 )
  {
    if ( (result & 0x400) != 0 )
    {
      if ( a2 >= 1 )
      {
        v9 = *(v4 + 2LL * a2 - 2);
        if ( (v9 & 0xFC00) == 0xD800 )
        {
          v8 = result + (v9 << 10);
          return (v8 - 56613888);
        }
      }
    }
    else
    {
      v6 = a2 + 1LL;
      if ( v6 != v3 )
      {
        v7 = *(v4 + 2 * v6);
        if ( (v7 & 0xFC00) == 0xDC00 )
        {
          v8 = v7 + (result << 10);
          return (v8 - 56613888);
        }
      }
    }
  }
  return result;
}

//----- (0000000000593C3C) ----------------------------------------------------
// Alternative name is '_ZN6icu_5813UnicodeStringC1EaPKti'
unsigned __int64 __fastcall icu_58::UnicodeString::UnicodeString(unsigned __int64 result, char a2, __int64 a3, int a4)
{
  unsigned __int64 v4; // x19
  __int16 v7; // w8
  int v8; // w9

  v4 = result;
  *(result + 8) = 8;
  *result = off_D73458;
  if ( !a3 )
  {
    *(result + 8) = 2;
    return result;
  }
  if ( a4 < -1 || !a2 && a4 == -1 )
    goto LABEL_8;
  if ( !a2 || a4 < 0 )
  {
    if ( a4 == -1 )
    {
      result = _u_strlen_58(a3);
      v7 = *(v4 + 8);
      a4 = result;
      goto LABEL_13;
    }
  }
  else if ( *(a3 + 2LL * a4) )
  {
LABEL_8:
    *(result + 24) = 0;
    *(result + 8) = 1;
    *(result + 16) = 0;
    return result;
  }
  LOBYTE(v7) = 8;
LABEL_13:
  if ( a2 )
    v8 = a4 + 1;
  else
    v8 = a4;
  if ( a4 > 1023 )
  {
    *(v4 + 8) = v7 | 0xFFE0;
    *(v4 + 12) = a4;
  }
  else
  {
    *(v4 + 8) = v7 & 0x1F | (32 * a4);
  }
  *(v4 + 24) = a3;
  *(v4 + 16) = v8;
  return result;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (000000000059BF44) ----------------------------------------------------
// Alternative name is '_ZN6icu_5813UnicodeStringC1EPKc'
__int64 __fastcall icu_58::UnicodeString::UnicodeString(__int64 result, char *a2)
{
  __int64 v2; // x19
  unsigned __int8 *v3; // [xsp+8h] [xbp-28h] BYREF
  int v4; // [xsp+10h] [xbp-20h]
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *result = off_D73458;
  *(result + 8) = 2;
  if ( a2 )
  {
    v2 = result;
    icu_58::StringPiece::StringPiece(&v3, a2);
    return icu_58::UnicodeString::setToUTF8(v2, v3, v4);
  }
  return result;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (00000000005C39B0) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::getChar32Limit(__int64 a1, int a2)
{
  unsigned int v3; // w9
  __int64 result; // x0
  __int64 v5; // x8

  v3 = *(a1 + 8);
  if ( *(a1 + 8) < 0 )
  {
    result = *(a1 + 12);
    if ( result <= a2 )
      return result;
  }
  else
  {
    result = v3 >> 5;
    if ( result <= a2 )
      return result;
  }
  if ( (v3 & 2) == 0 )
  {
    v5 = *(a1 + 24);
    if ( a2 >= 1 )
      goto LABEL_5;
    return a2;
  }
  v5 = a1 + 10;
  if ( a2 < 1 )
    return a2;
LABEL_5:
  if ( result <= a2 && (result & 0x80000000) == 0 || *(v5 + 2LL * a2 - 2) >> 10 != 54 )
    return a2;
  if ( *(v5 + 2LL * a2) >> 10 == 55 )
    return (a2 + 1);
  else
    return a2;
}

//----- (00000000005C577C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::extract(__int64 a1, int a2, signed int a3, _BYTE *a4, int a5)
{
  unsigned int v8; // w8
  signed int v9; // w10
  int v10; // w11
  __int64 v11; // x9
  signed int v12; // w10
  signed int v13; // w21
  __int64 v14; // x8
  int v15; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v16; // [xsp+8h] [xbp-28h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a5 < 0 || !a4 && a5 )
    return 0;
  v8 = *(a1 + 8);
  if ( (*(a1 + 8) & 0x80000000) == 0 )
  {
    v9 = v8 >> 5;
    if ( (a2 & 0x80000000) == 0 )
      goto LABEL_7;
LABEL_18:
    v11 = 0;
    v10 = 0;
    if ( (a3 & 0x80000000) == 0 )
      goto LABEL_11;
    goto LABEL_19;
  }
  v9 = *(a1 + 12);
  if ( a2 < 0 )
    goto LABEL_18;
LABEL_7:
  if ( v9 >= a2 )
    v10 = a2;
  else
    v10 = v9;
  v11 = v10;
  if ( (a3 & 0x80000000) == 0 )
  {
LABEL_11:
    v12 = v9 - v10;
    if ( v12 >= a3 )
      v13 = a3;
    else
      v13 = v12;
    if ( v13 > a5 )
      goto LABEL_23;
    goto LABEL_15;
  }
LABEL_19:
  v13 = 0;
  if ( a5 >= 0 )
  {
LABEL_15:
    if ( (v8 & 2) != 0 )
      v14 = a1 + 10;
    else
      v14 = *(a1 + 24);
    _u_UCharsToChars_58((v14 + 2 * v11), a4, v13);
  }
LABEL_23:
  v15 = 0;
  return _u_terminateChars_58(a4, a5, v13, &v15);
}

//----- (00000000005D25B4) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::doLastIndexOf(__int64 a1, unsigned int a2, int a3, int a4)
{
  unsigned int v4; // w8
  signed int v5; // w10
  int v6; // w11
  __int64 v7; // x9
  int v8; // w10
  int v9; // w2
  __int64 v10; // x19
  __int64 v11; // x0

  v4 = *(a1 + 8);
  if ( (*(a1 + 8) & 0x80000000) == 0 )
  {
    v5 = v4 >> 5;
    if ( (a3 & 0x80000000) == 0 )
      goto LABEL_3;
LABEL_13:
    v7 = 0;
    v6 = 0;
    if ( (a4 & 0x80000000) == 0 )
      goto LABEL_7;
    goto LABEL_14;
  }
  v5 = *(a1 + 12);
  if ( a3 < 0 )
    goto LABEL_13;
LABEL_3:
  if ( v5 >= a3 )
    v6 = a3;
  else
    v6 = v5;
  v7 = v6;
  if ( (a4 & 0x80000000) == 0 )
  {
LABEL_7:
    v8 = v5 - v6;
    if ( v8 >= a4 )
      v9 = a4;
    else
      v9 = v8;
    if ( (v4 & 2) == 0 )
      goto LABEL_11;
    goto LABEL_15;
  }
LABEL_14:
  v9 = 0;
  if ( (v4 & 2) == 0 )
  {
LABEL_11:
    v10 = *(a1 + 24);
    goto LABEL_16;
  }
LABEL_15:
  v10 = a1 + 10;
LABEL_16:
  v11 = _u_memrchr32_58(v10 + 2 * v7, a2, v9);
  if ( v11 )
    return ((v11 - v10) >> 1);
  else
    return 0xFFFFFFFFLL;
}

//----- (00000000005EF134) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::padLeading(__int64 a1, int a2, __int16 a3)
{
  int v6; // w23
  char *v7; // x22
  int v9; // w24
  unsigned __int64 v10; // x8
  char *v11; // x11
  unsigned __int64 v12; // x12
  bool v13; // cc
  __int16 v14; // w8

  if ( *(a1 + 8) < 0 )
  {
    v6 = *(a1 + 12);
    if ( v6 < a2 )
      goto LABEL_5;
    return 0;
  }
  v6 = *(a1 + 8) >> 5;
  if ( v6 >= a2 )
    return 0;
LABEL_5:
  if ( !icu_58::UnicodeString::cloneArrayIfNeeded(a1, a2, -1, 1, 0, 0) )
    return 0;
  if ( (*(a1 + 8) & 2) != 0 )
    v7 = (a1 + 10);
  else
    v7 = *(a1 + 24);
  v9 = a2 - v6;
  if ( v6 >= 1 )
    __memmove(&v7[2 * v9], v7, 2LL * v6);
  if ( v9 >= 1 )
  {
    v10 = v9;
    if ( v9 == 1 )
      goto LABEL_18;
    v10 = v9 - (v9 & 0xFFFFFFFFFFFFFFFELL);
    v11 = &v7[2 * v9 - 2];
    v12 = v9 & 0xFFFFFFFFFFFFFFFELL;
    do
    {
      *v11 = a3;
      *(v11 - 1) = a3;
      v12 -= 2LL;
      v11 -= 4;
    }
    while ( v12 );
    if ( (v9 & 0xFFFFFFFFFFFFFFFELL) != v9 )
    {
LABEL_18:
      do
      {
        v13 = (v10 - 1) <= 0;
        *&v7[2 * v10-- - 2] = a3;
      }
      while ( !v13 );
    }
  }
  if ( a2 > 1023 )
  {
    v14 = *(a1 + 8) | 0xFFE0;
    *(a1 + 12) = a2;
  }
  else
  {
    v14 = *(a1 + 8) & 0x1F | (32 * a2);
  }
  *(a1 + 8) = v14;
  return 1;
}

//----- (000000000061278C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::allocate(__int64 a1, int a2)
{
  size_t v4; // x20
  _DWORD *v5; // x0
  _DWORD *v6; // x8

  if ( a2 > 27 )
  {
    if ( a2 <= 2147483637 && (v4 = (2LL * (a2 + 1) + 19) & 0xFFFFFFFFFFFFFFF0LL, (v5 = _uprv_malloc_58(v4)) != 0) )
    {
      v6 = v5;
      *v6 = 1;
      *(a1 + 24) = v6 + 1;
      *(a1 + 16) = (v4 + 0x1FFFFFFFCLL) >> 1;
      *(a1 + 8) = 4;
      return 1;
    }
    else
    {
      *(a1 + 24) = 0;
      *(a1 + 8) = 1;
      *(a1 + 16) = 0;
      return 0;
    }
  }
  else
  {
    *(a1 + 8) = 2;
    return 1;
  }
}

//----- (00000000006158E4) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::operator=(__int64 a1, __int64 a2)
{
  return icu_58::UnicodeString::copyFrom(a1, a2, 0);
}

//----- (0000000000627640) ----------------------------------------------------
bool __fastcall icu_58::UnicodeString::doEquals(__int64 a1, __int64 a2, int a3)
{
  const void *v3; // x0
  const void *v4; // x1

  if ( (*(a1 + 8) & 2) != 0 )
    v3 = (a1 + 10);
  else
    v3 = *(a1 + 24);
  if ( (*(a2 + 8) & 2) != 0 )
    v4 = (a2 + 10);
  else
    v4 = *(a2 + 24);
  return __memcmp(v3, v4, 2 * a3) == 0;
}

//----- (0000000000629CF4) ----------------------------------------------------
__int64 __usercall icu_58::UnicodeString::unescape@<X0>(__int64 result@<X0>, __int64 a2@<X8>)
{
  __int64 v2; // x20
  int v4; // w8
  __int16 v5; // w8
  size_t v6; // x21
  int v7; // w8
  __int64 v8; // x21
  int v9; // w24
  int v10; // w8
  int v11; // w2
  int v12; // w3
  int v13; // w9
  int v14; // w2
  __int16 v15; // w8
  int v16; // [xsp+0h] [xbp-50h] BYREF
  _WORD v17[2]; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v18; // [xsp+8h] [xbp-48h]

  v2 = result;
  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(result + 8) < 0 )
    v4 = *(result + 12);
  else
    v4 = *(result + 8) >> 5;
  *(a2 + 8) = 0;
  *a2 = off_D73458;
  if ( v4 >= 28 )
  {
    if ( v4 > 2147483637 || (v6 = (2LL * (v4 + 1) + 19) & 0xFFFFFFFFFFFFFFF0LL, (result = _uprv_malloc_58(v6)) == 0) )
    {
      *(a2 + 24) = 0;
      *(a2 + 8) = 1;
      *(a2 + 16) = 0;
      return result;
    }
    *result = 1;
    *(a2 + 16) = (v6 + 0x1FFFFFFFCLL) >> 1;
    v5 = 4;
    *(a2 + 24) = result + 4;
  }
  else
  {
    v5 = 2;
  }
  *(a2 + 8) = v5;
  v7 = *(v2 + 8);
  if ( (v7 & 0x11) != 0 )
  {
    v8 = 0;
    if ( (v7 & 0x80000000) == 0 )
      goto LABEL_11;
LABEL_34:
    v9 = *(v2 + 12);
    v16 = 0;
    if ( v9 )
      goto LABEL_12;
    goto LABEL_35;
  }
  if ( (v7 & 2) != 0 )
  {
    v8 = v2 + 10;
    if ( v7 < 0 )
      goto LABEL_34;
  }
  else
  {
    v8 = *(v2 + 24);
    if ( v7 < 0 )
      goto LABEL_34;
  }
LABEL_11:
  v9 = v7 >> 5;
  v16 = 0;
  if ( v7 >> 5 )
  {
LABEL_12:
    v10 = 0;
    v11 = 0;
    while ( 1 )
    {
      v13 = v10 + 1;
      v16 = v10 + 1;
      if ( *(v8 + 2LL * v10) != 92 )
        goto LABEL_16;
      icu_58::UnicodeString::doAppend(a2, v8, v11, v10 - v11);
      if ( *(v2 + 8) < 0 )
        v14 = *(v2 + 12);
      else
        v14 = *(v2 + 8) >> 5;
      result = _u_unescapeAt_58(UnicodeString_charAt, &v16, v14, v2);
      if ( (result & 0x80000000) != 0 )
      {
        if ( (*(a2 + 8) & 1) != 0 )
          v15 = 2;
        else
          v15 = *(a2 + 8) & 0x1F;
        *(a2 + 8) = v15;
        return result;
      }
      if ( WORD1(result) )
      {
        if ( WORD1(result) > 0x10u )
          goto LABEL_15;
        v12 = 2;
        v17[0] = (result >> 10) - 10304;
        v17[1] = result & 0x3FF | 0xDC00;
      }
      else
      {
        v17[0] = result;
        v12 = 1;
      }
      icu_58::UnicodeString::doAppend(a2, v17, 0, v12);
LABEL_15:
      v13 = v16;
      v11 = v16;
LABEL_16:
      v10 = v13;
      if ( v13 == v9 )
        return icu_58::UnicodeString::doAppend(a2, v8, v11, v9 - v11);
    }
  }
LABEL_35:
  v11 = 0;
  return icu_58::UnicodeString::doAppend(a2, v8, v11, v9 - v11);
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (000000000064016C) ----------------------------------------------------
void __fastcall icu_58::UnicodeString::~UnicodeString(__int64 a1)
{
  char v1; // w8
  unsigned int *v3; // x8
  unsigned int v4; // w9
  unsigned int v5; // w9

  v1 = *(a1 + 8);
  *a1 = off_D73458;
  if ( (v1 & 4) != 0 )
  {
    v3 = (*(a1 + 24) - 4LL);
    do
    {
      v4 = __ldaxr(v3);
      v5 = v4 - 1;
    }
    while ( __stlxr(v5, v3) );
    if ( !v5 )
      _uprv_free_58((*(a1 + 24) - 4LL));
  }
  icu_58::UObject::~UObject(a1);
  icu_58::UMemory::operator delete(a1);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (0000000000654D4C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::moveFrom(__int64 a1, __int64 a2)
{
  unsigned int *v4; // x8
  unsigned int v5; // w9
  unsigned int v6; // w9
  int v7; // w8

  if ( (*(a1 + 8) & 4) != 0 )
  {
    v4 = (*(a1 + 24) - 4LL);
    do
    {
      v5 = __ldaxr(v4);
      v6 = v5 - 1;
    }
    while ( __stlxr(v6, v4) );
    if ( !v6 )
      _uprv_free_58((*(a1 + 24) - 4LL));
  }
  v7 = *(a2 + 8);
  *(a1 + 8) = *(a2 + 8);
  if ( (v7 & 2) != 0 )
  {
    if ( a1 != a2 )
      __memcpy((a1 + 10), (a2 + 10), 2 * (v7 >> 5));
  }
  else
  {
    *(a1 + 24) = *(a2 + 24);
    *(a1 + 16) = *(a2 + 16);
    if ( v7 < 0 )
      *(a1 + 12) = *(a2 + 12);
    *(a2 + 24) = 0;
    *(a2 + 8) = 1;
    *(a2 + 16) = 0;
  }
  return a1;
}

//----- (00000000006747F0) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::releaseBuffer(__int64 result, int a2)
{
  __int16 v2; // w8
  unsigned __int64 v3; // x9
  __int16 v4; // w8
  char *v5; // x10
  char *v6; // x11
  unsigned __int64 v7; // x9

  if ( a2 >= -1 )
  {
    v2 = *(result + 8);
    if ( (v2 & 0x10) != 0 )
    {
      if ( (v2 & 2) != 0 )
      {
        LODWORD(v3) = 27;
        if ( a2 != -1 )
        {
LABEL_5:
          if ( v3 >= a2 )
            LODWORD(v3) = a2;
          if ( v3 <= 1023 )
          {
LABEL_8:
            v4 = *(result + 8) & 0x1F | (32 * v3);
            *(result + 8) = v4;
LABEL_19:
            *(result + 8) = v4 & 0xFFEF;
            return result;
          }
LABEL_18:
          v4 = v2 | 0xFFE0;
          *(result + 8) = v4;
          *(result + 12) = v3;
          goto LABEL_19;
        }
      }
      else
      {
        LODWORD(v3) = *(result + 16);
        if ( a2 != -1 )
          goto LABEL_5;
      }
      if ( (v2 & 2) != 0 )
        v5 = (result + 10);
      else
        v5 = *(result + 24);
      v6 = v5;
      if ( v3 >= 1 )
      {
        v7 = &v5[2 * v3];
        v6 = v5;
        do
        {
          if ( !*v6 )
            break;
          v6 += 2;
        }
        while ( v6 < v7 );
      }
      v3 = (v6 - v5) >> 1;
      if ( v3 <= 1023 )
        goto LABEL_8;
      goto LABEL_18;
    }
  }
  return result;
}

//----- (0000000000689F80) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::doAppend(__int64 result, __int64 a2, int a3, int a4)
{
  unsigned int v4; // w9
  int v5; // w8
  int v6; // w9
  int v7; // w10
  int v8; // w2
  int v9; // w9
  __int64 v10; // x1

  if ( a4 )
  {
    v4 = *(a2 + 8);
    v5 = v4;
    v6 = v4 >> 5;
    if ( v5 < 0 )
      v6 = *(a2 + 12);
    if ( v6 >= a3 )
      v7 = a3;
    else
      v7 = v6;
    if ( a3 >= 0 )
      v8 = v7;
    else
      v8 = 0;
    if ( a4 < 0 )
    {
      a4 = 0;
    }
    else
    {
      v9 = v6 - v8;
      if ( v9 < a4 )
        a4 = v9;
    }
    if ( (v5 & 2) != 0 )
      v10 = a2 + 10;
    else
      v10 = *(a2 + 24);
    return icu_58::UnicodeString::doAppend(result, v10, v8, a4);
  }
  return result;
}

//----- (00000000006A0BDC) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::append(__int64 result, unsigned int a2)
{
  int v2; // w3
  _WORD v3[2]; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v4; // [xsp+8h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( HIWORD(a2) )
  {
    if ( HIWORD(a2) > 0x10u )
      return result;
    v2 = 2;
    v3[0] = (a2 >> 10) - 10304;
    v3[1] = a2 & 0x3FF | 0xDC00;
  }
  else
  {
    v3[0] = a2;
    v2 = 1;
  }
  return icu_58::UnicodeString::doAppend(result, v3, 0, v2);
}

//----- (00000000006BDCD0) ----------------------------------------------------
// Alternative name is '_ZN6icu_5813UnicodeStringC1ERKS0_ii'
__int64 __fastcall icu_58::UnicodeString::UnicodeString(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v4; // w9
  int v5; // w8
  int v6; // w9
  int v7; // w10
  int v8; // w4
  int v9; // w9
  int v10; // w5
  __int64 v11; // x3

  *(a1 + 8) = 2;
  *a1 = off_D73458;
  v4 = *(a2 + 8);
  v5 = v4;
  v6 = v4 >> 5;
  if ( v5 < 0 )
    v6 = *(a2 + 12);
  if ( v6 >= a3 )
    v7 = a3;
  else
    v7 = v6;
  if ( a3 >= 0 )
    v8 = v7;
  else
    v8 = 0;
  if ( a4 < 0 )
  {
    v10 = 0;
  }
  else
  {
    v9 = v6 - v8;
    if ( v9 >= a4 )
      v10 = a4;
    else
      v10 = v9;
  }
  if ( (v5 & 2) != 0 )
    v11 = a2 + 10;
  else
    v11 = *(a2 + 24);
  return icu_58::UnicodeString::doReplace(a1, 0, 0, v11, v8, v10);
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (00000000006F5B70) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::extract(__int64 a1, int a2, int a3, _BYTE *a4, int a5)
{
  int v7; // w1
  unsigned int v8; // w9
  signed int v9; // w10
  int v10; // w11
  __int64 v11; // x8
  int v12; // w10
  int v13; // w4
  __int64 v14; // x9
  int v15; // [xsp+0h] [xbp-20h] BYREF
  unsigned int v16; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v17; // [xsp+8h] [xbp-18h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a4 && a5 )
    return 0;
  if ( a5 < 0 )
    v7 = 0x7FFFFFFF;
  else
    v7 = a5;
  v8 = *(a1 + 8);
  if ( *(a1 + 8) < 0 )
  {
    v9 = *(a1 + 12);
    if ( (a2 & 0x80000000) == 0 )
    {
LABEL_9:
      if ( v9 >= a2 )
        v10 = a2;
      else
        v10 = v9;
      v11 = v10;
      if ( (a3 & 0x80000000) == 0 )
        goto LABEL_13;
LABEL_18:
      v13 = 0;
      goto LABEL_19;
    }
  }
  else
  {
    v9 = v8 >> 5;
    if ( (a2 & 0x80000000) == 0 )
      goto LABEL_9;
  }
  v11 = 0;
  v10 = 0;
  if ( a3 < 0 )
    goto LABEL_18;
LABEL_13:
  v12 = v9 - v10;
  if ( v12 >= a3 )
    v13 = a3;
  else
    v13 = v12;
LABEL_19:
  v15 = 0;
  if ( (v8 & 0x11) != 0 )
  {
    v14 = 0;
  }
  else if ( (v8 & 2) != 0 )
  {
    v14 = a1 + 10;
  }
  else
  {
    v14 = *(a1 + 24);
  }
  _u_strToUTF8WithSub_58(a4, v7, &v16, (v14 + 2 * v11), v13, 0xFFFDu, 0, &v15);
  return v16;
}

//----- (0000000000702C90) ----------------------------------------------------
// Alternative name is '_ZN6icu_5813UnicodeStringC1ERKS0_i'
__int64 __fastcall icu_58::UnicodeString::UnicodeString(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // w8
  int v4; // w9
  int v5; // w10
  int v6; // w11
  int v7; // w10
  int v8; // w12
  int v9; // w4
  int v10; // w5
  int v11; // w9
  __int64 v12; // x3

  *(a1 + 8) = 2;
  *a1 = off_D73458;
  v3 = *(a2 + 8);
  if ( a3 < 0 )
  {
    v4 = *(a2 + 12);
    a3 = 0;
    v5 = v3 >> 5;
    goto LABEL_17;
  }
  v4 = *(a2 + 12);
  v5 = v3 >> 5;
  if ( (v3 & 0x8000u) == 0 )
    v6 = v3 >> 5;
  else
    v6 = *(a2 + 12);
  if ( v6 >= a3 )
  {
LABEL_17:
    if ( (v3 & 0x8000u) == 0 )
      v4 = v5;
    v7 = v4 - a3;
    if ( v4 >= a3 )
      v9 = a3;
    else
      v9 = v4;
    if ( v7 < 0 )
      goto LABEL_15;
LABEL_23:
    v11 = v4 - v9;
    if ( v11 >= v7 )
      v10 = v7;
    else
      v10 = v11;
    goto LABEL_26;
  }
  if ( (v3 & 0x8000u) == 0 )
    v4 = v3 >> 5;
  v7 = v4 - v6;
  if ( v4 >= v6 )
    v8 = v6;
  else
    v8 = v4;
  if ( v6 >= 0 )
    v9 = v8;
  else
    v9 = 0;
  if ( (v7 & 0x80000000) == 0 )
    goto LABEL_23;
LABEL_15:
  v10 = 0;
LABEL_26:
  if ( (v3 & 2) != 0 )
    v12 = a2 + 10;
  else
    v12 = *(a2 + 24);
  return icu_58::UnicodeString::doReplace(a1, 0, 0, v12, v9, v10);
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (00000000007051F8) ----------------------------------------------------
// Alternative name is '_ZN6icu_5813UnicodeStringC1EPKti'
__int64 __fastcall icu_58::UnicodeString::UnicodeString(__int64 a1, __int64 a2, int a3)
{
  *a1 = off_D73458;
  *(a1 + 8) = 2;
  return icu_58::UnicodeString::doAppend(a1, a2, 0, a3);
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (0000000000708A1C) ----------------------------------------------------
void __fastcall icu_58::UnicodeString::releaseArray(__int64 a1)
{
  unsigned int *v1; // x8
  unsigned int v2; // w9
  unsigned int v3; // w9

  if ( (*(a1 + 8) & 4) != 0 )
  {
    v1 = (*(a1 + 24) - 4LL);
    do
    {
      v2 = __ldaxr(v1);
      v3 = v2 - 1;
    }
    while ( __stlxr(v3, v1) );
    if ( !v3 )
      _uprv_free_58((*(a1 + 24) - 4LL));
  }
}

//----- (0000000000722EAC) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::doCaseCompare(
        __int64 a1,
        int a2,
        int a3,
        _WORD *a4,
        int a5,
        int a6,
        __int16 a7)
{
  unsigned int v7; // w9
  signed int v8; // w8
  int v9; // w11
  __int64 v10; // x10
  int v11; // w8
  int v12; // w19
  int v14; // w11
  int v15; // w8
  __int64 v16; // x9
  _WORD *v17; // x0
  _WORD *v18; // x2
  unsigned int v19; // w0
  unsigned int v20; // w8
  unsigned int v21; // w8
  int v22; // w0
  int v23; // [xsp+Ch] [xbp-4h] BYREF

  v7 = *(a1 + 8);
  if ( (v7 & 1) != 0 )
    return 255;
  if ( v7 < 0 )
  {
    v8 = *(a1 + 12);
    if ( (a2 & 0x80000000) == 0 )
    {
LABEL_4:
      if ( v8 >= a2 )
        v9 = a2;
      else
        v9 = v8;
      v10 = v9;
      if ( (a3 & 0x80000000) == 0 )
        goto LABEL_8;
      goto LABEL_14;
    }
  }
  else
  {
    v8 = v7 >> 5;
    if ( (a2 & 0x80000000) == 0 )
      goto LABEL_4;
  }
  v10 = 0;
  v9 = 0;
  if ( (a3 & 0x80000000) == 0 )
  {
LABEL_8:
    v11 = v8 - v9;
    if ( v11 >= a3 )
      v12 = a3;
    else
      v12 = v11;
    goto LABEL_15;
  }
LABEL_14:
  v12 = 0;
LABEL_15:
  if ( a4 )
    v14 = a5;
  else
    v14 = 0;
  if ( a4 )
    v15 = a6;
  else
    v15 = 0;
  if ( (v7 & 2) != 0 )
    v16 = a1 + 10;
  else
    v16 = *(a1 + 24);
  v17 = (v16 + 2 * v10);
  if ( v14 )
    v18 = &a4[v14];
  else
    v18 = a4;
  if ( v17 == v18 )
  {
    if ( v15 < 0 )
    {
      v22 = _u_strlen_58(&v17[v14]);
      v21 = v12 - v22;
      if ( v12 == v22 )
        return 0;
    }
    else
    {
      v21 = v12 - v15;
      if ( !v21 )
        return 0;
    }
    v20 = HIBYTE(v21);
    return v20 | 1;
  }
  v23 = 0;
  v19 = _u_strcmpFold_58(v17, v12, v18, v15, a7, &v23);
  if ( !v19 )
    return 0;
  v20 = HIBYTE(v19);
  return v20 | 1;
}

//----- (000000000075D4A8) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::doIndexOf(__int64 a1, unsigned int a2, int a3, int a4)
{
  unsigned int v4; // w8
  signed int v5; // w10
  int v6; // w11
  __int64 v7; // x9
  int v8; // w10
  int v9; // w2
  __int64 v10; // x19
  unsigned __int16 *v11; // x0

  v4 = *(a1 + 8);
  if ( (*(a1 + 8) & 0x80000000) == 0 )
  {
    v5 = v4 >> 5;
    if ( (a3 & 0x80000000) == 0 )
      goto LABEL_3;
LABEL_13:
    v7 = 0;
    v6 = 0;
    if ( (a4 & 0x80000000) == 0 )
      goto LABEL_7;
    goto LABEL_14;
  }
  v5 = *(a1 + 12);
  if ( a3 < 0 )
    goto LABEL_13;
LABEL_3:
  if ( v5 >= a3 )
    v6 = a3;
  else
    v6 = v5;
  v7 = v6;
  if ( (a4 & 0x80000000) == 0 )
  {
LABEL_7:
    v8 = v5 - v6;
    if ( v8 >= a4 )
      v9 = a4;
    else
      v9 = v8;
    if ( (v4 & 2) == 0 )
      goto LABEL_11;
    goto LABEL_15;
  }
LABEL_14:
  v9 = 0;
  if ( (v4 & 2) == 0 )
  {
LABEL_11:
    v10 = *(a1 + 24);
    goto LABEL_16;
  }
LABEL_15:
  v10 = a1 + 10;
LABEL_16:
  v11 = _u_memchr32_58((v10 + 2 * v7), a2, v9);
  if ( v11 )
    return ((v11 - v10) >> 1);
  else
    return 0xFFFFFFFFLL;
}

//----- (0000000000765F54) ----------------------------------------------------
__int64 icu_58::UnicodeString::hasMetaData()
{
  return 0;
}

//----- (00000000007B79D0) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::indexOf(__int64 a1, __int64 a2, int a3, unsigned __int64 a4, int a5, int a6)
{
  unsigned __int64 v6; // x8
  unsigned int v7; // w9
  signed int v8; // w8
  int v9; // w11
  __int64 v10; // x10
  int v11; // w8
  __int64 v12; // x19
  unsigned __int16 *First_58; // x0

  LODWORD(v6) = -1;
  if ( !a4 )
    return v6;
  if ( a3 < 0 )
    return v6;
  if ( !a2 )
    return v6;
  v7 = *(a1 + 8);
  if ( (v7 & 1) != 0 )
    return v6;
  if ( (a4 & 0x80000000) != 0 && !*(a2 + 2LL * a3) )
  {
    LODWORD(v6) = -1;
    return v6;
  }
  if ( (v7 & 0x80000000) == 0 )
  {
    v8 = v7 >> 5;
    if ( (a5 & 0x80000000) == 0 )
      goto LABEL_9;
LABEL_18:
    v10 = 0;
    v9 = 0;
    if ( (a6 & 0x80000000) == 0 )
      goto LABEL_13;
    goto LABEL_19;
  }
  v8 = *(a1 + 12);
  if ( a5 < 0 )
    goto LABEL_18;
LABEL_9:
  if ( v8 >= a5 )
    v9 = a5;
  else
    v9 = v8;
  v10 = v9;
  if ( (a6 & 0x80000000) == 0 )
  {
LABEL_13:
    v11 = v8 - v9;
    if ( v11 >= a6 )
      v11 = a6;
    if ( (v7 & 2) == 0 )
      goto LABEL_16;
    goto LABEL_20;
  }
LABEL_19:
  v11 = 0;
  if ( (v7 & 2) == 0 )
  {
LABEL_16:
    v12 = *(a1 + 24);
    goto LABEL_21;
  }
LABEL_20:
  v12 = a1 + 10;
LABEL_21:
  First_58 = _u_strFindFirst_58((v12 + 2 * v10), v11, (a2 + 2LL * a3), a4);
  v6 = (First_58 - v12) >> 1;
  if ( !First_58 )
    LODWORD(v6) = -1;
  return v6;
}

//----- (00000000007BCE00) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::doAppend(__int64 a1, __int64 a2, int a3, int a4)
{
  int v5; // w20
  unsigned int v6; // w9
  const void *v7; // x21
  char v8; // w8
  unsigned int v9; // w23
  int v10; // w22
  int v11; // w0
  int v12; // w8
  int v13; // w2
  __int64 v14; // x8
  void *v15; // x0
  unsigned int v17; // w8

  if ( !a2 )
    return a1;
  v5 = a4;
  if ( !a4 )
    return a1;
  v6 = *(a1 + 8);
  if ( (v6 & 0x11) != 0 )
    return a1;
  v7 = (a2 + 2LL * a3);
  if ( a4 < 0 )
  {
    v11 = _u_strlen_58(a2 + 2LL * a3);
    if ( !v11 )
      return a1;
    v6 = *(a1 + 8);
    v5 = v11;
    v8 = *(a1 + 8);
    if ( (v6 & 0x80000000) == 0 )
    {
LABEL_6:
      v9 = v6 >> 5;
      v10 = (v6 >> 5) + v5;
      if ( (v6 & 2) == 0 )
        goto LABEL_7;
      goto LABEL_12;
    }
  }
  else
  {
    v8 = *(a1 + 8);
    if ( (v6 & 0x80000000) == 0 )
      goto LABEL_6;
  }
  v9 = *(a1 + 12);
  v10 = v9 + v5;
  if ( (v6 & 2) == 0 )
  {
LABEL_7:
    if ( v10 > *(a1 + 16) )
      goto LABEL_14;
    goto LABEL_13;
  }
LABEL_12:
  if ( v10 > 27 )
    goto LABEL_14;
LABEL_13:
  if ( (v8 & 0x19) == 0 )
  {
    if ( (v8 & 4) == 0 )
      goto LABEL_18;
    v17 = atomic_load((*(a1 + 24) - 4LL));
    if ( v17 == 1 )
      goto LABEL_18;
  }
LABEL_14:
  v12 = (v10 >> 2) + 128;
  if ( v12 <= 2147483637 - v10 )
    v13 = v12 + v10;
  else
    v13 = 2147483637;
  if ( icu_58::UnicodeString::cloneArrayIfNeeded(a1, v10, v13, 1, 0, 0) )
  {
LABEL_18:
    if ( (*(a1 + 8) & 2) != 0 )
    {
      v14 = a1 + 10;
      if ( v5 < 1 )
        goto LABEL_24;
    }
    else
    {
      v14 = *(a1 + 24);
      if ( v5 < 1 )
      {
LABEL_24:
        if ( v10 > 1023 )
        {
          *(a1 + 8) |= 0xFFE0u;
          *(a1 + 12) = v10;
        }
        else
        {
          *(a1 + 8) = *(a1 + 8) & 0x1F | (32 * v10);
        }
        return a1;
      }
    }
    v15 = (v14 + 2LL * v9);
    if ( v7 != v15 )
      __memmove(v15, v7, 2LL * v5);
    goto LABEL_24;
  }
  return a1;
}

//----- (00000000007CA754) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::foldCase(__int64 a1, int a2)
{
  unsigned int v4; // w8
  _BYTE *v5; // x20
  int v6; // w21
  int v7; // w1
  __int64 v8; // x1
  int v9; // w2
  int v10; // w0
  int v12; // [xsp+Ch] [xbp-B4h] BYREF
  void *p; // [xsp+10h] [xbp-B0h] BYREF
  void *Singleton_58; // [xsp+18h] [xbp-A8h] BYREF
  __int128 v15; // [xsp+20h] [xbp-A0h]
  __int128 v16; // [xsp+30h] [xbp-90h]
  __int128 v17; // [xsp+40h] [xbp-80h]
  _BYTE v18[56]; // [xsp+50h] [xbp-70h] BYREF
  __int64 v19; // [xsp+88h] [xbp-38h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v16 = 0u;
  v17 = 0u;
  v15 = 0u;
  Singleton_58 = _ucase_getSingleton_58();
  HIDWORD(v17) = a2;
  v4 = *(a1 + 8);
  if ( v4 >= 0x20 && (v4 & 0x11) == 0 )
  {
    if ( (v4 & 2) != 0 )
    {
      v6 = v4 >> 5;
      v5 = v18;
      _u_memcpy_58(v18, (a1 + 10), v6);
    }
    else
    {
      v5 = *(a1 + 24);
      v6 = v4 < 0 ? *(a1 + 12) : v4 >> 5;
    }
    v7 = v6 >= 28 ? v6 + 20 : 27;
    p = 0;
    if ( icu_58::UnicodeString::cloneArrayIfNeeded(a1, v7, v7, 0, &p, 1) )
    {
      do
      {
        v12 = 0;
        if ( (*(a1 + 8) & 2) != 0 )
        {
          v9 = 27;
          v8 = a1 + 10;
        }
        else
        {
          v8 = *(a1 + 24);
          v9 = *(a1 + 16);
        }
        v10 = _ustrcase_internalFold_58(&Singleton_58, v8, v9, v5, v6, &v12);
        if ( v10 > 1023 )
        {
          *(a1 + 8) |= 0xFFE0u;
          *(a1 + 12) = v10;
        }
        else
        {
          *(a1 + 8) = *(a1 + 8) & 0x1F | (32 * v10);
        }
      }
      while ( v12 == 15 && icu_58::UnicodeString::cloneArrayIfNeeded(a1, v10, v10, 0, 0, 0) );
      if ( p )
        _uprv_free_58(p);
      if ( v12 >= 1 )
        icu_58::UnicodeString::setToBogus(a1);
    }
  }
  return a1;
}

//----- (00000000008684AC) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::cloneArrayIfNeeded(
        __int64 a1,
        int a2,
        int a3,
        char a4,
        unsigned int **a5,
        char a6)
{
  unsigned int **v6; // x20
  __int16 v9; // w9
  int v10; // w23
  __int16 v11; // w8
  int v13; // w8
  int v14; // w27
  int v16; // w26
  int v17; // w28
  _WORD *v18; // x10
  _BYTE *v19; // x22
  _WORD *v20; // x20
  int v21; // w20
  _BYTE *v22; // x28
  _WORD *v23; // x22
  _DWORD *v24; // x0
  _DWORD *v25; // x0
  unsigned __int64 v26; // x8
  __int16 v27; // w8
  int v28; // w9
  int v29; // w21
  void *v30; // x0
  unsigned int *v31; // x0
  unsigned int v32; // w8
  unsigned int v33; // w8
  size_t v34; // x23
  _WORD *v35; // x20
  _DWORD *v36; // x0
  unsigned int *v37; // x8
  unsigned int v38; // w9
  unsigned int v39; // w9
  unsigned int **v40; // [xsp+8h] [xbp-98h]
  _BYTE v41[56]; // [xsp+10h] [xbp-90h] BYREF
  __int64 v42; // [xsp+48h] [xbp-58h]

  v6 = a5;
  v42 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v9 = *(a1 + 8);
  v10 = a2;
  LOBYTE(v11) = v9;
  if ( a2 == -1 )
  {
    if ( (v9 & 2) != 0 )
      v10 = 27;
    else
      v10 = *(a1 + 16);
  }
  if ( (v9 & 0x11) != 0 )
    return 0;
  if ( !a6 && (v9 & 8) == 0 )
  {
    if ( (v9 & 4) != 0 )
    {
      v13 = atomic_load((*(a1 + 24) - 4LL));
      if ( v13 > 1 )
        goto LABEL_16;
      v11 = *(a1 + 8);
    }
    if ( (v11 & 2) != 0 )
    {
      if ( v10 <= 27 )
        return 1;
    }
    else if ( v10 <= *(a1 + 16) )
    {
      return 1;
    }
  }
LABEL_16:
  v14 = v10;
  if ( (a3 & 0x80000000) == 0 )
  {
    if ( v10 >= 28 || a3 <= 27 )
      v14 = a3;
    else
      v14 = 27;
  }
  v16 = *(a1 + 8);
  if ( v16 < 0 )
  {
    v17 = *(a1 + 12);
    v18 = (a1 + 8);
    if ( (v16 & 2) != 0 )
      goto LABEL_25;
LABEL_30:
    v19 = *(a1 + 24);
    goto LABEL_31;
  }
  v17 = *(a1 + 8) >> 5;
  v18 = (a1 + 8);
  if ( (v16 & 2) == 0 )
    goto LABEL_30;
LABEL_25:
  v19 = 0;
  if ( a4 && v14 >= 28 )
  {
    v40 = a5;
    v19 = v41;
    if ( v17 >= 1 )
    {
      v20 = v18;
      ____memmove_chk(v41, v18 + 1, 2LL * v17, 54);
      v18 = v20;
    }
    goto LABEL_33;
  }
LABEL_31:
  if ( v14 < 28 )
  {
LABEL_40:
    v27 = 2;
    goto LABEL_41;
  }
  v40 = a5;
LABEL_33:
  if ( v14 >= 2147483638
    || (v21 = v17,
        v22 = v19,
        v23 = v18,
        v24 = _uprv_malloc_58((2LL * (v14 + 1) + 19) & 0xFFFFFFFFFFFFFFF0LL),
        v18 = v23,
        v19 = v22,
        v17 = v21,
        !v24) )
  {
    *(a1 + 24) = 0;
    *(a1 + 8) = 1;
    *(a1 + 16) = 0;
    if ( v10 < v14 )
    {
      if ( v10 < 28 )
      {
        v6 = v40;
        goto LABEL_40;
      }
      if ( v10 < 2147483638 )
      {
        v34 = (2LL * (v10 + 1) + 19) & 0xFFFFFFFFFFFFFFF0LL;
        v35 = v18;
        v36 = _uprv_malloc_58(v34);
        v18 = v35;
        if ( v36 )
        {
          *v36 = 1;
          v25 = v36 + 1;
          v26 = v34 + 0x1FFFFFFFCLL;
          goto LABEL_36;
        }
      }
      *(a1 + 24) = 0;
      *(a1 + 8) = 1;
      *(a1 + 16) = 0;
    }
    if ( (v16 & 2) != 0 )
    {
      v19 = 0;
      *v18 = v16;
      if ( (v16 & 4) == 0 )
        goto LABEL_77;
    }
    else
    {
      *(a1 + 24) = v19;
      *v18 = v16;
      if ( (v16 & 4) == 0 )
      {
LABEL_77:
        *(a1 + 24) = 0;
        *(a1 + 8) = 1;
        *(a1 + 16) = 0;
        return 0;
      }
    }
    v37 = (v19 - 4);
    do
    {
      v38 = __ldaxr(v37);
      v39 = v38 - 1;
    }
    while ( __stlxr(v39, v37) );
    if ( !v39 )
      _uprv_free_58((*(a1 + 24) - 4LL));
    goto LABEL_77;
  }
  *v24 = 1;
  v25 = v24 + 1;
  v26 = ((2LL * (v14 + 1) + 19) & 0xFFFFFFFFFFFFFFF0LL) + 0x1FFFFFFFCLL;
LABEL_36:
  *(a1 + 24) = v25;
  *(a1 + 16) = v26 >> 1;
  v6 = v40;
  v27 = 4;
LABEL_41:
  *(a1 + 8) = v27;
  if ( !a4 )
    goto LABEL_56;
  if ( (v27 & 2) != 0 )
    v28 = 27;
  else
    v28 = *(a1 + 16);
  if ( v28 >= v17 )
    v29 = v17;
  else
    v29 = v28;
  if ( v19 )
  {
    if ( (v27 & 2) != 0 )
    {
      v30 = v18 + 1;
      if ( v29 < 1 )
      {
LABEL_55:
        v27 = v27 & 0x1F | (32 * v29);
LABEL_56:
        *(a1 + 8) = v27;
        if ( (v16 & 4) == 0 )
          return 1;
LABEL_59:
        v31 = (v19 - 4);
        do
        {
          v32 = __ldaxr(v31);
          v33 = v32 - 1;
        }
        while ( __stlxr(v33, v31) );
        if ( !v33 )
        {
          if ( v6 )
            *v6 = v31;
          else
            _uprv_free_58(v31);
        }
        return 1;
      }
    }
    else
    {
      v30 = *(a1 + 24);
      if ( v29 < 1 )
        goto LABEL_55;
    }
    __memmove(v30, v19, 2LL * v29);
  }
  v27 = *(a1 + 8);
  if ( v29 <= 1023 )
    goto LABEL_55;
  *(a1 + 8) = v27 | 0xFFE0;
  *(a1 + 12) = v29;
  if ( (v16 & 4) != 0 )
    goto LABEL_59;
  return 1;
}
// 1823A0: using guessed type __int64 __fastcall ____memmove_chk(_QWORD, _QWORD, _QWORD, _QWORD);

//----- (000000000086938C) ----------------------------------------------------
char *__fastcall icu_58::UnicodeString::doExtract(char *result, int a2, int a3, __int64 a4, int a5)
{
  unsigned int v5; // w8
  signed int v6; // w10
  int v7; // w11
  __int64 v8; // x9
  int v9; // w10
  char *v10; // x8
  char *v11; // x1

  v5 = *(result + 4);
  if ( *(result + 4) < 0 )
  {
    v6 = *(result + 3);
    if ( (a2 & 0x80000000) == 0 )
    {
LABEL_3:
      if ( v6 >= a2 )
        v7 = a2;
      else
        v7 = v6;
      v8 = v7;
      if ( (a3 & 0x80000000) == 0 )
        goto LABEL_7;
LABEL_14:
      v9 = 0;
      if ( (v5 & 2) == 0 )
        goto LABEL_10;
      goto LABEL_15;
    }
  }
  else
  {
    v6 = v5 >> 5;
    if ( (a2 & 0x80000000) == 0 )
      goto LABEL_3;
  }
  v8 = 0;
  v7 = 0;
  if ( a3 < 0 )
    goto LABEL_14;
LABEL_7:
  v9 = v6 - v7;
  if ( v9 >= a3 )
    v9 = a3;
  if ( (v5 & 2) == 0 )
  {
LABEL_10:
    v10 = *(result + 3);
    if ( v9 < 1 )
      return result;
    goto LABEL_16;
  }
LABEL_15:
  v10 = result + 10;
  if ( v9 < 1 )
    return result;
LABEL_16:
  v11 = &v10[2 * v8];
  result = (a4 + 2LL * a5);
  if ( v11 != result )
    return __memmove(result, v11, 2LL * v9);
  return result;
}

//----- (00000000008907A0) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::doCompare(__int64 a1, int a2, int a3, __int64 a4, int a5, int a6)
{
  unsigned int v6; // w8
  signed int v7; // w9
  int v8; // w10
  __int64 v9; // x21
  int v10; // w9
  int v11; // w19
  __int64 v12; // x22
  unsigned __int16 *v13; // x20
  __int64 result; // x0
  bool v15; // cc
  unsigned __int16 *v16; // x8
  unsigned int v17; // w9

  v6 = *(a1 + 8);
  if ( (v6 & 1) != 0 )
    return 255;
  if ( (v6 & 0x80000000) == 0 )
  {
    v7 = v6 >> 5;
    if ( (a2 & 0x80000000) == 0 )
      goto LABEL_4;
LABEL_17:
    v9 = 0;
    v8 = 0;
    if ( (a3 & 0x80000000) == 0 )
      goto LABEL_8;
LABEL_18:
    v11 = 0;
    if ( a4 )
      goto LABEL_12;
    return v11 != 0;
  }
  v7 = *(a1 + 12);
  if ( a2 < 0 )
    goto LABEL_17;
LABEL_4:
  if ( v7 >= a2 )
    v8 = a2;
  else
    v8 = v7;
  v9 = v8;
  if ( a3 < 0 )
    goto LABEL_18;
LABEL_8:
  v10 = v7 - v8;
  if ( v10 >= a3 )
    v11 = a3;
  else
    v11 = v10;
  if ( !a4 )
    return v11 != 0;
LABEL_12:
  if ( (v6 & 2) != 0 )
  {
    v12 = a1 + 10;
    v13 = (a4 + 2LL * a5);
    if ( (a6 & 0x80000000) == 0 )
      goto LABEL_22;
  }
  else
  {
    v12 = *(a1 + 24);
    v13 = (a4 + 2LL * a5);
    if ( (a6 & 0x80000000) == 0 )
      goto LABEL_22;
  }
  a6 = _u_strlen_58(&v13[a5]);
LABEL_22:
  v15 = v11 < a6;
  v16 = (v12 + 2 * v9);
  if ( v11 == a6 )
  {
    result = 0;
    if ( v16 == v13 )
      return result;
  }
  else
  {
    if ( v11 >= a6 )
      v11 = a6;
    if ( v15 )
      result = 0xFFFFFFFFLL;
    else
      result = 1;
    if ( v16 == v13 )
      return result;
  }
  if ( v11 >= 1 )
  {
    while ( 1 )
    {
      v17 = *v16 - *v13;
      if ( v17 )
        break;
      --v11;
      ++v13;
      ++v16;
      if ( v11 <= 0 )
        return result;
    }
    return (v17 >> 15) | 1;
  }
  return result;
}

//----- (00000000008A55A4) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::refCount(__int64 a1)
{
  return atomic_load((*(a1 + 24) - 4LL));
}

//----- (00000000008B4DE0) ----------------------------------------------------
__int64 __usercall icu_58::UnicodeString::tempSubString@<X0>(
        __int64 result@<X0>,
        int a2@<W1>,
        int a3@<W2>,
        __int64 a4@<X8>)
{
  unsigned int v4; // w11
  signed int v5; // w9
  int v6; // w12
  __int64 v7; // x10
  int v8; // w9
  __int64 v9; // x11
  __int64 v10; // x10

  v4 = *(result + 8);
  if ( (*(result + 8) & 0x80000000) == 0 )
  {
    v5 = v4 >> 5;
    if ( (a2 & 0x80000000) == 0 )
      goto LABEL_3;
LABEL_10:
    v7 = 0;
    v6 = 0;
    if ( (a3 & 0x80000000) == 0 )
      goto LABEL_7;
LABEL_11:
    v8 = 0;
    goto LABEL_12;
  }
  v5 = *(result + 12);
  if ( a2 < 0 )
    goto LABEL_10;
LABEL_3:
  if ( v5 >= a2 )
    v6 = a2;
  else
    v6 = v5;
  v7 = v6;
  if ( a3 < 0 )
    goto LABEL_11;
LABEL_7:
  v8 = v5 - v6;
  if ( v8 >= a3 )
    v8 = a3;
LABEL_12:
  if ( (v4 & 0x11) != 0 )
  {
LABEL_13:
    v9 = result + 10;
    v8 = -2;
    goto LABEL_18;
  }
  if ( (v4 & 2) != 0 )
  {
    v9 = result + 10;
  }
  else
  {
    v9 = *(result + 24);
    if ( !v9 )
      goto LABEL_13;
  }
LABEL_18:
  v10 = v9 + 2 * v7;
  *(a4 + 8) = 8;
  *a4 = off_D73458;
  if ( v10 )
  {
    if ( v8 < 0 )
    {
      *(a4 + 24) = 0;
      *(a4 + 8) = 1;
      *(a4 + 16) = 0;
    }
    else
    {
      if ( v8 > 1023 )
      {
        *(a4 + 8) = -24;
        *(a4 + 12) = v8;
      }
      else
      {
        *(a4 + 8) = (32 * v8) | 8;
      }
      *(a4 + 24) = v10;
      *(a4 + 16) = v8;
    }
  }
  else
  {
    *(a4 + 8) = 2;
  }
  return result;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (00000000008BABC0) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::caseMap(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, __int64, __int64, _BYTE *, _QWORD, int *))
{
  unsigned int v4; // w8
  _BYTE *v7; // x25
  _BYTE *v8; // x22
  int v9; // w23
  int v10; // w1
  __int64 v11; // x1
  __int64 v12; // x2
  int v13; // w0
  int v15; // [xsp+4h] [xbp-8Ch] BYREF
  void *p; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v17[56]; // [xsp+10h] [xbp-80h] BYREF
  __int64 v18; // [xsp+48h] [xbp-48h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 8);
  if ( v4 >= 0x20 && (v4 & 0x11) == 0 )
  {
    v7 = (a1 + 8);
    if ( (v4 & 2) != 0 )
    {
      v9 = v4 >> 5;
      v8 = v17;
      _u_memcpy_58(v17, (a1 + 10), v9);
    }
    else
    {
      v8 = *(a1 + 24);
      v9 = v4 < 0 ? *(a1 + 12) : v4 >> 5;
    }
    v10 = v9 >= 28 ? v9 + 20 : 27;
    p = 0;
    if ( icu_58::UnicodeString::cloneArrayIfNeeded(a1, v10, v10, 0, &p, 1) )
    {
      do
      {
        v15 = 0;
        if ( (*v7 & 2) != 0 )
        {
          v12 = 27;
          v11 = a1 + 10;
        }
        else
        {
          v11 = *(a1 + 24);
          v12 = *(a1 + 16);
        }
        v13 = a3(a2, v11, v12, v8, v9, &v15);
        if ( v13 > 1023 )
        {
          *(a1 + 8) |= 0xFFE0u;
          *(a1 + 12) = v13;
        }
        else
        {
          *(a1 + 8) = *(a1 + 8) & 0x1F | (32 * v13);
        }
      }
      while ( v15 == 15 && icu_58::UnicodeString::cloneArrayIfNeeded(a1, v13, v13, 0, 0, 0) );
      if ( p )
        _uprv_free_58(p);
      if ( v15 >= 1 )
        icu_58::UnicodeString::setToBogus(a1);
    }
  }
  return a1;
}

//----- (00000000008BCD8C) ----------------------------------------------------
// Alternative name is '_ZN6icu_5813UnicodeStringC1Et'
__int64 __fastcall icu_58::UnicodeString::UnicodeString(__int64 result, __int16 a2)
{
  *(result + 8) = 34;
  *(result + 10) = a2;
  *result = off_D73458;
  return result;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (00000000008C99B0) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::copyFrom(__int64 a1, __int64 a2, char a3)
{
  __int16 v4; // w8
  unsigned int *v7; // x8
  unsigned int v8; // w9
  unsigned int v9; // w9
  unsigned int v10; // w8
  unsigned int v11; // w10
  unsigned int *v12; // x8
  unsigned int v13; // w9
  unsigned int v14; // w9
  __int16 v15; // w8
  unsigned int *v17; // x8
  unsigned int v18; // w9
  int v19; // w9
  int v20; // w11
  int v21; // w10
  int v22; // w21
  void *v23; // x0
  _DWORD *v24; // x0
  const void *v25; // x1

  if ( a1 != a2 )
  {
    v4 = *(a1 + 8);
    if ( (*(a2 + 8) & 1) != 0 )
    {
      if ( (v4 & 4) != 0 )
      {
        v12 = (*(a1 + 24) - 4LL);
        do
        {
          v13 = __ldaxr(v12);
          v14 = v13 - 1;
        }
        while ( __stlxr(v14, v12) );
        if ( !v14 )
          _uprv_free_58((*(a1 + 24) - 4LL));
      }
LABEL_16:
      *(a1 + 24) = 0;
      *(a1 + 8) = 1;
      *(a1 + 16) = 0;
    }
    else
    {
      if ( (v4 & 4) != 0 )
      {
        v7 = (*(a1 + 24) - 4LL);
        do
        {
          v8 = __ldaxr(v7);
          v9 = v8 - 1;
        }
        while ( __stlxr(v9, v7) );
        if ( !v9 )
          _uprv_free_58((*(a1 + 24) - 4LL));
      }
      v10 = *(a2 + 8);
      if ( v10 <= 0x1F )
      {
        v15 = 2;
LABEL_18:
        *(a1 + 8) = v15;
      }
      else
      {
        *(a1 + 8) = v10;
        v11 = *(a2 + 8);
        switch ( v11 & 0x1F )
        {
          case 0u:
            goto LABEL_27;
          case 2u:
            __memcpy((a1 + 10), (a2 + 10), 2 * (v10 >> 5));
            return a1;
          case 4u:
            v17 = (*(a2 + 24) - 4LL);
            do
              v18 = __ldaxr(v17);
            while ( __stlxr(v18 + 1, v17) );
            v19 = *(a1 + 8);
            *(a1 + 24) = *(a2 + 24);
            *(a1 + 16) = *(a2 + 16);
            if ( v19 < 0 )
              goto LABEL_26;
            return a1;
          case 8u:
            if ( a3 )
            {
              *(a1 + 24) = *(a2 + 24);
              *(a1 + 16) = *(a2 + 16);
              if ( v10 < 0 )
LABEL_26:
                *(a1 + 12) = *(a2 + 12);
            }
            else
            {
LABEL_27:
              v20 = v11;
              v21 = v11 >> 5;
              if ( v20 >= 0 )
                v22 = v21;
              else
                v22 = *(a2 + 12);
              if ( v22 >= 28 )
              {
                if ( v22 > 2147483637 || (v24 = _uprv_malloc_58((2LL * (v22 + 1) + 19) & 0xFFFFFFFFFFFFFFF0LL)) == 0 )
                {
                  *(a1 + 24) = 0;
                  *(a1 + 8) = 1;
                  *(a1 + 16) = 0;
                  goto LABEL_16;
                }
                *v24 = 1;
                v23 = v24 + 1;
                *(a1 + 24) = v23;
                *(a1 + 16) = (((2LL * (v22 + 1) + 19) & 0xFFFFFFFFFFFFFFF0LL) + 0x1FFFFFFFCLL) >> 1;
                *(a1 + 8) = 4;
              }
              else
              {
                *(a1 + 8) = 2;
                v23 = (a1 + 10);
              }
              if ( (*(a2 + 8) & 2) != 0 )
                v25 = (a2 + 10);
              else
                v25 = *(a2 + 24);
              _u_memcpy_58(v23, v25, v22);
              if ( v22 <= 1023 )
              {
                v15 = *(a1 + 8) & 0x1F | (32 * v22);
                goto LABEL_18;
              }
              *(a1 + 8) |= 0xFFE0u;
              *(a1 + 12) = v22;
            }
            break;
          default:
            goto LABEL_16;
        }
      }
    }
  }
  return a1;
}

//----- (00000000008D1868) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::doReplace(__int64 a1, int a2, int a3, __int64 a4, int a5, int a6)
{
  unsigned int v6; // w9
  int v7; // w8
  int v8; // w9
  int v9; // w10
  int v10; // w4
  int v11; // w9
  __int64 v12; // x3

  v6 = *(a4 + 8);
  v7 = v6;
  v8 = v6 >> 5;
  if ( v7 < 0 )
    v8 = *(a4 + 12);
  if ( v8 >= a5 )
    v9 = a5;
  else
    v9 = v8;
  if ( a5 >= 0 )
    v10 = v9;
  else
    v10 = 0;
  if ( a6 < 0 )
  {
    a6 = 0;
  }
  else
  {
    v11 = v8 - v10;
    if ( v11 < a6 )
      a6 = v11;
  }
  if ( (v7 & 2) != 0 )
    v12 = a4 + 10;
  else
    v12 = *(a4 + 24);
  return icu_58::UnicodeString::doReplace(a1, a2, a3, v12, v10, a6);
}

//----- (00000000008DAE3C) ----------------------------------------------------
void __fastcall icu_58::UnicodeString::swap(__int64 a1, __int64 a2)
{
  _WORD *v3; // x24
  int v5; // w8
  int v6; // w8
  void (__fastcall **v7)(icu_58::UnicodeString *__hidden); // [xsp+8h] [xbp-88h] BYREF
  __int16 v8; // [xsp+10h] [xbp-80h]
  _BYTE v9[2]; // [xsp+12h] [xbp-7Eh] BYREF
  int v10; // [xsp+14h] [xbp-7Ch]
  int v11; // [xsp+18h] [xbp-78h]
  __int64 v12; // [xsp+20h] [xbp-70h]
  __int64 v13; // [xsp+48h] [xbp-48h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = off_D73458;
  v3 = (a1 + 8);
  v8 = *(a1 + 8);
  if ( (v8 & 2) != 0 )
  {
    if ( &v7 != a1 )
      ____memcpy_chk(v9, a1 + 10, 2 * (v8 >> 5), 54);
  }
  else
  {
    v12 = *(a1 + 24);
    v11 = *(a1 + 16);
    if ( v8 < 0 )
      v10 = *(a1 + 12);
  }
  v5 = *(a2 + 8);
  *v3 = *(a2 + 8);
  if ( (v5 & 2) != 0 )
  {
    if ( a1 != a2 )
      __memcpy(v3 + 1, (a2 + 10), 2 * (v5 >> 5));
  }
  else
  {
    *(a1 + 24) = *(a2 + 24);
    *(a1 + 16) = *(a2 + 16);
    if ( v5 < 0 )
      *(a1 + 12) = *(a2 + 12);
  }
  v6 = v8;
  *(a2 + 8) = v8;
  if ( (v6 & 2) != 0 )
  {
    if ( &v7 != a2 )
      __memcpy((a2 + 10), v9, 2 * (v6 >> 5));
  }
  else
  {
    *(a2 + 24) = v12;
    *(a2 + 16) = v11;
    if ( v6 < 0 )
      *(a2 + 12) = v10;
  }
  v8 = 2;
  v7 = off_D73458;
  icu_58::UObject::~UObject(&v7);
}
// 180E90: using guessed type __int64 __fastcall ____memcpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (00000000008ED5B8) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::setCharAt(__int64 a1, int a2, __int16 a3)
{
  int v6; // w22
  char v7; // w0
  __int64 v8; // x8
  __int64 v9; // x9

  if ( *(a1 + 8) < 0 )
    v6 = *(a1 + 12);
  else
    v6 = *(a1 + 8) >> 5;
  v7 = icu_58::UnicodeString::cloneArrayIfNeeded(a1, -1, -1, 1, 0, 0);
  LODWORD(v8) = v6 - 1;
  if ( v6 >= 1 && v7 )
  {
    if ( a2 < 0 )
    {
      v8 = 0;
    }
    else
    {
      if ( v6 > a2 )
        LODWORD(v8) = a2;
      v8 = v8;
    }
    if ( (*(a1 + 8) & 2) != 0 )
      v9 = a1 + 10;
    else
      v9 = *(a1 + 24);
    *(v9 + 2 * v8) = a3;
  }
  return a1;
}

//----- (0000000000904630) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::findAndReplace(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        int a8,
        int a9)
{
  unsigned int v9; // w8
  unsigned int v11; // w11
  unsigned int v13; // w9
  int v15; // w12
  int v16; // w13
  int v17; // w8
  int v18; // w25
  int v19; // w12
  int v20; // w24
  int v21; // w11
  int v22; // w12
  int v23; // w26
  int v24; // w11
  int v25; // w22
  int v26; // w12
  int v27; // w9
  int v28; // w11
  int v29; // w27
  int v30; // w9
  int v31; // w28
  int v32; // w10
  int v33; // w9
  int v34; // w10
  unsigned __int64 v35; // x3
  bool v36; // zf
  __int64 v37; // x8
  unsigned int v38; // w10
  signed int v39; // w11
  int v40; // w13
  __int64 v41; // x12
  __int64 v42; // x23
  int v43; // w11
  int v44; // w1
  unsigned __int16 *First_58; // x0
  unsigned __int64 v46; // x23
  unsigned int v47; // w9
  int v48; // w8
  int v49; // w9
  int v50; // w10
  int v51; // w4
  int v52; // w9
  int v53; // w5
  __int64 v54; // x3
  __int64 v56; // [xsp+8h] [xbp-68h]
  __int64 v57; // [xsp+10h] [xbp-60h]
  __int64 v58; // [xsp+18h] [xbp-58h]

  v9 = *(a1 + 8);
  if ( (v9 & 1) != 0 )
    return a1;
  v11 = *(a4 + 8);
  if ( (v11 & 1) != 0 )
    return a1;
  v13 = *(a7 + 8);
  if ( (v13 & 1) != 0 )
    return a1;
  if ( v9 < 0 )
    v15 = *(a1 + 12);
  else
    v15 = v9 >> 5;
  if ( v15 >= a2 )
    v16 = a2;
  else
    v16 = v15;
  v17 = v11;
  if ( a2 >= 0 )
    v18 = v16;
  else
    v18 = 0;
  if ( a3 < 0 )
  {
    v20 = 0;
  }
  else
  {
    v19 = v15 - v18;
    if ( v19 >= a3 )
      v20 = a3;
    else
      v20 = v19;
  }
  v21 = v11 >> 5;
  if ( v17 < 0 )
    v21 = *(a4 + 12);
  if ( v21 >= a5 )
    v22 = a5;
  else
    v22 = v21;
  if ( a5 >= 0 )
    v23 = v22;
  else
    v23 = 0;
  if ( a6 < 0 )
  {
    v25 = 0;
  }
  else
  {
    v24 = v21 - v23;
    if ( v24 >= a6 )
      v25 = a6;
    else
      v25 = v24;
  }
  v26 = v13;
  v27 = v13 >> 5;
  if ( v26 < 0 )
    v27 = *(a7 + 12);
  if ( v27 >= a8 )
    v28 = a8;
  else
    v28 = v27;
  if ( a8 >= 0 )
    v29 = v28;
  else
    v29 = 0;
  if ( a9 < 0 )
  {
    v31 = 0;
    if ( !v25 )
      return a1;
  }
  else
  {
    v30 = v27 - v29;
    if ( v30 >= a9 )
      v31 = a9;
    else
      v31 = v30;
    if ( !v25 )
      return a1;
  }
  if ( v20 >= 1 && v20 >= v25 && (v17 & 1) == 0 )
  {
    v58 = a4 + 10;
    v57 = a1 + 10;
    v56 = a7 + 10;
    while ( 1 )
    {
      if ( (v17 & 0x8000u) == 0 )
        v32 = v17 >> 5;
      else
        v32 = *(a4 + 12);
      if ( v32 >= v23 )
        v33 = v23;
      else
        v33 = v32;
      if ( v23 < 0 )
        v33 = 0;
      if ( v25 < 0 )
        return a1;
      v34 = v32 - v33;
      v35 = v34 >= v25 ? v25 : v34;
      if ( v35 < 1 )
        return a1;
      v36 = (v17 & 2) == 0;
      v37 = v58;
      if ( v36 )
        v37 = *(a4 + 24);
      if ( v33 < 0 )
        return a1;
      if ( !v37 )
        return a1;
      v38 = *(a1 + 8);
      if ( (v38 & 1) != 0 )
        return a1;
      if ( v38 < 0 )
      {
        v39 = *(a1 + 12);
        if ( (v18 & 0x80000000) == 0 )
        {
LABEL_68:
          if ( v39 >= v18 )
            v40 = v18;
          else
            v40 = v39;
          v41 = v40;
          goto LABEL_74;
        }
      }
      else
      {
        v39 = v38 >> 5;
        if ( (v18 & 0x80000000) == 0 )
          goto LABEL_68;
      }
      v41 = 0;
      v40 = 0;
LABEL_74:
      v42 = v57;
      v43 = v39 - v40;
      if ( v43 >= v20 )
        v44 = v20;
      else
        v44 = v43;
      if ( (v38 & 2) == 0 )
        v42 = *(a1 + 24);
      First_58 = _u_strFindFirst_58((v42 + 2 * v41), v44, (v37 + 2LL * v33), v35);
      if ( First_58 )
      {
        v46 = (First_58 - v42) >> 1;
        if ( (v46 & 0x80000000) == 0 )
        {
          v47 = *(a7 + 8);
          v48 = v47;
          v49 = v47 >> 5;
          if ( v48 < 0 )
            v49 = *(a7 + 12);
          v50 = v49 >= v29 ? v29 : v49;
          v51 = v29 >= 0 ? v50 : 0;
          if ( v31 < 0 )
          {
            v53 = 0;
          }
          else
          {
            v52 = v49 - v51;
            v53 = v52 >= v31 ? v31 : v52;
          }
          v54 = (v48 & 2) != 0 ? v56 : *(a7 + 24);
          icu_58::UnicodeString::doReplace(a1, v46, v25, v54, v51, v53);
          v20 = v18 - v25 + v20 - v46;
          if ( v20 >= 1 && v20 >= v25 )
          {
            LOWORD(v17) = *(a4 + 8);
            v18 = v31 + v46;
            if ( (v17 & 1) == 0 )
              continue;
          }
        }
      }
      return a1;
    }
  }
  return a1;
}

//----- (000000000091D0D4) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::moveIndex32(__int64 a1, int a2, int a3)
{
  unsigned int v3; // w8
  int v4; // w9
  int v5; // w10
  __int64 v6; // x8
  int v7; // w9
  __int64 result; // x0
  __int64 v9; // x10
  __int64 v10; // x10
  __int16 v12; // w12
  unsigned int v13; // w10

  v3 = *(a1 + 8);
  if ( *(a1 + 8) < 0 )
    v4 = *(a1 + 12);
  else
    v4 = v3 >> 5;
  if ( v4 >= a2 )
    v5 = a2;
  else
    v5 = v4;
  if ( a2 < 0 )
    v5 = 0;
  if ( (v3 & 2) != 0 )
  {
    v6 = a1 + 10;
    if ( a3 < 1 )
      goto LABEL_11;
  }
  else
  {
    v6 = *(a1 + 24);
    if ( a3 < 1 )
    {
LABEL_11:
      if ( v5 >= 1 && a3 )
      {
        v7 = ~a3;
        LODWORD(result) = v5;
        do
        {
          v9 = result;
          result = result - 1LL;
          if ( result >= 1 && (*(v6 + 2 * result) & 0xFC00) == 0xDC00 )
          {
            v10 = v9 - 2;
            if ( *(v6 + 2 * v10) >> 10 == 54 )
              result = v10;
            else
              result = result;
          }
          if ( result < 1 )
            break;
        }
        while ( v7-- > 0 );
        return result;
      }
      return v5;
    }
  }
  if ( v5 < v4 )
    goto LABEL_28;
LABEL_29:
  if ( (v4 & 0x80000000) == 0 )
    return v5;
  v12 = *(v6 + 2LL * v5);
  if ( !v12 )
    return v5;
  while ( 1 )
  {
    result = v5 + 1LL;
    if ( result != v4 && (v12 & 0xFC00) == 0xD800 )
    {
      v13 = v5 + 2;
      if ( *(v6 + 2 * result) >> 10 == 55 )
        result = v13;
      else
        result = result;
    }
    --a3;
    v5 = result;
    if ( a3 <= 0 )
      return result;
    if ( result >= v4 )
      goto LABEL_29;
LABEL_28:
    v12 = *(v6 + 2LL * v5);
  }
}

//----- (0000000000928BC0) ----------------------------------------------------
// Alternative name is '_ZN6icu_5813UnicodeStringC1EOS0_'
__int64 __fastcall icu_58::UnicodeString::UnicodeString(__int64 a1, __int64 a2)
{
  *(a1 + 8) = 2;
  *a1 = off_D73458;
  return icu_58::UnicodeString::moveFrom(a1, a2);
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (0000000000945180) ----------------------------------------------------
// Alternative name is '_ZN6icu_5813UnicodeStringC1ERKS0_'
__int64 __fastcall icu_58::UnicodeString::UnicodeString(__int64 a1, __int64 a2)
{
  *(a1 + 8) = 2;
  *a1 = off_D73458;
  return icu_58::UnicodeString::copyFrom(a1, a2, 0);
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (0000000000947A54) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::extractBetween(__int64 a1, int a2, signed int a3, __int64 a4)
{
  unsigned int v4; // w9
  unsigned int v5; // w9
  unsigned int v6; // w12
  int v7; // w11
  int v8; // w16
  int v9; // w12
  int v10; // w2
  int v11; // w10
  int v12; // w12
  int v13; // w4
  int v14; // w10
  int v15; // w5
  __int64 v16; // x10
  __int64 v17; // x11
  __int64 v19; // x3

  if ( a2 < 0 )
  {
    a2 = 0;
    goto LABEL_10;
  }
  v4 = *(a1 + 8);
  if ( *(a1 + 8) < 0 )
  {
    if ( *(a1 + 12) >= a2 )
      goto LABEL_10;
  }
  else if ( (v4 >> 5) >= a2 )
  {
    goto LABEL_10;
  }
  if ( v4 < 0 )
    a2 = *(a1 + 12);
  else
    a2 = v4 >> 5;
LABEL_10:
  v5 = *(a1 + 8);
  if ( a3 < 0 )
  {
    a3 = 0;
  }
  else if ( v5 < 0 )
  {
    if ( *(a1 + 12) < a3 )
    {
LABEL_13:
      if ( v5 < 0 )
        a3 = *(a1 + 12);
      else
        a3 = v5 >> 5;
    }
  }
  else if ( (v5 >> 5) < a3 )
  {
    goto LABEL_13;
  }
  v6 = *(a4 + 8);
  v7 = a3 - a2;
  v8 = v6;
  v9 = v6 >> 5;
  if ( v8 >= 0 )
    v10 = v9;
  else
    v10 = *(a4 + 12);
  if ( (v5 & 0x8000u) == 0 )
    v11 = v5 >> 5;
  else
    v11 = *(a1 + 12);
  if ( v11 >= a2 )
    v12 = a2;
  else
    v12 = v11;
  if ( a2 >= 0 )
    v13 = v12;
  else
    v13 = 0;
  if ( v7 < 0 )
  {
    v15 = 0;
  }
  else
  {
    v14 = v11 - v13;
    if ( v14 >= v7 )
      v15 = v7;
    else
      v15 = v14;
  }
  v16 = *(a1 + 24);
  v17 = a1 + 10;
  if ( (v5 & 2) != 0 )
    v19 = v17;
  else
    v19 = v16;
  return icu_58::UnicodeString::doReplace(a4, 0, v10, v19, v13, v15);
}

//----- (0000000000963C34) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::getCharAt(__int64 a1, unsigned int a2)
{
  unsigned int v2; // w8

  v2 = *(a1 + 8);
  if ( (*(a1 + 8) & 0x80000000) == 0 )
  {
    if ( v2 >> 5 > a2 )
      goto LABEL_3;
    return 0xFFFF;
  }
  if ( *(a1 + 12) <= a2 )
    return 0xFFFF;
LABEL_3:
  if ( (v2 & 2) != 0 )
    return *(a1 + 10 + 2LL * a2);
  else
    return *(*(a1 + 24) + 2LL * a2);
}

//----- (0000000000972508) ----------------------------------------------------
// Alternative name is '_ZN6icu_5813UnicodeStringC1EPKt'
__int64 __fastcall icu_58::UnicodeString::UnicodeString(__int64 a1, __int64 a2)
{
  *a1 = off_D73458;
  *(a1 + 8) = 2;
  return icu_58::UnicodeString::doAppend(a1, a2, 0, -1);
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (0000000000977FB0) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeString::setTo(__int64 a1, char *a2, int a3, int a4)
{
  __int16 v4; // w8
  unsigned __int64 v8; // x22
  char *v9; // x9
  __int64 v10; // x11
  unsigned int *v11; // x8
  unsigned int v12; // w9
  unsigned int v13; // w9
  unsigned int *v14; // x8
  unsigned int v15; // w9
  unsigned int v16; // w9
  unsigned int *v17; // x8
  unsigned int v18; // w9
  unsigned int v19; // w9

  v4 = *(a1 + 8);
  if ( (v4 & 0x10) == 0 )
  {
    if ( a2 )
    {
      LODWORD(v8) = a3;
      if ( a3 > a4 || a3 < -1 || a4 < 0 )
      {
        if ( (v4 & 4) != 0 )
        {
          v17 = (*(a1 + 24) - 4LL);
          do
          {
            v18 = __ldaxr(v17);
            v19 = v18 - 1;
          }
          while ( __stlxr(v19, v17) );
          if ( !v19 )
            _uprv_free_58((*(a1 + 24) - 4LL));
        }
        *(a1 + 24) = 0;
        *(a1 + 8) = 1;
        *(a1 + 16) = 0;
      }
      else
      {
        if ( a3 == -1 )
        {
          v9 = a2;
          if ( a4 )
          {
            v10 = 2LL * a4;
            v9 = a2;
            while ( *v9 )
            {
              v10 -= 2;
              v9 += 2;
              if ( !v10 )
              {
                v9 = &a2[2 * a4];
                break;
              }
            }
          }
          v8 = (v9 - a2) >> 1;
        }
        if ( (v4 & 4) != 0 )
        {
          v11 = (*(a1 + 24) - 4LL);
          do
          {
            v12 = __ldaxr(v11);
            v13 = v12 - 1;
          }
          while ( __stlxr(v13, v11) );
          if ( !v13 )
            _uprv_free_58((*(a1 + 24) - 4LL));
        }
        *(a1 + 8) = 0;
        if ( v8 > 1023 )
        {
          *(a1 + 8) = -32;
          *(a1 + 12) = v8;
        }
        else
        {
          *(a1 + 8) = 32 * v8;
        }
        *(a1 + 24) = a2;
        *(a1 + 16) = a4;
      }
    }
    else
    {
      if ( (v4 & 4) != 0 )
      {
        v14 = (*(a1 + 24) - 4LL);
        do
        {
          v15 = __ldaxr(v14);
          v16 = v15 - 1;
        }
        while ( __stlxr(v16, v14) );
        if ( !v16 )
          _uprv_free_58((*(a1 + 24) - 4LL));
      }
      *(a1 + 8) = 2;
    }
  }
  return a1;
}
