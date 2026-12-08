//
// Group: icu_58PropNameData
// Total functions: 9
//

//----- (00000000001AE1E0) ----------------------------------------------------
bool __fastcall icu_58::PropNameData::containsName(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // w8
  _BYTE *v3; // x19
  int v5; // w21
  unsigned int v6; // t1
  unsigned __int8 v7; // w0
  int v8; // w0

  if ( !a2 )
    return 0;
  v2 = *a2;
  v3 = a2;
  if ( *a2 )
  {
    v5 = 1;
    while ( 1 )
    {
      ++v3;
      while ( 1 )
      {
        v7 = _uprv_asciitolower_58(v2);
        if ( (v7 - 32 > 0x3F || ((1LL << (v7 - 32)) & 0x8000000000002001LL) == 0) && (v7 - 9) > 4u )
          break;
        v6 = *v3++;
        v2 = v6;
        if ( !v6 )
          return v5 > 1;
      }
      if ( (v5 & 1) == 0 )
        break;
      v8 = icu_58::BytesTrie::next(a1, v7);
      v2 = *v3;
      v5 = v8;
      if ( !*v3 )
        return v5 > 1;
    }
    return 0;
  }
  v5 = 1;
  return v5 > 1;
}

//----- (00000000001B8FE8) ----------------------------------------------------
const char *__fastcall icu_58::PropNameData::getName(unsigned __int8 *a1, int a2)
{
  int v2; // w19
  const char *v3; // x20

  if ( a2 < 0 )
    return 0;
  v2 = a2;
  if ( *a1 <= a2 )
    return 0;
  v3 = (a1 + 1);
  if ( a2 >= 1 )
  {
    do
    {
      --v2;
      v3 += __strlen(v3) + 1;
    }
    while ( v2 > 0 );
  }
  if ( *v3 )
    return v3;
  else
    return 0;
}

//----- (000000000022C570) ----------------------------------------------------
const char *__fastcall icu_58::PropNameData::getPropertyName(int a1, int a2)
{
  int v2; // w19
  int v3; // w9
  int v4; // w8
  unsigned __int8 *v5; // x8
  const char *v6; // x20

  if ( a1 < 0 )
    return 0;
  v2 = a2;
  if ( a1 >= 61 )
  {
    if ( a1 < 4096 )
      return 0;
    if ( a1 >= 4118 )
    {
      if ( a1 < 0x2000 )
        return 0;
      if ( a1 == 0x2000 )
      {
        v4 = 173;
        v3 = 0x2000;
        if ( a2 < 0 )
          return 0;
      }
      else
      {
        if ( a1 < 12288 )
          return 0;
        if ( a1 == 12288 )
        {
          v4 = 177;
          v3 = 12288;
          if ( a2 < 0 )
            return 0;
        }
        else
        {
          if ( a1 < 0x4000 )
            return 0;
          if ( a1 >= 16398 )
          {
            if ( a1 != 28672 )
              return 0;
            v4 = 211;
            v3 = 28672;
            if ( a2 < 0 )
              return 0;
          }
          else
          {
            v4 = 181;
            v3 = 0x4000;
            if ( a2 < 0 )
              return 0;
          }
        }
      }
    }
    else
    {
      v4 = 127;
      v3 = 4096;
      if ( a2 < 0 )
        return 0;
    }
  }
  else
  {
    v3 = 0;
    v4 = 3;
    if ( a2 < 0 )
      return 0;
  }
  v5 = &icu_58::PropNameData::nameGroups + icu_58::PropNameData::valueMaps[2 * (a1 - v3) + v4];
  if ( *v5 <= a2 )
    return 0;
  v6 = (v5 + 1);
  if ( a2 >= 1 )
  {
    do
    {
      --v2;
      v6 += __strlen(v6) + 1;
    }
    while ( v2 > 0 );
  }
  if ( *v6 )
    return v6;
  else
    return 0;
}
// DA0538: using guessed type int icu_58::PropNameData::valueMaps[1231];

//----- (0000000000480344) ----------------------------------------------------
__int64 __fastcall icu_58::PropNameData::getPropertyValueEnum(int a1, _BYTE *a2)
{
  int v2; // w9
  int v3; // w8
  __int64 v4; // x9

  if ( a1 < 0 )
    return 0xFFFFFFFFLL;
  if ( a1 >= 61 )
  {
    if ( a1 < 4096 )
      return 0xFFFFFFFFLL;
    if ( a1 >= 4118 )
    {
      if ( a1 < 0x2000 )
        return 0xFFFFFFFFLL;
      if ( a1 == 0x2000 )
      {
        v3 = 174;
        v2 = 0x2000;
      }
      else
      {
        if ( a1 < 12288 )
          return 0xFFFFFFFFLL;
        if ( a1 == 12288 )
        {
          v3 = 178;
          v2 = 12288;
        }
        else
        {
          if ( a1 < 0x4000 )
            return 0xFFFFFFFFLL;
          if ( a1 >= 16398 )
          {
            if ( a1 != 28672 )
              return 0xFFFFFFFFLL;
            v3 = 212;
            v2 = 28672;
          }
          else
          {
            v3 = 182;
            v2 = 0x4000;
          }
        }
      }
    }
    else
    {
      v3 = 128;
      v2 = 4096;
    }
  }
  else
  {
    v2 = 0;
    v3 = 4;
  }
  v4 = icu_58::PropNameData::valueMaps[2 * (a1 - v2) + v3];
  if ( v4 )
    return icu_58::PropNameData::getPropertyOrValueEnum(icu_58::PropNameData::valueMaps[v4], a2);
  return 0xFFFFFFFFLL;
}
// DA0538: using guessed type int icu_58::PropNameData::valueMaps[1231];

//----- (000000000048138C) ----------------------------------------------------
const char *__fastcall icu_58::PropNameData::getPropertyValueName(int a1, int a2, int a3)
{
  int v3; // w19
  int v4; // w9
  int v5; // w8
  int v6; // w11
  int v7; // w9
  __int64 v8; // x10
  int *v9; // x11
  int v10; // w12
  int v11; // w11
  int v12; // w10
  const char *result; // x0
  int v14; // w9
  __int64 v15; // x11
  int v16; // w12
  __int64 v17; // x8
  unsigned __int8 *v18; // x8
  const char *v19; // x20

  if ( a1 < 0 )
    return 0;
  v3 = a3;
  if ( a1 >= 61 )
  {
    if ( a1 < 4096 )
      return 0;
    if ( a1 >= 4118 )
    {
      if ( a1 < 0x2000 )
        return 0;
      if ( a1 == 0x2000 )
      {
        v5 = 174;
        v4 = 0x2000;
      }
      else
      {
        if ( a1 < 12288 )
          return 0;
        if ( a1 == 12288 )
        {
          v5 = 178;
          v4 = 12288;
        }
        else
        {
          if ( a1 < 0x4000 )
            return 0;
          if ( a1 >= 16398 )
          {
            if ( a1 != 28672 )
              return 0;
            v5 = 212;
            v4 = 28672;
          }
          else
          {
            v5 = 182;
            v4 = 0x4000;
          }
        }
      }
    }
    else
    {
      v5 = 128;
      v4 = 4096;
    }
  }
  else
  {
    v4 = 0;
    v5 = 4;
  }
  v6 = icu_58::PropNameData::valueMaps[2 * (a1 - v4) + v5];
  if ( v6 )
  {
    v7 = icu_58::PropNameData::valueMaps[v6 + 1];
    LODWORD(v8) = v6 + 2;
    if ( v7 > 15 )
    {
      v14 = v6 + v7 - 14;
      v8 = v8;
      v15 = v14;
      do
      {
        v16 = icu_58::PropNameData::valueMaps[v8];
        if ( v16 > a2 )
          break;
        if ( v16 == a2 )
        {
LABEL_31:
          v17 = icu_58::PropNameData::valueMaps[v14];
          if ( !v17 )
            return 0;
          if ( a3 < 0 )
            return 0;
          v18 = &icu_58::PropNameData::nameGroups + v17;
          if ( *v18 <= a3 )
            return 0;
          v19 = (v18 + 1);
          if ( a3 >= 1 )
          {
            do
            {
              --v3;
              v19 += __strlen(v19) + 1;
            }
            while ( v3 > 0 );
          }
          if ( *v19 )
            return v19;
          else
            return 0;
        }
        ++v8;
        ++v14;
      }
      while ( v8 < v15 );
    }
    else if ( v7 >= 1 )
    {
      while ( 1 )
      {
        v9 = &icu_58::PropNameData::valueMaps[v8];
        v10 = *v9;
        if ( *v9 > a2 )
          break;
        v11 = v9[1];
        v12 = v8 + 2;
        if ( v11 > a2 )
        {
          v14 = v12 + a2 - v10;
          goto LABEL_31;
        }
        --v7;
        result = 0;
        LODWORD(v8) = v12 - v10 + v11;
        if ( v7 <= 0 )
          return result;
      }
    }
  }
  return 0;
}
// DA0538: using guessed type int icu_58::PropNameData::valueMaps[1231];

//----- (000000000055D7C4) ----------------------------------------------------
__int64 __fastcall icu_58::PropNameData::findPropertyValueNameGroup(__int64 result, int a2)
{
  __int64 v2; // x10
  int v3; // w9
  int *v4; // x12
  int v5; // w11
  int v6; // w12
  int v7; // w10
  int v8; // w9
  __int64 v9; // x11
  int v10; // w12

  if ( result )
  {
    LODWORD(v2) = result + 2;
    v3 = icu_58::PropNameData::valueMaps[result + 1];
    if ( v3 > 15 )
    {
      v8 = result + v3 - 14;
      v2 = v2;
      v9 = v8;
      do
      {
        v10 = icu_58::PropNameData::valueMaps[v2];
        if ( v10 > a2 )
          break;
        if ( v10 == a2 )
          return icu_58::PropNameData::valueMaps[v8];
        ++v2;
        ++v8;
      }
      while ( v2 < v9 );
    }
    else if ( v3 >= 1 )
    {
      while ( 1 )
      {
        v4 = &icu_58::PropNameData::valueMaps[v2];
        v5 = *v4;
        if ( *v4 > a2 )
          break;
        v6 = v4[1];
        v7 = v2 + 2;
        if ( v6 > a2 )
          return icu_58::PropNameData::valueMaps[v7 + a2 - v5];
        --v3;
        LODWORD(v2) = v7 - v5 + v6;
        if ( v3 <= 0 )
          return 0;
      }
    }
    return 0;
  }
  return result;
}
// DA0538: using guessed type int icu_58::PropNameData::valueMaps[1231];

//----- (00000000005C8BA4) ----------------------------------------------------
__int64 __fastcall icu_58::PropNameData::getPropertyOrValueEnum(int a1, _BYTE *a2)
{
  unsigned int Value; // w20
  unsigned int v3; // w8
  _BYTE *v4; // x19
  int v5; // w20
  unsigned int v6; // t1
  unsigned __int8 v7; // w0
  int v8; // w0
  void *v10; // [xsp+8h] [xbp-58h] BYREF
  char *v11; // [xsp+10h] [xbp-50h]
  unsigned __int8 *v12; // [xsp+18h] [xbp-48h]
  int v13; // [xsp+20h] [xbp-40h]
  __int64 v14; // [xsp+28h] [xbp-38h]

  Value = -1;
  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v10 = 0;
  v11 = &icu_58::PropNameData::bytesTries + a1;
  v12 = v11;
  v13 = -1;
  if ( a2 )
  {
    v3 = *a2;
    v4 = a2;
    if ( !*a2 )
      goto LABEL_13;
    v5 = 1;
    do
    {
      ++v4;
      while ( 1 )
      {
        v7 = _uprv_asciitolower_58(v3);
        if ( (v7 - 32 > 0x3F || ((1LL << (v7 - 32)) & 0x8000000000002001LL) == 0) && (v7 - 9) > 4u )
          break;
        v6 = *v4++;
        v3 = v6;
        if ( !v6 )
          goto LABEL_12;
      }
      if ( (v5 & 1) == 0 )
        goto LABEL_13;
      v8 = icu_58::BytesTrie::next(&v10, v7);
      v3 = *v4;
      v5 = v8;
    }
    while ( *v4 );
LABEL_12:
    if ( v5 >= 2 )
      Value = icu_58::BytesTrie::readValue(v12 + 1, *v12 >> 1);
    else
LABEL_13:
      Value = -1;
  }
  icu_58::BytesTrie::~BytesTrie(&v10);
  return Value;
}

//----- (0000000000766DA4) ----------------------------------------------------
__int64 __fastcall icu_58::PropNameData::getPropertyEnum(_BYTE *a1)
{
  return icu_58::PropNameData::getPropertyOrValueEnum(0, a1);
}

//----- (0000000000876B20) ----------------------------------------------------
__int64 __fastcall icu_58::PropNameData::findProperty(int a1)
{
  int v1; // w9
  int v2; // w8

  if ( (a1 & 0x80000000) == 0 )
  {
    if ( a1 < 61 )
    {
      v1 = 0;
      v2 = 3;
      return (v2 + 2 * (a1 - v1));
    }
    if ( a1 >= 4096 )
    {
      if ( a1 < 4118 )
      {
        v2 = 127;
        v1 = 4096;
        return (v2 + 2 * (a1 - v1));
      }
      if ( a1 >= 0x2000 )
      {
        if ( a1 == 0x2000 )
        {
          v2 = 173;
          v1 = 0x2000;
          return (v2 + 2 * (a1 - v1));
        }
        if ( a1 >= 12288 )
        {
          if ( a1 == 12288 )
          {
            v2 = 177;
            v1 = 12288;
            return (v2 + 2 * (a1 - v1));
          }
          if ( a1 >= 0x4000 )
          {
            if ( a1 < 16398 )
            {
              v2 = 181;
              v1 = 0x4000;
              return (v2 + 2 * (a1 - v1));
            }
            if ( a1 == 28672 )
            {
              v2 = 211;
              v1 = 28672;
              return (v2 + 2 * (a1 - v1));
            }
          }
        }
      }
    }
  }
  return 0;
}
