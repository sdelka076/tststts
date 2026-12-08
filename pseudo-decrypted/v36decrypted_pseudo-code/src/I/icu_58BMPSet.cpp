//
// Group: icu_58BMPSet
// Total functions: 10
//

//----- (000000000049EFE0) ----------------------------------------------------
__int64 __fastcall icu_58::BMPSet::spanBack(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // x11
  unsigned __int64 v5; // x12
  unsigned int v6; // t1
  unsigned int v7; // w15
  __int64 v8; // x11
  __int64 v9; // x14
  int v10; // w15
  int v11; // w12
  unsigned __int64 v12; // x13
  unsigned int v13; // w14
  __int64 v14; // x14
  __int64 v15; // x15
  int v16; // w13
  int v17; // w16
  __int64 v18; // x15
  int v19; // w16
  int v20; // w16
  unsigned __int64 v21; // x12
  unsigned int v22; // t1
  unsigned int v23; // w15
  __int64 v24; // x11
  __int64 v25; // x14
  int v26; // w15
  int v27; // w12
  unsigned __int64 v28; // x13
  unsigned int v29; // w14
  __int64 v30; // x14
  __int64 v31; // x15
  int v32; // w13
  int v33; // w16
  __int64 v34; // x15
  int v35; // w16
  int v36; // w16

  v4 = a3;
  if ( !a4 )
  {
    while ( 1 )
    {
      v22 = *(v4 - 2);
      v4 -= 2;
      v21 = v22;
      if ( v22 <= 0x7F )
      {
        if ( *(a1 + v21 + 8) )
          return a3;
        goto LABEL_45;
      }
      if ( v21 <= 0x7FF )
      {
        if ( (*(a1 + 4 * (v21 & 0x3F) + 200) & (1 << (v21 >> 6))) != 0 )
          return a3;
        goto LABEL_45;
      }
      if ( v21 >> 11 != 27 )
        break;
      if ( v21 >> 10 < 0x37 || v4 == a2 || (v23 = *(a3 - 4), v23 >> 10 != 54) )
      {
        v30 = *(a1 + 764);
        v31 = *(a1 + 784);
        if ( *(v31 + 4 * v30) > v21 )
          goto LABEL_67;
        v32 = *(a1 + 768);
        if ( v30 < v32 && *(v31 + 4LL * (v32 - 1)) > v21 )
        {
          while ( 1 )
          {
            v33 = (v32 + v30) >> 1;
            if ( v33 == v30 )
              break;
            if ( *(v31 + 4LL * v33) > v21 )
              v32 = (v32 + v30) >> 1;
            else
              LODWORD(v30) = (v32 + v30) >> 1;
          }
        }
LABEL_75:
        if ( (v32 & 1) != 0 )
          return a3;
        goto LABEL_45;
      }
      v24 = *(a1 + 776);
      v25 = *(a1 + 784);
      v26 = v21 + (v23 << 10) - 56613888;
      if ( *(v25 + 4 * v24) <= v26 )
      {
        v27 = *(a1 + 780);
        if ( v24 < v27 && *(v25 + 4LL * (v27 - 1)) > v26 )
        {
          while ( 1 )
          {
            v36 = (v27 + v24) >> 1;
            if ( v36 == v24 )
              break;
            if ( *(v25 + 4LL * v36) > v26 )
              v27 = (v27 + v24) >> 1;
            else
              LODWORD(v24) = (v27 + v24) >> 1;
          }
        }
      }
      else
      {
        LOBYTE(v27) = *(a1 + 776);
      }
      v4 = a3 - 4;
      if ( (v27 & 1) != 0 )
        return a3;
LABEL_45:
      a3 = v4;
      if ( v4 == a2 )
        return a2;
    }
    v28 = v21 >> 12;
    v29 = (*(a1 + 4 * ((v21 >> 6) & 0x3F) + 456) >> (v21 >> 12)) & 0x10001;
    if ( v29 <= 1 )
    {
      if ( v29 )
        return a3;
      goto LABEL_45;
    }
    v30 = *(a1 + 712 + 4 * v28);
    v34 = *(a1 + 784);
    if ( *(v34 + 4 * v30) > v21 )
    {
LABEL_67:
      if ( (v30 & 1) != 0 )
        return a3;
      goto LABEL_45;
    }
    v32 = *(a1 + 712 + 4LL * (v28 + 1));
    if ( v30 < v32 && *(v34 + 4LL * (v32 - 1)) > v21 )
    {
      while ( 1 )
      {
        v35 = (v32 + v30) >> 1;
        if ( v35 == v30 )
          break;
        if ( *(v34 + 4LL * v35) > v21 )
          v32 = (v32 + v30) >> 1;
        else
          LODWORD(v30) = (v32 + v30) >> 1;
      }
    }
    goto LABEL_75;
  }
  do
  {
    v6 = *(v4 - 2);
    v4 -= 2;
    v5 = v6;
    if ( v6 <= 0x7F )
    {
      if ( !*(a1 + v5 + 8) )
        return a3;
      goto LABEL_4;
    }
    if ( v5 <= 0x7FF )
    {
      if ( (*(a1 + 4 * (v5 & 0x3F) + 200) & (1 << (v5 >> 6))) == 0 )
        return a3;
      goto LABEL_4;
    }
    if ( v5 >> 11 != 27 )
    {
      v12 = v5 >> 12;
      v13 = (*(a1 + 4 * ((v5 >> 6) & 0x3F) + 456) >> (v5 >> 12)) & 0x10001;
      if ( v13 <= 1 )
      {
        if ( !v13 )
          return a3;
        goto LABEL_4;
      }
      v14 = *(a1 + 712 + 4 * v12);
      v18 = *(a1 + 784);
      if ( *(v18 + 4 * v14) > v5 )
      {
LABEL_26:
        if ( (v14 & 1) == 0 )
          return a3;
        goto LABEL_4;
      }
      v16 = *(a1 + 712 + 4LL * (v12 + 1));
      if ( v14 < v16 && *(v18 + 4LL * (v16 - 1)) > v5 )
      {
        while ( 1 )
        {
          v19 = (v16 + v14) >> 1;
          if ( v19 == v14 )
            break;
          if ( *(v18 + 4LL * v19) > v5 )
            v16 = (v16 + v14) >> 1;
          else
            LODWORD(v14) = (v16 + v14) >> 1;
        }
      }
      goto LABEL_34;
    }
    if ( v5 >> 10 < 0x37 || v4 == a2 || (v7 = *(a3 - 4), v7 >> 10 != 54) )
    {
      v14 = *(a1 + 764);
      v15 = *(a1 + 784);
      if ( *(v15 + 4 * v14) > v5 )
        goto LABEL_26;
      v16 = *(a1 + 768);
      if ( v14 < v16 && *(v15 + 4LL * (v16 - 1)) > v5 )
      {
        while ( 1 )
        {
          v17 = (v16 + v14) >> 1;
          if ( v17 == v14 )
            break;
          if ( *(v15 + 4LL * v17) > v5 )
            v16 = (v16 + v14) >> 1;
          else
            LODWORD(v14) = (v16 + v14) >> 1;
        }
      }
LABEL_34:
      if ( (v16 & 1) == 0 )
        return a3;
      goto LABEL_4;
    }
    v8 = *(a1 + 776);
    v9 = *(a1 + 784);
    v10 = v5 + (v7 << 10) - 56613888;
    if ( *(v9 + 4 * v8) <= v10 )
    {
      v11 = *(a1 + 780);
      if ( v8 < v11 && *(v9 + 4LL * (v11 - 1)) > v10 )
      {
        while ( 1 )
        {
          v20 = (v11 + v8) >> 1;
          if ( v20 == v8 )
            break;
          if ( *(v9 + 4LL * v20) > v10 )
            v11 = (v11 + v8) >> 1;
          else
            LODWORD(v8) = (v11 + v8) >> 1;
        }
      }
    }
    else
    {
      LOBYTE(v11) = *(a1 + 776);
    }
    v4 = a3 - 4;
    if ( (v11 & 1) == 0 )
      return a3;
LABEL_4:
    a3 = v4;
  }
  while ( v4 != a2 );
  return a2;
}

//----- (0000000000511A98) ----------------------------------------------------
char *__fastcall icu_58::BMPSet::spanUTF8(__int64 a1, unsigned __int8 *a2, int a3, int a4)
{
  int v4; // w8
  unsigned __int64 v5; // x9
  __int64 v6; // x10
  char *v7; // x11
  unsigned __int64 v9; // x8
  int v10; // w10
  unsigned __int64 v11; // x11
  unsigned int v12; // w11
  char *v13; // x12
  unsigned int v14; // w15
  char *v15; // x8
  __int64 v16; // x16
  unsigned int v17; // w2
  unsigned int v18; // w17
  __int64 v19; // x16
  unsigned int v20; // w17
  unsigned int v21; // w2
  unsigned int v22; // w15
  __int64 v23; // x17
  __int64 v24; // x1
  int v25; // w16
  int v26; // w2
  int v27; // w15
  __int64 v28; // x17
  __int64 v29; // x1
  char v30; // w15
  int v31; // w16
  int v32; // w2

  v4 = *a2;
  v5 = &a2[a3];
  if ( (v4 & 0x80000000) == 0 )
  {
    v6 = a3 - 1LL;
    if ( a4 )
    {
      while ( *(a1 + v4 + 8) )
      {
        if ( !v6 )
          return v5;
        v4 = a2[1];
        v7 = (a2 + 1);
        --v6;
        ++a2;
        if ( v4 < 0 )
          goto LABEL_12;
      }
      return a2;
    }
    do
    {
      if ( *(a1 + v4 + 8) )
        return a2;
      if ( !v6 )
        return v5;
      v4 = a2[1];
      v7 = (a2 + 1);
      --v6;
      ++a2;
    }
    while ( (v4 & 0x80000000) == 0 );
LABEL_12:
    a3 = v5 - v7;
    a2 = v7;
  }
  v9 = v5 - 1;
  v10 = a4 != 0;
  if ( (*(v5 - 1) & 0x80000000) == 0 )
    goto LABEL_14;
  if ( *(v5 - 1) > 0xBFu )
  {
LABEL_18:
    if ( v10 == *(a1 + 136) )
      v11 = v5;
    else
      v11 = v9;
    v5 = v9;
    goto LABEL_22;
  }
  if ( a3 >= 2 )
  {
    v9 = v5 - 2;
    v12 = *(v5 - 2);
    if ( v12 >= 0xE0 )
      goto LABEL_18;
    if ( v12 <= 0xBF && a3 >= 3 && v12 < 0 )
    {
      v9 = v5 - 3;
      v11 = v5;
      if ( *(v5 - 3) < 0xF0u )
        goto LABEL_22;
      goto LABEL_18;
    }
  }
LABEL_14:
  v11 = v5;
LABEL_22:
  v13 = (v5 - 1);
  while ( a2 < v5 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v14 = *a2;
          if ( v14 <= 0xBF )
          {
            if ( a4 )
            {
              while ( *(a1 + v14 + 8) )
              {
                if ( v13 == a2 )
                  return v11;
                v14 = a2[1];
                v15 = ++a2;
                if ( v14 >= 0xC0 )
                  goto LABEL_35;
              }
            }
            else
            {
              while ( !*(a1 + v14 + 8) )
              {
                if ( v13 == a2 )
                  return v11;
                v14 = a2[1];
                v15 = ++a2;
                if ( v14 >= 0xC0 )
                  goto LABEL_35;
              }
            }
            return a2;
          }
          v15 = a2;
LABEL_35:
          a2 = (v15 + 1);
          if ( v14 >= 0xE0 )
            break;
          v19 = *a2 ^ 0x80LL;
          if ( v19 > 0x3F )
            goto LABEL_49;
          if ( (a4 == 0) == ((*(a1 + 4 * v19 + 200) & (1 << v14)) != 0) )
            return v15;
          a2 = (v15 + 2);
          if ( (v15 + 2) >= v5 )
            return v11;
        }
        v16 = *a2 ^ 0x80LL;
        if ( v14 > 0xEF )
          break;
        if ( v16 > 0x3F )
          goto LABEL_49;
        v17 = v15[2] ^ 0x80;
        if ( v17 > 0x3F )
          goto LABEL_49;
        v18 = (*(a1 + 4 * v16 + 456) >> (v14 & 0xF)) & 0x10001;
        if ( v18 > 1 )
        {
          v22 = v14 & 0xF;
          v23 = *(a1 + 712 + 4LL * v22);
          v24 = *(a1 + 784);
          v25 = (v16 << 6) | (v22 << 12) | v17;
          if ( *(v24 + 4 * v23) <= v25 )
          {
            v22 = *(a1 + 712 + 4LL * (v22 + 1));
            if ( v23 < v22 && *(v24 + 4LL * (v22 - 1)) > v25 )
            {
              while ( 1 )
              {
                v26 = (v22 + v23) >> 1;
                if ( v26 == v23 )
                  break;
                if ( *(v24 + 4LL * v26) > v25 )
                  v22 = (v22 + v23) >> 1;
                else
                  LODWORD(v23) = (v22 + v23) >> 1;
              }
            }
          }
          else
          {
            LOBYTE(v22) = *(a1 + 712 + 4LL * v22);
          }
          if ( (v22 & 1) != v10 )
            return v15;
        }
        else if ( v18 != v10 )
        {
          return v15;
        }
        a2 = (v15 + 3);
        if ( (v15 + 3) >= v5 )
          return v11;
      }
      if ( v16 <= 0x3F )
      {
        v20 = v15[2] ^ 0x80;
        if ( v20 <= 0x3F )
        {
          v21 = v15[3] ^ 0x80;
          if ( v21 <= 0x3F )
            break;
        }
      }
LABEL_49:
      if ( v10 != *(a1 + 136) )
        return v15;
      if ( a2 >= v5 )
        return v11;
    }
    v27 = ((v14 << 18) - 62914560) | (v16 << 12) | (v20 << 6) | v21;
    if ( (v27 - 0x10000) >> 20 )
    {
      v30 = *(a1 + 136);
    }
    else
    {
      v28 = *(a1 + 776);
      v29 = *(a1 + 784);
      if ( *(v29 + 4 * v28) <= v27 )
      {
        v31 = *(a1 + 780);
        if ( v28 < v31 && *(v29 + 4LL * (v31 - 1)) > v27 )
        {
          while ( 1 )
          {
            v32 = (v31 + v28) >> 1;
            if ( v32 == v28 )
              break;
            if ( *(v29 + 4LL * v32) > v27 )
              v31 = (v31 + v28) >> 1;
            else
              LODWORD(v28) = (v31 + v28) >> 1;
          }
        }
        v30 = v31 & 1;
      }
      else
      {
        v30 = v28 & 1;
      }
    }
    a2 = (v15 + 4);
    if ( v10 != v30 )
      return v15;
  }
  return v11;
}

//----- (000000000060BAFC) ----------------------------------------------------
// Alternative name is '_ZN6icu_586BMPSetC1EPKii'
long double __fastcall icu_58::BMPSet::BMPSet(__int64 a1, __int64 a2, int a3)
{
  int *v3; // x8
  int v4; // w10
  int v6; // w9
  int v7; // w11
  int v8; // w12
  __int64 v9; // x11
  int v10; // w12
  __int64 v11; // x13
  int v12; // w10

  *(a1 + 784) = a2;
  *(a1 + 792) = a3;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 184) = 0u;
  *a1 = off_D3DD28;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 248) = 0u;
  *(a1 + 264) = 0u;
  *(a1 + 280) = 0u;
  *(a1 + 296) = 0u;
  *(a1 + 312) = 0u;
  *(a1 + 328) = 0u;
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 424) = 0u;
  *(a1 + 440) = 0u;
  *(a1 + 680) = 0u;
  *(a1 + 696) = 0u;
  *(a1 + 648) = 0u;
  *(a1 + 664) = 0u;
  *(a1 + 616) = 0u;
  *(a1 + 632) = 0u;
  *(a1 + 584) = 0u;
  *(a1 + 600) = 0u;
  *(a1 + 552) = 0u;
  *(a1 + 568) = 0u;
  *(a1 + 520) = 0u;
  *(a1 + 536) = 0u;
  *(a1 + 488) = 0u;
  *(a1 + 504) = 0u;
  *(a1 + 456) = 0u;
  *(a1 + 472) = 0u;
  v3 = *(a1 + 784);
  v4 = *(a1 + 792);
  if ( *v3 <= 2048 )
  {
    v6 = v4 - 1;
    if ( v4 - 1 >= 1 && v3[v4 - 2] >= 2049 )
    {
      v7 = v6 >> 1;
      if ( v6 >> 1 )
      {
        v8 = 0;
        do
        {
          if ( v3[v7] > 2048 )
            v6 = v7;
          else
            v8 = v7;
          v7 = (v6 + v8) >> 1;
        }
        while ( v7 != v8 );
      }
    }
  }
  else
  {
    v6 = 0;
  }
  v9 = 1;
  *(a1 + 712) = v6;
  do
  {
    v11 = v9 << 12;
    if ( v9 << 12 < v3[v6] )
    {
      v10 = v6;
    }
    else
    {
      v10 = v4 - 1;
      if ( v6 < v4 - 1 && v11 < v3[v4 - 2] )
      {
        while ( 1 )
        {
          v12 = (v10 + v6) >> 1;
          if ( v12 == v6 )
            break;
          if ( v11 < v3[v12] )
            v10 = (v10 + v6) >> 1;
          else
            v6 = (v10 + v6) >> 1;
        }
      }
    }
    *(a1 + 4 * v9 + 712) = v10;
    v4 = *(a1 + 792);
    ++v9;
    v6 = v10;
  }
  while ( v9 != 17 );
  *(a1 + 780) = v4 - 1;
  icu_58::BMPSet::initBits(a1);
  return icu_58::BMPSet::overrideIllegal(a1);
}
// D3DD28: using guessed type void (__fastcall *off_D3DD28[2])(icu_58::BMPSet *__hidden this);

//----- (000000000062A9D0) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::BMPSet::span(__int64 a1, unsigned __int16 *a2, unsigned __int64 a3, int a4)
{
  unsigned __int16 *v4; // x12
  unsigned __int64 v5; // x11
  unsigned int v6; // w15
  __int64 v7; // x13
  __int64 v8; // x14
  int v9; // w15
  int v10; // w11
  unsigned __int64 v11; // x13
  unsigned int v12; // w14
  __int64 v13; // x12
  __int64 v14; // x14
  int v15; // w13
  int v16; // w15
  __int64 v17; // x14
  int v18; // w15
  int v19; // w16
  unsigned __int16 *v20; // x12
  unsigned __int64 v21; // x11
  unsigned int v22; // w15
  __int64 v23; // x13
  __int64 v24; // x14
  int v25; // w15
  int v26; // w11
  unsigned __int64 v27; // x13
  unsigned int v28; // w14
  __int64 v29; // x12
  __int64 v30; // x14
  int v31; // w13
  int v32; // w15
  __int64 v33; // x14
  int v34; // w15
  int v35; // w16

  if ( !a4 )
  {
    while ( 1 )
    {
      v21 = *a2;
      if ( v21 <= 0x7F )
      {
        v20 = a2;
        if ( *(a1 + v21 + 8) )
          return a2;
        goto LABEL_44;
      }
      if ( v21 <= 0x7FF )
      {
        v20 = a2;
        if ( (*(a1 + 4 * (v21 & 0x3F) + 200) & (1 << (v21 >> 6))) != 0 )
          return a2;
        goto LABEL_44;
      }
      if ( v21 >> 11 != 27 )
        break;
      if ( v21 >> 10 > 0x36 || (v20 = a2 + 1, a2 + 1 == a3) || (v22 = *v20, v22 >> 10 != 55) )
      {
        v29 = *(a1 + 764);
        v30 = *(a1 + 784);
        if ( *(v30 + 4 * v29) <= v21 )
        {
          v31 = *(a1 + 768);
          if ( v29 < v31 && *(v30 + 4LL * (v31 - 1)) > v21 )
          {
            while ( 1 )
            {
              v32 = (v31 + v29) >> 1;
              if ( v32 == v29 )
                break;
              if ( *(v30 + 4LL * v32) > v21 )
                v31 = (v31 + v29) >> 1;
              else
                LODWORD(v29) = (v31 + v29) >> 1;
            }
          }
          goto LABEL_67;
        }
        goto LABEL_66;
      }
      v23 = *(a1 + 776);
      v24 = *(a1 + 784);
      v25 = v22 + (v21 << 10) - 56613888;
      if ( *(v24 + 4 * v23) <= v25 )
      {
        v26 = *(a1 + 780);
        if ( v23 < v26 && *(v24 + 4LL * (v26 - 1)) > v25 )
        {
          while ( 1 )
          {
            v35 = (v26 + v23) >> 1;
            if ( v35 == v23 )
              break;
            if ( *(v24 + 4LL * v35) > v25 )
              v26 = (v26 + v23) >> 1;
            else
              LODWORD(v23) = (v26 + v23) >> 1;
          }
        }
      }
      else
      {
        LOBYTE(v26) = *(a1 + 776);
      }
      if ( (v26 & 1) != 0 )
        return a2;
LABEL_44:
      a2 = v20 + 1;
      if ( (v20 + 1) >= a3 )
        return a2;
    }
    v27 = v21 >> 12;
    v28 = (*(a1 + 4 * ((v21 >> 6) & 0x3F) + 456) >> (v21 >> 12)) & 0x10001;
    if ( v28 <= 1 )
    {
      v20 = a2;
      if ( v28 )
        return a2;
      goto LABEL_44;
    }
    v29 = *(a1 + 712 + 4 * v27);
    v33 = *(a1 + 784);
    if ( *(v33 + 4 * v29) <= v21 )
    {
      v31 = *(a1 + 712 + 4LL * (v27 + 1));
      if ( v29 < v31 && *(v33 + 4LL * (v31 - 1)) > v21 )
      {
        while ( 1 )
        {
          v34 = (v31 + v29) >> 1;
          if ( v34 == v29 )
            break;
          if ( *(v33 + 4LL * v34) > v21 )
            v31 = (v31 + v29) >> 1;
          else
            LODWORD(v29) = (v31 + v29) >> 1;
        }
      }
LABEL_67:
      v20 = a2;
      if ( (v31 & 1) != 0 )
        return a2;
      goto LABEL_44;
    }
LABEL_66:
    LOBYTE(v31) = v29;
    goto LABEL_67;
  }
  while ( 1 )
  {
    v5 = *a2;
    if ( v5 <= 0x7F )
    {
      v4 = a2;
      if ( !*(a1 + v5 + 8) )
        return a2;
      goto LABEL_4;
    }
    if ( v5 <= 0x7FF )
    {
      v4 = a2;
      if ( (*(a1 + 4 * (v5 & 0x3F) + 200) & (1 << (v5 >> 6))) == 0 )
        return a2;
      goto LABEL_4;
    }
    if ( v5 >> 11 == 27 )
      break;
    v11 = v5 >> 12;
    v12 = (*(a1 + 4 * ((v5 >> 6) & 0x3F) + 456) >> (v5 >> 12)) & 0x10001;
    if ( v12 <= 1 )
    {
      v4 = a2;
      if ( !v12 )
        return a2;
      goto LABEL_4;
    }
    v13 = *(a1 + 712 + 4 * v11);
    v17 = *(a1 + 784);
    if ( *(v17 + 4 * v13) > v5 )
    {
LABEL_26:
      LOBYTE(v15) = v13;
      goto LABEL_27;
    }
    v15 = *(a1 + 712 + 4LL * (v11 + 1));
    if ( v13 < v15 && *(v17 + 4LL * (v15 - 1)) > v5 )
    {
      while ( 1 )
      {
        v18 = (v15 + v13) >> 1;
        if ( v18 == v13 )
          break;
        if ( *(v17 + 4LL * v18) > v5 )
          v15 = (v15 + v13) >> 1;
        else
          LODWORD(v13) = (v15 + v13) >> 1;
      }
    }
LABEL_27:
    v4 = a2;
    if ( (v15 & 1) == 0 )
      return a2;
LABEL_4:
    a2 = v4 + 1;
    if ( (v4 + 1) >= a3 )
      return a2;
  }
  if ( v5 >> 10 > 0x36 || (v4 = a2 + 1, a2 + 1 == a3) || (v6 = *v4, v6 >> 10 != 55) )
  {
    v13 = *(a1 + 764);
    v14 = *(a1 + 784);
    if ( *(v14 + 4 * v13) > v5 )
      goto LABEL_26;
    v15 = *(a1 + 768);
    if ( v13 < v15 && *(v14 + 4LL * (v15 - 1)) > v5 )
    {
      while ( 1 )
      {
        v16 = (v15 + v13) >> 1;
        if ( v16 == v13 )
          break;
        if ( *(v14 + 4LL * v16) > v5 )
          v15 = (v15 + v13) >> 1;
        else
          LODWORD(v13) = (v15 + v13) >> 1;
      }
    }
    goto LABEL_27;
  }
  v7 = *(a1 + 776);
  v8 = *(a1 + 784);
  v9 = v6 + (v5 << 10) - 56613888;
  if ( *(v8 + 4 * v7) <= v9 )
  {
    v10 = *(a1 + 780);
    if ( v7 < v10 && *(v8 + 4LL * (v10 - 1)) > v9 )
    {
      while ( 1 )
      {
        v19 = (v10 + v7) >> 1;
        if ( v19 == v7 )
          break;
        if ( *(v8 + 4LL * v19) > v9 )
          v10 = (v10 + v7) >> 1;
        else
          LODWORD(v7) = (v10 + v7) >> 1;
      }
    }
  }
  else
  {
    LOBYTE(v10) = *(a1 + 776);
  }
  if ( (v10 & 1) != 0 )
    goto LABEL_4;
  return a2;
}

//----- (0000000000674B5C) ----------------------------------------------------
long double __fastcall icu_58::BMPSet::overrideIllegal(__int64 a1)
{
  __int64 v1; // x10
  __int64 v2; // x11
  _QWORD *v3; // x8
  int v4; // w9
  int i; // w12
  unsigned __int128 v6; // q1
  unsigned __int128 v7; // q1
  unsigned __int128 v8; // q1
  __int128 v9; // q0
  long double result; // q0
  __int128 v11; // q0
  __int128 v12; // q1
  __int128 v13; // q2
  __int128 v14; // q3
  unsigned __int128 v15; // q0
  __int128 v16; // q1
  __int128 v17; // q0
  unsigned __int128 v18; // q2
  __int128 v19; // q2
  unsigned __int128 v20; // q1
  __int128 v21; // q1
  unsigned __int128 v22; // q0
  __int128 v23; // q0
  unsigned __int128 v24; // q2
  __int128 v25; // q2
  unsigned __int128 v26; // q1
  __int128 v27; // q1
  unsigned __int128 v28; // q0
  __int128 v29; // q0
  unsigned __int128 v30; // q2
  __int128 v31; // q2
  unsigned __int128 v32; // q1
  __int128 v33; // q1
  unsigned __int128 v34; // q0
  __int128 v35; // q0
  __int128 v36; // q2
  __int128 v37; // q2
  unsigned __int128 v38; // q1
  __int128 v39; // q1
  unsigned __int128 v40; // q0
  unsigned __int128 v41; // q2
  unsigned __int128 v42; // q0

  v1 = *(a1 + 772);
  v2 = *(a1 + 784);
  v3 = (a1 + 264);
  if ( *(v2 + 4 * v1) <= 65533 )
  {
    v4 = *(a1 + 776);
    if ( v1 < v4 && *(v2 + 4LL * (v4 - 1)) >= 65534 )
    {
      for ( i = (v4 + v1) >> 1; i != v1; i = (v4 + v1) >> 1 )
      {
        if ( *(v2 + 4LL * i) > 65533 )
          v4 = i;
        else
          LODWORD(v1) = i;
      }
    }
    if ( (v4 & 1) != 0 )
      goto LABEL_13;
LABEL_12:
    v6 = *(a1 + 600) & __PAIR128__(0xDFFFDFFFDFFFDFFFLL, 0xDFFFDFFFDFFFDFFFLL);
    *(a1 + 584) &= __PAIR128__(0xDFFFDFFFDFFFDFFFLL, 0xDFFFDFFFDFFFDFFFLL);
    *(a1 + 600) = v6;
    v7 = *(a1 + 632) & __PAIR128__(0xDFFFDFFFDFFFDFFFLL, 0xDFFFDFFFDFFFDFFFLL);
    *(a1 + 616) &= __PAIR128__(0xDFFFDFFFDFFFDFFFLL, 0xDFFFDFFFDFFFDFFFLL);
    *(a1 + 632) = v7;
    v8 = *(a1 + 664) & __PAIR128__(0xDFFFDFFFDFFFDFFFLL, 0xDFFFDFFFDFFFDFFFLL);
    *(a1 + 648) &= __PAIR128__(0xDFFFDFFFDFFFDFFFLL, 0xDFFFDFFFDFFFDFFFLL);
    *(a1 + 664) = v8;
    v9 = *(a1 + 696);
    *(a1 + 680) &= __PAIR128__(0xDFFFDFFFDFFFDFFFLL, 0xDFFFDFFFDFFFDFFFLL);
    *&result = v9 & __PAIR128__(0xDFFFDFFFDFFFDFFFLL, 0xDFFFDFFFDFFFDFFFLL);
    *(a1 + 696) = result;
    return result;
  }
  if ( (v1 & 1) == 0 )
    goto LABEL_12;
LABEL_13:
  *&v11 = 0x101010101010101LL;
  *(&v11 + 1) = 0x101010101010101LL;
  v12 = *(a1 + 200);
  v13 = *(a1 + 216);
  v14 = *(a1 + 232);
  *(a1 + 184) = v11;
  *(a1 + 168) = v11;
  *(a1 + 152) = v11;
  *(a1 + 136) = v11;
  v15 = *(a1 + 248) | __PAIR128__(0x300000003LL, 0x300000003LL);
  *(a1 + 200) = v12 | __PAIR128__(0x300000003LL, 0x300000003LL);
  *(a1 + 216) = v13 | __PAIR128__(0x300000003LL, 0x300000003LL);
  *(a1 + 232) = v14 | __PAIR128__(0x300000003LL, 0x300000003LL);
  *(a1 + 248) = v15;
  v16 = *(a1 + 280);
  *&v15 = __PAIR64__(HIDWORD(*v3), *v3) | 0x300000003LL;
  DWORD2(v15) = *(a1 + 272) | 3;
  HIDWORD(v15) = HIDWORD(*v3) | 3;
  *v3 = v15;
  v17 = *(a1 + 312);
  v18 = *(a1 + 296) | __PAIR128__(0x300000003LL, 0x300000003LL);
  *(a1 + 280) = v16 | __PAIR128__(0x300000003LL, 0x300000003LL);
  *(a1 + 296) = v18;
  v19 = *(a1 + 344);
  v20 = *(a1 + 328) | __PAIR128__(0x300000003LL, 0x300000003LL);
  *(a1 + 312) = v17 | __PAIR128__(0x300000003LL, 0x300000003LL);
  *(a1 + 328) = v20;
  v21 = *(a1 + 376);
  v22 = *(a1 + 360) | __PAIR128__(0x300000003LL, 0x300000003LL);
  *(a1 + 344) = v19 | __PAIR128__(0x300000003LL, 0x300000003LL);
  *(a1 + 360) = v22;
  v23 = *(a1 + 408);
  v24 = *(a1 + 392) | __PAIR128__(0x300000003LL, 0x300000003LL);
  *(a1 + 376) = v21 | __PAIR128__(0x300000003LL, 0x300000003LL);
  *(a1 + 392) = v24;
  v25 = *(a1 + 440);
  v26 = *(a1 + 424) | __PAIR128__(0x300000003LL, 0x300000003LL);
  *(a1 + 408) = v23 | __PAIR128__(0x300000003LL, 0x300000003LL);
  *(a1 + 424) = v26;
  v27 = *(a1 + 472);
  v28 = *(a1 + 456) | __PAIR128__(0x100000001LL, 0x100000001LL);
  *(a1 + 440) = v25 | __PAIR128__(0x300000003LL, 0x300000003LL);
  *(a1 + 456) = v28;
  v29 = *(a1 + 504);
  v30 = *(a1 + 488) | __PAIR128__(0x100000001LL, 0x100000001LL);
  *(a1 + 472) = v27 | __PAIR128__(0x100000001LL, 0x100000001LL);
  *(a1 + 488) = v30;
  v31 = *(a1 + 536);
  v32 = *(a1 + 520) | __PAIR128__(0x100000001LL, 0x100000001LL);
  *(a1 + 504) = v29 | __PAIR128__(0x100000001LL, 0x100000001LL);
  *(a1 + 520) = v32;
  v33 = *(a1 + 568);
  v34 = *(a1 + 552) | __PAIR128__(0x100000001LL, 0x100000001LL);
  *(a1 + 536) = v31 | __PAIR128__(0x100000001LL, 0x100000001LL);
  *(a1 + 552) = v34;
  v36 = *(a1 + 584);
  v35 = *(a1 + 600);
  *(a1 + 568) = v33 | __PAIR128__(0x100000001LL, 0x100000001LL);
  *(a1 + 584) = v36 & __PAIR128__(0xDFFFDFFFDFFFDFFFLL, 0xDFFFDFFFDFFFDFFFLL)
              | __PAIR128__(0x200000002000LL, 0x200000002000LL);
  v37 = *(a1 + 632);
  v38 = *(a1 + 616) & __PAIR128__(0xDFFFDFFFDFFFDFFFLL, 0xDFFFDFFFDFFFDFFFLL)
      | __PAIR128__(0x200000002000LL, 0x200000002000LL);
  *(a1 + 600) = v35 & __PAIR128__(0xDFFFDFFFDFFFDFFFLL, 0xDFFFDFFFDFFFDFFFLL)
              | __PAIR128__(0x200000002000LL, 0x200000002000LL);
  *(a1 + 616) = v38;
  v39 = *(a1 + 664);
  v40 = *(a1 + 648) & __PAIR128__(0xDFFFDFFFDFFFDFFFLL, 0xDFFFDFFFDFFFDFFFLL)
      | __PAIR128__(0x200000002000LL, 0x200000002000LL);
  *(a1 + 632) = v37 & __PAIR128__(0xDFFFDFFFDFFFDFFFLL, 0xDFFFDFFFDFFFDFFFLL)
              | __PAIR128__(0x200000002000LL, 0x200000002000LL);
  *(a1 + 648) = v40;
  v41 = *(a1 + 680) & __PAIR128__(0xDFFFDFFFDFFFDFFFLL, 0xDFFFDFFFDFFFDFFFLL)
      | __PAIR128__(0x200000002000LL, 0x200000002000LL);
  v42 = *(a1 + 696) & __PAIR128__(0xDFFFDFFFDFFFDFFFLL, 0xDFFFDFFFDFFFDFFFLL);
  *(a1 + 664) = v39 & __PAIR128__(0xDFFFDFFFDFFFDFFFLL, 0xDFFFDFFFDFFFDFFFLL)
              | __PAIR128__(0x200000002000LL, 0x200000002000LL);
  *(a1 + 680) = v41;
  *&result = v42 | __PAIR128__(0x200000002000LL, 0x200000002000LL);
  *(a1 + 696) = result;
  return result;
}

//----- (00000000006CDFE0) ----------------------------------------------------
char *__fastcall icu_58::BMPSet::initBits(char *result)
{
  char *v1; // x19
  int v2; // w21
  __int64 v3; // x8
  __int64 v4; // x9
  int v5; // w1
  signed int v6; // w22
  signed int v7; // w8
  __int64 v8; // x8
  __int64 v9; // x23
  __int64 v10; // x8
  unsigned __int64 v11; // x8
  unsigned __int64 v12; // x8
  unsigned __int64 v13; // x10
  __int64 v14; // x8
  int v15; // w2
  __int64 v16; // x9
  int v17; // w25
  __int64 v18; // x8
  signed int v19; // w8
  char *v20; // x9
  int v21; // w11
  char *v22; // x8
  int v23; // w10
  __int64 v24; // x9

  v1 = result;
  v2 = 0;
  do
  {
    v3 = *(v1 + 98);
    v4 = v2 + 1LL;
    v5 = *(v3 + 4LL * v2);
    if ( v4 >= *(v1 + 198) )
    {
      v6 = 1114112;
      ++v2;
      if ( v5 > 127 )
        goto LABEL_26;
    }
    else
    {
      v6 = *(v3 + 4 * v4);
      v2 += 2;
      if ( v5 > 127 )
        goto LABEL_26;
    }
    if ( v6 <= v5 + 1 )
      v7 = v5 + 1;
    else
      v7 = v6;
    LODWORD(v8) = v7 + ~v5;
    v9 = v5;
    if ( v8 >= 127 - v5 )
      v8 = (127 - v5);
    else
      v8 = v8;
    result = __memset(&v1[v5 + 8], 1, v8 + 1);
    if ( v9 + 1 > v6 )
      v10 = v9 + 1;
    else
      v10 = v6;
    v11 = v10 + ~v9;
    if ( v11 >= 127 - v9 )
      v11 = 127 - v9;
    v12 = v11 + 1;
    if ( v12 >= 2 )
    {
      v9 += v12 & 0xFFFFFFFFFFFFFFFELL;
      v13 = v12 & 0xFFFFFFFFFFFFFFFELL;
      do
        v13 -= 2LL;
      while ( v13 );
      if ( v12 == (v12 & 0xFFFFFFFFFFFFFFFELL) )
        continue;
    }
    do
      ++v9;
    while ( v9 < v6 && v9 < 128 );
  }
  while ( v6 < 129 );
  v5 = v9;
LABEL_26:
  if ( v5 <= 2047 )
  {
    while ( 1 )
    {
      v15 = v6 >= 2048 ? 2048 : v6;
      result = icu_58::set32x64Bits((v1 + 200), v5, v15);
      if ( v6 > 2048 )
        break;
      v16 = *(v1 + 98);
      v14 = v2 + 1LL;
      v5 = *(v16 + 4LL * v2);
      if ( v14 < *(v1 + 198) )
      {
        v6 = *(v16 + 4 * v14);
        LODWORD(v14) = v2 + 2;
      }
      else
      {
        v6 = 1114112;
      }
      v2 = v14;
      if ( v5 >= 2048 )
        goto LABEL_37;
    }
    v5 = 2048;
    goto LABEL_40;
  }
  LODWORD(v14) = v2;
LABEL_37:
  v2 = v14;
  if ( v5 < 0x10000 )
  {
LABEL_40:
    v17 = 2048;
    do
    {
      if ( v6 >= 0x10000 )
        v6 = 0x10000;
      if ( v5 >= v17 )
        v19 = v5;
      else
        v19 = v17;
      if ( v19 < v6 )
      {
        if ( (v19 & 0x3F) != 0 )
        {
          v20 = &v1[4 * ((v19 >> 6) & 0x3F)];
          v21 = 65537 << (v19 >> 12);
          v19 = (v19 + 64) & 0xFFFFFFC0;
          v17 = v19;
          *(v20 + 114) |= v21;
        }
        if ( v19 < v6 )
        {
          if ( v19 < (v6 & 0xFFFFFFC0) )
            result = icu_58::set32x64Bits((v1 + 456), v19 >> 6, v6 >> 6);
          if ( (v6 & 0x3F) != 0 )
          {
            v22 = &v1[4 * ((v6 >> 6) & 0x3F)];
            v23 = 65537 << (v6 >> 12);
            v6 = (v6 + 64) & 0xFFFFFFC0;
            v17 = v6;
            *(v22 + 114) |= v23;
          }
        }
      }
      if ( v6 == 0x10000 )
        break;
      v24 = *(v1 + 98);
      v18 = v2 + 1LL;
      v5 = *(v24 + 4LL * v2);
      if ( v18 < *(v1 + 198) )
      {
        v6 = *(v24 + 4 * v18);
        LODWORD(v18) = v2 + 2;
      }
      else
      {
        v6 = 1114112;
      }
      v2 = v18;
    }
    while ( v5 < 0x10000 );
  }
  return result;
}

//----- (000000000072FEA8) ----------------------------------------------------
__int64 __fastcall icu_58::BMPSet::contains(__int64 a1, int a2)
{
  __int64 v3; // x9
  __int64 v4; // x10
  int v5; // w8
  int v6; // w11
  unsigned int v7; // w8
  __int64 v8; // x8
  __int64 v9; // x10
  int v10; // w11

  if ( a2 <= 0x7F )
    return *(a1 + a2 + 8);
  if ( a2 <= 0x7FF )
    return (*(a1 + 4LL * (a2 & 0x3F) + 200) & (1 << (a2 >> 6))) != 0;
  if ( a2 >> 11 >= 0x1B && (a2 & 0xFFFFE000) != 0xE000 )
  {
    if ( HIWORD(a2) > 0x10u )
      return 0;
    v3 = *(a1 + 764);
    v4 = *(a1 + 784);
    if ( *(v4 + 4 * v3) <= a2 )
    {
      v5 = *(a1 + 780);
      if ( v3 < v5 && *(v4 + 4LL * (v5 - 1)) > a2 )
      {
        while ( 1 )
        {
          v6 = (v5 + v3) >> 1;
          if ( v6 == v3 )
            break;
          if ( *(v4 + 4LL * v6) > a2 )
            v5 = (v5 + v3) >> 1;
          else
            LODWORD(v3) = (v5 + v3) >> 1;
        }
      }
      return v5 & 1;
    }
LABEL_17:
    LOBYTE(v5) = v3;
    return v5 & 1;
  }
  v7 = (*(a1 + 4LL * ((a2 >> 6) & 0x3F) + 456) >> (a2 >> 12)) & 0x10001;
  if ( v7 > 1 )
  {
    v8 = a1 + 4LL * (a2 >> 12);
    v3 = *(v8 + 712);
    v9 = *(a1 + 784);
    if ( *(v9 + 4 * v3) <= a2 )
    {
      v5 = *(v8 + 716);
      if ( v3 < v5 && *(v9 + 4LL * (v5 - 1)) > a2 )
      {
        while ( 1 )
        {
          v10 = (v5 + v3) >> 1;
          if ( v10 == v3 )
            break;
          if ( *(v9 + 4LL * v10) > a2 )
            v5 = (v5 + v3) >> 1;
          else
            LODWORD(v3) = (v5 + v3) >> 1;
        }
      }
      return v5 & 1;
    }
    goto LABEL_17;
  }
  return v7;
}

//----- (0000000000733ABC) ----------------------------------------------------
__int64 __fastcall icu_58::BMPSet::findCodePoint(__int64 a1, int a2, int a3, int a4)
{
  __int64 v4; // x8
  __int64 result; // x0
  int v6; // w9

  v4 = *(a1 + 784);
  if ( *(v4 + 4LL * a3) > a2 )
    return a3;
  result = a4;
  if ( a3 < a4 && *(v4 + 4LL * (a4 - 1)) > a2 )
  {
    while ( 1 )
    {
      v6 = (result + a3) >> 1;
      if ( v6 == a3 )
        break;
      if ( *(v4 + 4LL * v6) > a2 )
      {
        result = v6;
      }
      else
      {
        a3 = (result + a3) >> 1;
        result = result;
      }
    }
  }
  return result;
}

//----- (00000000007FD5E0) ----------------------------------------------------
// Alternative name is '_ZN6icu_586BMPSetC1ERKS0_PKii'
long double __fastcall icu_58::BMPSet::BMPSet(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int128 v4; // q1
  __int128 v5; // q2
  __int128 v6; // q3
  __int128 v7; // q1
  __int128 v8; // q2
  __int128 v9; // q3
  __int128 v10; // q1
  __int128 v11; // q2
  __int128 v12; // q3
  __int128 v13; // q1
  __int128 v14; // q2
  __int128 v15; // q3
  __int128 v16; // q1
  __int128 v17; // q2
  __int128 v18; // q3
  __int128 v19; // q1
  __int128 v20; // q2
  __int128 v21; // q3
  __int128 v22; // q1
  __int128 v23; // q2
  __int128 v24; // q3
  __int128 v25; // q1
  __int128 v26; // q2
  __int128 v27; // q3
  __int128 v28; // q1
  __int128 v29; // q2
  __int128 v30; // q3
  __int128 v31; // q1
  __int128 v32; // q2
  __int128 v33; // q3
  __int128 v34; // q1
  __int128 v35; // q2
  __int128 v36; // q3
  long double result; // q0
  __int128 v38; // q2
  __int128 v39; // q1

  *(a1 + 784) = a3;
  *(a1 + 792) = a4;
  *a1 = off_D3DD28;
  v4 = *(a2 + 40);
  v5 = *(a2 + 24);
  v6 = *(a2 + 8);
  *(a1 + 56) = *(a2 + 56);
  *(a1 + 40) = v4;
  *(a1 + 24) = v5;
  *(a1 + 8) = v6;
  v7 = *(a2 + 104);
  v8 = *(a2 + 88);
  v9 = *(a2 + 72);
  *(a1 + 120) = *(a2 + 120);
  *(a1 + 104) = v7;
  *(a1 + 88) = v8;
  *(a1 + 72) = v9;
  v10 = *(a2 + 168);
  v11 = *(a2 + 152);
  v12 = *(a2 + 136);
  *(a1 + 184) = *(a2 + 184);
  *(a1 + 168) = v10;
  *(a1 + 152) = v11;
  *(a1 + 136) = v12;
  v13 = *(a2 + 376);
  v14 = *(a2 + 328);
  v15 = *(a2 + 344);
  *(a1 + 360) = *(a2 + 360);
  *(a1 + 376) = v13;
  *(a1 + 328) = v14;
  *(a1 + 344) = v15;
  v16 = *(a2 + 312);
  v17 = *(a2 + 264);
  v18 = *(a2 + 280);
  *(a1 + 296) = *(a2 + 296);
  *(a1 + 312) = v16;
  *(a1 + 264) = v17;
  *(a1 + 280) = v18;
  v19 = *(a2 + 232);
  v20 = *(a2 + 216);
  v21 = *(a2 + 200);
  *(a1 + 248) = *(a2 + 248);
  *(a1 + 232) = v19;
  *(a1 + 216) = v20;
  *(a1 + 200) = v21;
  v22 = *(a2 + 408);
  v23 = *(a2 + 424);
  v24 = *(a2 + 440);
  *(a1 + 392) = *(a2 + 392);
  *(a1 + 408) = v22;
  *(a1 + 424) = v23;
  *(a1 + 440) = v24;
  v25 = *(a2 + 504);
  v26 = *(a2 + 456);
  v27 = *(a2 + 472);
  *(a1 + 488) = *(a2 + 488);
  *(a1 + 504) = v25;
  *(a1 + 456) = v26;
  *(a1 + 472) = v27;
  v28 = *(a2 + 568);
  v29 = *(a2 + 520);
  v30 = *(a2 + 536);
  *(a1 + 552) = *(a2 + 552);
  *(a1 + 568) = v28;
  *(a1 + 520) = v29;
  *(a1 + 536) = v30;
  v31 = *(a2 + 632);
  v32 = *(a2 + 584);
  v33 = *(a2 + 600);
  *(a1 + 616) = *(a2 + 616);
  *(a1 + 632) = v31;
  *(a1 + 584) = v32;
  *(a1 + 600) = v33;
  v34 = *(a2 + 696);
  v35 = *(a2 + 648);
  v36 = *(a2 + 664);
  *(a1 + 680) = *(a2 + 680);
  *(a1 + 696) = v34;
  *(a1 + 648) = v35;
  *(a1 + 664) = v36;
  *(a1 + 712) = *(a2 + 712);
  v38 = *(a2 + 744);
  result = *(a2 + 760);
  v39 = *(a2 + 728);
  *(a1 + 776) = *(a2 + 776);
  *(a1 + 744) = v38;
  *(a1 + 760) = result;
  *(a1 + 728) = v39;
  return result;
}
// D3DD28: using guessed type void (__fastcall *[2])(icu_58::BMPSet *__hidden this);

//----- (0000000000916A4C) ----------------------------------------------------
__int64 __fastcall icu_58::BMPSet::spanBackUTF8(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v7; // x22
  int v8; // w23
  __int64 v9; // x25
  int v10; // w8
  int v11; // w0
  unsigned int v12; // w8
  unsigned int v13; // w9
  __int64 v14; // x9
  __int64 v15; // x10
  int v16; // w8
  int v17; // w11
  __int64 v18; // x10
  int v19; // w11
  int v21; // [xsp+Ch] [xbp-34h] BYREF

  v7 = a2 - 1;
  v8 = a4 != 0;
  v21 = a3;
  while ( 1 )
  {
    v9 = a3 - 1LL;
    v21 = a3 - 1;
    v10 = *(a2 + v9);
    if ( (v10 & 0x80000000) == 0 )
      break;
LABEL_12:
    v11 = _utf8_prevCharSafeBody_58(a2, 0, &v21, v10, 0xFDu);
    if ( v11 <= 2047 )
    {
      if ( (a4 != 0) != ((*(a1 + 4LL * (v11 & 0x3F) + 200) & (1 << (v11 >> 6))) != 0) )
        return (v9 + 1);
      goto LABEL_29;
    }
    if ( v11 >= 0x10000 )
    {
      v14 = *(a1 + 776);
      v15 = *(a1 + 784);
      if ( *(v15 + 4 * v14) > v11 )
        goto LABEL_27;
      v16 = *(a1 + 780);
      if ( v14 < v16 && *(v15 + 4LL * (v16 - 1)) > v11 )
      {
        while ( 1 )
        {
          v17 = (v16 + v14) >> 1;
          if ( v17 == v14 )
            break;
          if ( *(v15 + 4LL * v17) > v11 )
            v16 = (v16 + v14) >> 1;
          else
            LODWORD(v14) = (v16 + v14) >> 1;
        }
      }
    }
    else
    {
      v12 = v11 >> 12;
      v13 = (*(a1 + 4LL * ((v11 >> 6) & 0x3F) + 456) >> (v11 >> 12)) & 0x10001;
      if ( v13 <= 1 )
      {
        if ( v13 != v8 )
          return (v9 + 1);
        goto LABEL_29;
      }
      v14 = *(a1 + 712 + 4LL * v12);
      v18 = *(a1 + 784);
      if ( *(v18 + 4 * v14) > v11 )
      {
LABEL_27:
        LOBYTE(v16) = v14;
        goto LABEL_28;
      }
      v16 = *(a1 + 712 + 4LL * (v12 + 1));
      if ( v14 < v16 && *(v18 + 4LL * (v16 - 1)) > v11 )
      {
        while ( 1 )
        {
          v19 = (v16 + v14) >> 1;
          if ( v19 == v14 )
            break;
          if ( *(v18 + 4LL * v19) > v11 )
            v16 = (v16 + v14) >> 1;
          else
            LODWORD(v14) = (v16 + v14) >> 1;
        }
      }
    }
LABEL_28:
    if ( (v16 & 1) != v8 )
      return (v9 + 1);
LABEL_29:
    a3 = v21;
    if ( v21 <= 0 )
      return 0;
  }
  if ( a4 )
  {
    while ( *(a1 + v10 + 8) )
    {
      if ( !v9 )
        return 0;
      v21 = a3 - 2;
      v10 = *(v7 + v9--);
      --a3;
      if ( v10 < 0 )
        goto LABEL_11;
    }
  }
  else
  {
    while ( !*(a1 + v10 + 8) )
    {
      if ( !v9 )
        return 0;
      v21 = a3 - 2;
      v10 = *(v7 + v9--);
      --a3;
      if ( v10 < 0 )
      {
LABEL_11:
        LODWORD(v9) = a3 - 1;
        goto LABEL_12;
      }
    }
  }
  return a3;
}
