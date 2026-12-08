//
// Group: stdstringbuf
// Total functions: 9
//

//----- (00000000009C1AA4) ----------------------------------------------------
__int64 __fastcall std::stringbuf::seekpos(__int64 a1, __int64 a2, __int64 a3)
{
  return (*(*a1 + 32LL))(a1, a3, 0);
}

//----- (00000000009CAFF4) ----------------------------------------------------
__int64 __fastcall std::stringbuf::pbackfail(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // x9
  unsigned __int64 v3; // x10
  __int64 result; // x0
  unsigned __int64 v6; // x10

  v2 = *(a1 + 88);
  v3 = *(a1 + 48);
  result = a2;
  if ( v2 < v3 )
  {
    v2 = v3;
    *(a1 + 88) = v3;
  }
  v6 = *(a1 + 24);
  if ( *(a1 + 16) >= v6 )
    return 0xFFFFFFFFLL;
  if ( a2 != -1 )
  {
    if ( (*(a1 + 96) & 0x10) != 0 || *(v6 - 1) == a2 )
    {
      *(a1 + 24) = v6 - 1;
      *(a1 + 32) = v2;
      *(v6 - 1) = a2;
      return result;
    }
    return 0xFFFFFFFFLL;
  }
  *(a1 + 24) = v6 - 1;
  *(a1 + 32) = v2;
  return 0;
}

//----- (00000000009DA8A0) ----------------------------------------------------
__int64 __fastcall std::stringbuf::overflow(__int64 a1, int a2)
{
  unsigned __int8 *v2; // x8
  unsigned __int8 *v3; // x24
  __int64 v4; // x22
  __int64 v5; // x23
  unsigned __int8 v6; // w19
  unsigned __int64 v8; // x10
  unsigned __int64 v10; // x8
  _BYTE *v11; // x21
  __int64 v12; // x25
  __int64 v13; // x26
  unsigned __int64 v14; // x27
  unsigned __int64 v15; // x1
  __int64 v16; // x8
  unsigned __int64 v17; // x8
  unsigned __int64 v18; // x9
  size_t v19; // x1
  unsigned __int64 v20; // x10
  unsigned __int64 v21; // x8
  __int64 v22; // x9
  __int64 v23; // x11
  unsigned __int64 v24; // x8
  __int64 *v25; // x10
  __int64 v26; // x10
  char v27; // w11
  __int64 v28; // x12
  _BYTE *v29; // [xsp+8h] [xbp-48h] BYREF

  if ( a2 == -1 )
    return 0;
  v3 = *(a1 + 48);
  v2 = *(a1 + 56);
  v4 = *(a1 + 16);
  v5 = *(a1 + 24);
  v6 = a2;
  if ( v3 == v2 )
  {
    if ( (*(a1 + 96) & 0x10) == 0 )
      return 0xFFFFFFFFLL;
    v11 = (a1 + 64);
    v10 = *(a1 + 64);
    v12 = *(a1 + 40);
    v13 = *(a1 + 88);
    if ( (v10 & 1) != 0 )
    {
      v14 = *(a1 + 72);
      v15 = (*(a1 + 64) & 0xFFFFFFFFFFFFFFFELL) - 1;
      if ( v14 != v15 )
      {
LABEL_12:
        if ( (v10 & 1) != 0 )
        {
          v16 = *(a1 + 80);
          *(a1 + 72) = v14 + 1;
        }
        else
        {
          *v11 = 2 * v14 + 2;
          v16 = a1 + 65;
        }
        *(v16 + v14) = 0;
        v17 = *v11;
        if ( (v17 & 1) != 0 )
        {
          v20 = *(a1 + 72);
          v18 = (*(a1 + 64) & 0xFFFFFFFFFFFFFFFELL) - 1;
          v19 = v18 - v20;
          if ( v18 <= v20 )
          {
LABEL_17:
            if ( (v17 & 1) != 0 )
            {
              *(*(a1 + 80) + v18) = 0;
              *(a1 + 72) = v18;
            }
            else
            {
              v11[v18 + 1] = 0;
              *v11 = 2 * v18;
            }
LABEL_22:
            v21 = *v11;
            v22 = v13 - v12;
            if ( (v21 & 1) != 0 )
            {
              v24 = *(a1 + 72);
              v23 = *(a1 + 80);
            }
            else
            {
              v23 = a1 + 65;
              v24 = v21 >> 1;
            }
            v2 = (v23 + v24);
            v3 = &v3[v23 - v12];
            v8 = v23 + v22;
            *(a1 + 48) = v3;
            *(a1 + 56) = v2;
            *(a1 + 40) = v23;
            *(a1 + 88) = v23 + v22;
            goto LABEL_26;
          }
        }
        else
        {
          v18 = 22;
          v19 = 22 - (v17 >> 1);
          if ( v17 >> 1 >= 0x16 )
            goto LABEL_17;
        }
        std::string::append((a1 + 64), v19, 0);
        goto LABEL_22;
      }
    }
    else
    {
      v14 = v10 >> 1;
      v15 = 22;
      if ( v10 >> 1 != 22 )
        goto LABEL_12;
    }
    std::string::__grow_by(a1 + 64, v15, 1u, v15, v15, 0, 0);
    LOBYTE(v10) = *v11;
    goto LABEL_12;
  }
  v8 = *(a1 + 88);
LABEL_26:
  v29 = v3 + 1;
  if ( (v3 + 1) >= v8 )
    v25 = &v29;
  else
    v25 = (a1 + 88);
  v26 = *v25;
  v27 = *(a1 + 96);
  *(a1 + 88) = v26;
  if ( (v27 & 8) != 0 )
  {
    if ( (*(a1 + 64) & 1) != 0 )
      v28 = *(a1 + 80);
    else
      v28 = a1 + 65;
    *(a1 + 16) = v28;
    *(a1 + 24) = v28 + v5 - v4;
    *(a1 + 32) = v26;
  }
  if ( v3 == v2 )
    return (*(*a1 + 104LL))(a1, v6);
  *(a1 + 48) = v3 + 1;
  *v3 = v6;
  return v6;
}

//----- (00000000009DB448) ----------------------------------------------------
void __fastcall std::stringbuf::~stringbuf(__int64 a1)
{
  char v1; // w8

  v1 = *(a1 + 64);
  *a1 = off_D76878;
  if ( (v1 & 1) != 0 )
    ___ZdlPv(*(a1 + 80));
  *a1 = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev((a1 + 8));
}
// D76878: using guessed type __int64 (__fastcall *off_D76878[8])();
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();

//----- (00000000009F4244) ----------------------------------------------------
void __fastcall std::stringbuf::str(__int64 a1, unsigned __int8 *a2)
{
  _QWORD *v2; // x20
  unsigned __int64 v4; // x9
  unsigned __int64 v5; // x8
  const void *v6; // x7
  size_t v7; // x21
  unsigned __int64 v8; // x1
  unsigned __int64 v9; // x2
  _BYTE *v10; // x22
  __int64 v11; // x3
  int v12; // w8
  unsigned __int64 v13; // x10
  char *v14; // x9
  __int64 v15; // x10
  unsigned __int64 v16; // x8
  unsigned __int64 v17; // x21
  __int64 v18; // x9
  size_t v19; // x1
  unsigned __int64 v20; // x9
  unsigned __int64 v21; // x10
  char *v22; // x8
  unsigned __int64 v23; // x9
  char v24; // w10
  __int64 v25; // x10
  unsigned __int64 v26; // x9

  v2 = (a1 + 64);
  if ( (a1 + 64) != a2 )
  {
    v4 = *a2;
    v5 = *v2;
    if ( (v4 & 1) != 0 )
      v6 = *(a2 + 2);
    else
      v6 = a2 + 1;
    if ( (v4 & 1) != 0 )
      v7 = *(a2 + 1);
    else
      v7 = v4 >> 1;
    if ( (v5 & 1) != 0 )
    {
      v8 = (*v2 & 0xFFFFFFFFFFFFFFFELL) - 1;
      v9 = v7 - v8;
      if ( v7 <= v8 )
      {
LABEL_10:
        if ( (v5 & 1) != 0 )
        {
          v10 = *(a1 + 80);
          if ( !v7 )
            goto LABEL_18;
        }
        else
        {
          v10 = (a1 + 65);
          if ( !v7 )
          {
LABEL_18:
            v10[v7] = 0;
            if ( (*v2 & 1) != 0 )
              *(a1 + 72) = v7;
            else
              *v2 = 2 * v7;
            goto LABEL_23;
          }
        }
        __memmove(v10, v6, v7);
        goto LABEL_18;
      }
    }
    else
    {
      v8 = 22;
      v9 = v7 - 22;
      if ( v7 <= 0x16 )
        goto LABEL_10;
    }
    if ( (v5 & 1) != 0 )
      v11 = *(a1 + 72);
    else
      v11 = v5 >> 1;
    std::string::__grow_by_and_replace(a1 + 64, v8, v9, v11, 0, v11, v7, v6);
  }
LABEL_23:
  v12 = *(a1 + 96);
  *(a1 + 88) = 0;
  if ( (v12 & 8) != 0 )
  {
    v13 = *v2;
    if ( (v13 & 1) != 0 )
    {
      v14 = *(a1 + 80);
      v15 = &v14[*(a1 + 72)];
    }
    else
    {
      v14 = v2 + 1;
      v15 = v2 + (v13 >> 1) + 1;
    }
    *(a1 + 88) = v15;
    *(a1 + 16) = v14;
    *(a1 + 24) = v14;
    *(a1 + 32) = v15;
  }
  if ( (v12 & 0x10) != 0 )
  {
    v16 = *v2;
    if ( (v16 & 1) != 0 )
    {
      v17 = *(a1 + 72);
      v21 = *(a1 + 64) & 0xFFFFFFFFFFFFFFFELL;
      *(a1 + 88) = *(a1 + 80) + v17;
      v18 = v21 - 1;
      v19 = v21 - 1 - v17;
      if ( v21 - 1 <= v17 )
        goto LABEL_31;
    }
    else
    {
      v17 = v16 >> 1;
      *(a1 + 88) = v2 + (v16 >> 1) + 1;
      v18 = 22;
      v19 = 22 - (v16 >> 1);
      if ( v16 >> 1 >= 0x16 )
      {
LABEL_31:
        if ( (v16 & 1) == 0 )
        {
          *(v2 + v18 + 1) = 0;
          *v2 = 2 * v18;
          v20 = *v2;
          if ( (v20 & 1) != 0 )
            goto LABEL_38;
LABEL_36:
          v22 = v2 + 1;
          v23 = v20 >> 1;
          goto LABEL_39;
        }
        *(*(a1 + 80) + v18) = 0;
        *(a1 + 72) = v18;
        v20 = *v2;
        if ( (v20 & 1) == 0 )
          goto LABEL_36;
LABEL_38:
        v23 = *(a1 + 72);
        v22 = *(a1 + 80);
LABEL_39:
        v24 = *(a1 + 96);
        *(a1 + 40) = v22;
        *(a1 + 48) = v22;
        *(a1 + 56) = &v22[v23];
        if ( (v24 & 3) != 0 )
        {
          if ( v17 >> 31 )
          {
            v25 = ((v17 - 0x80000000) * 0x200000005uLL) >> 64;
            v26 = 0x7FFFFFFF * ((v25 + ((v17 - 0x80000000 - v25) >> 1)) >> 30);
            v22 += v26 + 0x7FFFFFFF;
            v17 = v17 - v26 - 0x7FFFFFFF;
            *(a1 + 48) = v22;
          }
          if ( v17 )
            *(a1 + 48) = &v22[v17];
        }
        return;
      }
    }
    std::string::append(v2, v19, 0);
    v20 = *v2;
    if ( (v20 & 1) == 0 )
      goto LABEL_36;
    goto LABEL_38;
  }
}

//----- (0000000000A07914) ----------------------------------------------------
unsigned __int64 __usercall std::stringbuf::str@<X0>(unsigned __int64 result@<X0>, unsigned __int64 *a2@<X8>)
{
  int v2; // w9
  char *v4; // x21
  unsigned __int64 v5; // x8
  unsigned __int64 v6; // x23
  unsigned __int64 v7; // x22
  char *v8; // x19
  char *v9; // x8
  unsigned __int64 v10; // x23
  char *v11; // x21
  unsigned __int64 v12; // x22
  char *v13; // x8
  _OWORD *v14; // x10
  __int128 *v15; // x11
  unsigned __int64 v16; // x12
  __int128 v17; // q0
  __int128 v18; // q1
  char v19; // t1
  _OWORD *v20; // x10
  __int128 *v21; // x11
  unsigned __int64 v22; // x12
  __int128 v23; // q0
  __int128 v24; // q1
  char v25; // t1

  v2 = *(result + 96);
  if ( (v2 & 0x10) == 0 )
  {
    if ( (v2 & 8) == 0 )
    {
      *a2 = 0;
      a2[1] = 0;
      a2[2] = 0;
      return result;
    }
    v10 = *(result + 16);
    v11 = *(result + 32);
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
    v12 = &v11[-v10];
    if ( &v11[-v10] < 0xFFFFFFFFFFFFFFF0LL )
    {
      if ( v12 > 0x16 )
      {
        result = ___Znwm((v12 + 16) & 0xFFFFFFFFFFFFFFF0LL);
        a2[1] = v12;
        a2[2] = result;
        *a2 = (v12 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
        v8 = result;
        if ( v10 == v11 )
          goto LABEL_35;
      }
      else
      {
        *a2 = 2 * v12;
        v8 = a2 + 1;
        if ( v10 == v11 )
          goto LABEL_35;
      }
      if ( v12 >= 0x20 )
      {
        if ( v8 >= v11 || v10 >= &v8[v12] )
        {
          v20 = v8 + 16;
          v13 = (v10 + (v12 & 0xFFFFFFFFFFFFFFE0LL));
          v8 += v12 & 0xFFFFFFFFFFFFFFE0LL;
          v21 = (v10 + 16);
          v22 = v12 & 0xFFFFFFFFFFFFFFE0LL;
          do
          {
            v23 = *(v21 - 1);
            v24 = *v21;
            v22 -= 32LL;
            v21 += 2;
            *(v20 - 1) = v23;
            *v20 = v24;
            v20 += 2;
          }
          while ( v22 );
          if ( v12 == (v12 & 0xFFFFFFFFFFFFFFE0LL) )
            goto LABEL_35;
        }
        else
        {
          v13 = v10;
        }
      }
      else
      {
        v13 = v10;
      }
      do
      {
        v25 = *v13++;
        *v8++ = v25;
      }
      while ( v11 != v13 );
      goto LABEL_35;
    }
LABEL_36:
    __abort();
  }
  v4 = *(result + 88);
  v5 = *(result + 48);
  if ( v4 < v5 )
  {
    v4 = *(result + 48);
    *(result + 88) = v5;
  }
  v6 = *(result + 40);
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  v7 = &v4[-v6];
  if ( &v4[-v6] >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_36;
  if ( v7 > 0x16 )
  {
    result = ___Znwm((v7 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    a2[1] = v7;
    a2[2] = result;
    *a2 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    v8 = result;
    if ( v6 == v4 )
      goto LABEL_35;
  }
  else
  {
    *a2 = 2 * v7;
    v8 = a2 + 1;
    if ( v6 == v4 )
      goto LABEL_35;
  }
  if ( v7 >= 0x20 )
  {
    if ( v8 >= v4 || v6 >= &v8[v7] )
    {
      v14 = v8 + 16;
      v9 = (v6 + (v7 & 0xFFFFFFFFFFFFFFE0LL));
      v8 += v7 & 0xFFFFFFFFFFFFFFE0LL;
      v15 = (v6 + 16);
      v16 = v7 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v17 = *(v15 - 1);
        v18 = *v15;
        v16 -= 32LL;
        v15 += 2;
        *(v14 - 1) = v17;
        *v14 = v18;
        v14 += 2;
      }
      while ( v16 );
      if ( (v7 & 0xFFFFFFFFFFFFFFE0LL) == v7 )
        goto LABEL_35;
    }
    else
    {
      v9 = v6;
    }
  }
  else
  {
    v9 = v6;
  }
  do
  {
    v19 = *v9++;
    *v8++ = v19;
  }
  while ( v4 != v9 );
LABEL_35:
  *v8 = 0;
  return result;
}

//----- (0000000000A08224) ----------------------------------------------------
void __fastcall std::stringbuf::~stringbuf(void *a1)
{
  char v1; // w8

  v1 = *(a1 + 64);
  *a1 = off_D76878;
  if ( (v1 & 1) != 0 )
    ___ZdlPv(*(a1 + 10));
  *a1 = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev(a1 + 1);
  ___ZdlPv(a1);
}
// D76878: using guessed type __int64 (__fastcall *off_D76878[8])();
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();

//----- (0000000000A13D18) ----------------------------------------------------
__int64 __fastcall std::stringbuf::underflow(__int64 a1)
{
  unsigned __int64 v1; // x8
  unsigned __int64 v2; // x9
  unsigned __int64 v3; // x9
  unsigned __int8 *v4; // x8

  v1 = *(a1 + 88);
  v2 = *(a1 + 48);
  if ( v1 < v2 )
  {
    v1 = *(a1 + 48);
    *(a1 + 88) = v2;
  }
  if ( (*(a1 + 96) & 8) == 0 )
    return 0xFFFFFFFFLL;
  v3 = *(a1 + 32);
  if ( v3 < v1 )
  {
    v3 = v1;
    *(a1 + 32) = v1;
  }
  v4 = *(a1 + 24);
  if ( v4 < v3 )
    return *v4;
  else
    return 0xFFFFFFFFLL;
}

//----- (0000000000A5D3D0) ----------------------------------------------------
__int64 __fastcall std::stringbuf::seekoff(__int64 a1, __int64 a2, int a3, char a4)
{
  unsigned __int64 v4; // x8
  unsigned __int64 v5; // x9
  __int64 v7; // x10
  __int64 v8; // x11
  __int64 v9; // x11

  v4 = *(a1 + 88);
  v5 = *(a1 + 48);
  if ( v4 < v5 )
  {
    v4 = *(a1 + 48);
    *(a1 + 88) = v5;
  }
  if ( (a4 & 0x18) == 0 || a3 == 1 && (a4 & 0x18) == 0x18 )
    return 0;
  if ( v4 )
  {
    if ( (*(a1 + 64) & 1) != 0 )
    {
      v7 = v4 - *(a1 + 80);
      if ( !a3 )
        goto LABEL_10;
    }
    else
    {
      v7 = v4 - (a1 + 65);
      if ( !a3 )
      {
LABEL_10:
        v8 = 0;
        goto LABEL_20;
      }
    }
  }
  else
  {
    v7 = 0;
    if ( !a3 )
      goto LABEL_10;
  }
  if ( a3 == 2 )
  {
    v8 = v7;
  }
  else
  {
    if ( a3 != 1 )
      return 0;
    if ( (a4 & 8) != 0 )
      v8 = *(a1 + 24) - *(a1 + 16);
    else
      v8 = v5 - *(a1 + 40);
  }
LABEL_20:
  v9 = v8 + a2;
  if ( v9 >= 0 && v7 >= v9 )
  {
    if ( !v9 || ((a4 & 8) == 0 || *(a1 + 24)) && ((a4 & 0x10) == 0 || v5) )
    {
      if ( (a4 & 8) != 0 )
      {
        *(a1 + 24) = *(a1 + 16) + v9;
        *(a1 + 32) = v4;
      }
      if ( (a4 & 0x10) != 0 )
        *(a1 + 48) = *(a1 + 40) + v9;
      return 0;
    }
    return 0;
  }
  return 0;
}
