//
// Group: icu_58UnicodeSet
// Total functions: 98
//

//----- (00000000001933D8) ----------------------------------------------------
void __fastcall icu_58::UnicodeSet::releasePattern(__int64 a1)
{
  void *v2; // x0

  v2 = *(a1 + 56);
  if ( v2 )
  {
    _uprv_free_58(v2);
    *(a1 + 56) = 0;
    *(a1 + 52) = 0;
  }
}

//----- (00000000001A42E0) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::toPattern(__int64 a1, __int64 a2, char a3)
{
  unsigned int v3; // w8
  unsigned int v7; // w9

  v3 = *(a2 + 8);
  if ( (v3 & 1) != 0 )
  {
    icu_58::UnicodeString::unBogus(a2);
  }
  else
  {
    v7 = *(a2 + 12);
    if ( (v3 & 0x8000u) == 0 )
      v7 = v3 >> 5;
    if ( v7 )
      *(a2 + 8) &= 0x1Fu;
  }
  return icu_58::UnicodeSet::_toPattern(a1, a2, a3);
}

//----- (00000000001B1808) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::add(__int64 a1, int a2)
{
  int *v2; // x8
  int v3; // w11
  int v4; // w20
  int v6; // w21
  int v7; // w11
  int v8; // w10
  int v9; // w11
  __int64 v10; // x9
  int *v11; // x11
  int v12; // w12
  int *v13; // x9
  unsigned __int64 v14; // x10
  unsigned __int64 v15; // x12
  int *v16; // x11
  __int64 v17; // x14
  int *v18; // x8
  __int64 v19; // x14
  __int128 v20; // q1
  int v21; // t1
  int v22; // w8
  void *v23; // x0
  __int64 v24; // x9
  __int64 v25; // x10
  int *v26; // x8
  unsigned __int64 v27; // x9
  int v28; // t1
  int v30; // [xsp+8h] [xbp-28h] BYREF
  int v31; // [xsp+Ch] [xbp-24h] BYREF

  v2 = *(a1 + 24);
  if ( a2 >= 1114111 )
    v3 = 1114111;
  else
    v3 = a2;
  v4 = v3 & ~(v3 >> 31);
  if ( *v2 <= v4 )
  {
    v7 = *(a1 + 16);
    v6 = v7 - 1;
    if ( v7 >= 2 && v2[v7 - 2] > v4 )
    {
      v8 = v6 >> 1;
      if ( v6 >> 1 )
      {
        v9 = 0;
        do
        {
          if ( v2[v8] > v4 )
            v6 = v8;
          else
            v9 = v8;
          v8 = (v6 + v9) >> 1;
        }
        while ( v8 != v9 );
      }
    }
    if ( (v6 & 1) != 0 || *(a1 + 32) )
      return a1;
  }
  else
  {
    v6 = 0;
    if ( *(a1 + 32) )
      return a1;
  }
  if ( *(a1 + 72) || (*(a1 + 80) & 1) != 0 )
    return a1;
  if ( v4 == v2[v6] - 1 )
  {
    v2[v6] = v4;
    if ( v4 == 1114111 )
    {
      v31 = 0;
      icu_58::UnicodeSet::ensureCapacity(a1, *(a1 + 16) + 1, &v31);
      if ( v31 > 0 )
        return a1;
      v10 = *(a1 + 16);
      v2 = *(a1 + 24);
      *(a1 + 16) = v10 + 1;
      v2[v10] = 1114112;
    }
    if ( v6 < 1 )
      goto LABEL_43;
    v11 = &v2[v6];
    if ( v4 != *(v11 - 1) )
      goto LABEL_43;
    v12 = *(a1 + 16);
    v13 = v11 + 1;
    v14 = &v2[v12];
    if ( (v11 + 1) < v14 )
    {
      v15 = ((4LL * v12 - 4LL * v6 - 5) >> 2) + 1;
      v16 = v11 - 1;
      if ( v15 < 8 )
        goto LABEL_48;
      v17 = 4 * (v15 & 0x7FFFFFFFFFFFFFF8LL);
      v13 = (v13 + v17);
      v16 = (v16 + v17);
      v18 = &v2[v6 + 3];
      v19 = v15 & 0x7FFFFFFFFFFFFFF8LL;
      do
      {
        v20 = *(v18 + 2);
        v19 -= 8;
        *(v18 - 1) = *(v18 - 2);
        *v18 = v20;
        v18 += 8;
      }
      while ( v19 );
      if ( v15 != (v15 & 0x7FFFFFFFFFFFFFF8LL) )
      {
LABEL_48:
        do
        {
          v21 = *v13++;
          *v16++ = v21;
        }
        while ( v13 < v14 );
      }
      v12 = *(a1 + 16);
    }
    v22 = v12 - 2;
LABEL_42:
    *(a1 + 16) = v22;
LABEL_43:
    v23 = *(a1 + 56);
    if ( v23 )
    {
LABEL_44:
      _uprv_free_58(v23);
      *(a1 + 56) = 0;
      *(a1 + 52) = 0;
      return a1;
    }
    return a1;
  }
  if ( v6 >= 1 && v4 == v2[v6 - 1] )
  {
    v2[v6 - 1] = v4 + 1;
    v23 = *(a1 + 56);
    if ( !v23 )
      return a1;
    goto LABEL_44;
  }
  v30 = 0;
  icu_58::UnicodeSet::ensureCapacity(a1, *(a1 + 16) + 2, &v30);
  if ( v30 <= 0 )
  {
    v24 = *(a1 + 16);
    v25 = *(a1 + 24);
    v26 = (v25 + 4LL * v6);
    if ( v24 > v6 )
    {
      v27 = v25 + 4 * v24;
      do
      {
        v28 = *(v27 - 4);
        v27 -= 4LL;
        *(v27 + 8) = v28;
      }
      while ( v27 > v26 );
    }
    *v26 = v4;
    v26[1] = v4 + 1;
    v22 = *(a1 + 16) + 2;
    goto LABEL_42;
  }
  return a1;
}

//----- (00000000001C5E10) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::resemblesPattern(__int64 a1, signed int a2)
{
  unsigned int v2; // w8
  unsigned int v3; // w10
  __int64 v4; // x9
  int v5; // w12
  unsigned int v6; // w8
  __int64 v7; // x8
  unsigned int v9; // w8
  __int64 v10; // x8
  int v11; // w11
  int v12; // w8

  v2 = *(a1 + 8);
  v3 = *(a1 + 12);
  v4 = a2 + 1LL;
  v5 = v2;
  v6 = v2 >> 5;
  if ( v5 >= 0 )
    v3 = v6;
  if ( v4 < v3 && v3 > a2 )
  {
    v7 = *(a1 + 24);
    if ( (v5 & 2) != 0 )
      v7 = a1 + 10;
    if ( *(v7 + 2LL * a2) == 91 )
      return 1;
  }
  v9 = 0;
  if ( a2 + 5 > v3 || v3 <= a2 )
    return v9;
  v10 = *(a1 + 24);
  if ( (v5 & 2) != 0 )
    v10 = a1 + 10;
  v11 = *(v10 + 2LL * a2);
  if ( v11 != 92 )
    return v11 == 91 && v3 > v4 && *(v10 + 2 * v4) == 58;
  if ( v3 > v4 )
  {
    v12 = *(v10 + 2LL * v4);
    if ( (v12 | 0x20) == 0x70 )
      return 1;
    return v12 == 78;
  }
  return 0;
}

//----- (0000000000218A10) ----------------------------------------------------
// Alternative name is '_ZN6icu_5810UnicodeSetC1ERKS0_a'
void __fastcall icu_58::UnicodeSet::UnicodeSet(__int64 a1, __int64 a2)
{
  __int128 v3; // q0
  int v4; // w8
  _DWORD **v5; // x23
  _QWORD *v7; // x0
  _QWORD *v8; // x21
  void *v9; // x0
  __int64 v10; // x8
  void *v11; // x0
  __int64 v12; // x1
  __int64 v13; // x1
  void *v14; // x8
  void *v15; // x0
  int v16; // [xsp+4h] [xbp-7Ch] BYREF
  _BYTE v17[64]; // [xsp+8h] [xbp-78h] BYREF
  __int64 v18; // [xsp+48h] [xbp-38h]

  *&v3 = off_D4CC70;
  *(&v3 + 1) = off_D4CD88;
  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = v3;
  *(a1 + 16) = 0;
  v4 = *(a2 + 16);
  *(a1 + 24) = 0u;
  v5 = (a1 + 24);
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 65) = 0u;
  *(a1 + 20) = v4 + 16;
  v16 = 0;
  v7 = icu_58::UMemory::operator new(0x28u);
  if ( !v7 )
  {
    *(a1 + 64) = 0;
    v16 = 7;
    return;
  }
  v8 = v7;
  icu_58::UVector::UVector(v7, _uprv_deleteUObject_58, _uhash_compareUnicodeString_58, 1, &v16);
  *(a1 + 64) = v8;
  if ( v16 < 1 || ((*(*v8 + 8LL))(v8), *(a1 + 64) = 0, v16 <= 0) )
  {
    v9 = _uprv_malloc_58(4LL * *(a1 + 20));
    *(a1 + 24) = v9;
    if ( v9 )
    {
      v10 = *(a2 + 16);
      *(a1 + 16) = v10;
      __memcpy(v9, *(a2 + 24), 4 * v10);
      v11 = *(a1 + 64);
      if ( v11 )
      {
        v12 = *(a2 + 64);
        if ( v12 )
        {
          icu_58::UVector::assign(v11, v12, icu_58::cloneUnicodeString, &v16);
          v13 = *(a2 + 56);
          if ( v13 )
          {
            icu_58::UnicodeString::UnicodeString(v17, v13, *(a2 + 52));
            icu_58::UnicodeSet::setPattern(a1, v17);
            icu_58::UnicodeString::~UnicodeString(v17);
          }
          return;
        }
      }
      if ( !*(a1 + 32) && !*(a1 + 72) )
      {
        if ( *v5 )
          **v5 = 1114112;
        v14 = *(a1 + 56);
        *(a1 + 16) = 1;
        if ( v14 )
        {
          _uprv_free_58(v14);
          v11 = *(a1 + 64);
          *(a1 + 56) = 0;
          *(a1 + 52) = 0;
        }
        if ( !v11 )
          goto LABEL_18;
        goto LABEL_17;
      }
    }
    else if ( !*(a1 + 32) && !*(a1 + 72) )
    {
      v15 = *(a1 + 56);
      *(a1 + 16) = 1;
      if ( v15 )
      {
        _uprv_free_58(v15);
        *(a1 + 56) = 0;
        *(a1 + 52) = 0;
      }
      v11 = *(a1 + 64);
      if ( !v11 )
        goto LABEL_18;
LABEL_17:
      icu_58::UVector::removeAllElements(v11);
LABEL_18:
      if ( *v5 && *(a1 + 64) )
        *(a1 + 80) = 0;
    }
    *(a1 + 80) = 1;
  }
}
// D4CC70: using guessed type void (__fastcall *off_D4CC70[2])(icu_58::UnicodeSet *__hidden this);
// D4CD88: using guessed type void (__fastcall *off_D4CD88[2])(icu_58::UnicodeSet *__hidden this);

//----- (0000000000224A24) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::set(__int64 a1, int a2, int a3)
{
  int v6; // w8
  int v7; // w8
  int v8; // w10
  int v9; // w9
  _DWORD *v10; // x8
  void *v11; // x0
  __int64 v12; // x0
  void *v13; // x0
  int v15[3]; // [xsp+Ch] [xbp-34h] BYREF
  __int64 v16; // [xsp+18h] [xbp-28h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 32) )
  {
    if ( *(a1 + 72) )
      goto LABEL_35;
    v10 = *(a1 + 24);
    if ( v10 )
      *v10 = 1114112;
    v11 = *(a1 + 56);
    *(a1 + 16) = 1;
    if ( v11 )
    {
      _uprv_free_58(v11);
      *(a1 + 56) = 0;
      *(a1 + 52) = 0;
    }
    v12 = *(a1 + 64);
    if ( v12 )
      icu_58::UVector::removeAllElements(v12);
    if ( *(a1 + 24) && *(a1 + 64) )
    {
      *(a1 + 80) = 0;
      if ( *(a1 + 32) )
        return a1;
    }
    else
    {
LABEL_35:
      if ( *(a1 + 32) )
        return a1;
    }
    if ( !*(a1 + 72) && (*(a1 + 80) & 1) == 0 )
    {
      if ( a2 >= 1114111 )
        v6 = 1114111;
      else
        v6 = a2;
      v7 = v6 & ~(v6 >> 31);
      if ( a3 < 0 )
      {
        v9 = 1;
        if ( v7 > 0 )
          goto LABEL_30;
      }
      else
      {
        if ( a3 <= 1114111 )
          v8 = a3;
        else
          v8 = 1114111;
        if ( a3 <= 1114111 )
          v9 = a3 + 1;
        else
          v9 = 1114112;
        if ( v7 > v8 )
          goto LABEL_30;
      }
      v15[0] = v7;
      v15[1] = v9;
      v15[2] = 1114112;
      icu_58::UnicodeSet::exclusiveOr(a1, v15, 2, 0);
LABEL_30:
      v13 = *(a1 + 56);
      if ( v13 )
      {
        _uprv_free_58(v13);
        *(a1 + 56) = 0;
        *(a1 + 52) = 0;
      }
    }
  }
  return a1;
}

//----- (0000000000254C14) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::matchRest(__int64 a1, int a2, int a3, __int64 a4)
{
  unsigned int v4; // w8
  int v7; // w10
  int v8; // w8
  int v9; // w20
  unsigned __int64 v11; // x25
  unsigned __int16 v12; // w0
  int v13; // w8
  unsigned __int64 v14; // x9
  __int64 v15; // x8
  int v16; // w8
  int v17; // w25
  unsigned int v18; // w22
  __int64 i; // x26
  unsigned __int16 v20; // w0
  unsigned int v21; // w9
  int v22; // w8
  unsigned int v23; // w9
  __int64 v24; // x8

  v4 = *(a4 + 8);
  v7 = v4;
  v8 = v4 >> 5;
  if ( v7 < 0 )
    v8 = *(a4 + 12);
  if ( a2 >= a3 )
  {
    if ( a2 - a3 <= v8 )
      v9 = a2 - a3;
    else
      v9 = v8;
    if ( v9 >= 2 )
    {
      v17 = v8 - 2;
      v18 = a2 - 1;
      for ( i = 1; i < v9; ++i )
      {
        v20 = (*(*a1 + 72LL))(a1, v18);
        v21 = *(a4 + 8);
        v22 = v21;
        v23 = v21 >> 5;
        if ( v22 < 0 )
          v23 = *(a4 + 12);
        if ( v23 <= v17 )
        {
          if ( v20 != 0xFFFF )
            return 0;
        }
        else
        {
          if ( (v22 & 2) != 0 )
            v24 = a4 + 10;
          else
            v24 = *(a4 + 24);
          if ( *(v24 + 2LL * v17) != v20 )
            return 0;
        }
        --v17;
        --v18;
      }
    }
  }
  else
  {
    if ( a3 - a2 <= v8 )
      v9 = a3 - a2;
    else
      v9 = v8;
    if ( v9 >= 2 )
    {
      v11 = 1;
      while ( 1 )
      {
        v12 = (*(*a1 + 72LL))(a1, (a2 + v11));
        LODWORD(v14) = *(a4 + 8);
        v13 = v14;
        LODWORD(v14) = v14 >> 5;
        v14 = v13 >= 0 ? v14 : *(a4 + 12);
        if ( v11 >= v14 )
        {
          v16 = 0xFFFF;
        }
        else
        {
          v15 = (v13 & 2) != 0 ? a4 + 10 : *(a4 + 24);
          v16 = *(v15 + 2 * v11);
        }
        if ( v16 != v12 )
          break;
        if ( ++v11 >= v9 )
          return v9;
      }
      return 0;
    }
  }
  return v9;
}

//----- (000000000025C788) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::applyPropertyPattern(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 v5; // x8
  unsigned int v6; // w9
  int v8; // w10
  unsigned int v9; // w9
  __int64 v12; // x10
  int v13; // w11
  int v14; // w0
  unsigned int v15; // w8
  int v16; // w9
  int v17; // w10
  int v18; // w8
  signed int v19; // w11
  __int64 v20; // x12
  _BOOL4 v21; // w26
  signed int v22; // w11
  int v23; // w12
  __int16 v24; // w9
  _BOOL4 v25; // w28
  int v26; // w0
  unsigned int v27; // w8
  int v28; // w9
  int v29; // w10
  int v30; // w8
  int v31; // w12
  int v32; // w11
  __int64 v33; // x13
  int v34; // w2
  int v35; // w4
  unsigned int v36; // w23
  unsigned int v37; // w10
  int v38; // w2
  int v39; // w8
  signed int v40; // w12
  unsigned int v41; // w0
  unsigned int v42; // w24
  int v44; // [xsp+8h] [xbp-128h]
  unsigned int v45; // [xsp+Ch] [xbp-124h] BYREF
  _BYTE v46[64]; // [xsp+10h] [xbp-120h] BYREF
  void (__fastcall **v47)(icu_58::UnicodeString *__hidden); // [xsp+50h] [xbp-E0h] BYREF
  __int16 v48; // [xsp+58h] [xbp-D8h]
  void (__fastcall **v49)(icu_58::UnicodeString *__hidden); // [xsp+90h] [xbp-A0h] BYREF
  __int16 v50; // [xsp+98h] [xbp-98h]
  __int64 v51; // [xsp+D0h] [xbp-60h]

  v51 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *(a3 + 8);
  v45 = *(a3 + 8);
  if ( *a4 > 0 )
    return a1;
  v6 = *(a2 + 8);
  v8 = v6;
  v9 = v6 >> 5;
  if ( v8 < 0 )
    v9 = *(a2 + 12);
  if ( v5 + 5 > v9 || v9 <= v5 )
    goto LABEL_75;
  if ( (v8 & 2) != 0 )
    v12 = a2 + 10;
  else
    v12 = *(a2 + 24);
  v13 = *(v12 + 2 * v5);
  if ( v13 != 92 )
  {
    if ( v13 != 91 || v9 <= v5 + 1 || *(v12 + 2LL * (v5 + 1)) != 58 )
      goto LABEL_75;
    v45 = v5 + 2;
    v14 = icu_58::ICU_Utility::skipWhitespace(a2, &v45, 0);
    v45 = v14;
    v15 = *(a2 + 8);
    v16 = *(a2 + 12);
    v17 = v15;
    v18 = v15 >> 5;
    if ( v17 >= 0 )
      v19 = v18;
    else
      v19 = *(a2 + 12);
    if ( v14 >= v19 || v19 <= v14 )
      goto LABEL_42;
    v20 = *(a2 + 24);
    if ( (v17 & 2) != 0 )
      v20 = a2 + 10;
    if ( *(v20 + 2LL * v14) != 94 )
    {
LABEL_42:
      v21 = 0;
      if ( v14 < 0 )
        goto LABEL_21;
    }
    else
    {
      ++v14;
      v21 = 1;
      v45 = v14;
      if ( v14 < 0 )
      {
LABEL_21:
        v14 = 0;
        goto LABEL_46;
      }
    }
    if ( v19 < v14 )
    {
      v14 = v16;
      v35 = v18;
      if ( (v17 & 0x80000000) == 0 )
        goto LABEL_48;
LABEL_47:
      v35 = v14;
      v18 = v16;
LABEL_48:
      v44 = 2;
      v36 = icu_58::UnicodeString::indexOf(a2, POSIX_CLOSE, 0, 2u, v35, v18 - v35);
      v25 = 0;
      if ( (v36 & 0x80000000) == 0 )
        goto LABEL_49;
LABEL_75:
      *a4 = 1;
      return a1;
    }
LABEL_46:
    v35 = v14;
    if ( (v17 & 0x80000000) == 0 )
      goto LABEL_48;
    goto LABEL_47;
  }
  v22 = v5 + 1;
  if ( v9 <= v5 + 1 || (v23 = *(v12 + 2LL * v22), (v23 | 0x20) != 0x70) )
  {
    v22 = v5 + 1;
    if ( v9 <= v5 + 1 || *(v12 + 2LL * v22) != 78 )
      goto LABEL_75;
    LOWORD(v23) = 78;
  }
  if ( v9 <= v22 )
    v24 = -1;
  else
    v24 = v23;
  v21 = v24 == 80;
  v25 = v24 == 78;
  v45 = v5 + 2;
  v26 = icu_58::ICU_Utility::skipWhitespace(a2, &v45, 0);
  v45 = v26;
  v27 = *(a2 + 8);
  v28 = *(a2 + 12);
  v29 = v27;
  v30 = v27 >> 5;
  if ( v29 >= 0 )
    v31 = v30;
  else
    v31 = *(a2 + 12);
  if ( v26 == v31 )
    goto LABEL_75;
  v32 = v26 + 1;
  v45 = v26 + 1;
  if ( v31 <= v26 )
    goto LABEL_75;
  v33 = *(a2 + 24);
  if ( (v29 & 2) != 0 )
    v33 = a2 + 10;
  if ( *(v33 + 2LL * v26) != 123 )
    goto LABEL_75;
  if ( v32 < 0 )
  {
    v32 = 0;
LABEL_72:
    v34 = v32;
    if ( (v29 & 0x80000000) == 0 )
      goto LABEL_74;
    goto LABEL_73;
  }
  if ( v31 > v26 )
    goto LABEL_72;
  v32 = v28;
  v34 = v30;
  if ( (v29 & 0x80000000) == 0 )
    goto LABEL_74;
LABEL_73:
  v34 = v32;
  v30 = v28;
LABEL_74:
  v36 = icu_58::UnicodeString::doIndexOf(a2, 0x7Du, v34, v30 - v34);
  v44 = 1;
  if ( (v36 & 0x80000000) != 0 )
    goto LABEL_75;
LABEL_49:
  v37 = *(a2 + 8);
  v38 = v45;
  if ( (v45 & 0x80000000) != 0 )
  {
    v38 = 0;
  }
  else
  {
    v39 = v37 >> 5;
    if ( (v37 & 0x8000u) == 0 )
      v40 = v37 >> 5;
    else
      v40 = *(a2 + 12);
    if ( v40 < v45 )
    {
      v38 = v37 >> 5;
      if ( v37 < 0 )
      {
        v39 = *(a2 + 12);
        v38 = v39;
      }
      goto LABEL_60;
    }
  }
  if ( v37 < 0 )
    v39 = *(a2 + 12);
  else
    v39 = v37 >> 5;
LABEL_60:
  v41 = icu_58::UnicodeString::doIndexOf(a2, 0x3Du, v38, v39 - v38);
  v48 = 2;
  v49 = off_D73458;
  v50 = 2;
  v47 = off_D73458;
  if ( (v41 & 0x80000000) != 0 || v25 || (v42 = v41, v41 >= v36) )
  {
    (*(*a2 + 24LL))(a2, v45, v36, &v49);
    if ( v25 )
    {
      icu_58::UnicodeString::operator=(&v47, &v49);
      icu_58::UnicodeString::UnicodeString(v46, "na", 2);
      icu_58::UnicodeString::moveFrom(&v49, v46);
      icu_58::UnicodeString::~UnicodeString(v46);
    }
  }
  else
  {
    (*(*a2 + 24LL))(a2, v45, v41, &v49);
    (*(*a2 + 24LL))(a2, v42 + 1, v36, &v47);
  }
  icu_58::UnicodeSet::applyPropertyAlias(a1, &v49, &v47, a4);
  if ( *a4 <= 0 )
  {
    if ( v21 )
      icu_58::UnicodeSet::complement(a1);
    *(a3 + 8) = v36 + v44;
  }
  icu_58::UnicodeString::~UnicodeString(&v47);
  icu_58::UnicodeString::~UnicodeString(&v49);
  return a1;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);
// D90164: using guessed type __int16 POSIX_CLOSE[3];

//----- (000000000025CE88) ----------------------------------------------------
void __fastcall icu_58::UnicodeSet::applyPattern(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        char *a6,
        __int64 a7,
        int *a8)
{
  char v8; // w28
  char v12; // w20
  char v13; // w23
  char v14; // w19
  signed int v15; // w25
  __int16 v16; // w26
  void *v17; // x20
  int v18; // w24
  unsigned int v19; // w0
  int v20; // w24
  __int64 v21; // x0
  __int64 v22; // x0
  int v23; // w0
  int v24; // w9
  int v25; // w0
  unsigned int v26; // w0
  int v27; // w8
  int v28; // w9
  void (__fastcall *v29)(_QWORD *, __int64); // x9
  _QWORD *v30; // x0
  __int64 v31; // x1
  int v32; // w3
  __int16 *v33; // x1
  int v34; // w3
  int v35; // w0
  char v37; // [xsp+Ch] [xbp-164h]
  char v38; // [xsp+1Ch] [xbp-154h]
  void *v39; // [xsp+20h] [xbp-150h]
  void *v44; // [xsp+48h] [xbp-128h]
  _BYTE v45[4]; // [xsp+54h] [xbp-11Ch] BYREF
  _BYTE v46[16]; // [xsp+58h] [xbp-118h] BYREF
  __int16 v47[2]; // [xsp+68h] [xbp-108h] BYREF
  __int16 v48; // [xsp+6Ch] [xbp-104h] BYREF
  __int16 v49; // [xsp+70h] [xbp-100h] BYREF
  __int16 v50; // [xsp+74h] [xbp-FCh] BYREF
  __int16 v51[2]; // [xsp+78h] [xbp-F8h] BYREF
  __int16 v52; // [xsp+7Ch] [xbp-F4h] BYREF
  __int16 v53[2]; // [xsp+80h] [xbp-F0h] BYREF
  __int16 v54; // [xsp+84h] [xbp-ECh] BYREF
  __int16 v55[2]; // [xsp+88h] [xbp-E8h] BYREF
  __int16 v56; // [xsp+8Ch] [xbp-E4h] BYREF
  void (__fastcall **v57)(icu_58::UnicodeString *__hidden); // [xsp+90h] [xbp-E0h] BYREF
  unsigned __int16 v58; // [xsp+98h] [xbp-D8h]
  int v59; // [xsp+9Ch] [xbp-D4h]
  void (__fastcall **v60)(icu_58::UnicodeString *__hidden); // [xsp+D0h] [xbp-A0h] BYREF
  unsigned __int16 v61; // [xsp+D8h] [xbp-98h]
  int v62; // [xsp+DCh] [xbp-94h]
  __int64 v63; // [xsp+110h] [xbp-60h]

  v63 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a8 > 0 )
    return;
  if ( (a5 & 1) != 0 )
    v8 = 7;
  else
    v8 = 3;
  v61 = 2;
  v60 = off_D73458;
  v57 = off_D73458;
  v58 = 2;
  icu_58::UnicodeSet::clear(a1);
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v37 = 0;
  v44 = 0;
  v39 = 0;
  v38 = v8;
  while ( 1 )
  {
    if ( icu_58::RuleCharacterIterator::atEnd(a2) )
      goto LABEL_143;
    v45[0] = 0;
    if ( icu_58::UnicodeSet::resemblesPropertyPattern(a2, v8) )
    {
      v17 = 0;
      v18 = 2;
      goto LABEL_9;
    }
    icu_58::RuleCharacterIterator::getPos(a2, v46);
    v19 = icu_58::RuleCharacterIterator::next(a2, v8, v45, a8);
    if ( *a8 > 0 )
      goto LABEL_149;
    v20 = v19;
    if ( v19 == 91 && !v45[0] )
    {
      if ( v14 == 1 )
      {
        icu_58::RuleCharacterIterator::setPos(a2, v46);
        v17 = 0;
        v18 = 1;
        goto LABEL_9;
      }
      v48 = 91;
      icu_58::UnicodeString::doAppend(&v60, &v48, 0, 1);
      icu_58::RuleCharacterIterator::getPos(a2, v46);
      v23 = icu_58::RuleCharacterIterator::next(a2, v8, v45, a8);
      if ( *a8 > 0 )
        goto LABEL_149;
      if ( v23 == 94 && !v45[0] )
      {
        v50 = 94;
        v37 = 1;
        icu_58::UnicodeString::doAppend(&v60, &v50, 0, 1);
        icu_58::RuleCharacterIterator::getPos(a2, v46);
        v23 = icu_58::RuleCharacterIterator::next(a2, v8, v45, a8);
        if ( *a8 > 0 )
          goto LABEL_149;
      }
      if ( v23 != 45 )
      {
        icu_58::RuleCharacterIterator::setPos(a2, v46);
        v14 = 1;
        goto LABEL_36;
      }
      v14 = 1;
      v45[0] = 1;
      v20 = 45;
      goto LABEL_54;
    }
    if ( a3 )
    {
      v21 = (*(*a3 + 24LL))(a3, v19);
      if ( v21 )
      {
        v8 = v38;
        v17 = v21;
        v18 = 3;
LABEL_9:
        if ( v13 == 1 )
        {
          if ( v16 )
            goto LABEL_148;
          icu_58::UnicodeSet::add(a1, v15, v15);
          icu_58::UnicodeSet::_appendToPat(&v60, v15, 0);
          if ( v17 )
            goto LABEL_18;
        }
        else
        {
          if ( v16 == 45 || v16 == 38 )
          {
            v52 = v16;
            icu_58::UnicodeString::doAppend(&v60, &v52, 0, 1);
          }
          if ( v17 )
            goto LABEL_18;
        }
        v17 = v44;
        if ( !v44 )
        {
          v22 = icu_58::UMemory::operator new(0x58u);
          v17 = v22;
          if ( !v22 )
            goto LABEL_128;
          icu_58::UnicodeSet::UnicodeSet(v22);
          v44 = v17;
          v39 = v17;
          if ( v18 != 3 )
          {
LABEL_19:
            if ( v18 == 2 )
            {
              icu_58::RuleCharacterIterator::skipIgnored(a2, v8);
              icu_58::UnicodeSet::applyPropertyPattern(v17, a2, &v60, a8);
              if ( *a8 >= 1 )
                goto LABEL_149;
              if ( !v14 )
              {
LABEL_108:
                icu_58::UnicodeSet::operator=(a1, v17);
                v12 = 1;
                goto LABEL_109;
              }
            }
            else
            {
              icu_58::UnicodeSet::applyPattern(v17, a2, a3, &v60, a5, a6, a7, a8);
              if ( !v14 )
                goto LABEL_108;
            }
            goto LABEL_21;
          }
LABEL_46:
          icu_58::UnicodeSet::_toPattern(v17, &v60, 0);
          if ( !v14 )
            goto LABEL_108;
LABEL_21:
          if ( v16 )
          {
            if ( v16 == 38 )
            {
              icu_58::UnicodeSet::retainAll(a1, v17);
            }
            else if ( v16 == 45 )
            {
              icu_58::UnicodeSet::removeAll(a1, v17);
            }
          }
          else
          {
            icu_58::UnicodeSet::addAll(a1, v17);
          }
          v16 = 0;
          v12 = 1;
          v13 = 2;
          goto LABEL_36;
        }
LABEL_18:
        if ( v18 != 3 )
          goto LABEL_19;
        goto LABEL_46;
      }
    }
    if ( !v14 )
      goto LABEL_148;
    if ( v45[0] )
      goto LABEL_54;
    if ( v20 <= 44 )
      break;
    if ( v20 > 93 )
    {
      if ( v20 == 123 )
      {
        if ( v16 )
          goto LABEL_148;
        v8 = v38;
        if ( v13 == 1 )
        {
          icu_58::UnicodeSet::add(a1, v15, v15);
          icu_58::UnicodeSet::_appendToPat(&v60, v15, 0);
        }
        if ( (v58 & 1) != 0 )
        {
          icu_58::UnicodeString::unBogus(&v57);
        }
        else
        {
          v24 = v59;
          if ( (v58 & 0x8000u) == 0 )
            v24 = v58 >> 5;
          if ( v24 )
            v58 &= 0x1Fu;
        }
        while ( !icu_58::RuleCharacterIterator::atEnd(a2) )
        {
          v26 = icu_58::RuleCharacterIterator::next(a2, v38, v45, a8);
          if ( *a8 > 0 )
            goto LABEL_149;
          if ( v26 == 125 && !v45[0] )
          {
            v27 = 1;
            goto LABEL_98;
          }
          icu_58::UnicodeString::append(&v57, v26);
        }
        v27 = 0;
LABEL_98:
        v28 = v58 >> 5;
        if ( (v58 & 0x8000u) != 0 )
          v28 = v59;
        if ( !v27 || v28 <= 0 )
          goto LABEL_148;
        icu_58::UnicodeSet::add(a1, &v57);
        v56 = 123;
        icu_58::UnicodeString::doAppend(&v60, &v56, 0, 1);
        icu_58::UnicodeSet::_appendToPat(&v60, &v57, 0);
        v55[0] = 125;
        icu_58::UnicodeString::doAppend(&v60, v55, 0, 1);
        goto LABEL_103;
      }
      if ( v20 == 94 )
        goto LABEL_148;
      goto LABEL_54;
    }
    if ( v20 == 45 )
    {
      v8 = v38;
      if ( v16 )
        goto LABEL_148;
      if ( v13 )
      {
        v16 = 45;
        goto LABEL_36;
      }
      icu_58::UnicodeSet::add(a1, 45, 45);
      v35 = icu_58::RuleCharacterIterator::next(a2, v38, v45, a8);
      if ( *a8 <= 0 )
      {
        if ( v35 == 93 && !v45[0] )
        {
          v33 = HYPHEN_RIGHT_BRACE;
          v34 = 2;
          goto LABEL_142;
        }
LABEL_148:
        *a8 = 65538;
      }
LABEL_149:
      v17 = v39;
      v22 = v44;
      goto LABEL_150;
    }
    if ( v20 == 93 )
    {
      if ( v13 == 1 )
      {
        icu_58::UnicodeSet::add(a1, v15, v15);
        icu_58::UnicodeSet::_appendToPat(&v60, v15, 0);
      }
      v8 = v38;
      if ( v16 != 38 )
      {
        if ( v16 == 45 )
        {
          icu_58::UnicodeSet::add(a1, 45, 45);
          v53[0] = 45;
          icu_58::UnicodeString::doAppend(&v60, v53, 0, 1);
        }
        v33 = &v54;
        v54 = 93;
        goto LABEL_141;
      }
      goto LABEL_148;
    }
LABEL_54:
    if ( v13 == 2 )
    {
      v8 = v38;
      if ( v16 )
        goto LABEL_148;
      v16 = 0;
LABEL_70:
      v13 = 1;
      v15 = v20;
      goto LABEL_36;
    }
    if ( v13 == 1 )
    {
      v8 = v38;
      if ( v16 != 45 )
      {
        icu_58::UnicodeSet::add(a1, v15, v15);
        icu_58::UnicodeSet::_appendToPat(&v60, v15, 0);
        v15 = v20;
        goto LABEL_36;
      }
      if ( v15 >= v20 )
        goto LABEL_148;
      icu_58::UnicodeSet::add(a1, v15, v20);
      icu_58::UnicodeSet::_appendToPat(&v60, v15, 0);
      v47[0] = 45;
      icu_58::UnicodeString::doAppend(&v60, v47, 0, 1);
      icu_58::UnicodeSet::_appendToPat(&v60, v20, 0);
LABEL_103:
      v16 = 0;
      v13 = 0;
      goto LABEL_36;
    }
    v8 = v38;
    if ( !v13 )
      goto LABEL_70;
LABEL_36:
    if ( v14 == 2 )
      goto LABEL_109;
  }
  if ( v20 != 36 )
  {
    v8 = v38;
    if ( v20 == 38 )
    {
      if ( v16 || v13 != 2 )
        goto LABEL_148;
      v13 = 2;
      v16 = 38;
      goto LABEL_36;
    }
    goto LABEL_54;
  }
  icu_58::RuleCharacterIterator::getPos(a2, v46);
  v8 = v38;
  v25 = icu_58::RuleCharacterIterator::next(a2, v38, v45, a8);
  if ( *a8 > 0 )
    goto LABEL_149;
  if ( !a3 && (v25 != 93 || v45[0] != 0) )
  {
    icu_58::RuleCharacterIterator::setPos(a2, v46);
    v20 = 36;
    goto LABEL_54;
  }
  if ( v16 != 0 || v25 != 93 || v45[0] != 0 )
  {
LABEL_143:
    *a8 = 65538;
    goto LABEL_149;
  }
  if ( v13 == 1 )
  {
    icu_58::UnicodeSet::add(a1, v15, v15);
    icu_58::UnicodeSet::_appendToPat(&v60, v15, 0);
  }
  icu_58::UnicodeSet::add(a1, 0xFFFF);
  v51[0] = 36;
  v12 = 1;
  icu_58::UnicodeString::doAppend(&v60, v51, 0, 1);
  v49 = 93;
  v33 = &v49;
LABEL_141:
  v34 = 1;
LABEL_142:
  icu_58::UnicodeString::doAppend(&v60, v33, 0, v34);
LABEL_109:
  icu_58::RuleCharacterIterator::skipIgnored(a2, v8);
  if ( (a5 & 2) != 0 )
  {
    v29 = a6;
    v30 = (a1 + (a7 >> 1));
    if ( (a7 & 1) != 0 )
      v29 = *&a6[*v30];
    v31 = 2;
LABEL_117:
    v29(v30, v31);
  }
  else
  {
    v29 = a6;
    if ( (a5 & 4) != 0 )
    {
      v30 = (a1 + (a7 >> 1));
      if ( (a7 & 1) != 0 )
        v29 = *&a6[*v30];
      v31 = 4;
      goto LABEL_117;
    }
  }
  if ( v37 )
    icu_58::UnicodeSet::complement(a1);
  if ( !v12 )
  {
    icu_58::UnicodeSet::_generatePattern(a1, a4, 0);
    if ( (*(a1 + 80) & 1) != 0 )
      goto LABEL_127;
    goto LABEL_149;
  }
  if ( (v61 & 0x8000u) == 0 )
    v32 = v61 >> 5;
  else
    v32 = v62;
  icu_58::UnicodeString::doAppend(a4, &v60, 0, v32);
  if ( (*(a1 + 80) & 1) == 0 )
    goto LABEL_149;
LABEL_127:
  v17 = v39;
  v22 = v44;
  if ( *a8 <= 0 )
  {
LABEL_128:
    *a8 = 7;
    if ( !v22 )
      goto LABEL_152;
    goto LABEL_151;
  }
LABEL_150:
  if ( !v22 )
    goto LABEL_152;
LABEL_151:
  icu_58::UnicodeSet::~UnicodeSet(v22);
  icu_58::UMemory::operator delete(v17);
LABEL_152:
  icu_58::UnicodeString::~UnicodeString(&v57);
  icu_58::UnicodeString::~UnicodeString(&v60);
}
// 25CFF4: conditional instruction was optimized away because w24.4==1
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (0000000000271628) ----------------------------------------------------
void __fastcall icu_58::UnicodeSet::exclusiveOr(__int64 a1, int *a2, int a3, char a4)
{
  int *v7; // x8
  int v8; // w9
  int v9; // w11
  int v10; // w14
  int v11; // w10
  unsigned int i; // w12
  __int64 v13; // x13
  __int64 v14; // x15
  int *v15; // x14
  __int64 v16; // x0
  __int64 v17; // x9
  int v18; // w10
  int v19; // w11
  void *v20; // x0
  int v21; // [xsp+Ch] [xbp-14h] BYREF

  if ( !*(a1 + 32) && !*(a1 + 72) && (*(a1 + 80) & 1) == 0 )
  {
    v21 = 0;
    icu_58::UnicodeSet::ensureBufferCapacity(a1, *(a1 + 16) + a3, &v21);
    if ( v21 <= 0 )
    {
      v7 = *(a1 + 24);
      v8 = *a2;
      v9 = *v7;
      if ( (a4 - 1) <= 1u )
      {
        if ( v8 )
        {
          v10 = 0;
          v8 = 0;
LABEL_10:
          v11 = 0;
          for ( i = 1; ; ++i )
          {
            v13 = 0;
            v14 = v10;
            v15 = &a2[v10];
            if ( v9 < v8 )
            {
LABEL_11:
              *(*(a1 + 40) + 4LL * v11 + 4 * v13) = v9;
              v10 = v14 + v13;
              v11 += v13 + 1;
            }
            else
            {
              while ( v8 < v9 )
              {
                v16 = v13++;
                *(*(a1 + 40) + 4LL * v11 + v16 * 4) = v8;
                v8 = v15[v16];
                if ( v9 < v8 )
                  goto LABEL_11;
              }
              if ( v9 == 1114112 )
              {
                v17 = *(a1 + 40);
                *(v17 + 4LL * v11 + 4 * v13) = 1114112;
                *(a1 + 16) = v11 + v13 + 1;
                v18 = *(a1 + 20);
                v19 = *(a1 + 48);
                v20 = *(a1 + 56);
                *(a1 + 24) = v17;
                *(a1 + 40) = v7;
                *(a1 + 20) = v19;
                *(a1 + 48) = v18;
                if ( v20 )
                {
                  _uprv_free_58(v20);
                  *(a1 + 56) = 0;
                  *(a1 + 52) = 0;
                }
                return;
              }
              v8 = a2[v14 + v13];
              v11 += v13;
              v10 = v14 + v13 + 1;
            }
            v9 = v7[i];
          }
        }
        v8 = a2[1];
      }
      v10 = 1;
      goto LABEL_10;
    }
  }
}

//----- (0000000000276C6C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::_appendToPat(__int64 result, __int64 a2, char a3)
{
  unsigned int v3; // w8
  int v4; // w10
  int v5; // w8
  __int64 v8; // x21
  int v9; // w22
  unsigned int v10; // w23
  unsigned int v11; // w8
  int v12; // w10
  int v13; // w10
  int v14; // w8

  v3 = *(a2 + 8);
  v4 = v3;
  v5 = v3 >> 5;
  if ( v4 < 0 )
    v5 = *(a2 + 12);
  if ( v5 >= 1 )
  {
    v8 = result;
    v9 = 0;
    do
    {
      v10 = icu_58::UnicodeString::char32At(a2, v9);
      result = icu_58::UnicodeSet::_appendToPat(v8, v10, a3);
      v11 = *(a2 + 8);
      if ( v10 < 0x10000 )
        v12 = 1;
      else
        v12 = 2;
      v9 += v12;
      v13 = v11;
      v14 = v11 >> 5;
      if ( v13 < 0 )
        v14 = *(a2 + 12);
    }
    while ( v9 < v14 );
  }
  return result;
}

//----- (0000000000278C1C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::getStringCount(__int64 a1)
{
  return *(*(a1 + 64) + 8LL);
}

//----- (00000000002813E4) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::_appendToPat(__int64 a1, unsigned int a2, char a3)
{
  __int64 result; // x0
  __int16 *v6; // x1
  __int16 v7; // [xsp+0h] [xbp-30h] BYREF
  __int16 v8; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v9; // [xsp+8h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a3
    || !icu_58::ICU_Utility::isUnprintable(a2)
    || (result = icu_58::ICU_Utility::escapeUnprintable(a1, a2), !result) )
  {
    switch ( a2 )
    {
      case '$':
      case '&':
      case '-':
      case ':':
      case '[':
      case '\\':
      case ']':
      case '^':
      case '{':
      case '}':
        v6 = &v7;
        v7 = 92;
        goto LABEL_6;
      default:
        if ( icu_58::PatternProps::isWhiteSpace(a2) )
        {
          v6 = &v8;
          v8 = 92;
LABEL_6:
          icu_58::UnicodeString::doAppend(a1, v6, 0, 1);
        }
        result = icu_58::UnicodeString::append(a1, a2);
        break;
    }
  }
  return result;
}

//----- (000000000029FF44) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::spanBack(const icu_58::UnicodeSet *a1, __int64 a2, int a3, int a4)
{
  __int64 v5; // x19
  __int64 v8; // x0
  __int64 v10; // x0
  const icu_58::UVector *v11; // x2
  unsigned int v12; // w3
  int v13; // w25
  __int64 v14; // x27
  __int64 v15; // x1
  int v16; // w9
  __int64 v17; // x0
  const icu_58::UnicodeSet *v18; // x8
  __int64 v19; // x9
  _DWORD *v20; // x9
  int v21; // w8
  int v22; // w8
  bool v23; // cc
  int v24; // w10
  int v25; // w10
  int v26; // w11
  _BYTE v27[140]; // [xsp+8h] [xbp-178h] BYREF
  int v28; // [xsp+94h] [xbp-ECh]
  __int64 v29; // [xsp+120h] [xbp-60h]

  LODWORD(v5) = a3;
  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 < 1 )
  {
    if ( (a3 & 0x80000000) == 0 )
    {
      LODWORD(v5) = 0;
      return v5;
    }
    LODWORD(v5) = _u_strlen_58(a2);
    if ( !v5 )
      return v5;
  }
  else
  {
    v8 = *(a1 + 4);
    if ( v8 )
      return ((icu_58::BMPSet::spanBack(v8, a2, a2 + 2LL * a3, a4) - a2) >> 1);
  }
  v10 = *(a1 + 9);
  if ( !v10 )
  {
    v11 = *(a1 + 8);
    if ( *(v11 + 2) )
    {
      if ( a4 )
        v12 = 26;
      else
        v12 = 25;
      icu_58::UnicodeSetStringSpan::UnicodeSetStringSpan(v27, a1, v11, v12);
      if ( v28 )
      {
        LODWORD(v5) = icu_58::UnicodeSetStringSpan::spanBack(v27, a2, v5, a4);
        icu_58::UnicodeSetStringSpan::~UnicodeSetStringSpan(v27);
        return v5;
      }
      icu_58::UnicodeSetStringSpan::~UnicodeSetStringSpan(v27);
    }
    v13 = a4 != 0;
    while ( 1 )
    {
      v14 = v5 - 1LL;
      v15 = *(a2 + 2 * v14);
      if ( v14 >= 1 && (v15 & 0xFC00) == 0xDC00 )
      {
        v16 = *(a2 + 2 * (v5 - 2LL));
        if ( (v16 & 0xFC00) == 0xD800 )
        {
          v15 = (v15 + (v16 << 10) - 56613888);
          LODWORD(v14) = v5 - 2;
        }
      }
      v17 = *(a1 + 4);
      v18 = a1;
      if ( v17 )
      {
LABEL_25:
        if ( v13 != (*(*v17 + 16LL))(v17, v15) )
          return v5;
      }
      else
      {
        while ( 1 )
        {
          v19 = *(v18 + 9);
          if ( !v19 )
            break;
          v17 = *(v19 + 40);
          v18 = (v19 + 8);
          if ( v17 )
            goto LABEL_25;
        }
        if ( v15 < 1114112 )
        {
          v20 = *(v18 + 3);
          if ( *v20 <= v15 )
          {
            v22 = *(v18 + 4);
            v24 = v22 - 2;
            v23 = v22 < 2;
            v21 = v22 - 1;
            if ( !v23 && v20[v24] > v15 )
            {
              v25 = v21 >> 1;
              if ( v21 >> 1 )
              {
                v26 = 0;
                do
                {
                  if ( v20[v25] > v15 )
                    v21 = v25;
                  else
                    v26 = v25;
                  v25 = (v21 + v26) >> 1;
                }
                while ( v25 != v26 );
              }
            }
          }
          else
          {
            LOBYTE(v21) = 0;
          }
          if ( v13 != (v21 & 1) )
            return v5;
        }
        else if ( a4 )
        {
          return v5;
        }
      }
      LODWORD(v5) = v14;
      if ( v14 <= 0 )
        return v5;
    }
  }
  return icu_58::UnicodeSetStringSpan::spanBack(v10, a2, v5, a4);
}
// 2D9458: using guessed type _QWORD icu_58::UnicodeSetStringSpan::UnicodeSetStringSpan(icu_58::UnicodeSetStringSpan *__hidden this, const icu_58::UnicodeSet *, const icu_58::UVector *, unsigned int);

//----- (00000000002A0E08) ----------------------------------------------------
bool __fastcall icu_58::UnicodeSet::resemblesPropertyPattern(_QWORD *a1, char a2)
{
  char v3; // w21
  int v5; // w0
  int v6; // w21
  int v7; // w20
  _BYTE v9[16]; // [xsp+0h] [xbp-30h] BYREF
  int v10; // [xsp+18h] [xbp-18h] BYREF
  _BYTE v11[4]; // [xsp+1Ch] [xbp-14h] BYREF

  v3 = a2 & 0xFD;
  v10 = 0;
  icu_58::RuleCharacterIterator::getPos(a1, v9);
  v5 = icu_58::RuleCharacterIterator::next(a1, v3, v11, &v10);
  if ( (v5 - 91) <= 1 )
  {
    v6 = v5;
    v7 = icu_58::RuleCharacterIterator::next(a1, a2 & 0xF9, v11, &v10);
    if ( v6 == 91 )
    {
      icu_58::RuleCharacterIterator::setPos(a1, v9);
      if ( v7 != 58 )
        return 0;
      return v10 < 1;
    }
    if ( (v7 - 78) <= 0x22 && ((1LL << (v7 - 78)) & 0x400000005LL) != 0 )
    {
      icu_58::RuleCharacterIterator::setPos(a1, v9);
      return v10 < 1;
    }
  }
  icu_58::RuleCharacterIterator::setPos(a1, v9);
  return 0;
}

//----- (00000000002B7E2C) ----------------------------------------------------
_QWORD *__fastcall icu_58::UnicodeSet::setToBogus(_QWORD *result)
{
  _QWORD *v1; // x19
  _DWORD *v2; // x8
  void *v3; // x0

  v1 = result;
  if ( !result[4] && !result[9] )
  {
    v2 = result[3];
    if ( v2 )
      *v2 = 1114112;
    v3 = result[7];
    *(v1 + 4) = 1;
    if ( v3 )
    {
      _uprv_free_58(v3);
      v1[7] = 0;
      *(v1 + 13) = 0;
    }
    result = v1[8];
    if ( result )
      result = icu_58::UVector::removeAllElements(result);
    if ( v1[3] && v1[8] )
      *(v1 + 80) = 0;
  }
  *(v1 + 80) = 1;
  return result;
}

//----- (00000000002CB934) ----------------------------------------------------
bool __fastcall icu_58::UnicodeSet::containsNone(const icu_58::UnicodeSet *a1, __int64 a2)
{
  int v2; // w8
  unsigned __int16 *v4; // x1
  int v5; // w2
  int v6; // w0
  unsigned int v7; // w8
  int v8; // w10
  unsigned int v9; // w8

  v2 = *(a2 + 8);
  if ( (v2 & 0x11) != 0 )
  {
    v4 = 0;
  }
  else if ( (v2 & 2) != 0 )
  {
    v4 = (a2 + 10);
  }
  else
  {
    v4 = *(a2 + 24);
  }
  if ( v2 >= 0 )
    v5 = v2 >> 5;
  else
    v5 = *(a2 + 12);
  v6 = icu_58::UnicodeSet::span(a1, v4, v5, 0);
  v7 = *(a2 + 8);
  v8 = v7;
  v9 = v7 >> 5;
  if ( v8 < 0 )
    v9 = *(a2 + 12);
  return v6 == v9;
}

//----- (0000000000319448) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::getSingleCP(__int64 a1)
{
  unsigned int v1; // w9
  int v2; // w8
  int v3; // w9
  __int64 result; // x0
  unsigned __int16 *v5; // x8

  v1 = *(a1 + 8);
  v2 = v1;
  v3 = v1 >> 5;
  if ( v2 < 0 )
    v3 = *(a1 + 12);
  if ( v3 > 2 )
    return 0xFFFFFFFFLL;
  if ( v3 == 1 )
  {
    if ( (v2 & 2) != 0 )
      v5 = (a1 + 10);
    else
      v5 = *(a1 + 24);
    return *v5;
  }
  else
  {
    LODWORD(result) = icu_58::UnicodeString::char32At(a1, 0);
    if ( result < 0x10000 )
      return 0xFFFFFFFFLL;
    else
      return result;
  }
}

//----- (00000000003F1CB8) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::retainAll(__int64 a1, __int64 a2)
{
  unsigned int v4; // w8
  int v5; // w10
  int v6; // w8
  int v7; // w21
  unsigned int v8; // w22
  unsigned int v9; // w8
  int v10; // w10
  int v11; // w10
  int v12; // w8
  int v14[6]; // [xsp+0h] [xbp-90h] BYREF
  int *v15; // [xsp+18h] [xbp-78h]
  __int64 v16; // [xsp+40h] [xbp-50h]
  __int64 v17; // [xsp+58h] [xbp-38h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  icu_58::UnicodeSet::UnicodeSet(v14);
  v4 = *(a2 + 8);
  v5 = v4;
  v6 = v4 >> 5;
  if ( v5 < 0 )
    v6 = *(a2 + 12);
  if ( v6 >= 1 )
  {
    v7 = 0;
    do
    {
      v8 = icu_58::UnicodeString::char32At(a2, v7);
      icu_58::UnicodeSet::add(v14, v8);
      v9 = *(a2 + 8);
      if ( v8 < 0x10000 )
        v10 = 1;
      else
        v10 = 2;
      v7 += v10;
      v11 = v9;
      v12 = v9 >> 5;
      if ( v11 < 0 )
        v12 = *(a2 + 12);
    }
    while ( v7 < v12 );
  }
  if ( !*(a1 + 32) && !*(a1 + 72) && (*(a1 + 80) & 1) == 0 )
  {
    icu_58::UnicodeSet::retain(a1, v15, v14[4], 0);
    icu_58::UVector::retainAll(*(a1 + 64), v16);
  }
  icu_58::UnicodeSet::~UnicodeSet(v14);
  return a1;
}

//----- (00000000003F74D8) ----------------------------------------------------
void *__fastcall icu_58::UnicodeSet::setPattern(__int64 a1, __int64 a2)
{
  void *v3; // x0
  unsigned int v5; // w8
  int v6; // w10
  unsigned int v7; // w8
  int v8; // w21
  void *result; // x0
  int v10; // w1
  unsigned int v11; // w8
  int v12; // w10
  signed int v13; // w8

  v3 = *(a1 + 56);
  if ( v3 )
  {
    _uprv_free_58(v3);
    *(a1 + 56) = 0;
    *(a1 + 52) = 0;
  }
  v5 = *(a2 + 8);
  v6 = v5;
  v7 = v5 >> 5;
  if ( v6 >= 0 )
    v8 = v7;
  else
    v8 = *(a2 + 12);
  result = _uprv_malloc_58(2LL * (v8 + 1));
  *(a1 + 56) = result;
  if ( result )
  {
    *(a1 + 52) = v8;
    if ( *(a2 + 8) < 0 )
    {
      v10 = *(a2 + 12) & (*(a2 + 12) >> 31);
      if ( (v8 & 0x80000000) == 0 )
        goto LABEL_9;
    }
    else
    {
      v10 = 0;
      if ( (v8 & 0x80000000) == 0 )
      {
LABEL_9:
        v11 = *(a2 + 8);
        v12 = v11;
        v13 = v11 >> 5;
        if ( v12 < 0 )
          v13 = *(a2 + 12);
        if ( v13 >= v8 )
          v13 = v8;
        goto LABEL_15;
      }
    }
    v13 = 0;
LABEL_15:
    result = icu_58::UnicodeString::doExtract(a2, v10, v13 - v10, result, 0);
    *(*(a1 + 56) + 2LL * *(a1 + 52)) = 0;
  }
  return result;
}

//----- (00000000003FB7D8) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::retainAll(__int64 a1, __int64 a2)
{
  if ( !*(a1 + 32) && !*(a1 + 72) && (*(a1 + 80) & 1) == 0 )
  {
    icu_58::UnicodeSet::retain(a1, *(a2 + 24), *(a2 + 16), 0);
    icu_58::UVector::retainAll(*(a1 + 64), *(a2 + 64));
  }
  return a1;
}

//----- (00000000004009D0) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::_toPattern(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // x8
  int v7; // w10
  int v8; // w27
  int i; // w9
  int v10; // w22
  __int64 v11; // x26
  int v12; // w8
  int v13; // w8
  unsigned int v14; // w11
  int v15; // w10
  int v16; // w9

  v3 = *(a1 + 56);
  if ( !v3 )
    return icu_58::UnicodeSet::_generatePattern(a1, a2, a3);
  v7 = *(a1 + 52);
  if ( v7 >= 1 )
  {
    v8 = 0;
    for ( i = 0; ; i = v11 )
    {
      v10 = *(v3 + 2LL * i);
      v11 = i + 1LL;
      if ( v11 != v7 && (v10 & 0xFC00) == 0xD800 )
      {
        v12 = *(v3 + 2 * v11);
        if ( (v12 & 0xFC00) == 0xDC00 )
        {
          LODWORD(v11) = i + 2;
          v10 = v12 + (v10 << 10) - 56613888;
        }
      }
      if ( a3 && icu_58::ICU_Utility::isUnprintable(v10) )
      {
        if ( v8 >= 0 )
          v13 = v8;
        else
          v13 = v8 + 1;
        if ( v8 - (v13 & 0xFFFFFFFE) == 1 )
        {
          v14 = *(a2 + 8);
          v15 = v14 >> 5;
          if ( (v14 & 0x8000u) != 0 )
            v15 = *(a2 + 12);
          v16 = v15 - 1;
          if ( (v14 & 1) != 0 && v15 == 1 )
          {
            icu_58::UnicodeString::unBogus(a2);
          }
          else if ( v15 )
          {
            if ( v15 > 1024 )
            {
              *(a2 + 8) = *(a2 + 8) | 0xFFE0;
              *(a2 + 12) = v16;
            }
            else
            {
              *(a2 + 8) = *(a2 + 8) & 0x1F | (32 * v16);
            }
          }
        }
        icu_58::ICU_Utility::escapeUnprintable(a2, v10);
        v8 = 0;
      }
      else
      {
        icu_58::UnicodeString::append(a2, v10);
        if ( v10 == 92 )
          ++v8;
        else
          v8 = 0;
      }
      v7 = *(a1 + 52);
      if ( v11 >= v7 )
        break;
      v3 = *(a1 + 56);
    }
  }
  return a2;
}

//----- (000000000040806C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::applyPattern(__int64 a1, __int64 a2, int *a3)
{
  unsigned int v6; // w8
  int v7; // w11
  unsigned int v8; // w8
  int v10; // [xsp+4h] [xbp-4Ch] BYREF
  void (__fastcall **v11)(icu_58::ParsePosition *__hidden); // [xsp+8h] [xbp-48h] BYREF
  unsigned __int64 v12; // [xsp+10h] [xbp-40h]
  __int64 v13; // [xsp+18h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v11 = off_D59220;
  v12 = 0xFFFFFFFF00000000LL;
  icu_58::UnicodeSet::applyPatternIgnoreSpace(a1, a2, &v11, 0, a3);
  if ( *a3 <= 0 )
  {
    v10 = v12;
    icu_58::ICU_Utility::skipWhitespace(a2, &v10, 1);
    v6 = *(a2 + 8);
    v7 = v6;
    v8 = v6 >> 5;
    if ( v7 < 0 )
      v8 = *(a2 + 12);
    if ( v10 != v8 )
      *a3 = 1;
  }
  icu_58::ParsePosition::~ParsePosition(&v11);
  return a1;
}
// 879B5C: using guessed type void icu_58::ParsePosition::~ParsePosition(icu_58::ParsePosition *__hidden this);
// D59220: using guessed type void (__fastcall *off_D59220[2])(icu_58::ParsePosition *__hidden this);

//----- (000000000040E30C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::removeAll(__int64 a1, __int64 a2)
{
  unsigned int v4; // w8
  int v5; // w10
  int v6; // w8
  int v7; // w21
  unsigned int v8; // w22
  unsigned int v9; // w8
  int v10; // w10
  int v11; // w10
  int v12; // w8
  int v14[6]; // [xsp+0h] [xbp-90h] BYREF
  int *v15; // [xsp+18h] [xbp-78h]
  __int64 v16; // [xsp+40h] [xbp-50h]
  __int64 v17; // [xsp+58h] [xbp-38h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  icu_58::UnicodeSet::UnicodeSet(v14);
  v4 = *(a2 + 8);
  v5 = v4;
  v6 = v4 >> 5;
  if ( v5 < 0 )
    v6 = *(a2 + 12);
  if ( v6 >= 1 )
  {
    v7 = 0;
    do
    {
      v8 = icu_58::UnicodeString::char32At(a2, v7);
      icu_58::UnicodeSet::add(v14, v8);
      v9 = *(a2 + 8);
      if ( v8 < 0x10000 )
        v10 = 1;
      else
        v10 = 2;
      v7 += v10;
      v11 = v9;
      v12 = v9 >> 5;
      if ( v11 < 0 )
        v12 = *(a2 + 12);
    }
    while ( v7 < v12 );
  }
  if ( !*(a1 + 32) && !*(a1 + 72) && (*(a1 + 80) & 1) == 0 )
  {
    icu_58::UnicodeSet::retain(a1, v15, v14[4], 2);
    icu_58::UVector::removeAll(*(a1 + 64), v16);
  }
  icu_58::UnicodeSet::~UnicodeSet(v14);
  return a1;
}

//----- (000000000040FAEC) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::createFromAll(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x19
  unsigned int v4; // w8
  int v5; // w10
  int v6; // w8
  int v7; // w21
  unsigned int v8; // w22
  unsigned int v9; // w8
  int v10; // w10
  int v11; // w10
  int v12; // w8

  v2 = icu_58::UMemory::operator new(0x58u);
  v3 = v2;
  if ( v2 )
  {
    icu_58::UnicodeSet::UnicodeSet(v2);
    v4 = *(a1 + 8);
    v5 = v4;
    v6 = v4 >> 5;
    if ( v5 < 0 )
      v6 = *(a1 + 12);
    if ( v6 >= 1 )
    {
      v7 = 0;
      do
      {
        v8 = icu_58::UnicodeString::char32At(a1, v7);
        icu_58::UnicodeSet::add(v3, v8);
        v9 = *(a1 + 8);
        if ( v8 < 0x10000 )
          v10 = 1;
        else
          v10 = 2;
        v7 += v10;
        v11 = v9;
        v12 = v9 >> 5;
        if ( v11 < 0 )
          v12 = *(a1 + 12);
      }
      while ( v7 < v12 );
    }
  }
  return v3;
}

//----- (000000000041BBDC) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::clone(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x19

  v2 = icu_58::UMemory::operator new(0x58u);
  v3 = v2;
  if ( v2 )
    icu_58::UnicodeSet::UnicodeSet(v2, a1);
  return v3;
}

//----- (0000000000427A7C) ----------------------------------------------------
bool __fastcall icu_58::UnicodeSet::operator==(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  _DWORD *v3; // x9
  _DWORD *i; // x10

  v2 = *(a1 + 16);
  if ( v2 == *(a2 + 16) )
  {
    if ( v2 < 1 )
      return icu_58::UVector::operator==(*(a1 + 64), *(a2 + 64)) != 0;
    v3 = *(a1 + 24);
    for ( i = *(a2 + 24); *v3 == *i; ++i )
    {
      --v2;
      ++v3;
      if ( !v2 )
        return icu_58::UVector::operator==(*(a1 + 64), *(a2 + 64)) != 0;
    }
  }
  return 0;
}

//----- (0000000000427FF0) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::cloneAsThawed(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x19

  v2 = icu_58::UMemory::operator new(0x58u);
  v3 = v2;
  if ( v2 )
    icu_58::UnicodeSet::UnicodeSet(v2, a1);
  return v3;
}

//----- (0000000000438338) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::complementAll(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  int v5; // w21
  __int64 v6; // x22

  if ( !*(a1 + 32) && !*(a1 + 72) && (*(a1 + 80) & 1) == 0 )
  {
    icu_58::UnicodeSet::exclusiveOr(a1, *(a2 + 24), *(a2 + 16), 0);
    v4 = *(a2 + 64);
    if ( *(v4 + 8) >= 1 )
    {
      v5 = 0;
      do
      {
        v6 = icu_58::UVector::elementAt(v4, v5);
        if ( !icu_58::UVector::removeElement(*(a1 + 64), v6) )
          icu_58::UnicodeSet::_add(a1, v6);
        v4 = *(a2 + 64);
        ++v5;
      }
      while ( v5 < *(v4 + 8) );
    }
  }
  return a1;
}

//----- (0000000000447994) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::remove(__int64 a1, int a2, int a3)
{
  unsigned __int64 StatusReg; // x20
  int v4; // w10
  int v6; // w8
  int v7; // w10
  int v8; // w9
  int v10[3]; // [xsp+Ch] [xbp-24h] BYREF
  __int64 v11; // [xsp+18h] [xbp-18h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  if ( a2 >= 1114111 )
    v4 = 1114111;
  else
    v4 = a2;
  v11 = *(StatusReg + 40);
  v6 = v4 & ~(v4 >> 31);
  if ( a3 < 0 )
  {
    v8 = 1;
    if ( v6 > 0 )
      return a1;
    goto LABEL_12;
  }
  if ( a3 <= 1114111 )
    v7 = a3;
  else
    v7 = 1114111;
  if ( a3 <= 1114111 )
    v8 = a3 + 1;
  else
    v8 = 1114112;
  if ( v6 <= v7 )
  {
LABEL_12:
    v10[0] = v6;
    v10[1] = v8;
    v10[2] = 1114112;
    icu_58::UnicodeSet::retain(a1, v10, 2, 2);
  }
  return a1;
}

//----- (000000000045F6D0) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::getRangeEnd(__int64 a1, int a2)
{
  return (*(*(a1 + 24) + 4LL * ((2 * a2) | 1)) - 1);
}

//----- (000000000046275C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::allocateStrings(__int64 a1, int *a2)
{
  unsigned int v2; // w21
  _QWORD *v6; // x0
  _QWORD *v7; // x22

  if ( *a2 <= 0 )
  {
    v6 = icu_58::UMemory::operator new(0x28u);
    if ( v6 )
    {
      v7 = v6;
      v2 = 1;
      icu_58::UVector::UVector(v6, _uprv_deleteUObject_58, _uhash_compareUnicodeString_58, 1, a2);
      *(a1 + 64) = v7;
      if ( *a2 >= 1 )
      {
        (*(*v7 + 8LL))(v7);
        v2 = 0;
        *(a1 + 64) = 0;
      }
    }
    else
    {
      v2 = 0;
      *(a1 + 64) = 0;
      *a2 = 7;
    }
  }
  else
  {
    return 0;
  }
  return v2;
}

//----- (0000000000475B78) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::add(__int64 a1, int a2, int a3)
{
  unsigned __int64 StatusReg; // x20
  int v4; // w10
  int v5; // w8
  int v6; // w1
  int v7; // w8
  int v10[3]; // [xsp+Ch] [xbp-24h] BYREF
  __int64 v11; // [xsp+18h] [xbp-18h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  if ( a2 >= 1114111 )
    v4 = 1114111;
  else
    v4 = a2;
  if ( a3 >= 1114111 )
    v5 = 1114111;
  else
    v5 = a3;
  v6 = v4 & ~(v4 >> 31);
  v7 = v5 & ~(v5 >> 31);
  v11 = *(StatusReg + 40);
  if ( v6 >= v7 )
  {
    if ( v6 == v7 )
      icu_58::UnicodeSet::add(a1, v6);
  }
  else
  {
    v10[0] = v4 & ~(v4 >> 31);
    v10[1] = v7 + 1;
    v10[2] = 1114112;
    icu_58::UnicodeSet::add(a1, v10, 2, 0);
  }
  return a1;
}

//----- (000000000047C1EC) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::retain(__int64 a1, int a2, int a3)
{
  unsigned __int64 StatusReg; // x20
  int v4; // w10
  int v6; // w8
  int v7; // w10
  int v8; // w9
  _DWORD *v9; // x8
  void *v10; // x0
  __int64 v11; // x0
  int v13[3]; // [xsp+Ch] [xbp-24h] BYREF
  __int64 v14; // [xsp+18h] [xbp-18h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  if ( a2 >= 1114111 )
    v4 = 1114111;
  else
    v4 = a2;
  v14 = *(StatusReg + 40);
  v6 = v4 & ~(v4 >> 31);
  if ( a3 < 0 )
  {
    v8 = 1;
    if ( v6 > 0 )
      goto LABEL_12;
LABEL_24:
    v13[0] = v6;
    v13[1] = v8;
    v13[2] = 1114112;
    icu_58::UnicodeSet::retain(a1, v13, 2, 0);
    return a1;
  }
  if ( a3 <= 1114111 )
    v7 = a3;
  else
    v7 = 1114111;
  if ( a3 <= 1114111 )
    v8 = a3 + 1;
  else
    v8 = 1114112;
  if ( v6 <= v7 )
    goto LABEL_24;
LABEL_12:
  if ( !*(a1 + 32) && !*(a1 + 72) )
  {
    v9 = *(a1 + 24);
    if ( v9 )
      *v9 = 1114112;
    v10 = *(a1 + 56);
    *(a1 + 16) = 1;
    if ( v10 )
    {
      _uprv_free_58(v10);
      *(a1 + 56) = 0;
      *(a1 + 52) = 0;
    }
    v11 = *(a1 + 64);
    if ( v11 )
      icu_58::UVector::removeAllElements(v11);
    if ( *(a1 + 24) && *(a1 + 64) )
      *(a1 + 80) = 0;
  }
  return a1;
}

//----- (000000000048A2E4) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::add(__int64 a1, __int64 a2)
{
  unsigned int v2; // w9
  int v4; // w8
  int v5; // w9
  void *v7; // x0
  unsigned __int16 *v8; // x8
  int v9; // w1

  v2 = *(a2 + 8);
  v4 = v2;
  v5 = v2 >> 5;
  if ( v4 < 0 )
    v5 = *(a2 + 12);
  if ( v5 && !*(a1 + 32) && !*(a1 + 72) && (*(a1 + 80) & 1) == 0 )
  {
    if ( v5 > 2 )
    {
LABEL_8:
      if ( (icu_58::UVector::indexOf(*(a1 + 64), a2, 0) & 0x80000000) != 0 )
      {
        icu_58::UnicodeSet::_add(a1, a2);
        v7 = *(a1 + 56);
        if ( v7 )
        {
          _uprv_free_58(v7);
          *(a1 + 56) = 0;
          *(a1 + 52) = 0;
        }
      }
      return a1;
    }
    if ( v5 == 1 )
    {
      if ( (v4 & 2) != 0 )
        v8 = (a2 + 10);
      else
        v8 = *(a2 + 24);
      v9 = *v8;
    }
    else
    {
      v9 = icu_58::UnicodeString::char32At(a2, 0);
      if ( v9 < 0x10000 )
        goto LABEL_8;
    }
    icu_58::UnicodeSet::add(a1, v9);
  }
  return a1;
}

//----- (000000000051797C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::spanBackUTF8(const icu_58::UnicodeSet *a1, char *a2, int a3, int a4)
{
  unsigned int v5; // w20
  __int64 v8; // x0
  __int64 v10; // x0
  const icu_58::UVector *v11; // x2
  unsigned int v12; // w3
  int v13; // w22
  int v14; // w3
  __int64 v15; // x0
  const icu_58::UnicodeSet *v16; // x8
  __int64 v17; // x9
  int *v18; // x9
  int v19; // w8
  int v20; // w8
  bool v21; // cc
  int v22; // w10
  int v23; // w10
  int v24; // w11
  int v25; // [xsp+Ch] [xbp-154h] BYREF
  _BYTE v26[144]; // [xsp+10h] [xbp-150h] BYREF
  int v27; // [xsp+A0h] [xbp-C0h]
  __int64 v28; // [xsp+128h] [xbp-38h]

  v5 = a3;
  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v25 = a3;
  if ( a3 < 1 )
  {
    if ( a3 < 0 )
    {
      v5 = __strlen(a2);
      v25 = v5;
      if ( v5 )
        goto LABEL_8;
    }
    else
    {
      return 0;
    }
    return v5;
  }
  v8 = *(a1 + 4);
  if ( v8 )
    return icu_58::BMPSet::spanBackUTF8(v8, a2, a3, a4);
LABEL_8:
  v10 = *(a1 + 9);
  if ( !v10 )
  {
    v11 = *(a1 + 8);
    if ( *(v11 + 2) )
    {
      if ( a4 )
        v12 = 22;
      else
        v12 = 21;
      icu_58::UnicodeSetStringSpan::UnicodeSetStringSpan(v26, a1, v11, v12);
      if ( v27 )
      {
        v5 = icu_58::UnicodeSetStringSpan::spanBackUTF8(v26, a2, v25, a4);
        icu_58::UnicodeSetStringSpan::~UnicodeSetStringSpan(v26);
        return v5;
      }
      icu_58::UnicodeSetStringSpan::~UnicodeSetStringSpan(v26);
      v5 = v25;
    }
    v13 = a4 != 0;
    while ( 1 )
    {
      v25 = v5 - 1;
      v14 = a2[v5 - 1];
      if ( a2[v5 - 1] < 0 )
        v14 = _utf8_prevCharSafeBody_58(a2, 0, &v25, v14, 0xFDu);
      v15 = *(a1 + 4);
      v16 = a1;
      if ( v15 )
      {
LABEL_23:
        if ( v13 != (*(*v15 + 16LL))(v15, v14) )
          return v5;
      }
      else
      {
        while ( 1 )
        {
          v17 = *(v16 + 9);
          if ( !v17 )
            break;
          v15 = *(v17 + 40);
          v16 = (v17 + 8);
          if ( v15 )
            goto LABEL_23;
        }
        if ( v14 < 1114112 )
        {
          v18 = *(v16 + 3);
          if ( *v18 <= v14 )
          {
            v20 = *(v16 + 4);
            v22 = v20 - 2;
            v21 = v20 < 2;
            v19 = v20 - 1;
            if ( !v21 && v18[v22] > v14 )
            {
              v23 = v19 >> 1;
              if ( v19 >> 1 )
              {
                v24 = 0;
                do
                {
                  if ( v18[v23] > v14 )
                    v19 = v23;
                  else
                    v24 = v23;
                  v23 = (v19 + v24) >> 1;
                }
                while ( v23 != v24 );
              }
            }
          }
          else
          {
            LOBYTE(v19) = 0;
          }
          if ( v13 != (v19 & 1) )
            return v5;
        }
        else if ( v13 )
        {
          return v5;
        }
      }
      v5 = v25;
      if ( v25 <= 0 )
        return v5;
    }
  }
  return icu_58::UnicodeSetStringSpan::spanBackUTF8(v10, a2, v5, a4);
}
// 2D9458: using guessed type _QWORD icu_58::UnicodeSetStringSpan::UnicodeSetStringSpan(icu_58::UnicodeSetStringSpan *__hidden this, const icu_58::UnicodeSet *, const icu_58::UVector *, unsigned int);

//----- (000000000053E168) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::getRangeCount(__int64 a1)
{
  return (*(a1 + 16) / 2);
}

//----- (00000000005423D4) ----------------------------------------------------
// Alternative name is '_ZN6icu_5810UnicodeSetC1ERKS0_'
_QWORD *__fastcall icu_58::UnicodeSet::UnicodeSet(__int64 a1, __int64 a2)
{
  __int128 v4; // q0
  int v5; // w8
  _QWORD *v6; // x23
  _QWORD *result; // x0
  _QWORD *v8; // x21
  void *v9; // x0
  int v10; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v11; // [xsp+8h] [xbp-38h]

  *&v4 = off_D4CC70;
  *(&v4 + 1) = off_D4CD88;
  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = v4;
  *(a1 + 16) = 0;
  if ( *(a2 + 32) )
  {
    v5 = *(a2 + 16);
  }
  else
  {
    v5 = *(a2 + 16);
    if ( !*(a2 + 72) )
      v5 += 16;
  }
  *(a1 + 24) = 0u;
  v6 = (a1 + 24);
  *(a1 + 20) = v5;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 65) = 0u;
  v10 = 0;
  result = icu_58::UMemory::operator new(0x28u);
  if ( result )
  {
    v8 = result;
    icu_58::UVector::UVector(result, _uprv_deleteUObject_58, _uhash_compareUnicodeString_58, 1, &v10);
    *(a1 + 64) = v8;
    if ( v10 < 1 || (result = (*(*v8 + 8LL))(v8), *(a1 + 64) = 0, v10 <= 0) )
    {
      result = _uprv_malloc_58(4LL * *(a1 + 20));
      *(a1 + 24) = result;
      if ( result )
      {
        return icu_58::UnicodeSet::operator=(a1, a2);
      }
      else
      {
        if ( !*(a1 + 32) && !*(a1 + 72) )
        {
          v9 = *(a1 + 56);
          *(a1 + 16) = 1;
          if ( v9 )
          {
            _uprv_free_58(v9);
            *(a1 + 56) = 0;
            *(a1 + 52) = 0;
          }
          result = *(a1 + 64);
          if ( result )
            result = icu_58::UVector::removeAllElements(result);
          if ( *v6 )
          {
            if ( *(a1 + 64) )
              *(a1 + 80) = 0;
          }
        }
        *(a1 + 80) = 1;
      }
    }
  }
  else
  {
    *(a1 + 64) = 0;
    v10 = 7;
  }
  return result;
}
// 61A0A4: using guessed type __int64 __fastcall icu_58::UnicodeSet::operator=(_QWORD, _QWORD);
// D4CC70: using guessed type void (__fastcall *off_D4CC70[2])(icu_58::UnicodeSet *__hidden this);
// D4CD88: using guessed type void (__fastcall *off_D4CD88[2])(icu_58::UnicodeSet *__hidden this);

//----- (00000000005613C0) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::addMatchSetTo(__int64 a1, __int64 a2)
{
  return icu_58::UnicodeSet::addAll(a2, a1);
}

//----- (000000000056C4B8) ----------------------------------------------------
// Alternative name is '_ZN6icu_5810UnicodeSetC1EPKtiNS0_14ESerializationER10UErrorCode'
__int64 __fastcall icu_58::UnicodeSet::UnicodeSet(__int64 result, __int16 *a2, int a3, int a4, int *a5)
{
  __int128 v5; // q1
  _DWORD **v6; // x23
  __int64 v7; // x19
  __int64 v10; // x22
  int v11; // w9
  unsigned int v12; // w24
  __int64 v13; // x22
  int v14; // w8
  __int64 v15; // x9
  __int64 v16; // x10
  uint32x4_t *v17; // x11
  uint16x4_t *v18; // x12
  uint32x4_t v19; // q1
  __int64 v20; // x10
  _DWORD *v21; // x11
  __int16 *v22; // x8
  int v23; // t1
  __int64 v24; // x8
  __int64 v25; // x11
  __int64 v26; // x10
  __int64 v27; // x9
  int8x16_t *v28; // x13
  const __int16 *v29; // x14
  unsigned __int64 v30; // x15
  __int16 *v31; // x10
  unsigned __int16 v32; // w11
  unsigned __int16 v33; // w12
  void *v34; // x0
  int16x4x2_t v35; // 0:d0.8,8:d1.8
  int16x4x2_t v36; // 0:d2.8,8:d3.8

  *&v5 = off_D4CC70;
  *(&v5 + 1) = off_D4CD88;
  *(result + 16) = 0x1100000001LL;
  *result = v5;
  *(result + 40) = 0u;
  *(result + 56) = 0u;
  *(result + 24) = 0u;
  v6 = (result + 24);
  *(result + 65) = 0u;
  v7 = result;
  if ( *a5 >= 1 )
    goto LABEL_19;
  if ( a3 < 1 || !a2 || a4 )
  {
    *a5 = 1;
LABEL_19:
    *(result + 16) = 1;
LABEL_20:
    *(v7 + 80) = 1;
    return result;
  }
  result = icu_58::UMemory::operator new(0x28u);
  if ( !result )
  {
    *(v7 + 64) = 0;
    *a5 = 7;
    goto LABEL_22;
  }
  v10 = result;
  icu_58::UVector::UVector(result, _uprv_deleteUObject_58, _uhash_compareUnicodeString_58, 1, a5);
  *(v7 + 64) = v10;
  if ( *a5 >= 1 )
  {
    result = (*(*v10 + 8LL))(v10);
    *(v7 + 64) = 0;
    if ( *a5 >= 1 )
    {
LABEL_22:
      if ( *(v7 + 32) || *(v7 + 72) )
        goto LABEL_20;
      if ( *v6 )
        **v6 = 1114112;
      result = *(v7 + 56);
      *(v7 + 16) = 1;
      if ( !result )
        goto LABEL_29;
      _uprv_free_58(result);
      result = *(v7 + 64);
      *(v7 + 56) = 0;
      *(v7 + 52) = 0;
      if ( !result )
        goto LABEL_29;
      goto LABEL_28;
    }
  }
  v11 = *a2;
  if ( v11 >= 0 )
    v12 = 1;
  else
    v12 = 2;
  if ( v11 < 0 )
    LOWORD(v11) = a2[1];
  v13 = v11;
  v14 = v13 + ((*a2 & 0x7FFF) - v13) / 2;
  *(v7 + 16) = v14;
  *(v7 + 20) = v14 + 1;
  result = _uprv_malloc_58(4LL * (v14 + 1));
  *(v7 + 24) = result;
  if ( !result || *a5 > 0 )
  {
    if ( *(v7 + 32) || *(v7 + 72) )
      goto LABEL_20;
    if ( result )
      *result = 1114112;
    v34 = *(v7 + 56);
    *(v7 + 16) = 1;
    if ( v34 )
    {
      _uprv_free_58(v34);
      *(v7 + 56) = 0;
      *(v7 + 52) = 0;
    }
    result = *(v7 + 64);
    if ( !result )
    {
LABEL_29:
      if ( *v6 && *(v7 + 64) )
        *(v7 + 80) = 0;
      goto LABEL_20;
    }
LABEL_28:
    result = icu_58::UVector::removeAllElements(result);
    goto LABEL_29;
  }
  if ( v13 )
  {
    if ( v13 > 7 )
    {
      v16 = 0;
      v15 = v13 & 0xFFF8;
      v17 = (result + 16);
      do
      {
        v18 = &a2[v16 | v12];
        v16 += 8;
        v19 = vmovl_u16(v18[1]);
        v17[-1] = vmovl_u16(v18->n64_u64[0]);
        *v17 = v19;
        v17 += 2;
      }
      while ( v15 != v16 );
      if ( v15 == v13 )
        goto LABEL_40;
    }
    else
    {
      v15 = 0;
    }
    v20 = v13 - v15;
    v21 = (result + 4 * v15);
    v22 = &a2[v15 + v12];
    do
    {
      v23 = *v22++;
      --v20;
      *v21++ = v23;
    }
    while ( v20 );
  }
LABEL_40:
  v24 = *(v7 + 16);
  if ( v24 > v13 )
  {
    v25 = v24 - v13;
    v26 = v12 + v13;
    v27 = v13;
    if ( (v24 - v13) <= 7 )
      goto LABEL_45;
    v27 = (v25 & 0xFFFFFFFFFFFFFFF8LL) + v13;
    v28 = (result + 4 * v13 + 16);
    v29 = &a2[v26 + 8];
    v30 = v25 & 0xFFFFFFFFFFFFFFF8LL;
    do
    {
      v35 = vld2_s16(v29);
      v36 = vld2_s16(v29 - 8);
      v30 -= 8LL;
      v29 += 16;
      v28[-1] = vorrq_s8(vshll_n_s16(v36.val[0], 0x10u), vmovl_u16(v36.val[1]));
      *v28 = vorrq_s8(vshll_n_s16(v35.val[0], 0x10u), vmovl_u16(v35.val[1]));
      v28 += 2;
    }
    while ( v30 );
    if ( v25 != (v25 & 0xFFFFFFFFFFFFFFF8LL) )
    {
LABEL_45:
      v31 = &a2[v26 + 2 * v27 - 2 * v13];
      do
      {
        v32 = *v31;
        v33 = v31[1];
        v31 += 2;
        *(result + 4 * v27++) = v33 | (v32 << 16);
      }
      while ( v27 < v24 );
    }
  }
  *(v7 + 16) = v24 + 1;
  *(result + 4 * v24) = 1114112;
  return result;
}
// D4CC70: using guessed type void (__fastcall *off_D4CC70[2])(icu_58::UnicodeSet *__hidden this);
// D4CD88: using guessed type void (__fastcall *off_D4CD88[2])(icu_58::UnicodeSet *__hidden this);

//----- (00000000005713F0) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::remove(__int64 a1, __int64 a2)
{
  unsigned int v3; // w9
  int v4; // w8
  int v5; // w9
  void *v7; // x0
  unsigned __int16 *v8; // x8
  int v9; // w0
  int v10; // w8
  int v11; // w8
  int v13[3]; // [xsp+Ch] [xbp-34h] BYREF
  __int64 v14; // [xsp+18h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a2 + 8);
  v4 = v3;
  v5 = v3 >> 5;
  if ( v4 < 0 )
    v5 = *(a2 + 12);
  if ( v5 && !*(a1 + 32) && !*(a1 + 72) && (*(a1 + 80) & 1) == 0 )
  {
    if ( v5 > 2 )
      goto LABEL_8;
    if ( v5 == 1 )
    {
      if ( (v4 & 2) != 0 )
        v8 = (a2 + 10);
      else
        v8 = *(a2 + 24);
      v9 = *v8;
    }
    else
    {
      v9 = icu_58::UnicodeString::char32At(a2, 0);
      if ( v9 < 0x10000 )
      {
LABEL_8:
        icu_58::UVector::removeElement(*(a1 + 64), a2);
        v7 = *(a1 + 56);
        if ( v7 )
        {
          _uprv_free_58(v7);
          *(a1 + 56) = 0;
          *(a1 + 52) = 0;
        }
        return a1;
      }
    }
    if ( v9 >= 1114111 )
      v10 = 1114111;
    else
      v10 = v9;
    if ( (v10 & 0x80000000) == 0 )
    {
      v13[0] = v10;
      if ( v9 <= 1114111 )
        v11 = v9 + 1;
      else
        v11 = 1114112;
      v13[1] = v11;
      v13[2] = 1114112;
      icu_58::UnicodeSet::retain(a1, v13, 2, 2);
    }
  }
  return a1;
}

//----- (000000000058B910) ----------------------------------------------------
// Alternative name is '_ZN6icu_5810UnicodeSetD1Ev'
void __fastcall icu_58::UnicodeSet::~UnicodeSet(__int64 a1)
{
  void *v2; // x0
  __int128 v3; // q0
  __int64 v4; // x0
  void *v5; // x0
  __int64 v6; // x0
  void *v7; // x20
  void *v8; // x0

  v2 = *(a1 + 24);
  *&v3 = off_D4CC70;
  *(&v3 + 1) = off_D4CD88;
  *a1 = v3;
  _uprv_free_58(v2);
  v4 = *(a1 + 32);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 40);
  if ( v5 )
    _uprv_free_58(v5);
  v6 = *(a1 + 64);
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 72);
  if ( v7 )
  {
    icu_58::UnicodeSetStringSpan::~UnicodeSetStringSpan(*(a1 + 72));
    icu_58::UMemory::operator delete(v7);
  }
  v8 = *(a1 + 56);
  if ( v8 )
  {
    _uprv_free_58(v8);
    *(a1 + 56) = 0;
    *(a1 + 52) = 0;
  }
  icu_58::UnicodeFilter::~UnicodeFilter(a1);
}
// 621D0C: using guessed type void icu_58::UnicodeFilter::~UnicodeFilter(icu_58::UnicodeFilter *__hidden this);
// D4CC70: using guessed type void (__fastcall *off_D4CC70[2])(icu_58::UnicodeSet *__hidden this);
// D4CD88: using guessed type void (__fastcall *off_D4CD88[2])(icu_58::UnicodeSet *__hidden this);

//----- (000000000058E200) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::getString(__int64 a1, int a2)
{
  return icu_58::UVector::elementAt(*(a1 + 64), a2);
}

//----- (00000000005900D4) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::compact(__int64 a1)
{
  void *v2; // x0
  int v3; // w8
  int v4; // w20
  void *v5; // x0

  if ( !*(a1 + 32) && !*(a1 + 72) && (*(a1 + 80) & 1) == 0 )
  {
    v2 = *(a1 + 40);
    if ( v2 )
    {
      _uprv_free_58(v2);
      *(a1 + 40) = 0;
    }
    v3 = *(a1 + 16);
    if ( v3 < *(a1 + 20) )
    {
      if ( v3 )
        v4 = *(a1 + 16);
      else
        v4 = 1;
      v5 = _uprv_realloc_58(*(a1 + 24), 4LL * v4);
      if ( v5 )
      {
        *(a1 + 24) = v5;
        *(a1 + 20) = v4;
      }
    }
  }
  return a1;
}

//----- (000000000059267C) ----------------------------------------------------
bool __fastcall icu_58::UnicodeSet::containsNone(__int64 a1, int a2, int a3)
{
  int *v3; // x8
  int v4; // w9
  int v5; // w9
  bool v6; // cc
  int v7; // w10
  int v8; // w9
  int v9; // w10
  int v10; // w11

  v3 = *(a1 + 24);
  v4 = *v3;
  if ( *v3 > a2 )
    return v4 > a3;
  v5 = *(a1 + 16);
  v7 = v5 - 2;
  v6 = v5 < 2;
  v8 = v5 - 1;
  if ( !v6 && v3[v7] > a2 )
  {
    v9 = v8 >> 1;
    if ( v8 >> 1 )
    {
      v10 = 0;
      do
      {
        if ( v3[v9] > a2 )
          v8 = v9;
        else
          v10 = v9;
        v9 = (v8 + v10) >> 1;
      }
      while ( v9 != v10 );
    }
  }
  if ( (v8 & 1) == 0 )
  {
    v4 = v3[v8];
    return v4 > a3;
  }
  return 0;
}

//----- (00000000005D8D30) ----------------------------------------------------
bool __fastcall icu_58::UnicodeSet::containsAll(const icu_58::UnicodeSet *a1, __int64 a2)
{
  int v2; // w8
  unsigned __int16 *v4; // x1
  int v5; // w2
  int v6; // w0
  unsigned int v7; // w8
  int v8; // w10
  unsigned int v9; // w8

  v2 = *(a2 + 8);
  if ( (v2 & 0x11) != 0 )
  {
    v4 = 0;
  }
  else if ( (v2 & 2) != 0 )
  {
    v4 = (a2 + 10);
  }
  else
  {
    v4 = *(a2 + 24);
  }
  if ( v2 >= 0 )
    v5 = v2 >> 5;
  else
    v5 = *(a2 + 12);
  v6 = icu_58::UnicodeSet::span(a1, v4, v5, 1);
  v7 = *(a2 + 8);
  v8 = v7;
  v9 = v7 >> 5;
  if ( v8 < 0 )
    v9 = *(a2 + 12);
  return v6 == v9;
}

//----- (00000000005DB768) ----------------------------------------------------
void __fastcall icu_58::UnicodeSet::applyPropertyPattern(__int64 a1, __int64 *a2, __int64 a3, int *a4)
{
  void (__fastcall **v8)(icu_58::ParsePosition *__hidden); // [xsp+8h] [xbp-88h] BYREF
  unsigned __int64 v9; // [xsp+10h] [xbp-80h]
  void (__fastcall **v10)(icu_58::UnicodeString *__hidden); // [xsp+18h] [xbp-78h] BYREF
  __int16 v11; // [xsp+20h] [xbp-70h]
  __int64 v12; // [xsp+58h] [xbp-38h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a4 <= 0 )
  {
    v10 = off_D73458;
    v11 = 2;
    icu_58::RuleCharacterIterator::lookahead(a2, &v10, 0xFFFFFFFF);
    v8 = off_D59220;
    v9 = 0xFFFFFFFF00000000LL;
    icu_58::UnicodeSet::applyPropertyPattern(a1, &v10, &v8, a4);
    if ( *a4 <= 0 )
    {
      if ( v9 )
      {
        icu_58::RuleCharacterIterator::jumpahead(a2, v9);
        icu_58::UnicodeString::doAppend(a3, &v10, 0, v9);
      }
      else
      {
        *a4 = 65538;
      }
    }
    icu_58::ParsePosition::~ParsePosition(&v8);
    icu_58::UnicodeString::~UnicodeString(&v10);
  }
}
// 879B5C: using guessed type void icu_58::ParsePosition::~ParsePosition(icu_58::ParsePosition *__hidden this);
// D59220: using guessed type void (__fastcall *off_D59220[2])(icu_58::ParsePosition *__hidden this);
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (00000000005DE354) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::contains(__int64 a1, __int64 a2)
{
  unsigned int v2; // w9
  int v3; // w8
  int v4; // w9
  __int64 v6; // x19
  unsigned __int16 *v7; // x8
  __int64 v8; // x1
  __int64 v9; // x0
  int v10; // w0
  __int64 v11; // x8
  _DWORD *v13; // x9
  int v14; // w8
  int v15; // w8
  bool v16; // cc
  int v17; // w10
  int v18; // w10
  int v19; // w11

  v2 = *(a2 + 8);
  v3 = v2;
  v4 = v2 >> 5;
  if ( v3 < 0 )
    v4 = *(a2 + 12);
  if ( !v4 )
    return 0;
  v6 = a1;
  if ( v4 > 2 )
    return icu_58::UVector::indexOf(*(v6 + 64), a2, 0) >= 0;
  if ( v4 != 1 )
  {
    v10 = icu_58::UnicodeString::char32At(a2, 0);
    v8 = v10;
    if ( v10 >= 0x10000 )
    {
      v9 = *(v6 + 32);
      if ( !v9 )
        goto LABEL_15;
      return (*(*v9 + 16LL))(v9, v8);
    }
    return icu_58::UVector::indexOf(*(v6 + 64), a2, 0) >= 0;
  }
  if ( (v3 & 2) != 0 )
    v7 = (a2 + 10);
  else
    v7 = *(a2 + 24);
  v8 = *v7;
  v9 = *(a1 + 32);
  if ( v9 )
    return (*(*v9 + 16LL))(v9, v8);
LABEL_15:
  while ( 1 )
  {
    v11 = *(v6 + 72);
    if ( !v11 )
      break;
    v9 = *(v11 + 40);
    v6 = v11 + 8;
    if ( v9 )
      return (*(*v9 + 16LL))(v9, v8);
  }
  if ( v8 >= 1114112 )
    return 0;
  v13 = *(v6 + 24);
  if ( *v13 <= v8 )
  {
    v15 = *(v6 + 16);
    v17 = v15 - 2;
    v16 = v15 < 2;
    v14 = v15 - 1;
    if ( !v16 && v13[v17] > v8 )
    {
      v18 = v14 >> 1;
      if ( v14 >> 1 )
      {
        v19 = 0;
        do
        {
          if ( v13[v18] > v8 )
            v14 = v18;
          else
            v19 = v18;
          v18 = (v14 + v19) >> 1;
        }
        while ( v18 != v19 );
      }
    }
  }
  else
  {
    LOBYTE(v14) = 0;
  }
  return v14 & 1;
}

//----- (00000000005E7144) ----------------------------------------------------
// Alternative name is '_ZN6icu_5810UnicodeSetC1Ev'
_QWORD *__fastcall icu_58::UnicodeSet::UnicodeSet(__int64 a1)
{
  __int128 v1; // q1
  _QWORD *v3; // x22
  _QWORD *result; // x0
  _QWORD *v5; // x20
  void *v6; // x0
  int v7; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v8; // [xsp+8h] [xbp-28h]

  *&v1 = off_D4CC70;
  *(&v1 + 1) = off_D4CD88;
  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 16) = 0x1100000001LL;
  *a1 = v1;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 65) = 0u;
  *(a1 + 24) = 0u;
  v3 = (a1 + 24);
  v7 = 0;
  result = icu_58::UMemory::operator new(0x28u);
  if ( result )
  {
    v5 = result;
    icu_58::UVector::UVector(result, _uprv_deleteUObject_58, _uhash_compareUnicodeString_58, 1, &v7);
    *(a1 + 64) = v5;
    if ( v7 < 1 || (result = (*(*v5 + 8LL))(v5), *(a1 + 64) = 0, v7 <= 0) )
    {
      result = _uprv_malloc_58(4LL * *(a1 + 20));
      *(a1 + 24) = result;
      if ( result )
      {
        *result = 1114112;
      }
      else
      {
        if ( !*(a1 + 32) && !*(a1 + 72) )
        {
          v6 = *(a1 + 56);
          *(a1 + 16) = 1;
          if ( v6 )
          {
            _uprv_free_58(v6);
            *(a1 + 56) = 0;
            *(a1 + 52) = 0;
          }
          result = *(a1 + 64);
          if ( result )
            result = icu_58::UVector::removeAllElements(result);
          if ( *v3 )
          {
            if ( *(a1 + 64) )
              *(a1 + 80) = 0;
          }
        }
        *(a1 + 80) = 1;
      }
    }
  }
  else
  {
    *(a1 + 64) = 0;
    v7 = 7;
  }
  return result;
}
// D4CC70: using guessed type void (__fastcall *[2])(icu_58::UnicodeSet *__hidden this);
// D4CD88: using guessed type void (__fastcall *[2])(icu_58::UnicodeSet *__hidden this);

//----- (00000000005F0DF8) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::getInclusions(int a1, int *a2)
{
  __int64 v3; // x22
  unsigned int v4; // w8
  int v6; // w8

  v3 = a1;
  if ( *a2 <= 0 )
  {
    v4 = atomic_load(&gInclusions[2 * a1 + 1]);
    if ( v4 == 2 || !icu_58::umtx_initImplPreInit(&gInclusions[2 * a1 + 1]) )
    {
      v6 = HIDWORD(gInclusions[2 * v3 + 1]);
      if ( v6 >= 1 )
        *a2 = v6;
    }
    else
    {
      icu_58::UnicodeSet_initInclusion(a1, a2);
      HIDWORD(gInclusions[2 * v3 + 1]) = *a2;
      icu_58::umtx_initImplPostInit(&gInclusions[2 * a1 + 1]);
    }
  }
  return gInclusions[2 * v3];
}
// 11F9A30: using guessed type __int64 gInclusions[24];

//----- (000000000060B0A0) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::applyFilter(
        __int64 result,
        __int64 (__fastcall *a2)(_QWORD, __int64),
        __int64 a3,
        int a4,
        int *a5)
{
  unsigned int *v5; // x24
  unsigned int v6; // w8
  __int64 v11; // x20
  __int64 v12; // x26
  int v13; // w8
  __int64 v14; // x23
  int v15; // w24
  int v16; // w26
  int v17; // w25
  int RangeStart; // w27
  int v19; // w28

  if ( *a5 <= 0 )
  {
    v5 = &gInclusions[2 * a4 + 1];
    v6 = atomic_load(v5);
    v11 = result;
    v12 = a4;
    if ( v6 == 2 || (result = icu_58::umtx_initImplPreInit(&gInclusions[2 * a4 + 1]), !result) )
    {
      v13 = HIDWORD(gInclusions[2 * v12 + 1]);
      if ( v13 >= 1 )
      {
LABEL_6:
        *a5 = v13;
        return result;
      }
    }
    else
    {
      icu_58::UnicodeSet_initInclusion(a4, a5);
      HIDWORD(gInclusions[2 * v12 + 1]) = *a5;
      result = icu_58::umtx_initImplPostInit(v5);
    }
    if ( *a5 <= 0 )
    {
      v14 = gInclusions[2 * v12];
      icu_58::UnicodeSet::clear(v11);
      result = icu_58::UnicodeSet::getRangeCount(v14);
      if ( result >= 1 )
      {
        v15 = result;
        v16 = 0;
        v17 = -1;
        do
        {
          RangeStart = icu_58::UnicodeSet::getRangeStart(v14, v16);
          result = icu_58::UnicodeSet::getRangeEnd(v14, v16);
          v19 = result;
          if ( RangeStart <= result )
          {
            do
            {
              result = a2(RangeStart, a3);
              if ( result )
              {
                if ( v17 < 0 )
                  v17 = RangeStart;
              }
              else if ( (v17 & 0x80000000) == 0 )
              {
                result = icu_58::UnicodeSet::add(v11, v17, RangeStart - 1);
                v17 = -1;
              }
            }
            while ( RangeStart++ < v19 );
          }
          ++v16;
        }
        while ( v16 != v15 );
        if ( (v17 & 0x80000000) == 0 )
          result = icu_58::UnicodeSet::add(v11, v17, 1114111);
      }
      if ( (*(v11 + 80) & 1) != 0 && *a5 <= 0 )
      {
        v13 = 7;
        goto LABEL_6;
      }
    }
  }
  return result;
}
// 11F9A30: using guessed type __int64 gInclusions[24];

//----- (000000000060E0C0) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::createFrom(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x19

  v2 = icu_58::UMemory::operator new(0x58u);
  v3 = v2;
  if ( v2 )
  {
    icu_58::UnicodeSet::UnicodeSet(v2);
    icu_58::UnicodeSet::add(v3, a1);
  }
  return v3;
}

//----- (00000000006152E8) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::ensureCapacity(__int64 result, int a2, _DWORD *a3)
{
  __int64 v3; // x19
  int v4; // w21
  _DWORD *v6; // x8
  void *v7; // x0

  if ( *(result + 20) < a2 )
  {
    v3 = result;
    v4 = a2 + 16;
    result = _uprv_realloc_58(*(result + 24), 4LL * (a2 + 16));
    if ( result )
    {
      *(v3 + 24) = result;
      *(v3 + 20) = v4;
    }
    else
    {
      *a3 = 7;
      if ( !*(v3 + 32) && !*(v3 + 72) )
      {
        v6 = *(v3 + 24);
        if ( v6 )
          *v6 = 1114112;
        v7 = *(v3 + 56);
        *(v3 + 16) = 1;
        if ( v7 )
        {
          _uprv_free_58(v7);
          *(v3 + 56) = 0;
          *(v3 + 52) = 0;
        }
        result = *(v3 + 64);
        if ( result )
          result = icu_58::UVector::removeAllElements(result);
        if ( *(v3 + 24) )
        {
          if ( *(v3 + 64) )
            *(v3 + 80) = 0;
        }
      }
      *(v3 + 80) = 1;
    }
  }
  return result;
}

//----- (000000000061A0A4) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::operator=(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  void *v5; // x0
  __int64 v6; // x0
  __int64 v7; // x21
  void *v8; // x0
  __int64 v9; // x1
  __int64 v10; // x0
  __int64 v11; // x21
  void *v12; // x0
  _DWORD *v13; // x8
  void *v14; // x8
  __int64 v15; // x8
  __int64 v16; // x1
  __int64 v17; // x8
  _DWORD *v18; // x8
  void *v19; // x0
  int v21; // [xsp+4h] [xbp-6Ch] BYREF
  _BYTE v22[64]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v23; // [xsp+48h] [xbp-28h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 == a2 || *(a1 + 32) || *(a1 + 72) )
    return a1;
  if ( (*(a2 + 80) & 1) != 0 )
    goto LABEL_31;
  v21 = 0;
  icu_58::UnicodeSet::ensureCapacity(a1, *(a2 + 16), &v21);
  if ( v21 > 0 )
    return a1;
  v4 = *(a2 + 16);
  v5 = *(a1 + 24);
  *(a1 + 16) = v4;
  __memcpy(v5, *(a2 + 24), 4 * v4);
  if ( *(a2 + 32) )
  {
    v6 = icu_58::UMemory::operator new(0x320u);
    if ( v6 )
    {
      v7 = v6;
      icu_58::BMPSet::BMPSet(v6, *(a2 + 32), *(a1 + 24), *(a1 + 16));
      *(a1 + 32) = v7;
      v8 = *(a1 + 64);
      if ( !v8 )
        goto LABEL_16;
      goto LABEL_11;
    }
    v15 = *(a1 + 72);
    *(a1 + 32) = 0;
    if ( v15 )
      goto LABEL_40;
LABEL_31:
    v18 = *(a1 + 24);
    if ( v18 )
      *v18 = 1114112;
    v19 = *(a1 + 56);
    *(a1 + 16) = 1;
    if ( v19 )
    {
      _uprv_free_58(v19);
      *(a1 + 56) = 0;
      *(a1 + 52) = 0;
    }
    v8 = *(a1 + 64);
    if ( !v8 )
      goto LABEL_37;
LABEL_36:
    icu_58::UVector::removeAllElements(v8);
LABEL_37:
    if ( *(a1 + 24) && *(a1 + 64) )
      *(a1 + 80) = 0;
    goto LABEL_40;
  }
  v7 = 0;
  *(a1 + 32) = 0;
  v8 = *(a1 + 64);
  if ( !v8 )
  {
LABEL_16:
    if ( !v7 && !*(a1 + 72) )
    {
      v13 = *(a1 + 24);
      if ( v13 )
        *v13 = 1114112;
      v14 = *(a1 + 56);
      *(a1 + 16) = 1;
      if ( v14 )
      {
        _uprv_free_58(v14);
        v8 = *(a1 + 64);
        *(a1 + 56) = 0;
        *(a1 + 52) = 0;
      }
      if ( !v8 )
        goto LABEL_37;
      goto LABEL_36;
    }
LABEL_40:
    *(a1 + 80) = 1;
    return a1;
  }
LABEL_11:
  v9 = *(a2 + 64);
  if ( !v9 )
    goto LABEL_16;
  icu_58::UVector::assign(v8, v9, icu_58::cloneUnicodeString, &v21);
  if ( !*(a2 + 72) )
  {
    *(a1 + 72) = 0;
    v12 = *(a1 + 56);
    if ( !v12 )
      goto LABEL_28;
    goto LABEL_27;
  }
  v10 = icu_58::UMemory::operator new(0x118u);
  if ( !v10 )
  {
    v17 = *(a1 + 32);
    *(a1 + 72) = 0;
    if ( v17 )
      goto LABEL_40;
    goto LABEL_31;
  }
  v11 = v10;
  icu_58::UnicodeSetStringSpan::UnicodeSetStringSpan(v10, *(a2 + 72), *(a1 + 64));
  *(a1 + 72) = v11;
  v12 = *(a1 + 56);
  if ( v12 )
  {
LABEL_27:
    _uprv_free_58(v12);
    *(a1 + 56) = 0;
    *(a1 + 52) = 0;
  }
LABEL_28:
  v16 = *(a2 + 56);
  if ( v16 )
  {
    icu_58::UnicodeString::UnicodeString(v22, v16, *(a2 + 52));
    icu_58::UnicodeSet::setPattern(a1, v22);
    icu_58::UnicodeString::~UnicodeString(v22);
  }
  return a1;
}

//----- (000000000061A950) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::complement(__int64 a1, int a2)
{
  int v3; // w9
  int v4; // w8
  int v5; // w10
  void *v6; // x0
  int v8[3]; // [xsp+Ch] [xbp-24h] BYREF
  __int64 v9; // [xsp+18h] [xbp-18h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 32) || *(a1 + 72) || (*(a1 + 80) & 1) != 0 )
    return a1;
  if ( a2 >= 1114111 )
    v3 = 1114111;
  else
    v3 = a2;
  v4 = v3 & ~(v3 >> 31);
  if ( (a2 & 0x80000000) == 0 )
  {
    if ( a2 <= 1114111 )
      v5 = a2 + 1;
    else
      v5 = 1114112;
    if ( v4 > v3 )
      goto LABEL_13;
    goto LABEL_12;
  }
  v5 = 1;
  if ( v4 <= 0 )
  {
LABEL_12:
    v8[0] = v3 & ~(v3 >> 31);
    v8[1] = v5;
    v8[2] = 1114112;
    icu_58::UnicodeSet::exclusiveOr(a1, v8, 2, 0);
  }
LABEL_13:
  v6 = *(a1 + 56);
  if ( v6 )
  {
    _uprv_free_58(v6);
    *(a1 + 56) = 0;
    *(a1 + 52) = 0;
  }
  return a1;
}

//----- (000000000061B3C8) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::addAll(__int64 a1, __int64 a2)
{
  int v2; // w2
  int *v5; // x1
  __int64 v6; // x0
  int v7; // w21
  __int64 v8; // x22

  v2 = *(a2 + 16);
  if ( v2 >= 1 )
  {
    v5 = *(a2 + 24);
    if ( v5 )
      icu_58::UnicodeSet::add(a1, v5, v2, 0);
  }
  v6 = *(a2 + 64);
  if ( v6 && *(v6 + 8) >= 1 )
  {
    v7 = 0;
    do
    {
      v8 = icu_58::UVector::elementAt(v6, v7);
      if ( (icu_58::UVector::indexOf(*(a1 + 64), v8, 0) & 0x80000000) != 0 )
        icu_58::UnicodeSet::_add(a1, v8);
      v6 = *(a2 + 64);
      ++v7;
    }
    while ( v7 < *(v6 + 8) );
  }
  return a1;
}

//----- (000000000062AF70) ----------------------------------------------------
void __fastcall icu_58::UnicodeSet::retain(__int64 a1, int *a2, int a3, int a4)
{
  int *v7; // x8
  int v8; // w14
  int v9; // w12
  int v10; // w10
  int v11; // w11
  int v12; // w13
  __int64 v13; // x9
  int v14; // w10
  int v15; // w11
  void *v16; // x0
  int v17; // [xsp+Ch] [xbp-14h] BYREF

  if ( !*(a1 + 32) && !*(a1 + 72) && (*(a1 + 80) & 1) == 0 )
  {
    v17 = 0;
    icu_58::UnicodeSet::ensureBufferCapacity(a1, *(a1 + 16) + a3, &v17);
    if ( v17 <= 0 )
    {
      v7 = *(a1 + 24);
      v8 = *a2;
      v9 = 0;
      v10 = *v7;
      v11 = 1;
      v12 = 1;
      while ( 1 )
      {
        switch ( a4 )
        {
          case 0:
            if ( v10 < v8 )
              goto LABEL_6;
            if ( v8 >= v10 )
              goto LABEL_23;
            goto LABEL_16;
          case 1:
            if ( v10 < v8 )
            {
LABEL_6:
              v10 = v7[v11];
LABEL_7:
              ++v11;
              a4 ^= 1u;
            }
            else if ( v8 < v10 )
            {
LABEL_19:
              *(*(a1 + 40) + 4LL * v9) = v8;
              v8 = a2[v12];
              ++v9;
LABEL_20:
              ++v12;
              a4 ^= 2u;
            }
            else
            {
LABEL_25:
              if ( v10 == 1114112 )
              {
LABEL_27:
                v13 = *(a1 + 40);
                *(v13 + 4LL * v9) = 1114112;
                *(a1 + 16) = v9 + 1;
                v14 = *(a1 + 20);
                v15 = *(a1 + 48);
                v16 = *(a1 + 56);
                *(a1 + 24) = v13;
                *(a1 + 40) = v7;
                *(a1 + 20) = v15;
                *(a1 + 48) = v14;
                if ( v16 )
                {
                  _uprv_free_58(v16);
                  *(a1 + 56) = 0;
                  *(a1 + 52) = 0;
                }
                return;
              }
LABEL_26:
              v10 = v7[v11];
              v8 = a2[v12];
              ++v11;
              ++v12;
              a4 ^= 3u;
            }
            break;
          case 2:
            if ( v8 < v10 )
            {
LABEL_16:
              v8 = a2[v12];
              goto LABEL_20;
            }
            if ( v10 >= v8 )
              goto LABEL_25;
LABEL_22:
            *(*(a1 + 40) + 4LL * v9) = v10;
            v10 = v7[v11];
            ++v9;
            goto LABEL_7;
          case 3:
            if ( v10 < v8 )
              goto LABEL_22;
            if ( v8 < v10 )
              goto LABEL_19;
LABEL_23:
            if ( v10 == 1114112 )
              goto LABEL_27;
            *(*(a1 + 40) + 4LL * v9++) = v10;
            goto LABEL_26;
          default:
            continue;
        }
      }
    }
  }
}

//----- (000000000062C93C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::complement(__int64 a1, int a2, int a3)
{
  int v4; // w8
  int v5; // w8
  int v6; // w10
  int v7; // w9
  void *v8; // x0
  int v10[3]; // [xsp+Ch] [xbp-24h] BYREF
  __int64 v11; // [xsp+18h] [xbp-18h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 32) || *(a1 + 72) || (*(a1 + 80) & 1) != 0 )
    return a1;
  if ( a2 >= 1114111 )
    v4 = 1114111;
  else
    v4 = a2;
  v5 = v4 & ~(v4 >> 31);
  if ( (a3 & 0x80000000) == 0 )
  {
    if ( a3 <= 1114111 )
      v6 = a3;
    else
      v6 = 1114111;
    if ( a3 <= 1114111 )
      v7 = a3 + 1;
    else
      v7 = 1114112;
    if ( v5 > v6 )
      goto LABEL_16;
    goto LABEL_15;
  }
  v7 = 1;
  if ( v5 <= 0 )
  {
LABEL_15:
    v10[0] = v5;
    v10[1] = v7;
    v10[2] = 1114112;
    icu_58::UnicodeSet::exclusiveOr(a1, v10, 2, 0);
  }
LABEL_16:
  v8 = *(a1 + 56);
  if ( v8 )
  {
    _uprv_free_58(v8);
    *(a1 + 56) = 0;
    *(a1 + 52) = 0;
  }
  return a1;
}

//----- (0000000000662CF0) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::swapBuffers(__int64 result)
{
  __int64 v1; // x9
  int v2; // w10
  int v3; // w11

  v1 = *(result + 24);
  v2 = *(result + 48);
  v3 = *(result + 20);
  *(result + 24) = *(result + 40);
  *(result + 40) = v1;
  *(result + 20) = v2;
  *(result + 48) = v3;
  return result;
}

//----- (000000000066CF44) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::serialize(__int64 a1, _WORD *a2, int a3, int *a4)
{
  __int64 result; // x0
  int v5; // w8
  int v6; // w9
  int v7; // w8
  int *v8; // x10
  bool v9; // cc
  int v10; // w9
  int v11; // w11
  __int64 v12; // x11
  int v13; // w14
  __int64 v14; // x12
  _WORD *v15; // x11
  __int64 v16; // x13
  __int64 v17; // x12
  int32x4_t *v18; // x14
  int16x4_t *v19; // x15
  __int64 v20; // x16
  int32x4_t v21; // q0
  int32x4_t v22; // q1
  int v23; // t1
  __int64 v24; // x13
  int *v25; // x12
  __int64 v26; // x16
  __int16 *v27; // x15
  int32x4_t *v28; // x10
  __int64 v29; // x16
  int32x4_t v30; // q0
  int32x4_t v31; // q1
  int v32; // t1
  int16x4x2_t v33; // 0:d2.8,8:d3.8
  int16x4x2_t v34; // 0:d4.8,8:d5.8

  if ( *a4 > 0 )
    return 0;
  if ( a3 < 0 || !a2 && a3 )
  {
    result = 0;
    v5 = 1;
LABEL_7:
    *a4 = v5;
    return result;
  }
  v6 = *(a1 + 16);
  v7 = v6 - 1;
  if ( v6 == 1 )
  {
    if ( a3 )
      *a2 = 0;
    else
      *a4 = 15;
    return 1;
  }
  v8 = *(a1 + 24);
  v9 = v8[v6 - 2] < 0x10000;
  v10 = v6 - 1;
  if ( !v9 )
  {
    if ( *v8 >= 0x10000 )
    {
      v10 = 0;
      v7 *= 2;
      if ( v7 < 0x8000 )
        goto LABEL_13;
LABEL_51:
      result = 0;
      v5 = 8;
      goto LABEL_7;
    }
    if ( v7 < 1 || *v8 >= 0x10000 )
    {
      v10 = 0;
    }
    else
    {
      v12 = 0;
      while ( v7 - 1LL != v12 )
      {
        v13 = v8[v12 + 1];
        v10 = ++v12;
        if ( v13 >= 0x10000 )
          goto LABEL_49;
      }
      v10 = v12 + 1;
    }
LABEL_49:
    v7 = v10 + 2 * (v7 - v10);
  }
  if ( v7 >= 0x8000 )
    goto LABEL_51;
LABEL_13:
  if ( v7 <= v10 )
    v11 = 1;
  else
    v11 = 2;
  result = (v11 + v7);
  if ( result > a3 )
  {
    v5 = 15;
    goto LABEL_7;
  }
  *a2 = v7;
  if ( v7 > v10 )
  {
    *a2 = v7 | 0x8000;
    a2[1] = v10;
    ++a2;
  }
  v14 = (v10 - 1);
  v15 = a2 + 1;
  if ( v10 >= 1 )
  {
    v16 = v14 + 1;
    if ( (v14 + 1) > 7 )
    {
      v17 = v16 & 0x1FFFFFFF8LL;
      v18 = (v8 + 4);
      v15 += v16 & 0x1FFFFFFF8LL;
      v8 += v16 & 0x1FFFFFFF8LL;
      v19 = (a2 + 5);
      v20 = v16 & 0x1FFFFFFF8LL;
      do
      {
        v21 = v18[-1];
        v22 = *v18;
        v20 -= 8;
        v18 += 2;
        v19[-1].n64_u64[0] = vmovn_s32(v21).n64_u64[0];
        v19->n64_u64[0] = vmovn_s32(v22).n64_u64[0];
        v19 += 2;
      }
      while ( v20 );
      if ( v16 == v17 )
      {
LABEL_40:
        if ( v10 >= v7 )
          return result;
        goto LABEL_41;
      }
    }
    else
    {
      LODWORD(v17) = 0;
    }
    do
    {
      v23 = *v8++;
      LODWORD(v17) = v17 + 1;
      *v15++ = v23;
    }
    while ( v10 != v17 );
    goto LABEL_40;
  }
  v10 = 0;
  if ( v7 <= 0 )
    return result;
LABEL_41:
  v24 = ((v7 + ~v10) >> 1) + 1;
  if ( v24 <= 7 )
  {
    v25 = v8;
    do
    {
LABEL_46:
      v32 = *v25++;
      v10 += 2;
      v15[1] = v32;
      *v15 = HIWORD(v32);
      v15 += 2;
    }
    while ( v10 < v7 );
    return result;
  }
  v26 = v24 & 0xFFFFFFF8;
  v27 = v15 + 8;
  v10 += 2 * (v24 & 0xFFFFFFF8);
  v25 = &v8[v26];
  v15 = (v15 + v26 * 4);
  v28 = (v8 + 4);
  v29 = v24 & 0xFFFFFFF8;
  do
  {
    v30 = v28[-1];
    v31 = *v28;
    v29 -= 8;
    v28 += 2;
    v33.val[0] = vshrn_n_s32(v30, 0x10u);
    v34.val[0] = vshrn_n_s32(v31, 0x10u);
    v33.val[1] = vmovn_s32(v30);
    v34.val[1] = vmovn_s32(v31);
    vst2_s16(v27 - 8, v33);
    vst2_s16(v27, v34);
    v27 += 16;
  }
  while ( v29 );
  if ( (v24 & 0xFFFFFFF8) != v24 )
    goto LABEL_46;
  return result;
}

//----- (000000000066EA4C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::getRangeStart(__int64 a1, int a2)
{
  return *(*(a1 + 24) + 8LL * a2);
}

//----- (00000000006A67C4) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::freeze(__int64 a1)
{
  void *v2; // x0
  int v3; // w8
  void *v4; // x0
  void *v5; // x0
  __int64 v6; // x0
  _DWORD *v7; // x20
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x8
  _DWORD *v11; // x8
  void *v12; // x0
  __int64 v13; // x0

  if ( !*(a1 + 32) && !*(a1 + 72) && (*(a1 + 80) & 1) == 0 )
  {
    v2 = *(a1 + 40);
    if ( v2 )
    {
      _uprv_free_58(v2);
      *(a1 + 40) = 0;
    }
    v3 = *(a1 + 16);
    if ( *(a1 + 20) > v3 + 16 )
    {
      v4 = *(a1 + 24);
      if ( !v3 )
        v3 = 1;
      *(a1 + 20) = v3;
      v5 = _uprv_realloc_58(v4, 4LL * v3);
      *(a1 + 24) = v5;
      if ( !v5 )
      {
        if ( !*(a1 + 32) && !*(a1 + 72) )
        {
LABEL_25:
          v12 = *(a1 + 56);
          *(a1 + 16) = 1;
          if ( v12 )
          {
            _uprv_free_58(v12);
            *(a1 + 56) = 0;
            *(a1 + 52) = 0;
          }
          v13 = *(a1 + 64);
          if ( v13 )
            icu_58::UVector::removeAllElements(v13);
          if ( *(a1 + 24) && *(a1 + 64) )
            *(a1 + 80) = 0;
        }
LABEL_32:
        *(a1 + 80) = 1;
        return a1;
      }
    }
    if ( *(*(a1 + 64) + 8LL) )
    {
      v6 = icu_58::UMemory::operator new(0x118u);
      if ( !v6 )
      {
LABEL_14:
        *(a1 + 72) = 0;
        goto LABEL_17;
      }
      v7 = v6;
      icu_58::UnicodeSetStringSpan::UnicodeSetStringSpan(v6, a1, *(a1 + 64), 63);
      *(a1 + 72) = v7;
      if ( !v7[35] )
      {
        icu_58::UnicodeSetStringSpan::~UnicodeSetStringSpan(v7);
        icu_58::UMemory::operator delete(v7);
        goto LABEL_14;
      }
    }
    else
    {
      v7 = *(a1 + 72);
    }
    if ( !v7 )
    {
LABEL_17:
      v8 = icu_58::UMemory::operator new(0x320u);
      if ( v8 )
      {
        v9 = v8;
        icu_58::BMPSet::BMPSet(v8, *(a1 + 24), *(a1 + 16));
        *(a1 + 32) = v9;
        return a1;
      }
      v10 = *(a1 + 72);
      *(a1 + 32) = 0;
      if ( !v10 )
      {
        v11 = *(a1 + 24);
        if ( v11 )
          *v11 = 1114112;
        goto LABEL_25;
      }
      goto LABEL_32;
    }
  }
  return a1;
}

//----- (00000000006B0BFC) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::applyPropertyAlias(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v5; // w8
  _WORD *v9; // x0
  int v10; // w1
  int v11; // w8
  _WORD *v12; // x0
  int v13; // w1
  unsigned int v14; // w8
  int v15; // w10
  int v16; // w8
  int v17; // w0
  int v18; // w21
  int v19; // w8
  int PropertyValueEnum_58; // w0
  unsigned int PropertyEnum_58; // w0
  int v22; // w22
  int v23; // w2
  int v25; // w0
  double v26; // d0
  char *v27; // x9
  __int64 v28; // x8
  int v29; // w11
  __int64 v30; // x0
  char *v31; // x9
  __int64 v32; // x8
  int v33; // w11
  __int64 (__fastcall *v34)(_QWORD, __int64); // x1
  char *v35; // x2
  int v36; // w3
  int v37; // w2
  int v38; // w0
  int v39; // w21
  __int64 v40; // x0
  char *v41; // [xsp+8h] [xbp-1D8h] BYREF
  char *v42; // [xsp+10h] [xbp-1D0h] BYREF
  double v43; // [xsp+18h] [xbp-1C8h] BYREF
  char v44[4]; // [xsp+24h] [xbp-1BCh] BYREF
  char v45[128]; // [xsp+28h] [xbp-1B8h] BYREF
  _BYTE v46[128]; // [xsp+A8h] [xbp-138h] BYREF
  char *v47; // [xsp+128h] [xbp-B8h] BYREF
  int v48; // [xsp+130h] [xbp-B0h]
  __int16 v49; // [xsp+134h] [xbp-ACh] BYREF
  int v50; // [xsp+160h] [xbp-80h]
  _BYTE *v51; // [xsp+168h] [xbp-78h] BYREF
  int v52; // [xsp+170h] [xbp-70h]
  __int16 v53; // [xsp+174h] [xbp-6Ch] BYREF
  int v54; // [xsp+1A0h] [xbp-40h]
  __int64 v55; // [xsp+1A8h] [xbp-38h]

  v55 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a4 > 0 || *(a1 + 32) || *(a1 + 72) )
    return a1;
  v5 = *(a2 + 8);
  if ( (v5 & 0x11) != 0 )
  {
    v9 = 0;
  }
  else if ( (v5 & 2) != 0 )
  {
    v9 = (a2 + 10);
  }
  else
  {
    v9 = *(a2 + 24);
  }
  if ( v5 >= 0 )
    v10 = v5 >> 5;
  else
    v10 = *(a2 + 12);
  if ( !_uprv_isInvariantUString_58(v9, v10)
    || ((v11 = *(a3 + 8), (v11 & 0x11) == 0) ? ((v11 & 2) != 0 ? (v12 = (a3 + 10)) : (v12 = *(a3 + 24))) : (v12 = 0),
        v11 >= 0 ? (v13 = v11 >> 5) : (v13 = *(a3 + 12)),
        !_uprv_isInvariantUString_58(v12, v13)) )
  {
    *a4 = 1;
    return a1;
  }
  v53 = 0;
  v54 = 0;
  v49 = 0;
  v52 = 40;
  v48 = 40;
  v51 = &v53 + 1;
  v47 = &v49 + 1;
  v50 = 0;
  icu_58::CharString::appendInvariantChars(&v51, a2, a4);
  icu_58::CharString::appendInvariantChars(&v47, a3, a4);
  if ( *a4 > 0 )
    goto LABEL_45;
  v14 = *(a3 + 8);
  v15 = v14;
  v16 = v14 >> 5;
  if ( v15 < 0 )
    v16 = *(a3 + 12);
  if ( v16 < 1 )
  {
    v18 = 0x2000;
    PropertyValueEnum_58 = _u_getPropertyValueEnum_58(0x2000, v51);
    if ( PropertyValueEnum_58 == -1 )
    {
      v18 = 4106;
      PropertyValueEnum_58 = _u_getPropertyValueEnum_58(4106, v51);
      if ( PropertyValueEnum_58 == -1 )
      {
        PropertyEnum_58 = _u_getPropertyEnum_58(v51);
        if ( PropertyEnum_58 >= 0x3D )
        {
          if ( _uprv_compareASCIIPropertyNames_58(ANY, v51) )
          {
            if ( _uprv_compareASCIIPropertyNames_58(ASCII, v51) )
            {
              if ( _uprv_compareASCIIPropertyNames_58(ASSIGNED, v51) )
                goto LABEL_28;
              v30 = icu_58::UnicodeSet::applyIntPropertyValue(a1, 0x2000, 1, a4);
              icu_58::UnicodeSet::complement(v30);
              if ( (*(a1 + 80) & 1) != 0 )
              {
LABEL_42:
                if ( *a4 > 0 )
                  goto LABEL_45;
                v19 = 7;
                goto LABEL_44;
              }
LABEL_45:
              if ( v49 )
                goto LABEL_46;
              goto LABEL_47;
            }
            v37 = 127;
          }
          else
          {
            v37 = 1114111;
          }
          icu_58::UnicodeSet::set(a1, 0, v37);
          if ( v49 )
            goto LABEL_46;
          goto LABEL_47;
        }
        v18 = PropertyEnum_58;
        v22 = 0;
        v23 = 1;
LABEL_37:
        icu_58::UnicodeSet::applyIntPropertyValue(a1, v18, v23, a4);
        if ( v22 && *a4 <= 0 && icu_58::UnicodeSet::isEmpty(a1) )
          *a4 = 1;
        if ( (*(a1 + 80) & 1) != 0 )
          goto LABEL_42;
        goto LABEL_45;
      }
    }
LABEL_36:
    v23 = PropertyValueEnum_58;
    v22 = 0;
    goto LABEL_37;
  }
  v17 = _u_getPropertyEnum_58(v51);
  if ( v17 == 4101 )
  {
    v18 = 0x2000;
    goto LABEL_35;
  }
  v18 = v17;
  if ( v17 == -1 )
    goto LABEL_28;
  if ( v17 == 0x2000 || v17 < 0x3D || (v17 - 4096) <= 0x15 )
  {
LABEL_35:
    PropertyValueEnum_58 = _u_getPropertyValueEnum_58(v18, v47);
    if ( PropertyValueEnum_58 == -1 )
    {
      if ( (v18 - 4098) > 0xF )
        goto LABEL_28;
      if ( ((1 << (v18 - 2)) & 0xC001) == 0 )
        goto LABEL_28;
      v26 = __strtod(v47, &v42);
      v23 = v26;
      if ( v26 < 0 || v26 != v23 || *v42 )
        goto LABEL_28;
      v22 = 1;
      goto LABEL_37;
    }
    goto LABEL_36;
  }
  if ( v17 <= 16388 )
  {
    if ( v17 == 12288 )
    {
      v43 = __strtod(v47, &v41);
      if ( !*v41 )
      {
        v34 = icu_58::numericValueFilter;
        v35 = &v43;
        v36 = 1;
        goto LABEL_103;
      }
      goto LABEL_28;
    }
    if ( v17 != 0x4000 )
    {
LABEL_28:
      v19 = 1;
LABEL_44:
      *a4 = v19;
      goto LABEL_45;
    }
    v27 = v47;
    v28 = 0;
    while ( 1 )
    {
      v29 = *v27++;
      if ( v29 == 32 )
      {
        if ( v28 && v45[v28 - 1] != 32 )
          goto LABEL_72;
      }
      else
      {
        if ( !*(v27 - 1) )
        {
          if ( v28 )
          {
            if ( v45[v28 - 1] == 32 )
              LODWORD(v28) = v28 - 1;
            v28 = v28;
          }
          else
          {
            v28 = 0;
          }
          v45[v28] = 0;
          _u_versionFromString_58(v44, v45);
          v34 = icu_58::versionFilter;
          v35 = v44;
          v36 = 2;
LABEL_103:
          icu_58::UnicodeSet::applyFilter(a1, v34, v35, v36, a4);
          if ( v49 )
            goto LABEL_46;
          goto LABEL_47;
        }
LABEL_72:
        if ( v28 == 127 )
          goto LABEL_28;
        v45[v28++] = v29;
      }
    }
  }
  if ( v17 != 16389 )
  {
    if ( v17 != 28672 )
      goto LABEL_28;
    v25 = _u_getPropertyValueEnum_58(4106, v47);
    if ( v25 == -1 )
      goto LABEL_28;
    v23 = v25;
    v22 = 0;
    v18 = 28672;
    goto LABEL_37;
  }
  v31 = v47;
  v32 = 0;
  while ( 1 )
  {
    v33 = *v31++;
    if ( v33 != 32 )
      break;
    if ( v32 && v46[v32 - 1] != 32 )
    {
LABEL_85:
      if ( v32 == 127 )
        goto LABEL_28;
      v46[v32++] = v33;
    }
  }
  if ( *(v31 - 1) )
    goto LABEL_85;
  if ( v32 )
  {
    if ( v46[v32 - 1] == 32 )
      LODWORD(v32) = v32 - 1;
    v32 = v32;
  }
  else
  {
    v32 = 0;
  }
  v46[v32] = 0;
  v38 = _u_charFromName_58(2, v46, a4);
  if ( *a4 > 0 )
    goto LABEL_28;
  v39 = v38;
  v40 = icu_58::UnicodeSet::clear(a1);
  icu_58::UnicodeSet::add(v40, v39);
  if ( !v49 )
    goto LABEL_47;
LABEL_46:
  _uprv_free_58(v47);
LABEL_47:
  if ( v53 )
    _uprv_free_58(v51);
  return a1;
}

//----- (00000000006C52C8) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::complement(__int64 a1)
{
  int v2; // w8
  _DWORD *v3; // x8
  int v4; // w9
  __int64 v5; // x9
  int v6; // w10
  int v7; // w11
  void *v8; // x0
  int v10; // [xsp+Ch] [xbp-4h] BYREF

  if ( !*(a1 + 32) && !*(a1 + 72) && (*(a1 + 80) & 1) == 0 )
  {
    v10 = 0;
    v2 = *(a1 + 16);
    if ( **(a1 + 24) )
    {
      icu_58::UnicodeSet::ensureBufferCapacity(a1, v2 + 1, &v10);
      if ( v10 > 0 )
        return a1;
      __memcpy((*(a1 + 40) + 4LL), *(a1 + 24), 4LL * *(a1 + 16));
      v3 = *(a1 + 40);
      *v3 = 0;
      v4 = *(a1 + 16) + 1;
    }
    else
    {
      icu_58::UnicodeSet::ensureBufferCapacity(a1, v2 - 1, &v10);
      if ( v10 > 0 )
        return a1;
      __memcpy(*(a1 + 40), (*(a1 + 24) + 4LL), 4LL * *(a1 + 16) - 4);
      v3 = *(a1 + 40);
      v4 = *(a1 + 16) - 1;
    }
    *(a1 + 16) = v4;
    v5 = *(a1 + 24);
    v6 = *(a1 + 20);
    v7 = *(a1 + 48);
    v8 = *(a1 + 56);
    *(a1 + 24) = v3;
    *(a1 + 40) = v5;
    *(a1 + 20) = v7;
    *(a1 + 48) = v6;
    if ( v8 )
    {
      _uprv_free_58(v8);
      *(a1 + 56) = 0;
      *(a1 + 52) = 0;
    }
  }
  return a1;
}

//----- (00000000006C93CC) ----------------------------------------------------
// Alternative name is '_ZN6icu_5810UnicodeSetC1Eii'
void __fastcall icu_58::UnicodeSet::UnicodeSet(__int64 a1, int a2, int a3)
{
  __int128 v3; // q1
  _QWORD *v7; // x24
  _QWORD *v8; // x0
  _QWORD *v9; // x22
  _DWORD *v10; // x0
  int v11; // w8
  int v12; // w8
  int v13; // w10
  int v14; // w9
  void *v15; // x0
  __int64 v16; // x0
  void *v17; // x0
  int v18; // [xsp+8h] [xbp-48h] BYREF
  int v19[3]; // [xsp+Ch] [xbp-44h] BYREF
  __int64 v20; // [xsp+18h] [xbp-38h]

  *&v3 = off_D4CC70;
  *(&v3 + 1) = off_D4CD88;
  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 16) = 0x1100000001LL;
  *a1 = v3;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 65) = 0u;
  *(a1 + 24) = 0u;
  v7 = (a1 + 24);
  v18 = 0;
  v8 = icu_58::UMemory::operator new(0x28u);
  if ( !v8 )
  {
    *(a1 + 64) = 0;
    v18 = 7;
    return;
  }
  v9 = v8;
  icu_58::UVector::UVector(v8, _uprv_deleteUObject_58, _uhash_compareUnicodeString_58, 1, &v18);
  *(a1 + 64) = v9;
  if ( v18 < 1 || ((*(*v9 + 8LL))(v9), *(a1 + 64) = 0, v18 <= 0) )
  {
    v10 = _uprv_malloc_58(4LL * *(a1 + 20));
    *(a1 + 24) = v10;
    if ( v10 )
    {
      *v10 = 1114112;
      if ( !*(a1 + 32) && !*(a1 + 72) && (*(a1 + 80) & 1) == 0 )
      {
        if ( a2 >= 1114111 )
          v11 = 1114111;
        else
          v11 = a2;
        v12 = v11 & ~(v11 >> 31);
        if ( a3 < 0 )
        {
          v14 = 1;
          if ( v12 > 0 )
            goto LABEL_34;
        }
        else
        {
          if ( a3 <= 1114111 )
            v13 = a3;
          else
            v13 = 1114111;
          if ( a3 <= 1114111 )
            v14 = a3 + 1;
          else
            v14 = 1114112;
          if ( v12 > v13 )
            goto LABEL_34;
        }
        v19[0] = v12;
        v19[1] = v14;
        v19[2] = 1114112;
        icu_58::UnicodeSet::exclusiveOr(a1, v19, 2, 0);
LABEL_34:
        v17 = *(a1 + 56);
        if ( v17 )
        {
          _uprv_free_58(v17);
          *(a1 + 56) = 0;
          *(a1 + 52) = 0;
        }
      }
    }
    else
    {
      if ( !*(a1 + 32) && !*(a1 + 72) )
      {
        v15 = *(a1 + 56);
        *(a1 + 16) = 1;
        if ( v15 )
        {
          _uprv_free_58(v15);
          *(a1 + 56) = 0;
          *(a1 + 52) = 0;
        }
        v16 = *(a1 + 64);
        if ( v16 )
          icu_58::UVector::removeAllElements(v16);
        if ( *v7 && *(a1 + 64) )
          *(a1 + 80) = 0;
      }
      *(a1 + 80) = 1;
    }
  }
}
// D4CC70: using guessed type void (__fastcall *off_D4CC70[2])(icu_58::UnicodeSet *__hidden this);
// D4CD88: using guessed type void (__fastcall *off_D4CD88[2])(icu_58::UnicodeSet *__hidden this);

//----- (00000000006D5E3C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::findCodePoint(__int64 a1, int a2)
{
  _DWORD *v2; // x8
  __int64 result; // x0
  int v4; // w10
  int v5; // w9
  int v6; // w10

  v2 = *(a1 + 24);
  if ( *v2 > a2 )
    return 0;
  v4 = *(a1 + 16);
  result = (v4 - 1);
  if ( v4 >= 2 && v2[v4 - 2] > a2 )
  {
    v5 = result >> 1;
    if ( result >> 1 )
    {
      v6 = 0;
      do
      {
        if ( v2[v5] > a2 )
        {
          result = v5;
        }
        else
        {
          v6 = v5;
          result = result;
        }
        v5 = (result + v6) >> 1;
      }
      while ( v5 != v6 );
    }
  }
  return result;
}

//----- (00000000006DE5A4) ----------------------------------------------------
_QWORD *__fastcall icu_58::UnicodeSet::contains(__int64 a1, int a2)
{
  _QWORD *v2; // x8
  __int64 v3; // x9
  int *v5; // x9
  int v6; // w8
  bool v7; // cc
  int v8; // w10
  int v9; // w8
  int v10; // w10
  int v11; // w11

  v2 = *(a1 + 32);
  if ( v2 )
    return (*(*v2 + 16LL))(v2, v2);
  while ( 1 )
  {
    v3 = *(a1 + 72);
    if ( !v3 )
      break;
    v2 = *(v3 + 40);
    a1 = v3 + 8;
    if ( v2 )
      return (*(*v2 + 16LL))(v2, v2);
  }
  if ( a2 >= 1114112 )
    return 0;
  v5 = *(a1 + 24);
  if ( *v5 > a2 )
    return 0;
  v6 = *(a1 + 16);
  v8 = v6 - 2;
  v7 = v6 < 2;
  v9 = v6 - 1;
  if ( !v7 && v5[v8] > a2 )
  {
    v10 = v9 >> 1;
    if ( v9 >> 1 )
    {
      v11 = 0;
      do
      {
        if ( v5[v10] > a2 )
          v9 = v10;
        else
          v11 = v10;
        v10 = (v9 + v11) >> 1;
      }
      while ( v10 != v11 );
    }
  }
  return (v9 & 1);
}

//----- (000000000070EDE0) ----------------------------------------------------
void *icu_58::UnicodeSet::getDynamicClassID()
{
  return &icu_58::UnicodeSet::getStaticClassID(void)::classID;
}

//----- (000000000071973C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::clear(__int64 a1)
{
  _DWORD *v2; // x8
  void *v3; // x0
  __int64 v4; // x0

  if ( !*(a1 + 32) && !*(a1 + 72) )
  {
    v2 = *(a1 + 24);
    if ( v2 )
      *v2 = 1114112;
    v3 = *(a1 + 56);
    *(a1 + 16) = 1;
    if ( v3 )
    {
      _uprv_free_58(v3);
      *(a1 + 56) = 0;
      *(a1 + 52) = 0;
    }
    v4 = *(a1 + 64);
    if ( v4 )
      icu_58::UVector::removeAllElements(v4);
    if ( *(a1 + 24) && *(a1 + 64) )
      *(a1 + 80) = 0;
  }
  return a1;
}

//----- (000000000071AD8C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::remove(__int64 a1, int a2)
{
  unsigned __int64 StatusReg; // x20
  int v3; // w9
  int v5; // w8
  int v6; // w10
  int v8[3]; // [xsp+Ch] [xbp-24h] BYREF
  __int64 v9; // [xsp+18h] [xbp-18h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  if ( a2 >= 1114111 )
    v3 = 1114111;
  else
    v3 = a2;
  v9 = *(StatusReg + 40);
  v5 = v3 & ~(v3 >> 31);
  if ( a2 < 0 )
  {
    v6 = 1;
    if ( v5 > 0 )
      return a1;
    goto LABEL_9;
  }
  if ( a2 <= 1114111 )
    v6 = a2 + 1;
  else
    v6 = 1114112;
  if ( v5 <= v3 )
  {
LABEL_9:
    v8[0] = v3 & ~(v3 >> 31);
    v8[1] = v6;
    v8[2] = 1114112;
    icu_58::UnicodeSet::retain(a1, v8, 2, 2);
  }
  return a1;
}

//----- (0000000000725464) ----------------------------------------------------
// Alternative name is '_ZN6icu_5810UnicodeSetC1ERKNS_13UnicodeStringER10UErrorCode'
void __fastcall icu_58::UnicodeSet::UnicodeSet(__int64 a1, __int64 a2, int *a3)
{
  __int128 v3; // q1
  _QWORD *v4; // x23
  void *v8; // x0
  unsigned int v9; // w8
  int v10; // w11
  unsigned int v11; // w8
  int v12; // [xsp+4h] [xbp-4Ch] BYREF
  void (__fastcall **v13)(icu_58::ParsePosition *__hidden); // [xsp+8h] [xbp-48h] BYREF
  unsigned __int64 v14; // [xsp+10h] [xbp-40h]
  __int64 v15; // [xsp+18h] [xbp-38h]

  *&v3 = off_D4CC70;
  *(&v3 + 1) = off_D4CD88;
  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 16) = 0x1000000000LL;
  *a1 = v3;
  *(a1 + 24) = 0u;
  v4 = (a1 + 24);
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 65) = 0u;
  if ( *a3 <= 0 )
  {
    v8 = _uprv_malloc_58(0x40u);
    *v4 = v8;
    if ( v8 )
    {
      icu_58::UnicodeSet::allocateStrings(a1, a3);
      v13 = off_D59220;
      v14 = 0xFFFFFFFF00000000LL;
      icu_58::UnicodeSet::applyPatternIgnoreSpace(a1, a2, &v13, 0, a3);
      if ( *a3 <= 0 )
      {
        v12 = v14;
        icu_58::ICU_Utility::skipWhitespace(a2, &v12, 1);
        v9 = *(a2 + 8);
        v10 = v9;
        v11 = v9 >> 5;
        if ( v10 < 0 )
          v11 = *(a2 + 12);
        if ( v12 != v11 )
          *a3 = 1;
      }
      icu_58::ParsePosition::~ParsePosition(&v13);
    }
    else
    {
      *a3 = 7;
    }
  }
}
// 879B5C: using guessed type void icu_58::ParsePosition::~ParsePosition(icu_58::ParsePosition *__hidden this);
// D4CC70: using guessed type void (__fastcall *off_D4CC70[2])(icu_58::UnicodeSet *__hidden this);
// D4CD88: using guessed type void (__fastcall *off_D4CD88[2])(icu_58::UnicodeSet *__hidden this);
// D59220: using guessed type void (__fastcall *off_D59220[2])(icu_58::ParsePosition *__hidden this);

//----- (00000000007281EC) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::complementAll(__int64 a1, __int64 a2)
{
  unsigned int v4; // w8
  int v5; // w10
  int v6; // w8
  int v7; // w21
  unsigned int v8; // w22
  unsigned int v9; // w8
  int v10; // w10
  int v11; // w10
  int v12; // w8
  _QWORD v14[12]; // [xsp+0h] [xbp-90h] BYREF

  v14[11] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  icu_58::UnicodeSet::UnicodeSet(v14);
  v4 = *(a2 + 8);
  v5 = v4;
  v6 = v4 >> 5;
  if ( v5 < 0 )
    v6 = *(a2 + 12);
  if ( v6 >= 1 )
  {
    v7 = 0;
    do
    {
      v8 = icu_58::UnicodeString::char32At(a2, v7);
      icu_58::UnicodeSet::add(v14, v8);
      v9 = *(a2 + 8);
      if ( v8 < 0x10000 )
        v10 = 1;
      else
        v10 = 2;
      v7 += v10;
      v11 = v9;
      v12 = v9 >> 5;
      if ( v11 < 0 )
        v12 = *(a2 + 12);
    }
    while ( v7 < v12 );
  }
  icu_58::UnicodeSet::complementAll(a1, v14);
  icu_58::UnicodeSet::~UnicodeSet(v14);
  return a1;
}

//----- (0000000000728700) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::retain(__int64 a1, int a2)
{
  return icu_58::UnicodeSet::retain(a1, a2, a2);
}

//----- (000000000072DFF0) ----------------------------------------------------
void *__fastcall icu_58::UnicodeSet::ensureBufferCapacity(__int64 a1, int a2, _DWORD *a3)
{
  void *result; // x0
  int v6; // w21
  _DWORD *v7; // x8
  void *v8; // x0

  result = *(a1 + 40);
  if ( !result || *(a1 + 48) < a2 )
  {
    v6 = a2 + 16;
    result = _uprv_realloc_58(result, 4LL * (a2 + 16));
    if ( result )
    {
      *(a1 + 40) = result;
      *(a1 + 48) = v6;
    }
    else
    {
      *a3 = 7;
      if ( !*(a1 + 32) && !*(a1 + 72) )
      {
        v7 = *(a1 + 24);
        if ( v7 )
          *v7 = 1114112;
        v8 = *(a1 + 56);
        *(a1 + 16) = 1;
        if ( v8 )
        {
          _uprv_free_58(v8);
          *(a1 + 56) = 0;
          *(a1 + 52) = 0;
        }
        result = *(a1 + 64);
        if ( result )
          result = icu_58::UVector::removeAllElements(result);
        if ( *(a1 + 24) )
        {
          if ( *(a1 + 64) )
            *(a1 + 80) = 0;
        }
      }
      *(a1 + 80) = 1;
    }
  }
  return result;
}

//----- (000000000075DB5C) ----------------------------------------------------
void __fastcall icu_58::UnicodeSet::~UnicodeSet(void *a1)
{
  icu_58::UnicodeSet::~UnicodeSet(a1);
  icu_58::UMemory::operator delete(a1);
}

//----- (00000000007B50DC) ----------------------------------------------------
bool __fastcall icu_58::UnicodeSet::containsNone(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // x12
  int *v3; // x9
  __int64 v4; // x10
  __int64 v5; // x8
  unsigned __int64 v6; // x12
  int v7; // w15
  int v8; // w14
  int v9; // w14
  bool v10; // cc
  int v11; // w16
  int v12; // w14
  int v13; // w16
  int v14; // w17

  v2 = *(a2 + 16);
  if ( v2 < 2 )
    return icu_58::UVector::containsNone(*(a1 + 64), *(a2 + 64)) != 0;
  v3 = *(a1 + 24);
  v4 = *(a2 + 24);
  v5 = 0;
  v6 = v2 >> 1;
  while ( 1 )
  {
    v7 = *(v4 + 8 * v5);
    v8 = *v3;
    if ( *v3 > v7 )
      goto LABEL_14;
    v9 = *(a1 + 16);
    v11 = v9 - 2;
    v10 = v9 < 2;
    v12 = v9 - 1;
    if ( !v10 && v3[v11] > v7 )
    {
      v13 = v12 >> 1;
      if ( v12 >> 1 )
      {
        v14 = 0;
        do
        {
          if ( v3[v13] > v7 )
            v12 = v13;
          else
            v14 = v13;
          v13 = (v12 + v14) >> 1;
        }
        while ( v13 != v14 );
      }
    }
    if ( (v12 & 1) != 0 )
      return 0;
    v8 = v3[v12];
LABEL_14:
    if ( v8 < *(v4 + ((8 * v5) | 4)) )
      return 0;
    if ( ++v5 == v6 )
      return icu_58::UVector::containsNone(*(a1 + 64), *(a2 + 64)) != 0;
  }
}

//----- (00000000007C5330) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::matches(__int64 a1, __int64 a2, int *a3, int a4, char a5)
{
  int v5; // w24
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x8
  int *v10; // x9
  int v11; // w8
  unsigned __int16 v15; // w0
  __int64 v16; // x8
  unsigned __int16 v17; // w25
  int v18; // w26
  int v19; // w28
  int v20; // w9
  __int64 v21; // x0
  unsigned int v22; // w8
  __int64 v23; // x27
  unsigned int v24; // w9
  __int64 v25; // x8
  unsigned int v26; // w8
  int matched; // w0
  int v28; // w8
  int v29; // w8
  int v31; // w8
  bool v32; // cc
  int v33; // w10
  int v34; // w10
  int v35; // w11

  v5 = *a3;
  v7 = a1;
  if ( *a3 == a4 )
  {
    v8 = *(a1 + 32);
    if ( v8 )
    {
LABEL_42:
      if ( !(*(*v8 + 16LL))(v8, 0xFFFF) )
        return 0;
    }
    else
    {
      while ( 1 )
      {
        v9 = *(v7 + 72);
        if ( !v9 )
          break;
        v8 = *(v9 + 40);
        v7 = v9 + 8;
        if ( v8 )
          goto LABEL_42;
      }
      v10 = *(v7 + 24);
      if ( *v10 < 0x10000 )
      {
        v31 = *(v7 + 16);
        v33 = v31 - 2;
        v32 = v31 < 2;
        v11 = v31 - 1;
        if ( !v32 && v10[v33] >= 0x10000 )
        {
          v34 = v11 >> 1;
          if ( v11 >> 1 )
          {
            v35 = 0;
            do
            {
              if ( v10[v34] >= 0x10000 )
                v11 = v34;
              else
                v35 = v34;
              v34 = (v11 + v35) >> 1;
            }
            while ( v34 != v35 );
          }
        }
      }
      else
      {
        LOBYTE(v11) = 0;
      }
      if ( (v11 & 1) == 0 )
        return 0;
    }
    if ( a5 )
      return 1;
    else
      return 2;
  }
  if ( !*(*(a1 + 64) + 8LL) )
    return icu_58::UnicodeFilter::matches(v7, a2, a3, a4, a5);
  v15 = (*(*a2 + 72LL))(a2, v5);
  v16 = *(v7 + 64);
  if ( *(v16 + 8) < 1 )
    return icu_58::UnicodeFilter::matches(v7, a2, a3, a4, a5);
  v17 = v15;
  v18 = 0;
  v19 = 0;
  while ( 1 )
  {
    v21 = icu_58::UVector::elementAt(v16, v18);
    v22 = *(v21 + 8);
    v23 = v21;
    if ( v5 >= a4 )
      break;
    v24 = 0;
    if ( v22 < 0 )
      goto LABEL_20;
LABEL_15:
    if ( v22 >> 5 > v24 )
      goto LABEL_16;
LABEL_21:
    v26 = 0xFFFF;
    if ( v5 < a4 )
      goto LABEL_22;
LABEL_26:
    if ( v26 != v17 )
      goto LABEL_11;
    matched = icu_58::UnicodeSet::matchRest(a2, *a3, a4, v21);
    if ( a5 )
    {
      v28 = *a3 - a4;
      if ( v5 < a4 )
        v28 = a4 - *a3;
      if ( matched == v28 )
        return 1;
    }
    v29 = *(v23 + 8) < 0 ? *(v23 + 12) : *(v23 + 8) >> 5;
    if ( matched == v29 )
    {
      if ( matched <= v19 )
        v20 = v19;
      else
        v20 = matched;
      if ( v5 < a4 && matched < v19 )
        goto LABEL_46;
    }
    else
    {
LABEL_11:
      v20 = v19;
    }
    v16 = *(v7 + 64);
    ++v18;
    v19 = v20;
    if ( v18 >= *(v16 + 8) )
      goto LABEL_46;
  }
  if ( (v22 & 0x80000000) == 0 )
  {
    v24 = (v22 >> 5) - 1;
    goto LABEL_15;
  }
  v24 = *(v21 + 12) - 1;
LABEL_20:
  if ( *(v21 + 12) <= v24 )
    goto LABEL_21;
LABEL_16:
  if ( (v22 & 2) != 0 )
    v25 = v21 + 10;
  else
    v25 = *(v21 + 24);
  v26 = *(v25 + 2LL * v24);
  if ( v5 >= a4 )
    goto LABEL_26;
LABEL_22:
  if ( v26 <= v17 )
    goto LABEL_26;
  v20 = v19;
LABEL_46:
  if ( !v20 )
    return icu_58::UnicodeFilter::matches(v7, a2, a3, a4, a5);
  if ( v5 >= a4 )
    v20 = -v20;
  *a3 += v20;
  return 2;
}

//----- (00000000007C9E20) ----------------------------------------------------
void *icu_58::UnicodeSet::getStaticClassID()
{
  return &icu_58::UnicodeSet::getStaticClassID(void)::classID;
}

//----- (00000000007CA184) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::_generatePattern(__int64 a1, __int64 a2, char a3)
{
  int v6; // w8
  int v7; // w9
  __int64 v8; // x24
  _DWORD *v9; // x8
  __int64 v10; // x25
  __int64 v11; // x26
  __int64 v12; // x8
  unsigned int v13; // w23
  unsigned int v14; // w22
  __int64 v15; // x25
  unsigned int *v16; // x8
  unsigned int v17; // w23
  unsigned int v18; // w22
  int v19; // w22
  __int64 v20; // x0
  unsigned int v21; // w8
  int v22; // w10
  int v23; // w8
  __int64 v24; // x23
  int v25; // w24
  unsigned int v26; // w25
  unsigned int v27; // w8
  int v28; // w10
  int v29; // w10
  int v30; // w8
  __int16 v32; // [xsp+Ch] [xbp-74h] BYREF
  __int16 v33[2]; // [xsp+10h] [xbp-70h] BYREF
  __int16 v34; // [xsp+14h] [xbp-6Ch] BYREF
  __int16 v35[2]; // [xsp+18h] [xbp-68h] BYREF
  __int16 v36; // [xsp+1Ch] [xbp-64h] BYREF
  __int16 v37[2]; // [xsp+20h] [xbp-60h] BYREF
  __int16 v38; // [xsp+24h] [xbp-5Ch] BYREF
  __int64 v39; // [xsp+28h] [xbp-58h]

  v39 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v32 = 91;
  icu_58::UnicodeString::doAppend(a2, &v32, 0, 1);
  v6 = *(a1 + 16);
  if ( v6 >= 0 )
    v7 = *(a1 + 16);
  else
    v7 = v6 + 1;
  v8 = (v7 >> 1);
  if ( v6 < 4 )
  {
    if ( v6 <= 1 )
      goto LABEL_20;
  }
  else
  {
    v9 = *(a1 + 24);
    if ( !*v9 && v9[2 * v8 - 1] == 1114112 )
    {
      v34 = 94;
      v10 = 1;
      icu_58::UnicodeString::doAppend(a2, &v34, 0, 1);
      v11 = 0;
      do
      {
        v12 = *(a1 + 24) + v11;
        v13 = *(v12 + 4);
        v14 = *(v12 + 8) - 1;
        icu_58::UnicodeSet::_appendToPat(a2, v13, a3);
        if ( v13 != v14 )
        {
          if ( v13 + 1 != v14 )
          {
            v37[0] = 45;
            icu_58::UnicodeString::doAppend(a2, v37, 0, 1);
          }
          icu_58::UnicodeSet::_appendToPat(a2, v14, a3);
        }
        ++v10;
        v11 += 8;
      }
      while ( v10 < v8 );
      goto LABEL_20;
    }
  }
  v15 = 0;
  do
  {
    v16 = (*(a1 + 24) + v15);
    v17 = *v16;
    v18 = v16[1] - 1;
    icu_58::UnicodeSet::_appendToPat(a2, *v16, a3);
    if ( v17 != v18 )
    {
      if ( v17 + 1 != v18 )
      {
        v38 = 45;
        icu_58::UnicodeString::doAppend(a2, &v38, 0, 1);
      }
      icu_58::UnicodeSet::_appendToPat(a2, v18, a3);
    }
    --v8;
    v15 += 8;
  }
  while ( v8 );
LABEL_20:
  if ( *(*(a1 + 64) + 8LL) >= 1 )
  {
    v19 = 0;
    do
    {
      v35[0] = 123;
      icu_58::UnicodeString::doAppend(a2, v35, 0, 1);
      v20 = icu_58::UVector::elementAt(*(a1 + 64), v19);
      v21 = *(v20 + 8);
      v22 = v21;
      v23 = v21 >> 5;
      if ( v22 < 0 )
        v23 = *(v20 + 12);
      if ( v23 >= 1 )
      {
        v24 = v20;
        v25 = 0;
        do
        {
          v26 = icu_58::UnicodeString::char32At(v24, v25);
          icu_58::UnicodeSet::_appendToPat(a2, v26, a3);
          v27 = *(v24 + 8);
          if ( v26 < 0x10000 )
            v28 = 1;
          else
            v28 = 2;
          v25 += v28;
          v29 = v27;
          v30 = v27 >> 5;
          if ( v29 < 0 )
            v30 = *(v24 + 12);
        }
        while ( v25 < v30 );
      }
      v33[0] = 125;
      icu_58::UnicodeString::doAppend(a2, v33, 0, 1);
      ++v19;
    }
    while ( v19 < *(*(a1 + 64) + 8LL) );
  }
  v36 = 93;
  icu_58::UnicodeString::doAppend(a2, &v36, 0, 1);
  return a2;
}

//----- (00000000007CB668) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::charAt(__int64 a1, int a2)
{
  signed __int64 v2; // x8
  int v3; // w10
  int *v4; // x12
  int v5; // w11
  int v6; // w12
  int v7; // w13
  bool v8; // cc

  if ( (a2 & 0x80000000) == 0 )
  {
    v2 = 0;
    while ( v2 < (*(a1 + 16) & 0xFFFFFFFFFFFFFFFELL) )
    {
      v3 = a2;
      v4 = (*(a1 + 24) + 4 * v2);
      v5 = *v4;
      v2 += 2LL;
      v6 = v4[1] - *v4;
      if ( a2 >= v6 )
        v7 = v6;
      else
        v7 = 0;
      v8 = a2 < v6;
      a2 -= v7;
      if ( v8 )
        return (v5 + v3);
    }
  }
  return 0xFFFFFFFFLL;
}

//----- (00000000007E17BC) ----------------------------------------------------
bool __fastcall icu_58::UnicodeSet::contains(__int64 a1, int a2, int a3)
{
  _DWORD *v3; // x8
  int v5; // w9
  bool v6; // cc
  int v7; // w10
  int v8; // w9
  int v9; // w10
  int v10; // w11

  v3 = *(a1 + 24);
  if ( *v3 > a2 )
    return 0;
  v5 = *(a1 + 16);
  v7 = v5 - 2;
  v6 = v5 < 2;
  v8 = v5 - 1;
  if ( !v6 && v3[v7] > a2 )
  {
    v9 = v8 >> 1;
    if ( v8 >> 1 )
    {
      v10 = 0;
      do
      {
        if ( v3[v9] > a2 )
          v8 = v9;
        else
          v10 = v9;
        v9 = (v8 + v10) >> 1;
      }
      while ( v9 != v10 );
    }
  }
  return (v8 & 1) != 0 && v3[v8] > a3;
}

//----- (00000000008616F8) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::indexOf(__int64 a1, unsigned int a2)
{
  int v2; // w10
  int *i; // x8
  int v4; // w9
  int v5; // w11
  int v6; // t1

  if ( HIWORD(a2) <= 0x10u )
  {
    v2 = 0;
    for ( i = (*(a1 + 24) + 4LL); ; i += 2 )
    {
      v4 = *(i - 1);
      if ( v4 > a2 )
        break;
      v5 = v2;
      v6 = *i;
      v2 = v2 - v4 + v6;
      if ( v6 > a2 )
        return v5 + a2 - v4;
    }
  }
  return 0xFFFFFFFFLL;
}

//----- (000000000086B8F4) ----------------------------------------------------
bool __fastcall icu_58::UnicodeSet::resemblesPropertyPattern(__int64 a1, signed int a2)
{
  unsigned int v2; // w9
  int v4; // w10
  unsigned int v5; // w9
  _BOOL8 result; // x0
  __int64 v7; // x11
  __int64 v8; // x8
  int v9; // w11
  __int64 v10; // x10
  __int64 v11; // x10

  v2 = *(a1 + 8);
  v4 = v2;
  v5 = v2 >> 5;
  if ( v4 < 0 )
    v5 = *(a1 + 12);
  result = 0;
  if ( a2 + 5 <= v5 && v5 > a2 )
  {
    v7 = *(a1 + 24);
    v8 = a1 + 10;
    if ( (v4 & 2) == 0 )
      v8 = v7;
    v9 = *(v8 + 2LL * a2);
    if ( v9 == 92 )
    {
      v11 = a2 + 1LL;
      if ( v5 > v11 && (*(v8 + 2 * v11) | 0x20) == 0x70 )
        return 1;
      if ( v5 > v11 )
        return *(v8 + 2 * v11) == 78;
    }
    else if ( v9 == 91 )
    {
      v10 = a2 + 1LL;
      if ( v5 > v10 && *(v8 + 2 * v10) == 58 )
        return 1;
    }
    return 0;
  }
  return result;
}

//----- (000000000087A3BC) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::size(__int64 a1)
{
  unsigned __int64 v1; // x9
  __int64 v2; // x8
  bool v3; // cc
  unsigned __int64 v4; // x9
  __int64 v5; // x10
  int v6; // w11
  const float *v7; // x11
  int32x4_t v8; // q0
  __int64 v9; // x12
  int32x4_t v10; // q1
  unsigned __int64 v11; // x9
  int *v12; // x8
  int v13; // w10
  int v14; // w12
  float32x4x2_t v16; // 0:q2.16,16:q3.16
  float32x4x2_t v17; // 0:q4.16,16:q5.16

  v1 = *(a1 + 16);
  if ( v1 < 2 )
  {
    v6 = 0;
    return (*(*(a1 + 64) + 8LL) + v6);
  }
  v2 = *(a1 + 24);
  v3 = v1 > 0xF;
  v4 = v1 >> 1;
  if ( !v3 )
  {
    v5 = 0;
    v6 = 0;
LABEL_8:
    v11 = v4 - v5;
    v12 = (v2 + 8 * v5 + 4);
    do
    {
      v14 = *(v12 - 1);
      v13 = *v12;
      --v11;
      v12 += 2;
      v6 = v13 + v6 - v14;
    }
    while ( v11 );
    return (*(*(a1 + 64) + 8LL) + v6);
  }
  v5 = v4 & 0x7FFFFFF8;
  v7 = (v2 + 32);
  v8 = 0u;
  v9 = v5;
  v10 = 0u;
  do
  {
    v16 = vld2q_f32(v7);
    v17 = vld2q_f32(v7 - 8);
    v9 -= 8;
    v7 += 16;
    v10 = vsubq_s32(vaddq_s32(v16.val[1], v10), v16.val[0]);
    v8 = vsubq_s32(vaddq_s32(v17.val[1], v8), v17.val[0]);
  }
  while ( v9 );
  v6 = vaddvq_s32(vaddq_s32(v10, v8));
  if ( v5 != v4 )
    goto LABEL_8;
  return (*(*(a1 + 64) + 8LL) + v6);
}

//----- (00000000008A0914) ----------------------------------------------------
void __fastcall icu_58::UnicodeSet::applyPatternIgnoreSpace(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int *a5)
{
  __int64 v8[5]; // [xsp+0h] [xbp-90h] BYREF
  void (__fastcall **v9)(icu_58::UnicodeString *__hidden); // [xsp+28h] [xbp-68h] BYREF
  __int16 v10; // [xsp+30h] [xbp-60h]
  __int64 v11; // [xsp+68h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a5 <= 0 )
  {
    if ( *(a1 + 32) || *(a1 + 72) )
    {
      *a5 = 30;
    }
    else
    {
      v9 = off_D73458;
      v10 = 2;
      icu_58::RuleCharacterIterator::RuleCharacterIterator(v8, a2, a4, a3);
      icu_58::UnicodeSet::applyPattern(a1, v8, a4, &v9, 1u, 0, 0, a5);
      if ( *a5 <= 0 )
      {
        if ( v8[3] )
          *a5 = 65538;
        else
          icu_58::UnicodeSet::setPattern(a1, &v9);
      }
      icu_58::UnicodeString::~UnicodeString(&v9);
    }
  }
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (00000000008AC464) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::spanUTF8(const icu_58::UnicodeSet *a1, char *a2, int a3, int a4)
{
  int v5; // w20
  __int64 v8; // x0
  unsigned int v9; // w22
  __int64 v11; // x0
  const icu_58::UVector *v12; // x2
  unsigned int v13; // w3
  int v14; // w23
  __int64 v15; // x8
  int v16; // w3
  __int64 v17; // x9
  unsigned int v18; // w8
  unsigned int v19; // w9
  unsigned int v20; // w8
  __int64 v21; // x0
  const icu_58::UnicodeSet *v22; // x8
  __int64 v23; // x9
  int *v24; // x9
  int v25; // w8
  int v26; // w8
  bool v27; // cc
  int v28; // w10
  int v29; // w10
  int v30; // w11
  int v31; // [xsp+Ch] [xbp-164h] BYREF
  _BYTE v32[144]; // [xsp+10h] [xbp-160h] BYREF
  int v33; // [xsp+A0h] [xbp-D0h]
  __int64 v34; // [xsp+128h] [xbp-48h]

  v5 = a3;
  v34 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 < 1 )
  {
    if ( (a3 & 0x80000000) == 0 )
      return 0;
    v5 = __strlen(a2);
    if ( !v5 )
      return 0;
  }
  else
  {
    v8 = *(a1 + 4);
    if ( v8 )
      return icu_58::BMPSet::spanUTF8(v8, a2, a3, a4) - a2;
  }
  v11 = *(a1 + 9);
  if ( !v11 )
  {
    v12 = *(a1 + 8);
    if ( *(v12 + 2) )
    {
      if ( a4 )
        v13 = 38;
      else
        v13 = 37;
      icu_58::UnicodeSetStringSpan::UnicodeSetStringSpan(v32, a1, v12, v13);
      if ( v33 )
      {
        v9 = icu_58::UnicodeSetStringSpan::spanUTF8(v32, a2, v5, a4);
        icu_58::UnicodeSetStringSpan::~UnicodeSetStringSpan(v32);
        return v9;
      }
      icu_58::UnicodeSetStringSpan::~UnicodeSetStringSpan(v32);
    }
    v9 = 0;
    v14 = a4 != 0;
    v31 = 0;
    while ( 1 )
    {
      v15 = v9 + 1LL;
      v31 = v9 + 1;
      v16 = a2[v9];
      if ( (a2[v9] & 0x80000000) == 0 )
        goto LABEL_32;
      if ( (v16 + 31) > 0xBu )
      {
        if ( v15 != v5 && (v16 + 62) <= 0x1Du )
        {
          v20 = a2[v15] ^ 0x80;
          if ( v20 <= 0x3F )
          {
            v16 = ((v16 & 0x1F) << 6) | v20;
            v31 = v9 + 2;
            goto LABEL_32;
          }
        }
      }
      else
      {
        v17 = v9 + 2LL;
        if ( v5 < 0 || v17 < v5 )
        {
          v18 = a2[v15] ^ 0x80;
          if ( v18 <= 0x3F )
          {
            v19 = a2[v17] ^ 0x80;
            if ( v19 <= 0x3F )
            {
              v16 = ((v16 & 0xF) << 12) | (v18 << 6) | v19;
              v31 = v9 + 3;
              goto LABEL_32;
            }
          }
        }
      }
      v16 = _utf8_nextCharSafeBody_58(a2, &v31, v5, v16, 0xFDu);
LABEL_32:
      v21 = *(a1 + 4);
      v22 = a1;
      if ( v21 )
      {
LABEL_18:
        if ( v14 != (*(*v21 + 16LL))(v21, v16) )
          return v9;
      }
      else
      {
        while ( 1 )
        {
          v23 = *(v22 + 9);
          if ( !v23 )
            break;
          v21 = *(v23 + 40);
          v22 = (v23 + 8);
          if ( v21 )
            goto LABEL_18;
        }
        if ( v16 < 1114112 )
        {
          v24 = *(v22 + 3);
          if ( *v24 <= v16 )
          {
            v26 = *(v22 + 4);
            v28 = v26 - 2;
            v27 = v26 < 2;
            v25 = v26 - 1;
            if ( !v27 && v24[v28] > v16 )
            {
              v29 = v25 >> 1;
              if ( v25 >> 1 )
              {
                v30 = 0;
                do
                {
                  if ( v24[v29] > v16 )
                    v25 = v29;
                  else
                    v30 = v29;
                  v29 = (v25 + v30) >> 1;
                }
                while ( v29 != v30 );
              }
            }
          }
          else
          {
            LOBYTE(v25) = 0;
          }
          if ( v14 != (v25 & 1) )
            return v9;
        }
        else if ( v14 )
        {
          return v9;
        }
      }
      v9 = v31;
      if ( v31 >= v5 )
        return v9;
    }
  }
  return icu_58::UnicodeSetStringSpan::spanUTF8(v11, a2, v5, a4);
}
// 2D9458: using guessed type _QWORD icu_58::UnicodeSetStringSpan::UnicodeSetStringSpan(icu_58::UnicodeSetStringSpan *__hidden this, const icu_58::UnicodeSet *, const icu_58::UVector *, unsigned int);

//----- (00000000008C94E8) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::span(const icu_58::UnicodeSet *a1, unsigned __int16 *a2, int a3, int a4)
{
  signed int v5; // w20
  __int64 v8; // x0
  __int64 v9; // x22
  __int64 v11; // x0
  const icu_58::UVector *v12; // x2
  unsigned int v13; // w3
  int v14; // w26
  __int64 v15; // x0
  const icu_58::UnicodeSet *v16; // x8
  int v17; // w1
  __int64 v18; // x28
  int v19; // w8
  __int64 v20; // x9
  int *v21; // x9
  int v22; // w8
  int v23; // w8
  bool v24; // cc
  int v25; // w10
  int v26; // w10
  int v27; // w11
  _BYTE v28[140]; // [xsp+8h] [xbp-178h] BYREF
  int v29; // [xsp+94h] [xbp-ECh]
  __int64 v30; // [xsp+120h] [xbp-60h]

  v5 = a3;
  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 < 1 )
  {
    if ( (a3 & 0x80000000) == 0 || (v5 = _u_strlen_58(a2)) == 0 )
    {
      LODWORD(v9) = 0;
      return v9;
    }
  }
  else
  {
    v8 = *(a1 + 4);
    if ( v8 )
      return ((icu_58::BMPSet::span(v8, a2, &a2[a3], a4) - a2) >> 1);
  }
  v11 = *(a1 + 9);
  if ( !v11 )
  {
    v12 = *(a1 + 8);
    if ( *(v12 + 2) )
    {
      if ( a4 )
        v13 = 42;
      else
        v13 = 41;
      icu_58::UnicodeSetStringSpan::UnicodeSetStringSpan(v28, a1, v12, v13);
      if ( v29 )
      {
        LODWORD(v9) = icu_58::UnicodeSetStringSpan::span(v28, a2, v5, a4);
        icu_58::UnicodeSetStringSpan::~UnicodeSetStringSpan(v28);
        return v9;
      }
      icu_58::UnicodeSetStringSpan::~UnicodeSetStringSpan(v28);
    }
    LODWORD(v9) = 0;
    v14 = a4 != 0;
    while ( 1 )
    {
      v17 = a2[v9];
      v18 = v9 + 1LL;
      if ( v18 != v5 && (v17 & 0xFC00) == 0xD800 )
      {
        v19 = a2[v18];
        if ( (v19 & 0xFC00) == 0xDC00 )
        {
          LODWORD(v18) = v9 + 2;
          v17 = v19 + (v17 << 10) - 56613888;
        }
      }
      v15 = *(a1 + 4);
      v16 = a1;
      if ( v15 )
      {
LABEL_19:
        if ( v14 != (*(*v15 + 16LL))(v15) )
          return v9;
      }
      else
      {
        while ( 1 )
        {
          v20 = *(v16 + 9);
          if ( !v20 )
            break;
          v15 = *(v20 + 40);
          v16 = (v20 + 8);
          if ( v15 )
            goto LABEL_19;
        }
        if ( v17 < 1114112 )
        {
          v21 = *(v16 + 3);
          if ( *v21 <= v17 )
          {
            v23 = *(v16 + 4);
            v25 = v23 - 2;
            v24 = v23 < 2;
            v22 = v23 - 1;
            if ( !v24 && v21[v25] > v17 )
            {
              v26 = v22 >> 1;
              if ( v22 >> 1 )
              {
                v27 = 0;
                do
                {
                  if ( v21[v26] > v17 )
                    v22 = v26;
                  else
                    v27 = v26;
                  v26 = (v22 + v27) >> 1;
                }
                while ( v26 != v27 );
              }
            }
          }
          else
          {
            LOBYTE(v22) = 0;
          }
          if ( v14 != (v22 & 1) )
            return v9;
        }
        else if ( a4 )
        {
          return v9;
        }
      }
      LODWORD(v9) = v18;
      if ( v18 >= v5 )
        return v9;
    }
  }
  return icu_58::UnicodeSetStringSpan::span(v11, a2, v5, a4);
}
// 2D9458: using guessed type _QWORD icu_58::UnicodeSetStringSpan::UnicodeSetStringSpan(icu_58::UnicodeSetStringSpan *__hidden this, const icu_58::UnicodeSet *, const icu_58::UVector *, unsigned int);

//----- (00000000008CD9E4) ----------------------------------------------------
void __fastcall icu_58::UnicodeSet::add(__int64 a1, int *a2, int a3, int a4)
{
  int *v7; // x8
  int v8; // w14
  int v9; // w13
  int v10; // w11
  int v11; // w10
  int v12; // w12
  __int64 v13; // x16
  __int64 v14; // x15
  int v15; // w17
  __int64 v16; // x16
  __int64 v17; // x15
  int v18; // w17
  __int64 v19; // x14
  __int64 v20; // x15
  int v21; // w16
  __int64 v22; // x9
  int v23; // w10
  int v24; // w11
  void *v25; // x0
  int v26; // [xsp+Ch] [xbp-14h] BYREF

  if ( *(a1 + 32) )
    return;
  if ( *(a1 + 72) )
    return;
  if ( !a2 )
    return;
  if ( (*(a1 + 80) & 1) != 0 )
    return;
  v26 = 0;
  icu_58::UnicodeSet::ensureBufferCapacity(a1, *(a1 + 16) + a3, &v26);
  if ( v26 > 0 )
    return;
  v7 = *(a1 + 24);
  v8 = *a2;
  v9 = 0;
  v10 = *v7;
  v11 = 1;
  v12 = 1;
  while ( 2 )
  {
    switch ( a4 )
    {
      case 0:
        if ( v10 < v8 )
        {
          v13 = *(a1 + 40);
          if ( v9 >= 1 && (v14 = v9 - 1LL, v15 = *(v13 + 4 * v14), v10 <= v15) )
          {
            v10 = v7[v11];
            if ( v10 <= v15 )
              v10 = *(v13 + 4 * v14);
          }
          else
          {
            *(v13 + 4LL * v9) = v10;
            v10 = v7[v11];
            LODWORD(v14) = v9 + 1;
          }
          ++v11;
          a4 ^= 1u;
          v9 = v14;
          continue;
        }
        if ( v8 < v10 )
        {
          v16 = *(a1 + 40);
          if ( v9 >= 1 && (v17 = v9 - 1LL, v18 = *(v16 + 4 * v17), v8 <= v18) )
          {
            if ( a2[v12] <= v18 )
              v8 = *(v16 + 4 * v17);
            else
              v8 = a2[v12];
          }
          else
          {
            *(v16 + 4LL * v9) = v8;
            v8 = a2[v12];
            LODWORD(v17) = v9 + 1;
          }
          ++v12;
          a4 ^= 2u;
          v9 = v17;
          continue;
        }
        if ( v10 != 1114112 )
        {
          v19 = *(a1 + 40);
          if ( v9 >= 1 && (v20 = v9 - 1LL, v21 = *(v19 + 4 * v20), v10 <= v21) )
          {
            v10 = v7[v11];
            if ( v10 <= v21 )
              v10 = *(v19 + 4 * v20);
          }
          else
          {
            *(v19 + 4LL * v9) = v10;
            v10 = v7[v11];
            LODWORD(v20) = v9 + 1;
          }
          v8 = a2[v12];
          ++v11;
          ++v12;
          a4 ^= 3u;
          v9 = v20;
          continue;
        }
LABEL_46:
        v22 = *(a1 + 40);
        *(v22 + 4LL * v9) = 1114112;
        *(a1 + 16) = v9 + 1;
        v23 = *(a1 + 20);
        v24 = *(a1 + 48);
        v25 = *(a1 + 56);
        *(a1 + 24) = v22;
        *(a1 + 40) = v7;
        *(a1 + 20) = v24;
        *(a1 + 48) = v23;
        if ( v25 )
        {
          _uprv_free_58(v25);
          *(a1 + 56) = 0;
          *(a1 + 52) = 0;
        }
        return;
      case 1:
        if ( v10 < v8 )
        {
          a4 ^= 1u;
          *(*(a1 + 40) + 4LL * v9) = v10;
          v10 = v7[v11];
          ++v9;
          ++v11;
          continue;
        }
        if ( v8 >= v10 )
          goto LABEL_30;
        v8 = a2[v12++];
        a4 ^= 2u;
        continue;
      case 2:
        if ( v8 < v10 )
        {
          a4 ^= 2u;
          *(*(a1 + 40) + 4LL * v9) = v8;
          v8 = a2[v12];
          ++v9;
          ++v12;
        }
        else if ( v10 >= v8 )
        {
LABEL_30:
          if ( v10 == 1114112 )
            goto LABEL_46;
LABEL_31:
          v10 = v7[v11];
          v8 = a2[v12];
          ++v11;
          ++v12;
          a4 ^= 3u;
        }
        else
        {
          v10 = v7[v11++];
          a4 ^= 1u;
        }
        continue;
      case 3:
        if ( v8 <= v10 )
        {
          if ( v10 == 1114112 )
            goto LABEL_46;
        }
        else
        {
          v10 = v8;
          if ( v8 == 1114112 )
            goto LABEL_46;
        }
        *(*(a1 + 40) + 4LL * v9++) = v10;
        goto LABEL_31;
      default:
        continue;
    }
  }
}

//----- (00000000008F9B1C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::removeAllStrings(__int64 a1)
{
  icu_58::UVector::removeAllElements(*(a1 + 64));
  return a1;
}

//----- (000000000090A548) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::addAll(__int64 a1, __int64 a2)
{
  unsigned int v2; // w8
  int v4; // w10
  int v5; // w8
  int v7; // w21
  unsigned int v8; // w22
  unsigned int v9; // w8
  int v10; // w10
  int v11; // w10
  int v12; // w8

  v2 = *(a2 + 8);
  v4 = v2;
  v5 = v2 >> 5;
  if ( v4 < 0 )
    v5 = *(a2 + 12);
  if ( v5 >= 1 )
  {
    v7 = 0;
    do
    {
      v8 = icu_58::UnicodeString::char32At(a2, v7);
      icu_58::UnicodeSet::add(a1, v8);
      v9 = *(a2 + 8);
      if ( v8 < 0x10000 )
        v10 = 1;
      else
        v10 = 2;
      v7 += v10;
      v11 = v9;
      v12 = v9 >> 5;
      if ( v11 < 0 )
        v12 = *(a2 + 12);
    }
    while ( v7 < v12 );
  }
  return a1;
}

//----- (000000000090BB58) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::removeAll(__int64 a1, __int64 a2)
{
  if ( !*(a1 + 32) && !*(a1 + 72) && (*(a1 + 80) & 1) == 0 )
  {
    icu_58::UnicodeSet::retain(a1, *(a2 + 24), *(a2 + 16), 2);
    icu_58::UVector::removeAll(*(a1 + 64), *(a2 + 64));
  }
  return a1;
}

//----- (000000000090D32C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::applyIntPropertyValue(__int64 a1, int a2, int a3, int *a4)
{
  bool (__fastcall *v6)(unsigned int, int *); // x1
  int *v7; // x2
  int Source_58; // w3
  _DWORD v10[2]; // [xsp+8h] [xbp-38h] BYREF
  int v11; // [xsp+10h] [xbp-30h] BYREF
  int v12; // [xsp+14h] [xbp-2Ch] BYREF
  __int64 v13; // [xsp+18h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v12 = a3;
  if ( *a4 <= 0 && !*(a1 + 32) && !*(a1 + 72) )
  {
    if ( a2 == 28672 )
    {
      v11 = a3;
      v6 = icu_58::scriptExtensionsFilter;
      v7 = &v11;
      Source_58 = 2;
    }
    else if ( a2 == 0x2000 )
    {
      v6 = icu_58::generalCategoryMaskFilter;
      v7 = &v12;
      Source_58 = 1;
    }
    else
    {
      v10[0] = a2;
      v10[1] = a3;
      Source_58 = _uprops_getSource_58(a2);
      v6 = icu_58::intPropertyFilter;
      v7 = v10;
    }
    icu_58::UnicodeSet::applyFilter(a1, v6, v7, Source_58, a4);
  }
  return a1;
}

//----- (0000000000929408) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::_add(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  __int64 v4; // x20
  _DWORD *v5; // x8
  void *v6; // x0
  _DWORD *v7; // x8
  void *v8; // x0
  __int64 v9; // x0
  int v10; // [xsp+Ch] [xbp-14h] BYREF

  if ( !*(result + 32) )
  {
    v2 = result;
    if ( !*(result + 72) && (*(result + 80) & 1) == 0 )
    {
      result = icu_58::UMemory::operator new(0x40u);
      if ( result )
      {
        v4 = result;
        icu_58::UnicodeString::UnicodeString(result, a2);
        v10 = 0;
        result = icu_58::UVector::sortedInsert(*(v2 + 64), v4, icu_58::compareUnicodeString, &v10);
        if ( v10 >= 1 )
        {
          if ( !*(v2 + 32) && !*(v2 + 72) )
          {
            v7 = *(v2 + 24);
            if ( v7 )
              *v7 = 1114112;
            v8 = *(v2 + 56);
            *(v2 + 16) = 1;
            if ( v8 )
            {
              _uprv_free_58(v8);
              *(v2 + 56) = 0;
              *(v2 + 52) = 0;
            }
            v9 = *(v2 + 64);
            if ( v9 )
              icu_58::UVector::removeAllElements(v9);
            if ( *(v2 + 24) )
            {
              if ( *(v2 + 64) )
                *(v2 + 80) = 0;
            }
          }
          *(v2 + 80) = 1;
          return (*(*v4 + 8LL))(v4);
        }
      }
      else
      {
        if ( !*(v2 + 32) && !*(v2 + 72) )
        {
          v5 = *(v2 + 24);
          if ( v5 )
            *v5 = 1114112;
          v6 = *(v2 + 56);
          *(v2 + 16) = 1;
          if ( v6 )
          {
            _uprv_free_58(v6);
            *(v2 + 56) = 0;
            *(v2 + 52) = 0;
          }
          result = *(v2 + 64);
          if ( result )
            result = icu_58::UVector::removeAllElements(result);
          if ( *(v2 + 24) && *(v2 + 64) )
            *(v2 + 80) = 0;
        }
        *(v2 + 80) = 1;
      }
    }
  }
  return result;
}
// 253FD4: using guessed type __int64 __fastcall icu_58::UVector::sortedInsert(_QWORD, _QWORD, _QWORD, _QWORD);

//----- (0000000000932C2C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::matchesIndexValue(__int64 a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // x8
  unsigned __int64 v5; // x8
  __int64 result; // x0
  _BYTE *v7; // x10
  unsigned int v8; // w12
  unsigned int v9; // w11
  __int64 v10; // x0
  int v11; // w21
  __int64 v12; // x0

  v2 = *(a1 + 16);
  if ( v2 > 1 )
  {
    v5 = v2 >> 1;
    result = 1;
    v7 = (*(a1 + 24) + 4LL);
    do
    {
      v8 = *(v7 - 1);
      v9 = (*v7 - 1);
      if ( ((*v7 - 1) ^ *(v7 - 1)) > 0xFF )
      {
        if ( v8 <= a2 || v9 >= a2 )
          return result;
      }
      else if ( v8 <= a2 && v9 >= a2 )
      {
        return 1;
      }
      --v5;
      v7 += 8;
    }
    while ( v5 );
  }
  v10 = *(a1 + 64);
  if ( *(v10 + 8) < 1 )
    return 0;
  v11 = 0;
  while ( 1 )
  {
    v12 = icu_58::UVector::elementAt(v10, v11);
    if ( icu_58::UnicodeString::char32At(v12, 0) == a2 )
      break;
    v10 = *(a1 + 64);
    if ( ++v11 >= *(v10 + 8) )
      return 0;
  }
  return 1;
}

//----- (0000000000948F7C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::hashCode(__int64 a1)
{
  __int64 result; // x0
  int *v3; // x8
  __int64 v4; // x10
  int v5; // t1

  result = *(a1 + 16);
  if ( result >= 1 )
  {
    v3 = *(a1 + 24);
    v4 = result;
    do
    {
      v5 = *v3++;
      --v4;
      result = (v5 + 1000003 * result);
    }
    while ( v4 );
  }
  return result;
}

//----- (000000000094CA08) ----------------------------------------------------
bool __fastcall icu_58::UnicodeSet::containsAll(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // x12
  _DWORD *v3; // x9
  __int64 v4; // x10
  __int64 v5; // x8
  unsigned __int64 v6; // x12
  int v7; // w15
  int v8; // w14
  bool v9; // cc
  int v10; // w16
  int v11; // w14
  int v12; // w16
  int v13; // w17

  v2 = *(a2 + 16);
  if ( v2 < 2 )
    return icu_58::UVector::containsAll(*(a1 + 64), *(a2 + 64)) != 0;
  v3 = *(a1 + 24);
  v4 = *(a2 + 24);
  v5 = 0;
  v6 = v2 >> 1;
  while ( 1 )
  {
    v7 = *(v4 + 8 * v5);
    if ( *v3 > v7 )
      break;
    v8 = *(a1 + 16);
    v10 = v8 - 2;
    v9 = v8 < 2;
    v11 = v8 - 1;
    if ( !v9 && v3[v10] > v7 )
    {
      v12 = v11 >> 1;
      if ( v11 >> 1 )
      {
        v13 = 0;
        do
        {
          if ( v3[v12] > v7 )
            v11 = v12;
          else
            v13 = v12;
          v12 = (v11 + v13) >> 1;
        }
        while ( v12 != v13 );
      }
    }
    if ( (v11 & 1) == 0 || v3[v11] < *(v4 + ((8 * v5) | 4)) )
      break;
    if ( ++v5 == v6 )
      return icu_58::UVector::containsAll(*(a1 + 64), *(a2 + 64)) != 0;
  }
  return 0;
}

//----- (0000000000956868) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeSet::complement(__int64 a1, __int64 a2)
{
  unsigned int v3; // w9
  int v4; // w8
  int v5; // w9
  void *v7; // x0
  unsigned __int16 *v8; // x8
  int v9; // w0
  int v10; // w8
  int v11; // w8
  int v13[3]; // [xsp+Ch] [xbp-34h] BYREF
  __int64 v14; // [xsp+18h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a2 + 8);
  v4 = v3;
  v5 = v3 >> 5;
  if ( v4 < 0 )
    v5 = *(a2 + 12);
  if ( !v5 || *(a1 + 32) || *(a1 + 72) || (*(a1 + 80) & 1) != 0 )
    return a1;
  if ( v5 > 2 )
    goto LABEL_8;
  if ( v5 == 1 )
  {
    if ( (v4 & 2) != 0 )
      v8 = (a2 + 10);
    else
      v8 = *(a2 + 24);
    v9 = *v8;
  }
  else
  {
    v9 = icu_58::UnicodeString::char32At(a2, 0);
    if ( v9 < 0x10000 )
    {
LABEL_8:
      if ( (icu_58::UVector::indexOf(*(a1 + 64), a2, 0) & 0x80000000) == 0 )
      {
        icu_58::UVector::removeElement(*(a1 + 64), a2);
        v7 = *(a1 + 56);
        if ( !v7 )
          return a1;
        goto LABEL_32;
      }
      icu_58::UnicodeSet::_add(a1, a2);
      goto LABEL_31;
    }
    if ( *(a1 + 32) )
      return a1;
  }
  if ( *(a1 + 72) || (*(a1 + 80) & 1) != 0 )
    return a1;
  if ( v9 >= 1114111 )
    v10 = 1114111;
  else
    v10 = v9;
  if ( (v10 & 0x80000000) == 0 )
  {
    v13[0] = v10;
    if ( v9 <= 1114111 )
      v11 = v9 + 1;
    else
      v11 = 1114112;
    v13[1] = v11;
    v13[2] = 1114112;
    icu_58::UnicodeSet::exclusiveOr(a1, v13, 2, 0);
    v7 = *(a1 + 56);
    if ( v7 )
      goto LABEL_32;
    return a1;
  }
LABEL_31:
  v7 = *(a1 + 56);
  if ( v7 )
  {
LABEL_32:
    _uprv_free_58(v7);
    *(a1 + 56) = 0;
    *(a1 + 52) = 0;
  }
  return a1;
}

//----- (00000000009621EC) ----------------------------------------------------
bool __fastcall icu_58::UnicodeSet::isEmpty(__int64 a1)
{
  return *(a1 + 16) == 1 && *(*(a1 + 64) + 8LL) == 0;
}
