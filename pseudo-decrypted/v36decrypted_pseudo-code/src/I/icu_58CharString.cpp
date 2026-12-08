//
// Group: icu_58CharString
// Total functions: 10
//

//----- (00000000001BAD40) ----------------------------------------------------
__int64 __fastcall icu_58::CharString::append(__int64 a1, const char *a2, int a3, int *a4)
{
  int v6; // w21
  int v8; // w8
  unsigned __int64 v10; // x9
  __int64 v11; // x8
  const char *v12; // x10
  unsigned __int64 v13; // x9
  __int64 v14; // x8
  int v15; // w8
  void *p; // [xsp+8h] [xbp-78h] BYREF
  int v17; // [xsp+10h] [xbp-70h]
  __int16 v18; // [xsp+14h] [xbp-6Ch] BYREF
  unsigned int v19; // [xsp+40h] [xbp-40h]
  __int64 v20; // [xsp+48h] [xbp-38h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a4 <= 0 )
  {
    v6 = a3;
    if ( a3 < -1 || !a2 && a3 )
    {
      v8 = 1;
LABEL_6:
      *a4 = v8;
      return a1;
    }
    if ( a3 < 0 )
      v6 = __strlen(a2);
    if ( v6 >= 1 )
    {
      v10 = *a1;
      v11 = *(a1 + 56);
      v12 = (*a1 + v11);
      if ( v12 == a2 )
      {
        if ( v6 < *(a1 + 8) - v11 )
        {
          v15 = v11 + v6;
          *(a1 + 56) = v15;
          *(v10 + v15) = 0;
          return a1;
        }
        v8 = 5;
        goto LABEL_6;
      }
      if ( v10 <= a2 && v12 > a2 && v6 >= *(a1 + 8) - v11 )
      {
        v18 = 0;
        v17 = 40;
        p = &v18 + 1;
        v19 = 0;
        icu_58::CharString::append(&p, a2, v6, a4);
        a1 = icu_58::CharString::append(a1, p, v19, a4);
        if ( v18 )
          _uprv_free_58(p);
      }
      else if ( icu_58::CharString::ensureCapacity(a1, v11 + v6 + 1, 0, a4) )
      {
        __memcpy((*a1 + *(a1 + 56)), a2, v6);
        v13 = *a1;
        v14 = *(a1 + 56) + v6;
        *(a1 + 56) = v14;
        *(v13 + v14) = 0;
      }
    }
  }
  return a1;
}

//----- (00000000002526D8) ----------------------------------------------------
__int64 __fastcall icu_58::CharString::append(__int64 a1, char a2, int *a3)
{
  __int64 v5; // x8
  __int64 v6; // x9

  if ( icu_58::CharString::ensureCapacity(a1, *(a1 + 56) + 2, 0, a3) )
  {
    v5 = *(a1 + 56);
    v6 = *a1;
    *(a1 + 56) = v5 + 1;
    *(v6 + v5) = a2;
    *(*a1 + *(a1 + 56)) = 0;
  }
  return a1;
}

//----- (000000000040DE70) ----------------------------------------------------
__int64 __fastcall icu_58::CharString::getAppendBuffer(__int64 a1, int a2, int a3, int *a4, int *a5)
{
  int v7; // w8
  int v9; // w9

  if ( *a5 >= 1 )
    goto LABEL_2;
  v7 = *(a1 + 56);
  v9 = *(a1 + 8) + ~v7;
  if ( v9 >= a2 )
  {
    *a4 = v9;
  }
  else
  {
    if ( !icu_58::CharString::ensureCapacity(a1, v7 + 1 + a2, v7 + 1 + a3, a5) )
    {
LABEL_2:
      *a4 = 0;
      return 0;
    }
    *a4 = *(a1 + 8) + ~*(a1 + 56);
  }
  return *a1 + *(a1 + 56);
}

//----- (0000000000462BFC) ----------------------------------------------------
__int64 __fastcall icu_58::CharString::appendInvariantChars(__int64 a1, __int64 a2, int *a3)
{
  int v5; // w8
  _WORD *v8; // x0
  int v9; // w1
  unsigned int v10; // w8
  int v11; // w11
  unsigned int v12; // w8

  if ( *a3 <= 0 )
  {
    v5 = *(a2 + 8);
    if ( (v5 & 0x11) != 0 )
    {
      v8 = 0;
    }
    else if ( (v5 & 2) != 0 )
    {
      v8 = (a2 + 10);
    }
    else
    {
      v8 = *(a2 + 24);
    }
    if ( v5 >= 0 )
      v9 = v5 >> 5;
    else
      v9 = *(a2 + 12);
    if ( _uprv_isInvariantUString_58(v8, v9) )
    {
      v10 = *(a2 + 8);
      v11 = v10;
      v12 = v10 >> 5;
      if ( v11 < 0 )
        v12 = *(a2 + 12);
      if ( icu_58::CharString::ensureCapacity(a1, *(a1 + 56) + v12 + 1, 0, a3) )
        *(a1 + 56) += icu_58::UnicodeString::extract(a2, 0, 0x7FFFFFFF, (*a1 + *(a1 + 56)), *(a1 + 8) - *(a1 + 56));
    }
    else
    {
      *a3 = 26;
    }
  }
  return a1;
}

//----- (00000000005737AC) ----------------------------------------------------
__int64 __fastcall icu_58::CharString::ensureEndsWithFileSeparator(__int64 a1, int *a2)
{
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x9

  if ( *a2 <= 0 )
  {
    v4 = *(a1 + 56);
    if ( v4 >= 1 && *(v4 + *a1 - 1) != 47 && icu_58::CharString::ensureCapacity(a1, v4 + 2, 0, a2) )
    {
      v5 = *(a1 + 56);
      v6 = *a1;
      *(a1 + 56) = v5 + 1;
      *(v6 + v5) = 47;
      *(*a1 + *(a1 + 56)) = 0;
    }
  }
  return a1;
}

//----- (00000000005DFCB4) ----------------------------------------------------
__int64 __fastcall icu_58::CharString::appendPathPart(__int64 a1, const char *a2, int a3, int *a4)
{
  __int64 v7; // x8
  __int64 v9; // x8
  __int64 v10; // x9

  if ( a3 && *a4 <= 0 )
  {
    v7 = *(a1 + 56);
    if ( v7 >= 1 && *(v7 + *a1 - 1) != 47 && icu_58::CharString::ensureCapacity(a1, v7 + 2, 0, a4) )
    {
      v9 = *(a1 + 56);
      v10 = *a1;
      *(a1 + 56) = v9 + 1;
      *(v10 + v9) = 47;
      *(*a1 + *(a1 + 56)) = 0;
    }
    icu_58::CharString::append(a1, a2, a3, a4);
  }
  return a1;
}

//----- (00000000005F08A0) ----------------------------------------------------
__int64 __fastcall icu_58::CharString::ensureCapacity(__int64 a1, int a2, int a3, int *a4)
{
  int v5; // w8
  int v8; // w8
  int v9; // w23
  int v11; // w24
  void *v12; // x0
  void *v13; // x22
  int v14; // w8
  int v15; // w23
  void *v16; // x0
  void *v17; // x22
  int v18; // w8

  if ( *a4 > 0 )
    return 0;
  v5 = *(a1 + 8);
  if ( v5 >= a2 )
    return 1;
  v8 = v5 + a2;
  if ( a3 )
    v9 = a3;
  else
    v9 = v8;
  if ( v9 > a2 && v9 >= 1 )
  {
    v11 = *(a1 + 56);
    v12 = _uprv_malloc_58(v9);
    if ( v12 )
    {
      v13 = v12;
      if ( (v11 & 0x80000000) == 0 )
      {
        v14 = *(a1 + 8);
        if ( v14 >= v11 + 1 )
          v14 = v11 + 1;
        if ( v14 > v9 )
          v14 = v9;
        __memcpy(v12, *a1, v14);
      }
      if ( *(a1 + 12) )
        _uprv_free_58(*a1);
      *a1 = v13;
      *(a1 + 8) = v9;
LABEL_31:
      *(a1 + 12) = 1;
      return 1;
    }
  }
  if ( a2 >= 1 )
  {
    v15 = *(a1 + 56);
    v16 = _uprv_malloc_58(a2);
    if ( v16 )
    {
      v17 = v16;
      if ( (v15 & 0x80000000) == 0 )
      {
        v18 = *(a1 + 8);
        if ( v18 >= v15 + 1 )
          v18 = v15 + 1;
        if ( v18 > a2 )
          v18 = a2;
        __memcpy(v16, *a1, v18);
      }
      if ( *(a1 + 12) )
        _uprv_free_58(*a1);
      *a1 = v17;
      *(a1 + 8) = a2;
      goto LABEL_31;
    }
  }
  *a4 = 7;
  return 0;
}

//----- (000000000065A574) ----------------------------------------------------
__int64 __fastcall icu_58::CharString::copyFrom(__int64 a1, __int64 a2, int *a3)
{
  __int64 v5; // x8
  void *v6; // x0

  if ( a1 != a2 && *a3 <= 0 && icu_58::CharString::ensureCapacity(a1, *(a2 + 56) + 1, 0, a3) )
  {
    v5 = *(a2 + 56);
    v6 = *a1;
    *(a1 + 56) = v5;
    __memcpy(v6, *a2, v5 + 1);
  }
  return a1;
}

//----- (00000000006CB908) ----------------------------------------------------
__int64 *__fastcall icu_58::CharString::truncate(__int64 *result, int a2)
{
  int v2; // w8
  __int64 v3; // x9

  v2 = a2 & ~(a2 >> 31);
  if ( v2 < *(result + 14) )
  {
    v3 = *result;
    *(result + 14) = v2;
    *(v3 + v2) = 0;
  }
  return result;
}

//----- (00000000008B4D24) ----------------------------------------------------
__int64 __fastcall icu_58::CharString::lastIndexOf(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // x9
  __int64 result; // x0

  v2 = *(a1 + 56);
  while ( 1 )
  {
    result = v2 - 1;
    if ( v2 < 1 )
      break;
    if ( *(*a1 + v2-- - 1) == a2 )
      return result;
  }
  return 0xFFFFFFFFLL;
}
