//
// Group: icu_58ResourceDataValue
// Total functions: 14
//

//----- (000000000022D44C) ----------------------------------------------------
_QWORD *__usercall icu_58::ResourceDataValue::getStringOrFirstOfArray@<X0>(
        _QWORD *result@<X0>,
        int *a2@<X1>,
        __int64 a3@<X8>)
{
  __int64 v4; // x9
  __int64 v5; // x8
  _QWORD *v7; // x22
  int v8; // w10
  unsigned int v9; // w9
  __int64 v10; // x11
  bool v11; // vf
  int v12; // w10
  __int64 v13; // x8
  unsigned __int16 *v14; // x21
  unsigned int v15; // w8
  int v16; // w3
  _DWORD *v17; // x21
  int v18; // t1
  __int64 v19; // x8
  int v20; // w9
  int v21; // w10
  unsigned int v22; // w9
  unsigned __int16 v23; // w9
  unsigned __int16 v24; // w8
  unsigned __int16 v25; // w3
  int v26; // w10
  unsigned int v27; // w9
  __int64 v28; // x11
  bool v29; // vf
  int v30; // w10
  __int64 v31; // x8
  _DWORD *v32; // x21
  int v33; // t1
  _QWORD v34[2]; // [xsp+0h] [xbp-50h] BYREF
  int v35; // [xsp+10h] [xbp-40h]
  __int64 v36; // [xsp+18h] [xbp-38h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a3 = off_D73458;
  *(a3 + 8) = 2;
  if ( *a2 <= 0 )
  {
    v4 = *(result + 4);
    v5 = result[1];
    v7 = result;
    if ( v4 >> 28 == 6 )
    {
      v8 = *(v5 + 48);
      v9 = v4 & 0xFFFFFFF;
      v10 = 16;
      v11 = __OFSUB__(v9, v8);
      v12 = v9 - v8;
      if ( v12 < 0 != v11 )
        v10 = 40;
      v13 = *(v5 + v10);
      if ( v12 < 0 == v11 )
        v9 = v12;
      v14 = (v13 + 2LL * v9);
      v15 = *v14;
      if ( (v15 & 0xFC00) == 0xDC00 )
        goto LABEL_8;
      LODWORD(result) = _u_strlen_58(v14);
      if ( v14 )
      {
LABEL_14:
        v16 = result;
        return icu_58::UnicodeString::setTo(a3, 1, v14, v16);
      }
    }
    else if ( !(v4 >> 28) )
    {
      if ( v4 )
      {
        v17 = (*(v5 + 8) + 4 * v4);
        v18 = *v17;
        v14 = (v17 + 1);
        v16 = v18;
        return icu_58::UnicodeString::setTo(a3, 1, v14, v16);
      }
      goto LABEL_36;
    }
    result = (*(*v7 + 80LL))(v34, v7, a2);
    if ( *a2 > 0 )
      return result;
    if ( v35 < 1 )
      goto LABEL_39;
    v19 = v7[1];
    if ( v34[0] )
    {
      v20 = *v34[0];
      v21 = *(v19 + 52);
      if ( v21 <= v20 )
        v20 = v20 - v21 + *(v19 + 48);
      v22 = v20 | 0x60000000;
    }
    else
    {
      v22 = *v34[1];
    }
    if ( v22 >> 28 == 6 )
    {
      v26 = *(v19 + 48);
      v27 = v22 & 0xFFFFFFF;
      v28 = 16;
      v29 = __OFSUB__(v27, v26);
      v30 = v27 - v26;
      if ( v30 < 0 != v29 )
        v28 = 40;
      v31 = *(v19 + v28);
      if ( v30 < 0 == v29 )
        v27 = v30;
      v14 = (v31 + 2LL * v27);
      v15 = *v14;
      if ( (v15 & 0xFC00) == 0xDC00 )
      {
LABEL_8:
        if ( v15 > 0xDFEE )
        {
          if ( v15 > 0xDFFE )
          {
            v24 = v14[1];
            v25 = v14[2];
            v14 += 3;
            v16 = v25 | (v24 << 16);
          }
          else
          {
            v23 = v14[1];
            v14 += 2;
            v16 = (v23 | (v15 << 16)) + 537985024;
          }
        }
        else
        {
          v16 = v15 & 0x3FF;
          ++v14;
        }
        return icu_58::UnicodeString::setTo(a3, 1, v14, v16);
      }
      result = _u_strlen_58(v14);
      if ( v14 )
        goto LABEL_14;
LABEL_39:
      *a2 = 17;
      return result;
    }
    if ( v22 >> 28 )
      goto LABEL_39;
    if ( v22 )
    {
      v32 = (*(v19 + 8) + 4LL * v22);
      v33 = *v32;
      v14 = (v32 + 1);
      v16 = v33;
      return icu_58::UnicodeString::setTo(a3, 1, v14, v16);
    }
LABEL_36:
    v14 = &unk_B9FFF0;
    v16 = 0;
    return icu_58::UnicodeString::setTo(a3, 1, v14, v16);
  }
  return result;
}
// B9FFEC: using guessed type int ZL12gEmptyString_15936;
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (00000000003A4798) ----------------------------------------------------
bool __fastcall icu_58::ResourceDataValue::isNoInheritanceMarker(__int64 a1)
{
  __int64 v1; // x10
  unsigned int v2; // w8
  __int64 v3; // x9
  __int64 v4; // x8
  int v5; // w8
  int v6; // w10
  __int64 v7; // x11
  bool v8; // vf
  int v9; // w10
  __int64 v10; // x9
  unsigned __int16 *v11; // x8
  int v12; // w9

  v1 = *(a1 + 16);
  v2 = v1 & 0xFFFFFFF;
  if ( (v1 & 0xFFFFFFF) != 0 )
  {
    v3 = *(a1 + 8);
    if ( v1 >> 28 )
    {
      if ( v1 >> 28 == 6 )
      {
        v6 = *(v3 + 48);
        v7 = 16;
        v8 = __OFSUB__(v2, v6);
        v9 = v2 - v6;
        if ( v9 < 0 != v8 )
          v7 = 40;
        v10 = *(v3 + v7);
        if ( v9 < 0 == v8 )
          v2 = v9;
        v11 = (v10 + 2LL * v2);
        v12 = *v11;
        if ( v12 == 56323 )
        {
          if ( v11[1] == 8709 && v11[2] == 8709 )
          {
            v5 = v11[3];
            return v5 == 8709;
          }
        }
        else if ( v12 == 8709 && v11[1] == 8709 && v11[2] == 8709 )
        {
          return v11[3] == 0;
        }
      }
    }
    else
    {
      v4 = *(v3 + 8) + 4 * v1;
      if ( *v4 == 3 && *(v4 + 4) == 8709 && *(v4 + 6) == 8709 )
      {
        v5 = *(v4 + 8);
        return v5 == 8709;
      }
    }
  }
  return 0;
}

//----- (00000000003FDE3C) ----------------------------------------------------
int *__fastcall icu_58::ResourceDataValue::getIntVector(__int64 a1, int *a2, int *a3)
{
  unsigned int v4; // w8
  __int64 v5; // x8
  int *v6; // x0

  if ( *a3 > 0 )
    return 0;
  v4 = *(a1 + 16);
  if ( v4 >> 28 == 14 )
  {
    v5 = v4 & 0xFFFFFFF;
    if ( v5 )
      v6 = (*(*(a1 + 8) + 8LL) + 4 * v5);
    else
      v6 = &ZL8gEmpty32;
    *a2 = *v6;
    return v6 + 1;
  }
  else
  {
    *a2 = 0;
    *a3 = 17;
    return 0;
  }
}
// BA2218: using guessed type int ZL8gEmpty32;

//----- (00000000005C300C) ----------------------------------------------------
__int64 __fastcall icu_58::ResourceDataValue::getStringArrayOrStringAsArray(__int64 a1, __int64 a2, int a3, int *a4)
{
  __int64 v7; // x8
  __int64 v8; // x22
  unsigned int v9; // w22
  __int64 v10; // x9
  int v11; // w10
  unsigned int v12; // w8
  __int64 v13; // x11
  bool v14; // vf
  int v15; // w10
  __int64 v16; // x9
  unsigned __int16 *v17; // x21
  unsigned int v18; // w8
  int v19; // w3
  int v20; // w8
  _DWORD *v21; // x21
  int v22; // t1
  int v23; // w0
  unsigned __int16 v24; // w9
  unsigned __int16 v25; // w8
  unsigned __int16 v26; // w3
  __int64 v28[4]; // [xsp+0h] [xbp-50h] BYREF

  v28[3] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = *(a1 + 16);
  if ( (v7 & 0xFFFFFFFE) != 8 )
  {
    if ( *a4 > 0 )
      return 0;
    if ( a2 )
    {
      if ( (a3 & 0x80000000) == 0 )
      {
        if ( a3 )
        {
          v10 = *(a1 + 8);
          if ( v7 >> 28 == 6 )
          {
            v11 = *(v10 + 48);
            v12 = v7 & 0xFFFFFFF;
            v13 = 16;
            v14 = __OFSUB__(v12, v11);
            v15 = v12 - v11;
            if ( v15 < 0 != v14 )
              v13 = 40;
            v16 = *(v10 + v13);
            if ( v15 < 0 == v14 )
              v12 = v15;
            v17 = (v16 + 2LL * v12);
            v18 = *v17;
            if ( (v18 & 0xFC00) == 0xDC00 )
            {
              if ( v18 > 0xDFEE )
              {
                if ( v18 > 0xDFFE )
                {
                  v25 = v17[1];
                  v26 = v17[2];
                  v17 += 3;
                  v19 = v26 | (v25 << 16);
                }
                else
                {
                  v24 = v17[1];
                  v17 += 2;
                  v19 = (v24 | (v18 << 16)) + 537985024;
                }
              }
              else
              {
                v19 = v18 & 0x3FF;
                ++v17;
              }
              goto LABEL_30;
            }
            v23 = _u_strlen_58(v17);
            if ( v17 )
            {
              v19 = v23;
LABEL_30:
              v9 = 1;
              icu_58::UnicodeString::setTo(a2, 1, v17, v19);
              return v9;
            }
          }
          else if ( !(v7 >> 28) )
          {
            if ( v7 )
            {
              v21 = (*(v10 + 8) + 4 * v7);
              v22 = *v21;
              v17 = (v21 + 1);
              v19 = v22;
            }
            else
            {
              v17 = &unk_B9FFF0;
              v19 = 0;
            }
            goto LABEL_30;
          }
          v9 = 0;
          v20 = 17;
LABEL_18:
          *a4 = v20;
          return v9;
        }
LABEL_19:
        *a4 = 15;
        return 1;
      }
    }
    else if ( !a3 )
    {
      goto LABEL_19;
    }
    v9 = 0;
    v20 = 1;
    goto LABEL_18;
  }
  v8 = *(a1 + 8);
  (*(*a1 + 80LL))(v28, a1, a4);
  return `anonymous namespace'::getStringArray(v8, v28, a2, a3, a4);
}
// B9FFEC: using guessed type int ZL12gEmptyString_15936;

//----- (0000000000647180) ----------------------------------------------------
__int64 __fastcall icu_58::ResourceDataValue::getUInt(__int64 a1, int *a2)
{
  unsigned int v3; // w8

  if ( *a2 > 0 )
    return 0;
  v3 = *(a1 + 16);
  if ( v3 >> 28 != 7 )
    *a2 = 17;
  return v3 & 0xFFFFFFF;
}

//----- (00000000006A66B4) ----------------------------------------------------
int *__fastcall icu_58::ResourceDataValue::getBinary(__int64 a1, int *a2, int *a3)
{
  unsigned int v4; // w8
  __int64 v5; // x8
  int *v6; // x0

  if ( *a3 > 0 )
    return 0;
  v4 = *(a1 + 16);
  if ( v4 >> 28 == 1 )
  {
    v5 = v4 & 0xFFFFFFF;
    if ( v5 )
      v6 = (*(*(a1 + 8) + 8LL) + 4 * v5);
    else
      v6 = &ZL8gEmpty32;
    *a2 = *v6;
    return v6 + 1;
  }
  else
  {
    *a2 = 0;
    *a3 = 17;
    return 0;
  }
}
// BA2218: using guessed type int ZL8gEmpty32;

//----- (00000000006B3580) ----------------------------------------------------
__int64 __fastcall icu_58::ResourceDataValue::getStringArray(_QWORD *a1, __int64 a2, int a3, int *a4)
{
  __int64 v6; // x21
  __int64 v9[4]; // [xsp+0h] [xbp-50h] BYREF

  v9[3] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = a1[1];
  (*(*a1 + 80LL))(v9, a1, a4);
  return `anonymous namespace'::getStringArray(v6, v9, a2, a3, a4);
}

//----- (00000000006C8A8C) ----------------------------------------------------
__int64 __fastcall icu_58::ResourceDataValue::getInt(__int64 a1, int *a2)
{
  unsigned int v3; // w8

  if ( *a2 > 0 )
    return 0;
  v3 = *(a1 + 16);
  if ( v3 >> 28 != 7 )
    *a2 = 17;
  return ((16 * v3) >> 4);
}

//----- (00000000006D4744) ----------------------------------------------------
int *__fastcall icu_58::ResourceDataValue::getAliasString(__int64 a1, int *a2, int *a3)
{
  unsigned int v4; // w8
  __int64 v5; // x8
  int *v6; // x0

  if ( *a3 > 0 )
    return 0;
  v4 = *(a1 + 16);
  if ( v4 >> 28 == 3 )
  {
    v5 = v4 & 0xFFFFFFF;
    if ( v5 )
      v6 = (*(*(a1 + 8) + 8LL) + 4 * v5);
    else
      v6 = &ZL12gEmptyString_15936;
    *a2 = *v6;
    return v6 + 1;
  }
  else
  {
    *a2 = 0;
    *a3 = 17;
    return 0;
  }
}
// B9FFEC: using guessed type int ZL12gEmptyString_15936;

//----- (000000000070F620) ----------------------------------------------------
void __fastcall icu_58::ResourceDataValue::~ResourceDataValue(icu_58::UObject *a1)
{
  icu_58::UObject::~UObject(a1);
  icu_58::UMemory::operator delete(a1);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);

//----- (00000000007E16D8) ----------------------------------------------------
__int64 __usercall icu_58::ResourceDataValue::getTable@<X0>(__int64 result@<X0>, int *a2@<X1>, __int64 a3@<X8>)
{
  __int128 v3; // q0
  unsigned int v4; // w10
  unsigned int v5; // w9
  __int64 v6; // x12
  int *v7; // x9
  unsigned __int16 *v8; // x10
  unsigned __int16 *v9; // x11
  unsigned __int16 *v10; // x11
  int v11; // t1
  __int64 v12; // x13
  unsigned __int16 *v13; // x11
  int v14; // t1
  int *v15; // x9
  __int64 v16; // t1

  if ( *a2 >= 1 )
  {
    v3 = 0u;
LABEL_3:
    *(a3 + 32) = 0;
    *a3 = v3;
    *(a3 + 16) = v3;
    return result;
  }
  v4 = *(result + 16);
  v5 = v4 >> 28;
  v6 = v4 & 0xFFFFFFF;
  if ( v4 >> 28 == 5 )
  {
    v7 = 0;
    v12 = 0;
    v13 = (*(*(result + 8) + 16LL) + 2LL * v6);
    v14 = *v13;
    v10 = v13 + 1;
    LODWORD(v6) = v14;
    v8 = &v10[v14];
    goto LABEL_14;
  }
  if ( v5 == 4 )
  {
    if ( v6 )
    {
      v8 = 0;
      v10 = 0;
      v15 = (*(*(result + 8) + 8LL) + 4LL * v6);
      v16 = *v15;
      v7 = v15 + 1;
      LODWORD(v6) = v16;
      v12 = &v7[v16];
      goto LABEL_14;
    }
LABEL_13:
    v7 = 0;
    v8 = 0;
    v12 = 0;
    v10 = 0;
    goto LABEL_14;
  }
  if ( v5 != 2 )
  {
    v3 = 0u;
    *a2 = 17;
    goto LABEL_3;
  }
  if ( !v6 )
    goto LABEL_13;
  v7 = 0;
  v8 = 0;
  v9 = (*(*(result + 8) + 8LL) + 4 * v6);
  v11 = *v9;
  v10 = v9 + 1;
  LODWORD(v6) = v11;
  v12 = &v10[v11 + ((v11 & 1) == 0)];
LABEL_14:
  *a3 = v10;
  *(a3 + 8) = v7;
  *(a3 + 16) = v8;
  *(a3 + 24) = v12;
  *(a3 + 32) = v6;
  return result;
}

//----- (00000000007F922C) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::ResourceDataValue::getString(__int64 a1, _DWORD *a2, int *a3)
{
  unsigned __int16 *v3; // x20
  __int64 v5; // x9
  __int64 v6; // x8
  int v8; // w10
  unsigned int v9; // w9
  __int64 v10; // x11
  bool v11; // vf
  int v12; // w10
  __int64 v13; // x8
  unsigned int v14; // w8
  int *v15; // x20
  unsigned __int16 v16; // w9
  int v17; // t1
  unsigned __int16 v18; // w8
  unsigned __int16 v19; // w9

  if ( *a3 > 0 )
    return 0;
  v5 = *(a1 + 16);
  v6 = *(a1 + 8);
  if ( v5 >> 28 == 6 )
  {
    v8 = *(v6 + 48);
    v9 = v5 & 0xFFFFFFF;
    v10 = 16;
    v11 = __OFSUB__(v9, v8);
    v12 = v9 - v8;
    if ( v12 < 0 != v11 )
      v10 = 40;
    v13 = *(v6 + v10);
    if ( v12 < 0 == v11 )
      v9 = v12;
    v3 = (v13 + 2LL * v9);
    v14 = *v3;
    if ( (v14 & 0xFC00) == 0xDC00 )
    {
      if ( v14 > 0xDFEE )
      {
        if ( v14 > 0xDFFE )
        {
          v18 = v3[1];
          v19 = v3[2];
          v3 += 3;
          *a2 = v19 | (v18 << 16);
        }
        else
        {
          v16 = v3[1];
          v3 += 2;
          *a2 = (v16 | (v14 << 16)) + 537985024;
        }
      }
      else
      {
        ++v3;
        *a2 = v14 & 0x3FF;
      }
      return v3;
    }
    *a2 = _u_strlen_58(v3);
    if ( v3 )
      return v3;
LABEL_18:
    v3 = 0;
    *a3 = 17;
    return v3;
  }
  if ( v5 >> 28 )
  {
    *a2 = 0;
    goto LABEL_18;
  }
  if ( v5 )
    v15 = (*(v6 + 8) + 4 * v5);
  else
    v15 = &ZL12gEmptyString_15936;
  v17 = *v15;
  v3 = (v15 + 1);
  *a2 = v17;
  return v3;
}
// B9FFEC: using guessed type int ZL12gEmptyString_15936;

//----- (000000000087BF74) ----------------------------------------------------
__int64 __usercall icu_58::ResourceDataValue::getArray@<X0>(__int64 result@<X0>, int *a2@<X1>, __int64 a3@<X8>)
{
  unsigned int v3; // w9
  unsigned int v4; // w10
  __int64 v5; // x9
  int *v6; // x10
  _DWORD *v7; // x10
  int v8; // t1
  unsigned __int16 *v9; // x11
  unsigned __int16 *v10; // x11
  int v11; // t1

  if ( *a2 >= 1 )
    goto LABEL_2;
  v3 = *(result + 16);
  v4 = v3 >> 28;
  v5 = v3 & 0xFFFFFFF;
  if ( v4 == 9 )
  {
    v9 = (*(*(result + 8) + 16LL) + 2LL * v5);
    v11 = *v9;
    v10 = v9 + 1;
    LODWORD(v5) = v11;
    v7 = 0;
  }
  else
  {
    if ( v4 != 8 )
    {
      *a2 = 17;
LABEL_2:
      *a3 = 0;
      *(a3 + 8) = 0;
      *(a3 + 16) = 0;
      return result;
    }
    if ( v5 )
    {
      v6 = (*(*(result + 8) + 8LL) + 4 * v5);
      v8 = *v6;
      v7 = v6 + 1;
      LODWORD(v5) = v8;
    }
    else
    {
      v7 = 0;
    }
    v10 = 0;
  }
  *a3 = v10;
  *(a3 + 8) = v7;
  *(a3 + 16) = v5;
  return result;
}

//----- (00000000008AADC4) ----------------------------------------------------
__int64 __fastcall icu_58::ResourceDataValue::getType(__int64 a1)
{
  return gPublicTypes[*(a1 + 16) >> 28];
}
