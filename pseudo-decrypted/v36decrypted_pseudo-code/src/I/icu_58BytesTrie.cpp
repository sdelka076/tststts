//
// Group: icu_58BytesTrie
// Total functions: 13
//

//----- (00000000002230CC) ----------------------------------------------------
__int64 __fastcall icu_58::BytesTrie::current(__int64 a1)
{
  unsigned __int8 *v1; // x8
  unsigned int v2; // w8

  v1 = *(a1 + 16);
  if ( !v1 )
    return 0;
  if ( (*(a1 + 24) & 0x80000000) != 0 )
  {
    v2 = *v1;
    if ( v2 >= 0x20 )
      return v2 & 1 ^ 3;
  }
  return 1;
}

//----- (000000000035C0F8) ----------------------------------------------------
__int64 __fastcall icu_58::BytesTrie::getNextBytes(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // x10
  unsigned __int8 *v4; // x1
  unsigned int v5; // w19
  unsigned __int8 *v6; // x0
  unsigned __int64 v7; // x9
  int v9; // t1
  int v10; // t1
  unsigned __int8 v11; // [xsp+0h] [xbp-20h] BYREF
  unsigned __int8 v12; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v13; // [xsp+8h] [xbp-18h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 16);
  if ( !v2 )
    return 0;
  if ( (*(a1 + 24) & 0x80000000) == 0 )
  {
    v4 = &v11;
    v11 = *v2;
LABEL_4:
    v5 = 1;
    (*(*a2 + 16LL))(a2, v4, 1);
    return v5;
  }
  v6 = v2 + 1;
  v7 = *v2;
  if ( v7 >= 0x20 )
  {
    if ( (v7 & 1) == 0 )
    {
      if ( v7 >= 0xA2 )
      {
        if ( v7 > 0xD7 )
        {
          if ( v7 > 0xFB )
            v6 += ((v7 >> 1) & 1) + 3;
          else
            v6 = v2 + 3;
        }
        else
        {
          v6 = v2 + 2;
        }
      }
      v9 = *v6++;
      LODWORD(v7) = v9;
      goto LABEL_16;
    }
    return 0;
  }
LABEL_16:
  if ( v7 > 0xF )
  {
    v4 = &v12;
    v12 = *v6;
    goto LABEL_4;
  }
  if ( !v7 )
  {
    v10 = *v6++;
    LODWORD(v7) = v10;
  }
  v5 = v7 + 1;
  icu_58::BytesTrie::getNextBranchBytes(v6, v7 + 1, a2);
  return v5;
}

//----- (00000000004581F0) ----------------------------------------------------
__int64 __fastcall icu_58::BytesTrie::next(__int64 a1, _BYTE *a2, int a3)
{
  int v3; // w20
  _BYTE *v4; // x21
  unsigned __int8 *v6; // x1
  int v7; // w8
  __int64 v8; // x10
  int v9; // w9
  int v10; // t1
  unsigned __int8 *v11; // x8
  unsigned __int64 v12; // x2
  unsigned int v13; // t1
  __int64 result; // x0
  unsigned __int8 *v15; // x8
  unsigned int v16; // w8

  v3 = a3;
  v4 = a2;
  if ( (a3 & 0x80000000) == 0 )
  {
    if ( a3 )
      goto LABEL_3;
LABEL_40:
    v15 = *(a1 + 16);
    if ( v15 )
    {
      if ( (*(a1 + 24) & 0x80000000) != 0 )
      {
        v16 = *v15;
        if ( v16 >= 0x20 )
          return v16 & 1 ^ 3;
      }
      return 1;
    }
    return 0;
  }
  if ( !*a2 )
    goto LABEL_40;
LABEL_3:
  v6 = *(a1 + 16);
  if ( !v6 )
    return 0;
  v7 = *(a1 + 24);
  if ( a3 < 0 )
    goto LABEL_12;
LABEL_5:
  if ( !v3 )
  {
LABEL_46:
    *(a1 + 24) = v7;
    *(a1 + 16) = v6;
    if ( v7 < 0 )
    {
      v16 = *v6;
      if ( v16 >= 0x20 )
        return v16 & 1 ^ 3;
    }
    return 1;
  }
  v8 = 0;
  while ( 1 )
  {
    v9 = v4[v8];
    if ( v7 < 0 )
      break;
    if ( v9 != v6[v8] )
      goto LABEL_45;
    ++v8;
    --v7;
    if ( v3 == v8 )
    {
      v6 += v8;
      goto LABEL_46;
    }
  }
  v4 += v8 + 1;
  v3 += ~v8;
  v6 += v8;
  while ( 1 )
  {
    *(a1 + 24) = v7;
    while ( 1 )
    {
      while ( 1 )
      {
        v11 = v6;
        v13 = *v6++;
        v12 = v13;
        if ( v13 > 0xF )
          break;
        result = icu_58::BytesTrie::branchNext(a1, v6, v12, v9);
        if ( !result )
          return result;
        if ( v3 < 0 )
        {
          LOBYTE(v9) = *v4;
          if ( !*v4 )
            return result;
          if ( result == 2 )
            goto LABEL_45;
        }
        else
        {
          if ( !v3 )
            return result;
          LOBYTE(v9) = *v4;
          --v3;
          if ( result == 2 )
            goto LABEL_45;
        }
        v6 = *(a1 + 16);
        ++v4;
      }
      if ( v12 <= 0x1F )
        break;
      if ( (v12 & 1) != 0 )
        goto LABEL_45;
      if ( v12 >= 0xA2 )
      {
        if ( v12 <= 0xD7 )
        {
          v6 = v11 + 2;
        }
        else if ( v12 > 0xFB )
        {
          v6 += ((v12 >> 1) & 1) + 3;
        }
        else
        {
          v6 = v11 + 3;
        }
      }
    }
    if ( v9 != *v6 )
      break;
    v6 = v11 + 2;
    v7 = v12 - 17;
    if ( (v3 & 0x80000000) == 0 )
      goto LABEL_5;
LABEL_12:
    LOBYTE(v9) = *v4;
    if ( !*v4 )
      goto LABEL_46;
    ++v4;
    while ( (v7 & 0x80000000) == 0 )
    {
      if ( *v6 != v9 )
        goto LABEL_45;
      v10 = *v4++;
      LOBYTE(v9) = v10;
      ++v6;
      --v7;
      if ( !v10 )
        goto LABEL_46;
    }
  }
LABEL_45:
  *(a1 + 16) = 0;
  return 0;
}

//----- (00000000004731F0) ----------------------------------------------------
__int64 __fastcall icu_58::BytesTrie::next(__int64 a1, int a2)
{
  unsigned __int8 *v2; // x9
  int v4; // w10
  unsigned __int8 *v5; // x1
  unsigned int v6; // w2
  int v7; // w3
  unsigned int v8; // w8
  unsigned int v10; // t1

  v2 = *(a1 + 16);
  if ( !v2 )
    return 0;
  v4 = *(a1 + 24);
  v5 = v2 + 1;
  v6 = *v2;
  if ( a2 >= 0 )
    v7 = a2;
  else
    v7 = a2 + 256;
  if ( v4 < 0 )
  {
    while ( 1 )
    {
      if ( v6 < 0x10 )
        return icu_58::BytesTrie::branchNext(a1, v5, v6, v7);
      if ( v6 <= 0x1Fu )
        break;
      if ( (v6 & 1) != 0 )
        goto LABEL_26;
      if ( v6 >= 0xA2u )
      {
        if ( v6 <= 0xD7u )
        {
          v5 = v2 + 2;
        }
        else if ( v6 > 0xFBu )
        {
          v5 += ((v6 >> 1) & 1) + 3;
        }
        else
        {
          v5 = v2 + 3;
        }
      }
      v2 = v5;
      v10 = *v5++;
      v6 = v10;
    }
    if ( v7 == *v5 )
    {
      *(a1 + 24) = v6 - 17;
      *(a1 + 16) = v2 + 2;
      if ( (v6 - 17) < 0 )
      {
        v8 = v2[2];
        if ( v8 >= 0x20 )
          return v8 & 1 ^ 3;
      }
      return 1;
    }
  }
  else if ( v7 == v6 )
  {
    *(a1 + 24) = v4 - 1;
    *(a1 + 16) = v5;
    if ( v4 <= 0 )
    {
      v8 = *v5;
      if ( v8 >= 0x20 )
        return v8 & 1 ^ 3;
    }
    return 1;
  }
LABEL_26:
  *(a1 + 16) = 0;
  return 0;
}

//----- (000000000052CCD0) ----------------------------------------------------
__int64 __fastcall icu_58::BytesTrie::getNextBranchBytes(unsigned __int8 *a1, int a2, __int64 a3)
{
  int v4; // w20
  unsigned __int8 *v5; // x21
  unsigned __int8 *v6; // x24
  unsigned int v7; // w8
  unsigned __int8 *v8; // x9
  int v9; // w9
  unsigned __int64 v10; // x8
  unsigned __int8 *v11; // x21
  unsigned __int64 v12; // x8
  unsigned __int8 v14[4]; // [xsp+0h] [xbp-40h] BYREF
  unsigned __int8 v15[4]; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v16; // [xsp+8h] [xbp-38h]

  v4 = a2;
  v5 = a1;
  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 >= 6 )
  {
    do
    {
      v7 = v5[1];
      v6 = v5 + 2;
      v8 = v5 + 2;
      if ( v7 >= 0xC0 )
      {
        if ( v7 > 0xEF )
        {
          if ( v7 > 0xFD )
          {
            v9 = *v6;
            if ( v7 == 254 )
            {
              v7 = (v9 << 16) | (v5[3] << 8) | v5[4];
              v8 = v5 + 5;
            }
            else
            {
              v7 = (v9 << 24) | (v5[3] << 16) | (v5[4] << 8) | v5[5];
              v8 = v5 + 6;
            }
          }
          else
          {
            v7 = ((v5[2] << 8) | (v5[1] << 16) | v5[3]) - 15728640;
            v8 = v5 + 4;
          }
        }
        else
        {
          v8 = v5 + 3;
          v7 = (v5[2] | (v5[1] << 8)) - 49152;
        }
      }
      icu_58::BytesTrie::getNextBranchBytes(&v8[v7], v4 >> 1, a3);
      v10 = v5[1];
      v4 -= v4 >> 1;
      if ( v10 >= 0xC0 )
      {
        if ( v10 <= 0xEF )
        {
          v6 = v5 + 3;
        }
        else if ( v10 > 0xFD )
        {
          v6 += (v10 & 1) + 3;
        }
        else
        {
          v6 = v5 + 4;
        }
      }
      v5 = v6;
    }
    while ( v4 > 5 );
  }
  else
  {
    v6 = a1;
  }
  do
  {
    v15[0] = *v6;
    v11 = v6;
    (*(*a3 + 16LL))(a3, v15, 1);
    v12 = v6[1];
    v6 += 2;
    if ( v12 >= 0xA2 )
    {
      if ( v12 <= 0xD7 )
      {
        v6 = v11 + 3;
      }
      else if ( v12 > 0xFB )
      {
        v6 += ((v12 >> 1) & 1) + 3;
      }
      else
      {
        v6 = v11 + 4;
      }
    }
    --v4;
  }
  while ( v4 > 1 );
  v14[0] = *v6;
  return (*(*a3 + 16LL))(a3, v14, 1);
}

//----- (000000000055E234) ----------------------------------------------------
unsigned __int8 *__fastcall icu_58::BytesTrie::findUniqueValue(
        unsigned __int8 *result,
        unsigned int a2,
        int *a3,
        __int64 a4,
        int *a5)
{
  unsigned __int8 *i; // x8
  unsigned int v8; // t1
  unsigned int v9; // w10
  int v10; // w10
  unsigned __int64 v11; // x9
  int v12; // w11

  do
  {
LABEL_5:
    for ( i = result; ; result = i )
    {
      v8 = *result++;
      v11 = v8;
      if ( v8 <= 0xF )
        break;
      if ( v11 > 0x1F )
      {
        v9 = v11 >> 1;
        if ( v11 > 0xA1 )
        {
          if ( v11 > 0xD7 )
          {
            if ( v11 > 0xFB )
            {
              v12 = *result;
              if ( v9 == 126 )
              {
                v10 = (v12 << 16) | (i[2] << 8) | i[3];
                if ( !a2 )
                  goto LABEL_18;
              }
              else
              {
                v10 = (v12 << 24) | (i[2] << 16) | (i[3] << 8) | i[4];
                if ( !a2 )
                  goto LABEL_18;
              }
            }
            else
            {
              v10 = ((i[1] << 8) | (v11 >> 1 << 16) | i[2]) - 7077888;
              if ( !a2 )
                goto LABEL_18;
            }
          }
          else
          {
            v10 = (*result | (v11 >> 1 << 8)) - 20736;
            if ( !a2 )
              goto LABEL_18;
          }
LABEL_11:
          if ( v10 != *a3 )
            return 0;
          if ( (v11 & 1) != 0 )
            return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
        }
        else
        {
          v10 = v9 - 16;
          if ( a2 )
            goto LABEL_11;
LABEL_18:
          a2 = 1;
          *a3 = v10;
          if ( (v11 & 1) != 0 )
            return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
        }
        if ( v11 >= 0xA2 )
        {
          if ( v11 > 0xD7 )
          {
            if ( v11 > 0xFB )
              result += ((v11 >> 1) & 1) + 3;
            else
              result = i + 3;
          }
          else
          {
            result = i + 2;
          }
        }
        goto LABEL_5;
      }
      i = &result[v11 - 15];
    }
    if ( !v11 )
    {
      LODWORD(v11) = i[1];
      result = i + 2;
    }
    result = icu_58::BytesTrie::findUniqueValueFromBranch(result, v11 + 1, a2, a3, a5);
    a2 = 1;
  }
  while ( result );
  return result;
}
// 55E25C: variable 'a5' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (0000000000584E94) ----------------------------------------------------
__int64 __fastcall icu_58::BytesTrie::readValue(unsigned __int8 *a1, int a2)
{
  if ( a2 <= 80 )
    return (a2 - 16);
  if ( a2 <= 107 )
    return (*a1 | (a2 << 8)) - 20736;
  if ( a2 <= 125 )
    return ((*a1 << 8) | (a2 << 16) | a1[1]) - 7077888;
  if ( a2 == 126 )
    return (*a1 << 16) | (a1[1] << 8) | a1[2];
  return _byteswap_ulong(*a1);
}

//----- (00000000005D50B4) ----------------------------------------------------
// Alternative name is '_ZN6icu_589BytesTrieD1Ev'
void __fastcall icu_58::BytesTrie::~BytesTrie(void **a1)
{
  _uprv_free_58(*a1);
}

//----- (00000000005FF89C) ----------------------------------------------------
__int64 __fastcall icu_58::BytesTrie::branchNext(__int64 a1, unsigned __int8 *a2, int a3, int a4)
{
  int v4; // t1
  int v5; // w9
  unsigned __int8 *v6; // x10
  unsigned int v7; // w9
  unsigned __int8 *v8; // x10
  unsigned int v9; // w11
  unsigned __int64 v10; // x12
  int v11; // w10
  unsigned __int8 *v12; // x8
  unsigned __int8 *v13; // x10
  int v14; // t1
  unsigned __int64 v15; // x11
  unsigned __int8 *v16; // x10
  int v17; // t1
  unsigned int v18; // w8
  unsigned int v20; // w11
  unsigned __int8 *v21; // x9
  unsigned int v22; // w10
  int v23; // w10
  unsigned int v24; // w8
  int v25; // w9
  unsigned int v26; // w8

  if ( !a3 )
  {
    v4 = *a2++;
    a3 = v4;
  }
  v5 = a3 + 1;
  if ( a3 < 5 )
  {
    v8 = a2;
  }
  else
  {
    do
    {
      v9 = v5 >> 1;
      if ( *a2 <= a4 )
      {
        v10 = a2[1];
        v5 -= v9;
        v8 = a2 + 2;
        if ( v10 >= 0xC0 )
        {
          if ( v10 > 0xEF )
          {
            if ( v10 > 0xFD )
              v8 += (v10 & 1) + 3;
            else
              v8 = a2 + 4;
          }
          else
          {
            v8 = a2 + 3;
          }
        }
      }
      else
      {
        v7 = a2[1];
        v6 = a2 + 2;
        if ( v7 >= 0xC0 )
        {
          if ( v7 <= 0xEF )
          {
            v6 = a2 + 3;
            v7 = (a2[2] | (a2[1] << 8)) - 49152;
          }
          else if ( v7 > 0xFD )
          {
            v11 = *v6;
            if ( v7 == 254 )
            {
              v7 = (v11 << 16) | (a2[3] << 8) | a2[4];
              v6 = a2 + 5;
            }
            else
            {
              v7 = (v11 << 24) | (a2[3] << 16) | (a2[4] << 8) | a2[5];
              v6 = a2 + 6;
            }
          }
          else
          {
            v7 = ((v7 << 16) - 15728640) | (a2[2] << 8) | a2[3];
            v6 = a2 + 4;
          }
        }
        v8 = &v6[v7];
        v5 = v9;
      }
      a2 = v8;
    }
    while ( v5 > 5 );
  }
  while ( 1 )
  {
    v12 = v8;
    v14 = *v8;
    v13 = v8 + 1;
    if ( v14 == a4 )
      break;
    v15 = v12[1];
    --v5;
    v8 = v12 + 2;
    if ( v15 < 0xA2 )
      goto LABEL_25;
    if ( v15 <= 0xD7 )
    {
LABEL_24:
      v8 = v12 + 3;
LABEL_25:
      if ( v5 <= 1 )
        goto LABEL_31;
    }
    else
    {
      if ( v15 > 0xFB )
      {
        v12 = &v8[(v15 >> 1) & 1];
        goto LABEL_24;
      }
      v8 = v12 + 4;
      if ( v5 <= 1 )
      {
LABEL_31:
        v17 = *v8;
        v16 = v8 + 1;
        if ( v17 == a4 )
        {
          *(a1 + 16) = v16;
          v18 = *v16;
          if ( v18 < 0x20 )
            return 1;
          else
            return v18 & 1 ^ 3;
        }
        else
        {
          *(a1 + 16) = 0;
          return 0;
        }
      }
    }
  }
  v20 = *v13;
  if ( (v20 & 1) != 0 )
  {
    v24 = 2;
  }
  else
  {
    v21 = v12 + 2;
    v22 = v20 >> 1;
    if ( v20 > 0xA1 )
    {
      if ( v20 > 0xD7 )
      {
        if ( v20 > 0xFB )
        {
          v25 = *v21;
          if ( v22 == 126 )
          {
            v23 = (v25 << 16) | (v12[3] << 8) | v12[4];
            v21 = v12 + 5;
          }
          else
          {
            v23 = (v25 << 24) | (v12[3] << 16) | (v12[4] << 8) | v12[5];
            v21 = v12 + 6;
          }
        }
        else
        {
          v23 = ((v12[2] << 8) | (v20 >> 1 << 16) | v12[3]) - 7077888;
          v21 = v12 + 4;
        }
      }
      else
      {
        v21 = v12 + 3;
        v23 = (v12[2] | (v20 >> 1 << 8)) - 20736;
      }
    }
    else
    {
      v23 = v22 - 16;
    }
    v13 = &v21[v23];
    v26 = *v13;
    if ( v26 < 0x20 )
      v24 = 1;
    else
      v24 = v26 & 1 ^ 3;
  }
  *(a1 + 16) = v13;
  return v24;
}

//----- (00000000006FAFBC) ----------------------------------------------------
__int64 __fastcall icu_58::BytesTrie::jumpByDelta(unsigned __int8 *a1)
{
  unsigned int v1; // w8
  unsigned __int8 *v2; // x9
  int v4; // w9

  v2 = a1 + 1;
  v1 = *a1;
  if ( v1 < 0xC0 )
    return &v2[*a1];
  if ( v1 <= 0xEF )
    return &a1[(a1[1] | (*a1 << 8)) - 49150];
  if ( v1 <= 0xFD )
    return &a1[((a1[1] << 8) | (*a1 << 16) | a1[2]) - 15728637];
  v4 = *v2;
  if ( v1 == 254 )
    return &a1[((v4 << 16) | (a1[2] << 8) | a1[3]) + 4];
  else
    return &a1[((v4 << 24) | (a1[2] << 16) | (a1[3] << 8) | a1[4]) + 5];
}

//----- (0000000000745004) ----------------------------------------------------
unsigned __int8 *__fastcall icu_58::BytesTrie::findUniqueValueFromBranch(
        unsigned __int8 *a1,
        int a2,
        unsigned int a3,
        int *a4,
        int *a5)
{
  int v7; // w20
  unsigned __int8 *v8; // x22
  unsigned __int8 *v9; // x25
  unsigned int v10; // w8
  unsigned __int8 *v11; // x9
  int v12; // w9
  unsigned __int8 *result; // x0
  unsigned __int64 v14; // x8
  unsigned __int64 v15; // x8
  unsigned __int8 *v16; // x9
  unsigned __int64 v17; // x10
  int v18; // w10
  int v19; // w9
  int v20; // w11
  int v21; // w11
  __int64 v22; // x12
  int v23; // w10

  v7 = a2;
  v8 = a1;
  if ( a2 < 6 )
  {
    v9 = a1;
    goto LABEL_23;
  }
  while ( 1 )
  {
    v10 = v8[1];
    v9 = v8 + 2;
    v11 = v8 + 2;
    if ( v10 >= 0xC0 )
    {
      if ( v10 > 0xEF )
      {
        if ( v10 > 0xFD )
        {
          v12 = *v9;
          if ( v10 == 254 )
          {
            v10 = (v12 << 16) | (v8[3] << 8) | v8[4];
            v11 = v8 + 5;
          }
          else
          {
            v10 = (v12 << 24) | (v8[3] << 16) | (v8[4] << 8) | v8[5];
            v11 = v8 + 6;
          }
        }
        else
        {
          v10 = ((v10 << 16) - 15728640) | (v8[2] << 8) | v8[3];
          v11 = v8 + 4;
        }
      }
      else
      {
        v11 = v8 + 3;
        v10 = (v8[2] | (v8[1] << 8)) - 49152;
      }
    }
    result = icu_58::BytesTrie::findUniqueValueFromBranch(&v11[v10], (v7 >> 1), a3, a4, a5);
    if ( !result )
      return result;
    v14 = v8[1];
    v7 -= v7 >> 1;
    if ( v14 >= 0xC0 )
    {
      if ( v14 <= 0xEF )
      {
        v9 = v8 + 3;
      }
      else if ( v14 > 0xFD )
      {
        v9 += (v14 & 1) + 3;
      }
      else
      {
        v9 = v8 + 4;
      }
    }
    v8 = v9;
    if ( v7 <= 5 )
    {
      while ( 1 )
      {
LABEL_23:
        v15 = v9[1];
        v16 = v9 + 2;
        v17 = v15 >> 1;
        if ( v15 >= 0xA2 )
        {
          if ( v15 >= 0xD8 )
          {
            if ( v15 >= 0xFC )
            {
              v20 = *v16;
              if ( v17 == 126 )
              {
                v21 = v20 << 16;
                v22 = 4;
                v23 = v9[3] << 8;
              }
              else
              {
                v23 = (v20 << 24) | (v9[3] << 16);
                v21 = v9[4] << 8;
                v22 = 5;
              }
              v18 = v23 | v21 | v9[v22];
              v9 = &v16[((v15 >> 1) & 1) + 3];
              if ( (v15 & 1) == 0 )
              {
LABEL_20:
                if ( !icu_58::BytesTrie::findUniqueValue(&v9[v18], a3, a4, a4) )
                  return 0;
                goto LABEL_21;
              }
            }
            else
            {
              v18 = ((v17 << 16) - 7077888) | (v9[2] << 8) | v9[3];
              v9 += 4;
              if ( (v15 & 1) == 0 )
                goto LABEL_20;
            }
          }
          else
          {
            v19 = v9[2];
            v9 += 3;
            v18 = (v19 & 0xFFFF80FF | ((v17 & 0x7F) << 8)) - 20736;
            if ( (v15 & 1) == 0 )
              goto LABEL_20;
          }
        }
        else
        {
          v18 = v17 - 16;
          v9 += 2;
          if ( (v15 & 1) == 0 )
            goto LABEL_20;
        }
        if ( !a3 )
        {
          *a4 = v18;
LABEL_21:
          a3 = 1;
          goto LABEL_22;
        }
        if ( v18 != *a4 )
          return 0;
LABEL_22:
        if ( --v7 <= 1 )
          return v9 + 1;
      }
    }
  }
}
// 745100: variable 'a5' is possibly undefined
// 745154: variable 'a4' is possibly undefined
// 55E234: using guessed type _QWORD icu_58::BytesTrie::findUniqueValue(icu_58::BytesTrie *__hidden this, const unsigned __int8 *, signed __int8, int *);

//----- (000000000091BA60) ----------------------------------------------------
__int64 __fastcall icu_58::BytesTrie::nextImpl(__int64 a1, unsigned __int8 *a2, int a3)
{
  unsigned __int8 *v4; // x8
  unsigned int v5; // w2
  unsigned int v6; // t1
  unsigned __int8 *v8; // x8
  unsigned int v9; // w8

  while ( 1 )
  {
    v4 = a2;
    v6 = *a2++;
    v5 = v6;
    if ( v6 < 0x10 )
      return icu_58::BytesTrie::branchNext(a1, a2, v5, a3);
    if ( v5 <= 0x1Fu )
      break;
    if ( (v5 & 1) != 0 )
      goto LABEL_16;
    if ( v5 >= 0xA2u )
    {
      if ( v5 <= 0xD7u )
      {
        a2 = v4 + 2;
      }
      else if ( v5 > 0xFBu )
      {
        a2 += ((v5 >> 1) & 1) + 3;
      }
      else
      {
        a2 = v4 + 3;
      }
    }
  }
  if ( *a2 != a3 )
  {
LABEL_16:
    *(a1 + 16) = 0;
    return 0;
  }
  v8 = v4 + 2;
  *(a1 + 24) = v5 - 17;
  *(a1 + 16) = v8;
  if ( (v5 - 17) >= 0 )
    return 1;
  v9 = *v8;
  if ( v9 < 0x20 )
    return 1;
  else
    return v9 & 1 ^ 3;
}

//----- (000000000091DB7C) ----------------------------------------------------
__int64 __fastcall icu_58::BytesTrie::append(__int64 a1, char a2)
{
  _BYTE v3[4]; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v4; // [xsp+8h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3[0] = a2;
  return (*(*a1 + 16LL))(a1, v3, 1);
}
