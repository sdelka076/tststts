//
// Group: icu_58ReorderingBuffer
// Total functions: 13
//

//----- (0000000000213B5C) ----------------------------------------------------
__int64 __fastcall icu_58::ReorderingBuffer::previousCC(_QWORD *a1)
{
  unsigned __int64 v1; // x9
  unsigned __int64 v2; // x8
  unsigned __int64 v3; // x8
  unsigned __int64 v5; // x9
  int v6; // w10
  int v7; // t1
  __int64 *v8; // x10
  __int64 v9; // x9
  int v10; // w10
  int v11; // w10
  int v12; // w8
  unsigned int v13; // w8

  v1 = a1[6];
  v2 = a1[3];
  a1[7] = v1;
  if ( v2 >= v1 )
    return 0;
  a1[6] = v1 - 2;
  v3 = *(v1 - 2);
  if ( v3 < 0x300 )
    return 0;
  if ( (v3 & 0xFC00) == 0xDC00 && a1[2] < v1 - 2 )
  {
    v7 = *(v1 - 4);
    v5 = v1 - 4;
    v6 = v7;
    if ( (v7 & 0xFC00) == 0xD800 )
    {
      a1[6] = v5;
      v3 = (v3 + (v6 << 10) - 56613888);
    }
  }
  v8 = *(*a1 + 32LL);
  v9 = *v8;
  if ( v3 >> 11 <= 0x1A )
  {
    v10 = *(v9 + 2LL * (v3 >> 5));
LABEL_19:
    v12 = (v3 & 0x1F) + 4 * v10;
    goto LABEL_20;
  }
  if ( !WORD1(v3) )
  {
    if ( v3 >= 56320 )
      v11 = 0;
    else
      v11 = 320;
    v10 = *(v9 + 2LL * (v11 + (v3 >> 5)));
    goto LABEL_19;
  }
  if ( v3 >= 0x110000 )
  {
    v12 = *(v8 + 6) + 128;
    goto LABEL_20;
  }
  if ( *(v8 + 11) > v3 )
  {
    v10 = *(v9 + 2 * (((v3 >> 5) & 0x3F) + *(v9 + 2LL * ((v3 >> 11) + 2080))));
    goto LABEL_19;
  }
  v12 = *(v8 + 12);
LABEL_20:
  v13 = *(v9 + 2LL * v12);
  if ( v13 >> 9 <= 0x7E )
    return 0;
  else
    return v13;
}

//----- (000000000024F198) ----------------------------------------------------
__int64 __fastcall icu_58::ReorderingBuffer::insert(_QWORD *a1, int a2, unsigned __int8 a3)
{
  __int64 v3; // x8
  __int64 v7; // x8
  unsigned int v8; // t1
  __int64 result; // x0
  _WORD *v10; // x8
  __int64 v11; // x9
  _WORD *v12; // x10
  _WORD *v13; // x12
  __int16 v14; // t1

  v3 = a1[4];
  a1[6] = v3 - 2;
  a1[7] = v3;
  if ( *(v3 - 2) >> 10 == 55 && a1[2] < (v3 - 2) )
  {
    v8 = *(v3 - 4);
    v7 = v3 - 4;
    if ( v8 >> 10 == 54 )
      a1[6] = v7;
  }
  do
    result = icu_58::ReorderingBuffer::previousCC(a1);
  while ( result > a3 );
  v10 = a1[4];
  v11 = 1;
  v12 = a1[7];
  if ( a2 >= 0x10000 )
    v11 = 2;
  a1[4] = &v10[v11];
  do
  {
    v13 = &v10[v11];
    v14 = *--v10;
    *(v13 - 1) = v14;
  }
  while ( v12 != v10 );
  if ( a2 >= 0x10000 )
  {
    *v12 = (a2 >> 10) - 10304;
    v10[1] = a2 & 0x3FF | 0xDC00;
  }
  else
  {
    *v12 = a2;
  }
  if ( a3 <= 1u )
    a1[3] = &v10[v11];
  return result;
}

//----- (00000000002A1E44) ----------------------------------------------------
__int64 __fastcall icu_58::ReorderingBuffer::appendSupplementary(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 a3,
        _DWORD *a4)
{
  __int64 v7; // x24
  __int64 v8; // x26
  unsigned __int64 v10; // x25
  __int64 v11; // x0
  int v12; // w8
  int v13; // w9
  int v14; // w1
  __int64 result; // x0
  __int64 v16; // x8
  int v17; // w8
  __int64 v18; // x8
  __int64 v19; // x8
  unsigned int v20; // t1
  _WORD *v21; // x8
  __int64 v22; // x9
  _WORD *v23; // x10
  _WORD *v24; // x12
  __int16 v25; // t1
  _WORD *v26; // x9
  _WORD *v27; // x8

  if ( *(a1 + 40) <= 1 )
  {
    v7 = *(a1 + 16);
    v8 = *(a1 + 24);
    v10 = *(a1 + 32) - v7;
    icu_58::UnicodeString::releaseBuffer(*(a1 + 8), v10 >> 1);
    v11 = *(a1 + 8);
    v12 = (v10 >> 1) + 2;
    if ( (*(v11 + 8) & 2) != 0 )
      v13 = 54;
    else
      v13 = 2 * *(v11 + 16);
    if ( v12 < v13 )
      v12 = v13;
    if ( v12 <= 256 )
      v14 = 256;
    else
      v14 = v12;
    result = icu_58::UnicodeString::getBuffer(v11, v14);
    *(a1 + 16) = result;
    if ( !result )
    {
      *a4 = 7;
      return result;
    }
    v16 = *(a1 + 8);
    *(a1 + 24) = result + 2LL * ((v8 - v7) >> 1);
    *(a1 + 32) = result + ((v10 << 31) >> 31);
    if ( (*(v16 + 8) & 2) != 0 )
      v17 = 27;
    else
      v17 = *(v16 + 16);
    *(a1 + 40) = v17 - (v10 >> 1);
  }
  if ( a3 && *(a1 + 44) > a3 )
  {
    v18 = *(a1 + 32);
    *(a1 + 48) = v18 - 2;
    *(a1 + 56) = v18;
    if ( *(v18 - 2) >> 10 == 55 && *(a1 + 16) < (v18 - 2) )
    {
      v20 = *(v18 - 4);
      v19 = v18 - 4;
      if ( v20 >> 10 == 54 )
        *(a1 + 48) = v19;
    }
    while ( icu_58::ReorderingBuffer::previousCC(a1) > a3 )
      ;
    v21 = *(a1 + 32);
    v22 = 1;
    v23 = *(a1 + 56);
    if ( a2 >= 0x10000 )
      v22 = 2;
    *(a1 + 32) = &v21[v22];
    do
    {
      v24 = &v21[v22];
      v25 = *--v21;
      *(v24 - 1) = v25;
    }
    while ( v23 != v21 );
    if ( a2 >= 0x10000 )
    {
      *v23 = (a2 >> 10) - 10304;
      v21[1] = a2 & 0x3FF | 0xDC00;
    }
    else
    {
      *v23 = a2;
    }
    if ( a3 > 1u )
      goto LABEL_35;
    v27 = &v21[v22];
  }
  else
  {
    v26 = *(a1 + 32);
    *v26 = (a2 >> 10) - 10304;
    v27 = v26 + 2;
    v26[1] = a2 & 0x3FF | 0xDC00;
    *(a1 + 32) = v26 + 2;
    *(a1 + 44) = a3;
    if ( a3 > 1u )
      goto LABEL_35;
  }
  *(a1 + 24) = v27;
LABEL_35:
  *(a1 + 40) -= 2;
  return 1;
}

//----- (00000000002C478C) ----------------------------------------------------
__int64 __fastcall icu_58::ReorderingBuffer::resize(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v3; // x23
  __int64 v4; // x25
  unsigned __int64 v7; // x24
  __int64 v9; // x0
  int v10; // w8
  int v11; // w9
  int v12; // w1
  __int64 result; // x0
  __int64 v14; // x8
  int v15; // w8

  v3 = *(a1 + 16);
  v4 = *(a1 + 24);
  v7 = *(a1 + 32) - v3;
  icu_58::UnicodeString::releaseBuffer(*(a1 + 8), v7 >> 1);
  v9 = *(a1 + 8);
  v10 = (v7 >> 1) + a2;
  if ( (*(v9 + 8) & 2) != 0 )
    v11 = 54;
  else
    v11 = 2 * *(v9 + 16);
  if ( v10 < v11 )
    v10 = v11;
  if ( v10 <= 256 )
    v12 = 256;
  else
    v12 = v10;
  result = icu_58::UnicodeString::getBuffer(v9, v12);
  *(a1 + 16) = result;
  if ( result )
  {
    v14 = *(a1 + 8);
    *(a1 + 24) = result + 2LL * ((v4 - v3) >> 1);
    *(a1 + 32) = result + ((v7 << 31) >> 31);
    if ( (*(v14 + 8) & 2) != 0 )
      v15 = 27;
    else
      v15 = *(v14 + 16);
    *(a1 + 40) = v15 - (v7 >> 1);
    return 1;
  }
  else
  {
    *a3 = 7;
  }
  return result;
}

//----- (00000000002D789C) ----------------------------------------------------
__int64 __fastcall icu_58::ReorderingBuffer::remove(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x9
  int v3; // w8

  v1 = *(result + 8);
  v2 = *(result + 16);
  *(result + 24) = v2;
  *(result + 32) = v2;
  if ( (*(v1 + 8) & 2) != 0 )
    v3 = 27;
  else
    v3 = *(v1 + 16);
  *(result + 40) = v3;
  *(result + 44) = 0;
  return result;
}

//----- (00000000004155E8) ----------------------------------------------------
__int64 __fastcall icu_58::ReorderingBuffer::appendZeroCC(__int64 a1, unsigned int a2, _DWORD *a3)
{
  int v3; // w8
  int v4; // w23
  __int64 v7; // x24
  __int64 v8; // x26
  unsigned __int64 v10; // x25
  __int64 v11; // x0
  int v12; // w8
  int v13; // w9
  int v14; // w1
  __int64 result; // x0
  __int64 v16; // x8
  int v17; // w8
  _WORD *v18; // x9
  _WORD *v19; // x8

  v3 = *(a1 + 40);
  if ( a2 < 0x10000 )
    v4 = 1;
  else
    v4 = 2;
  if ( v3 < v4 )
  {
    v7 = *(a1 + 16);
    v8 = *(a1 + 24);
    v10 = *(a1 + 32) - v7;
    icu_58::UnicodeString::releaseBuffer(*(a1 + 8), v10 >> 1);
    v11 = *(a1 + 8);
    v12 = v4 + (v10 >> 1);
    if ( (*(v11 + 8) & 2) != 0 )
      v13 = 54;
    else
      v13 = 2 * *(v11 + 16);
    if ( v12 < v13 )
      v12 = v13;
    if ( v12 <= 256 )
      v14 = 256;
    else
      v14 = v12;
    result = icu_58::UnicodeString::getBuffer(v11, v14);
    *(a1 + 16) = result;
    if ( !result )
    {
      *a3 = 7;
      return result;
    }
    v16 = *(a1 + 8);
    *(a1 + 24) = result + 2LL * ((v8 - v7) >> 1);
    *(a1 + 32) = result + ((v10 << 31) >> 31);
    if ( (*(v16 + 8) & 2) != 0 )
      v17 = 27;
    else
      v17 = *(v16 + 16);
    v3 = v17 - (v10 >> 1);
    *(a1 + 40) = v3;
  }
  *(a1 + 40) = v3 - v4;
  v18 = *(a1 + 32);
  if ( HIWORD(a2) )
  {
    *v18 = (a2 >> 10) - 10304;
    v19 = v18 + 2;
    v18[1] = a2 & 0x3FF | 0xDC00;
    *(a1 + 32) = v18 + 2;
  }
  else
  {
    v19 = v18 + 1;
    *(a1 + 32) = v18 + 1;
    *v18 = a2;
  }
  *(a1 + 44) = 0;
  *(a1 + 24) = v19;
  return 1;
}

//----- (0000000000467C74) ----------------------------------------------------
bool __fastcall icu_58::ReorderingBuffer::equals(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // x8
  unsigned __int16 *v4; // x0
  unsigned __int64 v5; // x9
  unsigned __int64 v6; // x2

  v3 = *(a1 + 32);
  v4 = *(a1 + 16);
  v5 = a3 - a2;
  v6 = (v3 - v4) >> 1;
  return v6 == (v5 >> 1) && _u_memcmp_58(v4, a2, v6) == 0;
}

//----- (000000000047D4E8) ----------------------------------------------------
__int64 __fastcall icu_58::ReorderingBuffer::init(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v4; // x0
  int v6; // w21
  __int64 result; // x0
  __int64 v8; // x9
  __int64 v9; // x8
  int v10; // w9
  unsigned __int8 v11; // w0

  v4 = *(a1 + 8);
  if ( *(v4 + 8) < 0 )
    v6 = *(v4 + 12);
  else
    v6 = *(v4 + 8) >> 5;
  result = icu_58::UnicodeString::getBuffer(v4, a2);
  *(a1 + 16) = result;
  if ( result )
  {
    v8 = *(a1 + 8);
    v9 = result + 2LL * v6;
    *(a1 + 32) = v9;
    if ( (*(v8 + 8) & 2) != 0 )
      v10 = 27;
    else
      v10 = *(v8 + 16);
    *(a1 + 40) = v10 - v6;
    *(a1 + 24) = result;
    if ( v6 )
    {
      *(a1 + 48) = v9;
      v11 = icu_58::ReorderingBuffer::previousCC(a1);
      *(a1 + 44) = v11;
      if ( v11 >= 2u )
      {
        while ( icu_58::ReorderingBuffer::previousCC(a1) > 1u )
          ;
      }
      *(a1 + 24) = *(a1 + 56);
    }
    else
    {
      *(a1 + 44) = 0;
    }
    return 1;
  }
  else
  {
    *a3 = 7;
  }
  return result;
}

//----- (00000000005335D0) ----------------------------------------------------
_QWORD *__fastcall icu_58::ReorderingBuffer::skipPrevious(_QWORD *result)
{
  __int64 v1; // x8
  __int64 v2; // x8
  unsigned int v3; // t1

  v1 = result[6];
  result[6] = v1 - 2;
  result[7] = v1;
  if ( *(v1 - 2) >> 10 == 55 && result[2] < (v1 - 2) )
  {
    v3 = *(v1 - 4);
    v2 = v1 - 4;
    if ( v3 >> 10 == 54 )
      result[6] = v2;
  }
  return result;
}

//----- (0000000000553EA8) ----------------------------------------------------
__int64 __fastcall icu_58::ReorderingBuffer::appendZeroCC(__int64 a1, _BYTE *a2, _BYTE *a3, _DWORD *a4)
{
  signed __int64 v4; // x24
  unsigned __int64 v5; // x20
  __int64 v8; // x25
  __int64 v9; // x27
  unsigned __int64 v11; // x26
  __int64 v12; // x0
  int v13; // w8
  int v14; // w9
  void *v15; // x0
  int v16; // w1
  __int64 result; // x0
  __int64 v18; // x9
  __int64 v19; // x8
  int v20; // w8
  __int64 v21; // x8
  int v22; // w9
  __int64 v23; // x8

  if ( a2 != a3 )
  {
    v4 = a3 - a2;
    v5 = (a3 - a2) >> 1;
    if ( *(a1 + 40) >= v5 )
    {
      v15 = *(a1 + 32);
    }
    else
    {
      v8 = *(a1 + 16);
      v9 = *(a1 + 24);
      v11 = *(a1 + 32) - v8;
      icu_58::UnicodeString::releaseBuffer(*(a1 + 8), v11 >> 1);
      v12 = *(a1 + 8);
      v13 = (v11 >> 1) + v5;
      if ( (*(v12 + 8) & 2) != 0 )
        v14 = 54;
      else
        v14 = 2 * *(v12 + 16);
      if ( v13 < v14 )
        v13 = v14;
      if ( v13 <= 256 )
        v16 = 256;
      else
        v16 = v13;
      result = icu_58::UnicodeString::getBuffer(v12, v16);
      *(a1 + 16) = result;
      if ( !result )
      {
        *a4 = 7;
        return result;
      }
      v18 = *(a1 + 8);
      v19 = result;
      v15 = (result + ((v11 << 31) >> 31));
      *(a1 + 24) = v19 + 2LL * ((v9 - v8) >> 1);
      *(a1 + 32) = v15;
      if ( (*(v18 + 8) & 2) != 0 )
        v20 = 27;
      else
        v20 = *(v18 + 16);
      *(a1 + 40) = v20 - (v11 >> 1);
    }
    _u_memcpy_58(v15, a2, v5);
    v21 = *(a1 + 32);
    v22 = *(a1 + 40);
    *(a1 + 44) = 0;
    v23 = v21 + (v4 << 31 >> 31);
    *(a1 + 24) = v23;
    *(a1 + 32) = v23;
    *(a1 + 40) = v22 - v5;
  }
  return 1;
}

//----- (0000000000610794) ----------------------------------------------------
__int64 __fastcall icu_58::ReorderingBuffer::removeSuffix(__int64 result, int a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  int v4; // w11
  int v5; // w9
  __int64 v6; // x9

  v2 = *(result + 32);
  v3 = *(result + 16);
  if ( a2 >= (v2 - v3) >> 1 )
  {
    v6 = *(result + 8);
    *(result + 32) = v3;
    if ( (*(v6 + 8) & 2) != 0 )
      v5 = 27;
    else
      v5 = *(v6 + 16);
  }
  else
  {
    v4 = *(result + 40);
    v3 = v2 - 2LL * a2;
    *(result + 32) = v3;
    v5 = v4 + a2;
  }
  *(result + 40) = v5;
  *(result + 44) = 0;
  *(result + 24) = v3;
  return result;
}

//----- (00000000008AA1CC) ----------------------------------------------------
__int64 __fastcall icu_58::ReorderingBuffer::append(
        __int64 a1,
        unsigned __int16 *a2,
        int a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        _DWORD *a6)
{
  int v6; // w8
  __int64 v13; // x26
  __int64 v14; // x28
  unsigned __int64 v15; // x27
  __int64 v16; // x0
  int v17; // w8
  int v18; // w9
  int v19; // w1
  __int64 result; // x0
  __int64 v21; // x8
  int v22; // w8
  int v23; // w25
  int v24; // w26
  int v25; // w8
  unsigned __int64 v26; // x10
  unsigned __int64 v27; // x8
  __int64 v28; // x8
  unsigned __int64 v29; // x12
  __int64 v30; // x9
  _WORD *v31; // x9
  unsigned __int16 *v32; // x11
  unsigned __int16 *v33; // x8
  __int16 v34; // t1
  unsigned __int64 v35; // x11
  __int128 *v36; // x14
  _OWORD *v37; // x10
  unsigned __int64 v38; // x15
  __int128 v39; // q0
  __int128 v40; // q1
  __int64 v41; // x8
  __int64 v42; // x8
  unsigned int v43; // t1
  _WORD *v44; // x8
  __int64 v45; // x9
  _WORD *v46; // x10
  _WORD *v47; // x12
  __int16 v48; // t1
  unsigned __int64 v49; // x1
  __int64 v50; // x28
  int v51; // w8
  unsigned __int8 v52; // w2
  __int64 *v53; // x9
  __int64 v54; // x8
  int v55; // w9
  int v56; // w9
  int v57; // w9
  unsigned int v58; // w8

  if ( !a3 )
    return 1;
  v6 = *(a1 + 40);
  if ( v6 < a3 )
  {
    v13 = *(a1 + 16);
    v14 = *(a1 + 24);
    v15 = *(a1 + 32) - v13;
    icu_58::UnicodeString::releaseBuffer(*(a1 + 8), v15 >> 1);
    v16 = *(a1 + 8);
    v17 = (v15 >> 1) + a3;
    if ( (*(v16 + 8) & 2) != 0 )
      v18 = 54;
    else
      v18 = 2 * *(v16 + 16);
    if ( v17 < v18 )
      v17 = v18;
    if ( v17 <= 256 )
      v19 = 256;
    else
      v19 = v17;
    result = icu_58::UnicodeString::getBuffer(v16, v19);
    *(a1 + 16) = result;
    if ( !result )
    {
      *a6 = 7;
      return result;
    }
    v21 = *(a1 + 8);
    *(a1 + 24) = result + 2LL * ((v14 - v13) >> 1);
    *(a1 + 32) = result + ((v15 << 31) >> 31);
    if ( (*(v21 + 8) & 2) != 0 )
      v22 = 27;
    else
      v22 = *(v21 + 16);
    v6 = v22 - (v15 >> 1);
    *(a1 + 40) = v6;
  }
  *(a1 + 40) = v6 - a3;
  if ( a4 && *(a1 + 44) > a4 )
  {
    v23 = *a2;
    v24 = 1;
    if ( a3 != 1 && (v23 & 0xFC00) == 0xD800 )
    {
      v25 = a2[1];
      if ( (v25 & 0xFC00) == 0xDC00 )
      {
        v23 = v25 + (v23 << 10) - 56613888;
        v24 = 2;
      }
      else
      {
        v24 = 1;
      }
    }
    v41 = *(a1 + 32);
    *(a1 + 48) = v41 - 2;
    *(a1 + 56) = v41;
    if ( *(v41 - 2) >> 10 == 55 && *(a1 + 16) < (v41 - 2) )
    {
      v43 = *(v41 - 4);
      v42 = v41 - 4;
      if ( v43 >> 10 == 54 )
        *(a1 + 48) = v42;
    }
    while ( icu_58::ReorderingBuffer::previousCC(a1) > a4 )
      ;
    v44 = *(a1 + 32);
    v45 = 1;
    v46 = *(a1 + 56);
    if ( v23 >= 0x10000 )
      v45 = 2;
    *(a1 + 32) = &v44[v45];
    do
    {
      v47 = &v44[v45];
      v48 = *--v44;
      *(v47 - 1) = v48;
    }
    while ( v46 != v44 );
    if ( v23 >= 0x10000 )
    {
      *v46 = (v23 >> 10) - 10304;
      v44[1] = v23 & 0x3FF | 0xDC00;
    }
    else
    {
      *v46 = v23;
    }
    if ( a4 <= 1u )
      *(a1 + 24) = &v44[v45];
    if ( v24 < a3 )
    {
      while ( 1 )
      {
        v49 = a2[v24];
        v50 = v24 + 1LL;
        if ( v50 != a3 && (v49 & 0xFC00) == 0xD800 )
        {
          v51 = a2[v50];
          if ( (v51 & 0xFC00) == 0xDC00 )
          {
            LODWORD(v50) = v24 + 2;
            v49 = ((v49 << 10) - 56613888 + v51);
          }
        }
        v52 = a5;
        if ( v50 >= a3 )
          goto LABEL_78;
        v53 = *(*a1 + 32LL);
        v54 = *v53;
        if ( v49 >> 11 <= 0x1A )
          break;
        if ( !WORD1(v49) )
        {
          if ( v49 >= 56320 )
            v56 = 0;
          else
            v56 = 320;
          v55 = *(v54 + 2LL * (v56 + (v49 >> 5)));
          goto LABEL_74;
        }
        if ( v49 >= 0x110000 )
        {
          v57 = *(v53 + 6) + 128;
          goto LABEL_75;
        }
        if ( *(v53 + 11) > v49 )
        {
          v55 = *(v54 + 2 * (((v49 >> 5) & 0x3F) + *(v54 + 2LL * ((v49 >> 11) + 2080))));
          goto LABEL_74;
        }
        v57 = *(v53 + 12);
LABEL_75:
        v58 = *(v54 + 2LL * v57);
        if ( v58 >> 9 <= 0x7E )
          v52 = 0;
        else
          v52 = v58;
LABEL_78:
        if ( v49 >= 0x10000 )
          icu_58::ReorderingBuffer::appendSupplementary(a1, v49, v52, a6);
        else
          ___ZN6icu_5816ReorderingBuffer9appendBMPEthR10UErrorCode(a1, v49, v52, a6);
        v24 = v50;
        if ( v50 >= a3 )
          return 1;
      }
      v55 = *(v54 + 2LL * (v49 >> 5));
LABEL_74:
      v57 = (v49 & 0x1F) + 4 * v55;
      goto LABEL_75;
    }
    return 1;
  }
  if ( a5 <= 1u )
  {
    v26 = *(a1 + 32);
    v27 = v26 + 2LL * a3;
LABEL_27:
    *(a1 + 24) = v27;
    goto LABEL_28;
  }
  v26 = *(a1 + 32);
  if ( a4 <= 1u )
  {
    v27 = v26 + 2;
    goto LABEL_27;
  }
LABEL_28:
  v28 = a3;
  v29 = ((v28 * 2 - 2) >> 1) + 1;
  if ( v29 >= 0x10 && ((v30 = a3, v26 >= &a2[v30]) || v26 + v30 * 2 <= a2) )
  {
    v35 = v29 & 0xFFFFFFFFFFFFFFF0LL;
    v36 = (a2 + 8);
    v31 = (v26 + v35 * 2);
    v32 = &a2[v35];
    v37 = (v26 + 16);
    v38 = v29 & 0xFFFFFFFFFFFFFFF0LL;
    do
    {
      v39 = *(v36 - 1);
      v40 = *v36;
      v38 -= 16LL;
      v36 += 2;
      *(v37 - 1) = v39;
      *v37 = v40;
      v37 += 2;
    }
    while ( v38 );
    if ( v29 == (v29 & 0xFFFFFFFFFFFFFFF0LL) )
      goto LABEL_34;
  }
  else
  {
    v31 = v26;
    v32 = a2;
  }
  v33 = &a2[v28];
  do
  {
    v34 = *v32++;
    *v31++ = v34;
  }
  while ( v33 != v32 );
LABEL_34:
  *(a1 + 32) = v31;
  *(a1 + 44) = a5;
  return 1;
}

//----- (00000000009D95B8) ----------------------------------------------------
__int64 __fastcall icu_58::ReorderingBuffer::appendBMP(
        icu_58::ReorderingBuffer *this,
        __int16 a2,
        unsigned __int8 a3,
        _DWORD *a4)
{
  __int64 v7; // x24
  __int64 v8; // x26
  unsigned __int64 v10; // x25
  __int64 v11; // x0
  int v12; // w8
  int v13; // w9
  int v14; // w1
  __int64 result; // x0
  __int64 v16; // x8
  int v17; // w8
  __int64 v18; // x8
  __int64 v19; // x8
  unsigned int v20; // t1
  _WORD *v21; // x10
  _WORD *v22; // x9
  _WORD *v23; // x8
  __int16 v24; // t1
  _WORD *v25; // x8
  _WORD *v26; // x9

  if ( *(this + 10) )
  {
    if ( !a3 )
      goto LABEL_28;
  }
  else
  {
    v7 = *(this + 2);
    v8 = *(this + 3);
    v10 = *(this + 4) - v7;
    ___ZN6icu_5813UnicodeString13releaseBufferEi(*(this + 1), v10 >> 1);
    v11 = *(this + 1);
    v12 = (v10 >> 1) + 1;
    if ( (*(v11 + 8) & 2) != 0 )
      v13 = 54;
    else
      v13 = 2 * *(v11 + 16);
    if ( v12 < v13 )
      v12 = v13;
    if ( v12 <= 256 )
      v14 = 256;
    else
      v14 = v12;
    result = ___ZN6icu_5813UnicodeString9getBufferEi(v11, v14);
    *(this + 2) = result;
    if ( !result )
    {
      *a4 = 7;
      return result;
    }
    v16 = *(this + 1);
    *(this + 3) = result + 2LL * ((v8 - v7) >> 1);
    *(this + 4) = result + ((v10 << 31) >> 31);
    if ( (*(v16 + 8) & 2) != 0 )
      v17 = 27;
    else
      v17 = *(v16 + 16);
    *(this + 10) = v17 - (v10 >> 1);
    if ( !a3 )
      goto LABEL_28;
  }
  if ( *(this + 44) > a3 )
  {
    v18 = *(this + 4);
    *(this + 6) = v18 - 2;
    *(this + 7) = v18;
    if ( *(v18 - 2) >> 10 == 55 && *(this + 2) < (v18 - 2) )
    {
      v20 = *(v18 - 4);
      v19 = v18 - 4;
      if ( v20 >> 10 == 54 )
        *(this + 6) = v19;
    }
    while ( ___ZN6icu_5816ReorderingBuffer10previousCCEv(this) > a3 )
      ;
    v21 = *(this + 4);
    v22 = *(this + 7);
    *(this + 4) = v21 + 1;
    v23 = v21;
    do
    {
      v24 = *--v23;
      *v21 = v24;
      v21 = v23;
    }
    while ( v22 != v23 );
    *v22 = a2;
    if ( a3 > 1u )
      goto LABEL_30;
    v25 = v23 + 1;
    goto LABEL_29;
  }
LABEL_28:
  v26 = *(this + 4);
  v25 = v26 + 1;
  *(this + 4) = v26 + 1;
  *v26 = a2;
  *(this + 44) = a3;
  if ( a3 <= 1u )
LABEL_29:
    *(this + 3) = v25;
LABEL_30:
  --*(this + 10);
  return 1;
}
