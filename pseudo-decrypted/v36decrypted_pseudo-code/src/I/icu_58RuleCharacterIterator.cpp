//
// Group: icu_58RuleCharacterIterator
// Total functions: 10
//

//----- (000000000023ED90) ----------------------------------------------------
bool __fastcall icu_58::RuleCharacterIterator::atEnd(_QWORD *a1)
{
  int v2; // w9

  if ( a1[3] )
    return 0;
  if ( *(*a1 + 8LL) < 0 )
    v2 = *(*a1 + 12LL);
  else
    v2 = *(*a1 + 8LL) >> 5;
  return *(a1[1] + 8LL) == v2;
}

//----- (0000000000323444) ----------------------------------------------------
// Alternative name is '_ZN6icu_5821RuleCharacterIteratorC1ERKNS_13UnicodeStringEPKNS_11SymbolTableERNS_13ParsePositionE'
__int64 __fastcall icu_58::RuleCharacterIterator::RuleCharacterIterator(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  *result = a2;
  *(result + 8) = a4;
  *(result + 16) = a3;
  *(result + 24) = 0;
  *(result + 32) = 0;
  return result;
}

//----- (00000000003B3AFC) ----------------------------------------------------
bool __fastcall icu_58::RuleCharacterIterator::skipIgnored(_BOOL8 result, char a2)
{
  _QWORD *v2; // x19
  __int64 v3; // x0
  unsigned int v4; // w9
  int v5; // w1
  unsigned int i; // w20
  int v7; // w9
  int v8; // w8
  __int64 v9; // x8
  int v10; // w11
  __int64 v11; // x9
  unsigned int v12; // w10
  int v13; // w12

  if ( (a2 & 4) != 0 )
  {
    v2 = result;
    v3 = *(result + 24);
    if ( !v3 )
      goto LABEL_23;
LABEL_8:
    v5 = *(v2 + 8);
LABEL_10:
    for ( i = icu_58::UnicodeString::char32At(v3, v5); ; i = -1 )
    {
      result = icu_58::PatternProps::isWhiteSpace(i);
      if ( !result )
        return result;
      v3 = v2[3];
      if ( i < 0x10000 )
        v7 = 1;
      else
        v7 = 2;
      if ( v3 )
      {
        v8 = *(v2 + 8) + v7;
        *(v2 + 8) = v8;
        if ( *(v3 + 8) < 0 )
        {
          if ( v8 == *(v3 + 12) )
          {
LABEL_22:
            v2[3] = 0;
            goto LABEL_23;
          }
        }
        else if ( v8 == *(v3 + 8) >> 5 )
        {
          goto LABEL_22;
        }
      }
      else
      {
        v9 = v2[1];
        v10 = *(v9 + 8) + v7;
        *(v9 + 8) = v10;
        v11 = *v2;
        v12 = *(*v2 + 8LL);
        if ( *(*v2 + 8LL) < 0 )
          v13 = *(v11 + 12);
        else
          v13 = v12 >> 5;
        v3 = 0;
        if ( v10 > v13 )
        {
          if ( v12 < 0 )
            v4 = *(v11 + 12);
          else
            v4 = v12 >> 5;
          v3 = 0;
          *(v9 + 8) = v4;
        }
      }
      if ( v3 )
        goto LABEL_8;
LABEL_23:
      v3 = *v2;
      v5 = *(v2[1] + 8LL);
      if ( *(*v2 + 8LL) < 0 )
      {
        if ( v5 < *(v3 + 12) )
          goto LABEL_10;
      }
      else if ( v5 < *(*v2 + 8LL) >> 5 )
      {
        goto LABEL_10;
      }
    }
  }
  return result;
}

//----- (000000000044BEE8) ----------------------------------------------------
__int64 __fastcall icu_58::RuleCharacterIterator::getPos(__int64 result, __int64 a2)
{
  *a2 = *(result + 24);
  *(a2 + 8) = *(*(result + 8) + 8LL);
  *(a2 + 12) = *(result + 32);
  return result;
}

//----- (00000000005374E8) ----------------------------------------------------
__int64 __fastcall icu_58::RuleCharacterIterator::_current(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w1
  __int64 v4; // x9
  int v5; // w8

  v2 = *(a1 + 24);
  if ( v2 )
  {
    v3 = *(a1 + 32);
    return icu_58::UnicodeString::char32At(v2, v3);
  }
  v2 = *a1;
  v4 = *(a1 + 8);
  v5 = *(*a1 + 8LL);
  v3 = *(v4 + 8);
  if ( v5 < 0 )
  {
    if ( v3 < *(v2 + 12) )
      return icu_58::UnicodeString::char32At(v2, v3);
  }
  else if ( v3 < v5 >> 5 )
  {
    return icu_58::UnicodeString::char32At(v2, v3);
  }
  return 0xFFFFFFFFLL;
}

//----- (00000000005D6074) ----------------------------------------------------
__int64 *__fastcall icu_58::RuleCharacterIterator::_advance(__int64 *result, int a2)
{
  __int64 v2; // x9
  int v3; // w8
  __int64 v4; // x8
  int v5; // w11
  __int64 v6; // x9
  unsigned int v7; // w10
  unsigned int v8; // w9

  v2 = result[3];
  if ( v2 )
  {
    v3 = *(result + 8) + a2;
    *(result + 8) = v3;
    if ( *(v2 + 8) < 0 )
    {
      if ( v3 == *(v2 + 12) )
        goto LABEL_4;
    }
    else if ( v3 == *(v2 + 8) >> 5 )
    {
LABEL_4:
      result[3] = 0;
    }
  }
  else
  {
    v4 = result[1];
    v5 = *(v4 + 8) + a2;
    *(v4 + 8) = v5;
    v6 = *result;
    v7 = *(*result + 8);
    if ( *(*result + 8) < 0 )
    {
      if ( v5 <= *(v6 + 12) )
        return result;
    }
    else if ( v5 <= (v7 >> 5) )
    {
      return result;
    }
    if ( v7 < 0 )
      v8 = *(v6 + 12);
    else
      v8 = v7 >> 5;
    *(v4 + 8) = v8;
  }
  return result;
}

//----- (000000000060FE50) ----------------------------------------------------
__int64 __fastcall icu_58::RuleCharacterIterator::next(_QWORD *a1, char a2, _BYTE *a3, int *a4)
{
  unsigned int v4; // w23
  int *v10; // x25
  __int64 v11; // x0
  int v12; // w1
  unsigned int v13; // w0
  __int64 v14; // x8
  int v15; // w10
  int v16; // w9
  __int64 v17; // x0
  __int64 v18; // x9
  int v19; // w11
  __int64 v20; // x8
  unsigned int v21; // w10
  unsigned int v22; // w10
  int v23; // w8
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x3
  int *v27; // x8
  unsigned int v28; // w0
  __int64 v29; // x9
  int v30; // w8
  void (__fastcall ***v31)(icu_58::UnicodeString *__hidden); // x0
  __int64 v32; // x8
  int v33; // w11
  __int64 v34; // x9
  unsigned int v35; // w10
  unsigned int v36; // w9
  int v37; // [xsp+4h] [xbp-CCh] BYREF
  void (__fastcall **v38)(icu_58::UnicodeString *__hidden); // [xsp+8h] [xbp-C8h] BYREF
  __int16 v39; // [xsp+10h] [xbp-C0h]
  __int64 v40; // [xsp+48h] [xbp-88h] BYREF
  unsigned __int16 v41; // [xsp+50h] [xbp-80h]
  int v42; // [xsp+54h] [xbp-7Ch]
  __int64 v43; // [xsp+88h] [xbp-48h]

  v43 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a4 > 0 )
    return -1;
  v10 = (a1 + 4);
  *a3 = 0;
  v11 = a1[3];
  if ( !v11 )
    goto LABEL_21;
LABEL_9:
  v12 = *v10;
LABEL_10:
  v13 = icu_58::UnicodeString::char32At(v11, v12);
  v14 = a1[3];
  v4 = v13;
  if ( v13 < 0x10000 )
    v15 = 1;
  else
    v15 = 2;
  if ( v14 )
  {
    v16 = *v10 + v15;
    *v10 = v16;
    if ( *(v14 + 8) < 0 )
    {
      if ( v16 == *(v14 + 12) )
      {
LABEL_16:
        v14 = 0;
        a1[3] = 0;
        if ( v13 != 36 )
          goto LABEL_26;
LABEL_17:
        if ( (a2 & 1) == 0 )
          goto LABEL_26;
        if ( v14 )
          goto LABEL_26;
        v17 = a1[2];
        if ( !v17 )
          goto LABEL_26;
        (*(*v17 + 32LL))(&v40);
        v23 = v41 >> 5;
        if ( (v41 & 0x8000u) != 0 )
          v23 = v42;
        if ( !v23 )
        {
          icu_58::UnicodeString::~UnicodeString(&v40);
          return 36;
        }
        v24 = a1[2];
        *(a1 + 8) = 0;
        v25 = (*(*v24 + 16LL))(v24, &v40);
        a1[3] = v25;
        if ( !v25 )
        {
          *a4 = 65554;
          v31 = &v40;
          goto LABEL_74;
        }
        if ( *(v25 + 8) < 0 )
        {
          if ( *(v25 + 12) )
            goto LABEL_7;
        }
        else if ( *(v25 + 8) >> 5 )
        {
          goto LABEL_7;
        }
        a1[3] = 0;
LABEL_7:
        icu_58::UnicodeString::~UnicodeString(&v40);
        goto LABEL_8;
      }
    }
    else if ( v16 == *(v14 + 8) >> 5 )
    {
      goto LABEL_16;
    }
    if ( v13 != 36 )
      goto LABEL_26;
    goto LABEL_17;
  }
  while ( 1 )
  {
    v18 = a1[1];
    v19 = *(v18 + 8) + v15;
    *(v18 + 8) = v19;
    v20 = *a1;
    v21 = *(*a1 + 8LL);
    if ( *(*a1 + 8LL) < 0 )
    {
      if ( v19 <= *(v20 + 12) )
      {
LABEL_36:
        v14 = 0;
        if ( v4 == 36 )
          goto LABEL_17;
        goto LABEL_26;
      }
    }
    else if ( v19 <= (v21 >> 5) )
    {
      goto LABEL_36;
    }
    if ( v21 < 0 )
      v22 = *(v20 + 12);
    else
      v22 = v21 >> 5;
    v14 = 0;
    *(v18 + 8) = v22;
    if ( v4 == 36 )
      goto LABEL_17;
LABEL_26:
    if ( (a2 & 4) == 0 || !icu_58::PatternProps::isWhiteSpace(v4) )
      break;
LABEL_8:
    v11 = a1[3];
    if ( v11 )
      goto LABEL_9;
LABEL_21:
    v11 = *a1;
    v12 = *(a1[1] + 8LL);
    if ( *(*a1 + 8LL) < 0 )
    {
      if ( v12 < *(v11 + 12) )
        goto LABEL_10;
    }
    else if ( v12 < *(*a1 + 8LL) >> 5 )
    {
      goto LABEL_10;
    }
    v4 = -1;
    v15 = 2;
  }
  if ( v4 == 92 )
  {
    if ( (a2 & 2) == 0 )
      return 92;
    v39 = 2;
    v37 = 0;
    v38 = off_D73458;
    v26 = a1[3];
    v27 = v10;
    if ( !v26 )
    {
      v26 = *a1;
      v27 = (a1[1] + 8LL);
    }
    icu_58::UnicodeString::doReplace(&v38, 0, 0, v26, *v27, 12);
    v28 = icu_58::UnicodeString::unescapeAt(&v38, &v37);
    v29 = a1[3];
    v4 = v28;
    if ( v29 )
    {
      v30 = *v10 + v37;
      *v10 = v30;
      if ( *(v29 + 8) < 0 )
      {
        if ( v30 != *(v29 + 12) )
          goto LABEL_71;
      }
      else if ( v30 != *(v29 + 8) >> 5 )
      {
        goto LABEL_71;
      }
      a1[3] = 0;
      goto LABEL_71;
    }
    v32 = a1[1];
    v33 = *(v32 + 8) + v37;
    *(v32 + 8) = v33;
    v34 = *a1;
    v35 = *(*a1 + 8LL);
    if ( *(*a1 + 8LL) < 0 )
    {
      if ( v33 <= *(v34 + 12) )
        goto LABEL_71;
    }
    else if ( v33 <= (v35 >> 5) )
    {
      goto LABEL_71;
    }
    if ( v35 < 0 )
      v36 = *(v34 + 12);
    else
      v36 = v35 >> 5;
    *(v32 + 8) = v36;
LABEL_71:
    *a3 = 1;
    if ( (v28 & 0x80000000) == 0 )
    {
      icu_58::UnicodeString::~UnicodeString(&v38);
      return v4;
    }
    v31 = &v38;
    *a4 = 65540;
LABEL_74:
    icu_58::UnicodeString::~UnicodeString(v31);
    return -1;
  }
  return v4;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (00000000006C4D58) ----------------------------------------------------
__int64 __fastcall icu_58::RuleCharacterIterator::setPos(__int64 result, __int64 a2)
{
  *(result + 24) = *a2;
  *(*(result + 8) + 8LL) = *(a2 + 8);
  *(result + 32) = *(a2 + 12);
  return result;
}

//----- (00000000008B4D60) ----------------------------------------------------
__int64 __fastcall icu_58::RuleCharacterIterator::lookahead(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // x3
  int v5; // w5
  unsigned int v6; // w8
  int v7; // w4
  int v8; // w10
  int v9; // w8
  int v10; // w2
  unsigned int v11; // w9
  int v12; // w8
  int v13; // w9

  v3 = *(a1 + 24);
  if ( a3 >= 0x7FFFFFFF )
    v5 = 0x7FFFFFFF;
  else
    v5 = a3;
  if ( v3 )
  {
    v6 = *(a2 + 8);
    v7 = *(a1 + 32);
    v8 = v6;
    v9 = v6 >> 5;
    if ( v8 >= 0 )
      v10 = v9;
    else
      v10 = *(a2 + 12);
  }
  else
  {
    v3 = *a1;
    v11 = *(a2 + 8);
    v7 = *(*(a1 + 8) + 8LL);
    v12 = v11;
    v13 = v11 >> 5;
    if ( v12 >= 0 )
      v10 = v13;
    else
      v10 = *(a2 + 12);
  }
  icu_58::UnicodeString::doReplace(a2, 0, v10, v3, v7, v5);
  return a2;
}

//----- (000000000095632C) ----------------------------------------------------
__int64 *__fastcall icu_58::RuleCharacterIterator::jumpahead(__int64 *result, int a2)
{
  __int64 v2; // x9
  int v3; // w8
  __int64 v4; // x8
  int v5; // w11
  __int64 v6; // x9
  unsigned int v7; // w10
  unsigned int v8; // w9

  v2 = result[3];
  if ( v2 )
  {
    v3 = *(result + 8) + a2;
    *(result + 8) = v3;
    if ( *(v2 + 8) < 0 )
    {
      if ( v3 == *(v2 + 12) )
        goto LABEL_4;
    }
    else if ( v3 == *(v2 + 8) >> 5 )
    {
LABEL_4:
      result[3] = 0;
    }
  }
  else
  {
    v4 = result[1];
    v5 = *(v4 + 8) + a2;
    *(v4 + 8) = v5;
    v6 = *result;
    v7 = *(*result + 8);
    if ( *(*result + 8) < 0 )
    {
      if ( v5 <= *(v6 + 12) )
        return result;
    }
    else if ( v5 <= (v7 >> 5) )
    {
      return result;
    }
    if ( v7 < 0 )
      v8 = *(v6 + 12);
    else
      v8 = v7 >> 5;
    *(v4 + 8) = v8;
  }
  return result;
}
