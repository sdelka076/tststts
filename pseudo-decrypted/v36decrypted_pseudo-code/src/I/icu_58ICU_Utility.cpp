//
// Group: icu_58ICU_Utility
// Total functions: 9
//

//----- (0000000000244E10) ----------------------------------------------------
__int64 __fastcall icu_58::ICU_Utility::appendNumber(__int64 result, int a2, int a3, int a4)
{
  int v6; // w20
  int v7; // w23
  int v8; // w8
  int v9; // w21
  __int16 v10[2]; // [xsp+8h] [xbp-48h] BYREF
  __int16 v11; // [xsp+Ch] [xbp-44h] BYREF
  __int16 v12[2]; // [xsp+10h] [xbp-40h] BYREF
  __int16 v13; // [xsp+14h] [xbp-3Ch] BYREF
  __int64 v14; // [xsp+18h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a3 - 2) < 0x23 )
  {
    v6 = a2;
    if ( a2 < 0 )
    {
      v6 = -a2;
      v11 = 45;
      result = icu_58::UnicodeString::doAppend(result, &v11, 0, 1);
    }
    v7 = 1;
    if ( v6 >= a3 )
    {
      v8 = v6;
      do
      {
        v8 /= a3;
        v7 *= a3;
        --a4;
      }
      while ( v8 >= a3 );
    }
    v9 = a4 - 1;
    if ( v9 >= 1 )
    {
      do
      {
        v12[0] = 48;
        result = icu_58::UnicodeString::doAppend(result, v12, 0, 1);
        --v9;
      }
      while ( v9 > 0 );
    }
    if ( v7 >= 1 )
    {
      do
      {
        v13 = DIGITS[v6 / v7];
        result = icu_58::UnicodeString::doAppend(result, &v13, 0, 1);
        v6 %= v7;
        v7 /= a3;
      }
      while ( v7 > 0 );
    }
  }
  else
  {
    v10[0] = 63;
    return icu_58::UnicodeString::doAppend(result, v10, 0, 1);
  }
  return result;
}
// 1017458: using guessed type __int16 DIGITS[36];

//----- (000000000040FD40) ----------------------------------------------------
__int64 __fastcall icu_58::ICU_Utility::appendToRule(__int64 result, unsigned int a2, char a3, char a4, __int64 a5)
{
  __int64 v8; // x19
  int v9; // w8
  int v10; // w9
  int v11; // w10
  unsigned int v12; // w10
  int v13; // w10
  _WORD *v14; // x11
  __int64 v15; // x0
  int v16; // w10
  bool v17; // cc
  int v18; // w11
  int v19; // w10
  bool v20; // w12
  int v21; // w24
  unsigned int v22; // w13
  signed int v23; // w14
  __int64 v24; // x13
  unsigned int v25; // w12
  int v26; // w10
  __int64 v27; // x0
  unsigned int v28; // w8
  int v29; // w10
  int v30; // w8
  int v31; // w3
  unsigned int v32; // w8
  unsigned int v33; // w9
  unsigned int v34; // w8
  int v35; // w10
  int v36; // w8
  __int64 v37; // x0
  unsigned int v38; // w9
  int v39; // w8
  unsigned int v40; // w9
  bool v41; // vf
  int v42; // w9
  __int64 v43; // x8
  unsigned int v44; // w1
  __int64 v45; // x0
  __int16 v46; // [xsp+Ch] [xbp-64h] BYREF
  __int16 v47[2]; // [xsp+10h] [xbp-60h] BYREF
  __int16 v48; // [xsp+14h] [xbp-5Ch] BYREF
  __int16 v49[2]; // [xsp+18h] [xbp-58h] BYREF
  __int16 v50; // [xsp+1Ch] [xbp-54h] BYREF
  __int16 v51[2]; // [xsp+20h] [xbp-50h] BYREF
  __int16 v52; // [xsp+24h] [xbp-4Ch] BYREF
  __int64 v53; // [xsp+28h] [xbp-48h]

  v8 = result;
  v53 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a3 && (a2 - 32 < 0x5F || !a4) )
  {
    v34 = *(a5 + 8);
    v35 = v34;
    v36 = v34 >> 5;
    if ( v35 < 0 )
      v36 = *(a5 + 12);
    if ( v36 )
    {
      if ( v36 > 0 )
        goto LABEL_88;
    }
    else if ( a2 == 92 || a2 == 39 )
    {
      v46 = 92;
      v45 = icu_58::UnicodeString::doAppend(result, &v46, 0, 1);
      v44 = a2;
      return icu_58::UnicodeString::append(v45, v44);
    }
    if ( ((a2 & 0xFFFFFFDF) - 65 < 0x1A || a2 - 33 > 0x5D || a2 - 48 <= 9) && !icu_58::PatternProps::isWhiteSpace(a2) )
      goto LABEL_80;
LABEL_88:
    result = icu_58::UnicodeString::append(a5, a2);
    if ( a2 != 39 )
      return result;
    v44 = 39;
    v45 = a5;
    return icu_58::UnicodeString::append(v45, v44);
  }
  v9 = *(a5 + 8);
  v10 = *(a5 + 12);
  v11 = *(a5 + 8) >> 5;
  if ( v9 < 0 )
    v11 = *(a5 + 12);
  if ( v11 >= 1 )
  {
    if ( v11 != 1 )
    {
      v12 = v9 >> 31;
      do
      {
        if ( (v12 & 1) != 0 )
          v13 = v10;
        else
          v13 = v9 >> 5;
        if ( !v13 )
          break;
        v14 = *(a5 + 24);
        if ( (v9 & 2) != 0 )
          v14 = (a5 + 10);
        if ( *v14 != 39 || v13 == 1 || v14[1] != 39 )
          break;
        v49[0] = 92;
        v15 = icu_58::UnicodeString::doAppend(v8, v49, 0, 1);
        v50 = 39;
        icu_58::UnicodeString::doAppend(v15, &v50, 0, 1);
        result = icu_58::UnicodeString::doReplace(a5, 0, 2, 0, 0, 0);
        v9 = *(a5 + 8);
        v10 = *(a5 + 12);
        v16 = *(a5 + 8) >> 5;
        if ( v9 < 0 )
          v16 = *(a5 + 12);
        v17 = v16 <= 1;
        v12 = v9 >> 31;
      }
      while ( !v17 );
    }
    v18 = v9 >> 5;
    if ( (v9 & 0x8000u) == 0 )
      v19 = v9 >> 5;
    else
      v19 = v10;
    v20 = (v9 & 0x8000u) != 0;
    if ( v19 < 2 )
    {
      v21 = 0;
LABEL_50:
      if ( v19 != 1 )
        goto LABEL_66;
    }
    else
    {
      v21 = 0;
      while ( 1 )
      {
        v22 = v20 ? v10 : v18;
        v23 = v22 - 2;
        if ( v22 < v22 - 2 )
          break;
        v24 = *(a5 + 24);
        if ( (v9 & 2) != 0 )
          v24 = a5 + 10;
        if ( *(v24 + 2LL * v23) != 39 )
          break;
        v25 = v20 ? v10 : v18;
        if ( v25 < v25 - 1 || *(v24 + 2LL * (v25 - 1)) != 39 )
          break;
        v26 = v19 - 2;
        if ( (v9 & 1) != 0 && !v26 )
        {
          result = icu_58::UnicodeString::unBogus(a5);
          LOWORD(v9) = *(a5 + 8);
          v10 = *(a5 + 12);
        }
        else if ( v26 > 1023 )
        {
          LOWORD(v9) = v9 | 0xFFE0;
          v10 = v26;
          *(a5 + 8) = v9;
          *(a5 + 12) = v26;
        }
        else
        {
          LOWORD(v9) = v9 & 0x1F | (32 * v26);
          *(a5 + 8) = v9;
        }
        v18 = v9 >> 5;
        if ( (v9 & 0x8000u) == 0 )
          v19 = v9 >> 5;
        else
          v19 = v10;
        v20 = (v9 & 0x8000u) != 0;
        ++v21;
        if ( v19 <= 1 )
          goto LABEL_50;
      }
    }
    v52 = 39;
    v27 = icu_58::UnicodeString::doAppend(v8, &v52, 0, 1);
    v28 = *(a5 + 8);
    v29 = v28;
    v30 = v28 >> 5;
    if ( v29 >= 0 )
      v31 = v30;
    else
      v31 = *(a5 + 12);
    icu_58::UnicodeString::doAppend(v27, a5, 0, v31);
    v51[0] = 39;
    result = icu_58::UnicodeString::doAppend(v8, v51, 0, 1);
    v32 = *(a5 + 8);
    if ( (v32 & 1) != 0 )
    {
      result = icu_58::UnicodeString::unBogus(a5);
    }
    else
    {
      v33 = *(a5 + 12);
      if ( (v32 & 0x8000u) == 0 )
        v33 = v32 >> 5;
      if ( v33 )
      {
        *(a5 + 8) &= 0x1Fu;
        if ( !v21 )
          goto LABEL_68;
        goto LABEL_67;
      }
    }
LABEL_66:
    if ( !v21 )
      goto LABEL_68;
    do
    {
LABEL_67:
      --v21;
      v48 = 92;
      v37 = icu_58::UnicodeString::doAppend(v8, &v48, 0, 1);
      v47[0] = 39;
      result = icu_58::UnicodeString::doAppend(v37, v47, 0, 1);
    }
    while ( v21 > 0 );
  }
LABEL_68:
  if ( a2 == -1 )
    return result;
  if ( a2 != 32 )
  {
    if ( a4 )
    {
      result = icu_58::ICU_Utility::escapeUnprintable(v8, a2);
      if ( result )
        return result;
    }
LABEL_80:
    v45 = v8;
    v44 = a2;
    return icu_58::UnicodeString::append(v45, v44);
  }
  v38 = *(v8 + 8);
  v39 = v38;
  v40 = v38 >> 5;
  if ( v39 < 0 )
    v40 = *(v8 + 12);
  v41 = __OFSUB__(v40, 1);
  v42 = v40 - 1;
  if ( v42 < 0 == v41 )
  {
    v43 = (v39 & 2) != 0 ? v8 + 10 : *(v8 + 24);
    if ( *(v43 + 2LL * v42) != 32 )
    {
      v44 = 32;
      v45 = v8;
      return icu_58::UnicodeString::append(v45, v44);
    }
  }
  return result;
}

//----- (00000000005F51A8) ----------------------------------------------------
bool __fastcall icu_58::ICU_Utility::isUnprintable(int a1)
{
  return (a1 - 32) > 0x5E;
}

//----- (0000000000648FDC) ----------------------------------------------------
__int64 __fastcall icu_58::ICU_Utility::parsePattern(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v4; // w8
  int v6; // w10
  unsigned int v7; // w8
  unsigned int v11; // w0
  unsigned int v12; // w24
  int v13; // w23
  int v14; // w8
  unsigned int v15; // w8
  int v16; // w10
  unsigned int v17; // w8
  unsigned int v18; // w25
  unsigned int v19; // w8
  int v20; // w10
  int v21; // w11
  unsigned int v22; // w8

  v4 = *(a1 + 8);
  v6 = v4;
  v7 = v4 >> 5;
  if ( v6 < 0 )
    v7 = *(a1 + 12);
  if ( v7 )
  {
    v11 = icu_58::UnicodeString::char32At(a1, 0);
    if ( a3 < a4 )
    {
      v12 = v11;
      v13 = 0;
      do
      {
        while ( 1 )
        {
          v18 = (*(*a2 + 80LL))(a2, a3);
          if ( v12 == 126 )
            break;
          if ( v18 != v12 )
            return -1;
          v19 = *(a1 + 8);
          if ( v12 < 0x10000 )
            v20 = 1;
          else
            v20 = 2;
          v21 = v19;
          v22 = v19 >> 5;
          v13 += v20;
          if ( v21 < 0 )
            v22 = *(a1 + 12);
          a3 += v20;
          if ( v13 == v22 )
            return a3;
LABEL_24:
          v12 = icu_58::UnicodeString::char32At(a1, v13);
          if ( a3 >= a4 )
            return -1;
        }
        if ( !icu_58::PatternProps::isWhiteSpace(v18) )
        {
          v15 = *(a1 + 8);
          ++v13;
          v16 = v15;
          v17 = v15 >> 5;
          if ( v16 < 0 )
            v17 = *(a1 + 12);
          if ( v13 == v17 )
            return a3;
          goto LABEL_24;
        }
        if ( v18 < 0x10000 )
          v14 = 1;
        else
          v14 = 2;
        a3 += v14;
        v12 = 126;
      }
      while ( a3 < a4 );
    }
    return -1;
  }
  return a3;
}

//----- (00000000006A9BF0) ----------------------------------------------------
void __fastcall icu_58::ICU_Utility::appendToRule(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v7; // x0
  int v8; // w8
  unsigned __int64 v9; // x9
  int v10; // w10
  __int64 v11; // x22
  unsigned __int64 v12; // x24
  unsigned int v13; // w10
  __int64 v14; // x25
  __int64 v15; // x8
  unsigned int v16; // w1
  int v17; // w10
  bool v18; // cc
  void (__fastcall **v19)(icu_58::UnicodeString *__hidden); // [xsp+8h] [xbp-88h] BYREF
  __int16 v20; // [xsp+10h] [xbp-80h]
  __int64 v21; // [xsp+48h] [xbp-48h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
  {
    v20 = 2;
    v19 = off_D73458;
    v7 = (*(*a2 + 24LL))(a2, &v19);
    v8 = *(v7 + 8);
    LODWORD(v9) = *(v7 + 12);
    v10 = *(v7 + 8) >> 5;
    if ( v8 < 0 )
      v10 = *(v7 + 12);
    if ( v10 >= 1 )
    {
      v11 = v7;
      v12 = 0;
      v13 = v8 >> 31;
      v14 = v7 + 10;
      do
      {
        if ( (v13 & 1) != 0 )
          v9 = v9;
        else
          v9 = v8 >> 5;
        if ( v12 < v9 )
        {
          if ( (v8 & 2) != 0 )
            v15 = v14;
          else
            v15 = *(v11 + 24);
          v16 = *(v15 + 2 * v12);
        }
        else
        {
          v16 = 0xFFFF;
        }
        icu_58::ICU_Utility::appendToRule(a1, v16, 1, a3, a4);
        v8 = *(v11 + 8);
        LODWORD(v9) = *(v11 + 12);
        ++v12;
        v17 = *(v11 + 8) >> 5;
        if ( v8 < 0 )
          v17 = *(v11 + 12);
        v18 = v12 < v17;
        v13 = v8 >> 31;
      }
      while ( v18 );
    }
    icu_58::UnicodeString::~UnicodeString(&v19);
  }
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (00000000006DEF70) ----------------------------------------------------
bool __fastcall icu_58::ICU_Utility::parseChar(__int64 a1, int *a2, unsigned __int16 a3)
{
  int v3; // w22
  int v4; // w8
  __int64 v5; // x23
  __int64 v9; // x24
  int v10; // w8
  unsigned __int16 *v11; // x0
  unsigned __int64 v12; // x8
  unsigned int v13; // w11
  int v14; // w10
  unsigned int v15; // w11
  _BOOL8 result; // x0
  __int64 v17; // x10
  int v18; // w9

  v3 = *a2;
  v5 = a1 + 8;
  v4 = *(a1 + 8);
  if ( (v4 & 0x11) != 0 )
  {
    v9 = 0;
  }
  else if ( (v4 & 2) != 0 )
  {
    v9 = a1 + 10;
  }
  else
  {
    v9 = *(a1 + 24);
  }
  if ( v4 >= 0 )
    v10 = v4 >> 5;
  else
    v10 = *(a1 + 12);
  v11 = icu_58::PatternProps::skipWhiteSpace((v9 + 2LL * v3), v10 - v3);
  v12 = (v11 - v9) >> 1;
  *a2 = v12;
  v13 = *(a1 + 8);
  v14 = v13;
  v15 = v13 >> 5;
  if ( v14 < 0 )
    v15 = *(a1 + 12);
  if ( v15 == v12 )
  {
    result = 0;
  }
  else
  {
    if ( v15 > v12 )
    {
      if ( (v14 & 2) != 0 )
        v17 = v5 + 2;
      else
        v17 = *(a1 + 24);
      v18 = *(v17 + ((v11 - v9) << 31 >> 31));
    }
    else
    {
      v18 = 0xFFFF;
    }
    result = v18 == a3;
    if ( v18 == a3 )
      v3 = v12 + 1;
  }
  *a2 = v3;
  return result;
}

//----- (00000000006E8E34) ----------------------------------------------------
__int64 __fastcall icu_58::ICU_Utility::escapeUnprintable(__int64 a1, unsigned int a2)
{
  unsigned int v2; // w20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int16 *v8; // x1
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int16 v14; // [xsp+Ch] [xbp-54h] BYREF
  __int16 v15[2]; // [xsp+10h] [xbp-50h] BYREF
  __int16 v16; // [xsp+14h] [xbp-4Ch] BYREF
  __int16 v17[2]; // [xsp+18h] [xbp-48h] BYREF
  __int16 v18; // [xsp+1Ch] [xbp-44h] BYREF
  __int16 v19[2]; // [xsp+20h] [xbp-40h] BYREF
  __int16 v20; // [xsp+24h] [xbp-3Ch] BYREF
  __int16 v21; // [xsp+28h] [xbp-38h] BYREF
  __int16 v22; // [xsp+2Ch] [xbp-34h] BYREF
  __int16 v23[2]; // [xsp+30h] [xbp-30h] BYREF
  __int16 v24; // [xsp+34h] [xbp-2Ch] BYREF
  __int64 v25; // [xsp+38h] [xbp-28h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 - 32 >= 0x5F )
  {
    v15[0] = 92;
    v4 = icu_58::UnicodeString::doAppend(a1, v15, 0, 1);
    if ( a2 < 0x10000 )
    {
      v8 = &v21;
      v21 = 117;
    }
    else
    {
      v16 = 85;
      v5 = icu_58::UnicodeString::doAppend(v4, &v16, 0, 1);
      v17[0] = DIGITS[a2 >> 28];
      v6 = icu_58::UnicodeString::doAppend(v5, v17, 0, 1);
      v18 = DIGITS[HIBYTE(a2) & 0xF];
      v7 = icu_58::UnicodeString::doAppend(v6, &v18, 0, 1);
      v19[0] = DIGITS[(a2 >> 20) & 0xF];
      v4 = icu_58::UnicodeString::doAppend(v7, v19, 0, 1);
      v8 = &v20;
      v20 = DIGITS[HIWORD(a2) & 0xF];
    }
    v2 = 1;
    v9 = icu_58::UnicodeString::doAppend(v4, v8, 0, 1);
    v22 = DIGITS[a2 >> 12];
    v10 = icu_58::UnicodeString::doAppend(v9, &v22, 0, 1);
    v23[0] = DIGITS[(a2 >> 8) & 0xF];
    v11 = icu_58::UnicodeString::doAppend(v10, v23, 0, 1);
    v24 = DIGITS[a2 >> 4];
    v12 = icu_58::UnicodeString::doAppend(v11, &v24, 0, 1);
    v14 = DIGITS[a2 & 0xF];
    icu_58::UnicodeString::doAppend(v12, &v14, 0, 1);
  }
  else
  {
    return 0;
  }
  return v2;
}
// 1017458: using guessed type __int16 DIGITS[36];

//----- (0000000000862E24) ----------------------------------------------------
unsigned __int64 __fastcall icu_58::ICU_Utility::skipWhitespace(__int64 a1, int *a2, char a3)
{
  int v3; // w9
  __int64 v6; // x21
  int v7; // w9
  unsigned __int64 result; // x0

  v3 = *(a1 + 8);
  if ( (v3 & 0x11) != 0 )
  {
    v6 = 0;
  }
  else if ( (v3 & 2) != 0 )
  {
    v6 = a1 + 10;
  }
  else
  {
    v6 = *(a1 + 24);
  }
  if ( v3 >= 0 )
    v7 = v3 >> 5;
  else
    v7 = *(a1 + 12);
  result = (icu_58::PatternProps::skipWhiteSpace((v6 + 2LL * *a2), v7 - *a2) - v6) >> 1;
  if ( a3 )
    *a2 = result;
  return result;
}

//----- (0000000000949900) ----------------------------------------------------
__int64 __fastcall icu_58::ICU_Utility::appendToRule(__int64 result, __int64 a2, char a3, char a4, __int64 a5)
{
  int v5; // w8
  unsigned __int64 v6; // x9
  int v7; // w10
  __int64 v12; // x23
  unsigned __int64 v13; // x24
  unsigned int v14; // w10
  __int64 v15; // x25
  __int64 v16; // x8
  unsigned int v17; // w1
  int v18; // w10
  bool v19; // cc

  v5 = *(a2 + 8);
  LODWORD(v6) = *(a2 + 12);
  v7 = *(a2 + 8) >> 5;
  if ( v5 < 0 )
    v7 = *(a2 + 12);
  if ( v7 >= 1 )
  {
    v12 = result;
    v13 = 0;
    v14 = v5 >> 31;
    v15 = a2 + 10;
    do
    {
      if ( (v14 & 1) != 0 )
        v6 = v6;
      else
        v6 = v5 >> 5;
      if ( v13 < v6 )
      {
        if ( (v5 & 2) != 0 )
          v16 = v15;
        else
          v16 = *(a2 + 24);
        v17 = *(v16 + 2 * v13);
      }
      else
      {
        v17 = 0xFFFF;
      }
      result = icu_58::ICU_Utility::appendToRule(v12, v17, a3, a4, a5);
      v5 = *(a2 + 8);
      LODWORD(v6) = *(a2 + 12);
      ++v13;
      v18 = *(a2 + 8) >> 5;
      if ( v5 < 0 )
        v18 = *(a2 + 12);
      v19 = v13 < v18;
      v14 = v5 >> 31;
    }
    while ( v19 );
  }
  return result;
}
