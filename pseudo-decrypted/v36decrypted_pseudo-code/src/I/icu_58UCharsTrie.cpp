//
// Group: icu_58UCharsTrie
// Total functions: 12
//

//----- (0000000000194C14) ----------------------------------------------------
__int64 __fastcall icu_58::UCharsTrie::nextImpl(__int64 a1, unsigned __int16 *a2, int a3)
{
  unsigned __int16 *v4; // x1
  unsigned int v5; // w2
  unsigned int v6; // t1
  unsigned __int16 *v8; // x1
  int v9; // t1
  unsigned int v10; // w8

  v6 = *a2;
  v4 = a2 + 1;
  v5 = v6;
  if ( v6 < 0x30 )
    return icu_58::UCharsTrie::branchNext(a1, v4, v5, a3);
  while ( v5 > 0x3F )
  {
    if ( (v5 & 0x8000) != 0 )
      goto LABEL_15;
    if ( v5 >> 6 < 0x101 )
    {
LABEL_4:
      v5 &= 0x3Fu;
      if ( v5 < 0x30 )
        return icu_58::UCharsTrie::branchNext(a1, v4, v5, a3);
    }
    else
    {
      if ( v5 >> 6 > 0x1FE )
      {
        v4 += 2;
        goto LABEL_4;
      }
      ++v4;
      v5 &= 0x3Fu;
      if ( v5 < 0x30 )
        return icu_58::UCharsTrie::branchNext(a1, v4, v5, a3);
    }
  }
  v9 = *v4;
  v8 = v4 + 1;
  if ( v9 != a3 )
  {
LABEL_15:
    *(a1 + 16) = 0;
    return 0;
  }
  *(a1 + 24) = v5 - 49;
  *(a1 + 16) = v8;
  if ( (v5 - 49) >= 0 )
    return 1;
  v10 = *v8;
  if ( v10 < 0x40 )
    return 1;
  else
    return (v10 >> 15) ^ 3;
}

//----- (000000000022F6F4) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::UCharsTrie::findUniqueValue(
        unsigned __int16 *a1,
        unsigned int a2,
        int *a3,
        __int64 a4,
        int *a5)
{
  unsigned __int16 *v5; // x0
  unsigned int v6; // w8
  unsigned int v7; // t1
  unsigned int v10; // w9
  unsigned __int16 *v11; // x0
  unsigned int v12; // t1
  unsigned int v13; // t1
  unsigned __int16 *result; // x0
  unsigned int v15; // t1
  unsigned int v16; // w9
  unsigned int v17; // w10

  v7 = *a1;
  v5 = a1 + 1;
  v6 = v7;
  v10 = v7 - 47;
  if ( v7 > 0x2F )
  {
    while ( 1 )
    {
LABEL_5:
      while ( v6 <= 0x3F )
      {
        v11 = &v5[v10];
        v12 = *v11;
        v5 = v11 + 1;
        v6 = v12;
        v10 = v12 - 47;
        if ( v12 <= 0x2F )
          goto LABEL_7;
      }
      v16 = v6 >> 6;
      if ( (v6 & 0x8000) != 0 )
      {
        v17 = v6 & 0x7FFF;
        if ( v17 < 0x4000 )
          goto LABEL_16;
        if ( v17 != 0x7FFF )
        {
          v17 = (*v5 | ((v6 & 0x7FFF) << 16)) - 0x40000000;
LABEL_16:
          if ( !a2 )
            goto LABEL_29;
          goto LABEL_17;
        }
      }
      else
      {
        if ( v16 <= 0x100 )
        {
          v17 = v16 - 1;
          if ( !a2 )
            goto LABEL_29;
          goto LABEL_17;
        }
        if ( v16 <= 0x1FE )
        {
          v17 = (*v5 | (((v6 >> 6) & 0x1FF) << 16)) - 16842752;
          if ( !a2 )
            goto LABEL_29;
          goto LABEL_17;
        }
      }
      v17 = v5[1] | (*v5 << 16);
      if ( !a2 )
      {
LABEL_29:
        a2 = 1;
        *a3 = v17;
        if ( (v6 & 0x8000) != 0 )
          return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
        goto LABEL_19;
      }
LABEL_17:
      if ( v17 != *a3 )
        return 0;
      if ( (v6 & 0x8000) != 0 )
        return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
LABEL_19:
      if ( v16 >= 0x101 )
      {
        if ( v16 > 0x1FE )
          v5 += 2;
        else
          ++v5;
      }
      v6 &= 0x3Fu;
      v10 = v6 - 47;
      if ( v6 <= 0x2F )
        goto LABEL_7;
    }
  }
  while ( 1 )
  {
LABEL_7:
    if ( !v6 )
    {
      v13 = *v5++;
      v6 = v13;
    }
    result = icu_58::UCharsTrie::findUniqueValueFromBranch(v5, v6 + 1, a2, a3, a5);
    if ( !result )
      return result;
    v15 = *result;
    v5 = result + 1;
    v6 = v15;
    a2 = 1;
    v10 = v15 - 47;
    if ( v15 > 0x2F )
      goto LABEL_5;
  }
}
// 22F760: variable 'a5' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (000000000023F0F4) ----------------------------------------------------
__int64 __fastcall icu_58::UCharsTrie::next(__int64 a1, _WORD *a2, int a3)
{
  int v3; // w21
  _WORD *v4; // x20
  unsigned __int16 *v6; // x1
  unsigned int v7; // w8
  __int64 v8; // x10
  int v9; // w11
  int v10; // w9
  int v11; // t1
  unsigned __int16 *v12; // x1
  unsigned int v13; // w2
  unsigned int v14; // t1
  __int64 result; // x0
  unsigned __int16 *v16; // x8
  unsigned int v17; // w8

  v3 = a3;
  v4 = a2;
  if ( (a3 & 0x80000000) == 0 )
  {
    if ( a3 )
      goto LABEL_3;
LABEL_40:
    v16 = *(a1 + 16);
    if ( v16 )
    {
      if ( (*(a1 + 24) & 0x80000000) != 0 )
      {
        v17 = *v16;
        if ( v17 >= 0x40 )
          return (v17 >> 15) ^ 3;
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
  do
  {
    if ( !v3 )
      goto LABEL_46;
    v8 = 0;
    v9 = 1 - v3;
    while ( 1 )
    {
      v10 = v4[v8];
      if ( (v7 & 0x80000000) != 0 )
        break;
      if ( v10 != v6[v8] )
        goto LABEL_45;
      ++v9;
      --v7;
      ++v8;
      if ( v9 == 1 )
      {
        v6 = (v6 + v8 * 2);
        goto LABEL_46;
      }
    }
    v3 = -v9;
    v4 = (v4 + v8 * 2 + 2);
    v6 = (v6 + v8 * 2);
LABEL_18:
    *(a1 + 24) = v7;
    while ( 1 )
    {
      v14 = *v6;
      v12 = v6 + 1;
      v13 = v14;
      if ( v14 > 0x2F )
        break;
LABEL_28:
      result = icu_58::UCharsTrie::branchNext(a1, v12, v13, v10);
      if ( !result )
        return result;
      if ( v3 < 0 )
      {
        LOWORD(v10) = *v4;
        if ( !*v4 )
          return result;
        if ( result == 2 )
          goto LABEL_45;
      }
      else
      {
        if ( !v3 )
          return result;
        LOWORD(v10) = *v4;
        --v3;
        if ( result == 2 )
          goto LABEL_45;
      }
      v6 = *(a1 + 16);
      ++v4;
    }
    while ( v13 > 0x3F )
    {
      if ( (v13 & 0x8000) != 0 )
        goto LABEL_45;
      if ( v13 >> 6 < 0x101 )
      {
LABEL_22:
        v13 &= 0x3Fu;
        if ( v13 <= 0x2F )
          goto LABEL_28;
      }
      else
      {
        if ( v13 >> 6 > 0x1FE )
        {
          v12 += 2;
          goto LABEL_22;
        }
        ++v12;
        v13 &= 0x3Fu;
        if ( v13 <= 0x2F )
          goto LABEL_28;
      }
    }
    if ( v10 != *v12 )
    {
LABEL_45:
      *(a1 + 16) = 0;
      return 0;
    }
    v6 = v12 + 1;
    v7 = v13 - 49;
  }
  while ( (v3 & 0x80000000) == 0 );
LABEL_12:
  LOWORD(v10) = *v4;
  if ( *v4 )
  {
    ++v4;
    while ( (v7 & 0x80000000) == 0 )
    {
      if ( *v6 != v10 )
        goto LABEL_45;
      v11 = *v4++;
      LOWORD(v10) = v11;
      ++v6;
      --v7;
      if ( !v11 )
        goto LABEL_46;
    }
    goto LABEL_18;
  }
LABEL_46:
  *(a1 + 24) = v7;
  *(a1 + 16) = v6;
  if ( (v7 & 0x80000000) != 0 )
  {
    v17 = *v6;
    if ( v17 >= 0x40 )
      return (v17 >> 15) ^ 3;
  }
  return 1;
}

//----- (000000000039C998) ----------------------------------------------------
__int64 __fastcall icu_58::UCharsTrie::firstForCodePoint(__int64 a1, int a2)
{
  unsigned __int16 *v4; // x1
  unsigned __int16 *v5; // x1
  unsigned int v6; // w2
  unsigned int v7; // t1
  unsigned __int16 *v9; // x1
  unsigned __int16 *v10; // x1
  unsigned int v11; // w2
  unsigned int v12; // t1
  unsigned __int16 *v13; // x1
  int v14; // t1
  unsigned int v15; // w8
  unsigned __int16 *v16; // x1
  int v17; // t1
  unsigned int v18; // w8

  if ( a2 >= 0x10000 )
  {
    v9 = *(a1 + 8);
    *(a1 + 24) = -1;
    v12 = *v9;
    v10 = v9 + 1;
    v11 = v12;
    if ( v12 >= 0x30 )
    {
      while ( v11 > 0x3F )
      {
        if ( (v11 & 0x8000) != 0 )
          goto LABEL_32;
        if ( v11 >> 6 >= 0x101 )
        {
          if ( v11 >> 6 > 0x1FE )
            v10 += 2;
          else
            ++v10;
        }
        v11 &= 0x3Fu;
        if ( v11 < 0x30 )
          goto LABEL_21;
      }
      v17 = *v10;
      v16 = v10 + 1;
      if ( v17 != ((a2 >> 10) - 10304) )
        goto LABEL_32;
      *(a1 + 24) = v11 - 49;
      *(a1 + 16) = v16;
      if ( (v11 - 49) < 0 )
      {
        v18 = *v16;
        if ( v18 >= 0x40 && (((v18 >> 15) ^ 3) & 1) == 0 )
          return 0;
      }
    }
    else
    {
LABEL_21:
      if ( (icu_58::UCharsTrie::branchNext(a1, v10, v11, ((a2 >> 10) - 10304)) & 1) == 0 )
        return 0;
    }
    return icu_58::UCharsTrie::next(a1, a2 & 0x3FF | 0xDC00u);
  }
  v4 = *(a1 + 8);
  *(a1 + 24) = -1;
  v7 = *v4;
  v5 = v4 + 1;
  v6 = v7;
  if ( v7 < 0x30 )
    return icu_58::UCharsTrie::branchNext(a1, v5, v6, a2);
  while ( v6 > 0x3F )
  {
    if ( (v6 & 0x8000) != 0 )
      goto LABEL_32;
    if ( v6 >> 6 < 0x101 )
    {
LABEL_5:
      v6 &= 0x3Fu;
      if ( v6 < 0x30 )
        return icu_58::UCharsTrie::branchNext(a1, v5, v6, a2);
    }
    else
    {
      if ( v6 >> 6 > 0x1FE )
      {
        v5 += 2;
        goto LABEL_5;
      }
      ++v5;
      v6 &= 0x3Fu;
      if ( v6 < 0x30 )
        return icu_58::UCharsTrie::branchNext(a1, v5, v6, a2);
    }
  }
  v14 = *v5;
  v13 = v5 + 1;
  if ( v14 != a2 )
  {
LABEL_32:
    *(a1 + 16) = 0;
    return 0;
  }
  *(a1 + 24) = v6 - 49;
  *(a1 + 16) = v13;
  if ( (v6 - 49) >= 0 )
    return 1;
  v15 = *v13;
  if ( v15 < 0x40 )
    return 1;
  else
    return (v15 >> 15) ^ 3;
}

//----- (00000000003F8D5C) ----------------------------------------------------
__int64 __fastcall icu_58::UCharsTrie::branchNext(__int64 a1, unsigned __int16 *a2, int a3, int a4)
{
  int v4; // t1
  int v5; // w8
  int v6; // w11
  int v7; // w8
  unsigned __int16 *v8; // x12
  unsigned int v9; // w12
  unsigned __int16 *v10; // x10
  unsigned int v11; // w10
  unsigned __int16 *v12; // x1
  int v13; // t1
  unsigned int v14; // w8
  unsigned int v16; // w8
  unsigned __int16 *v17; // x9
  unsigned int v18; // w8
  unsigned int v19; // w8

  if ( !a3 )
  {
    v4 = *a2++;
    a3 = v4;
  }
  v5 = a3 + 1;
  if ( a3 >= 5 )
  {
    do
    {
      while ( 1 )
      {
        v6 = v5 >> 1;
        if ( *a2 > a4 )
          break;
        v9 = a2[1];
        v5 -= v6;
        if ( v9 >> 10 < 0x3F )
        {
          a2 += 2;
          if ( v5 <= 5 )
            goto LABEL_21;
        }
        else if ( v9 == 0xFFFF )
        {
          a2 += 4;
          if ( v5 <= 5 )
            goto LABEL_21;
        }
        else
        {
          a2 += 3;
          if ( v5 <= 5 )
            goto LABEL_21;
        }
      }
      v7 = a2[1];
      if ( v7 >> 10 < 0x3F )
      {
        v8 = a2 + 2;
      }
      else if ( v7 == 0xFFFF )
      {
        v7 = a2[3] | (a2[2] << 16);
        v8 = a2 + 4;
      }
      else
      {
        v8 = a2 + 3;
        v7 = (a2[2] | (v7 << 16)) + 0x4000000;
      }
      a2 = &v8[v7];
      v5 = v6;
    }
    while ( v6 > 5 );
  }
LABEL_21:
  while ( 1 )
  {
    v10 = a2 + 1;
    if ( *a2 == a4 )
      break;
    --v5;
    v11 = a2[1] & 0x7FFF;
    if ( v11 < 0x4000 )
    {
      a2 += 2;
      if ( v5 <= 1 )
        goto LABEL_27;
    }
    else if ( v11 == 0x7FFF )
    {
      a2 += 4;
      if ( v5 <= 1 )
        goto LABEL_27;
    }
    else
    {
      a2 += 3;
      if ( v5 <= 1 )
      {
LABEL_27:
        v13 = *a2;
        v12 = a2 + 1;
        if ( v13 == a4 )
        {
          *(a1 + 16) = v12;
          v14 = *v12;
          if ( v14 < 0x40 )
            return 1;
          else
            return (v14 >> 15) ^ 3;
        }
        else
        {
          *(a1 + 16) = 0;
          return 0;
        }
      }
    }
  }
  v16 = *v10;
  if ( (v16 & 0x8000) != 0 )
  {
    v18 = 2;
  }
  else
  {
    if ( v16 >= 0x4000 )
    {
      if ( v16 > 0x7FFE )
      {
        v16 = a2[3] | (a2[2] << 16);
        v17 = a2 + 4;
      }
      else
      {
        v17 = a2 + 3;
        v16 = (a2[2] | (v16 << 16)) - 0x40000000;
      }
    }
    else
    {
      v17 = a2 + 2;
    }
    v10 = &v17[v16];
    v19 = *v10;
    if ( v19 < 0x40 )
      v18 = 1;
    else
      v18 = (v19 >> 15) ^ 3;
  }
  *(a1 + 16) = v10;
  return v18;
}

//----- (000000000051DAE0) ----------------------------------------------------
__int64 __fastcall icu_58::UCharsTrie::current(__int64 a1)
{
  unsigned __int16 *v1; // x8
  unsigned int v2; // w8

  v1 = *(a1 + 16);
  if ( !v1 )
    return 0;
  if ( (*(a1 + 24) & 0x80000000) != 0 )
  {
    v2 = *v1;
    if ( v2 >= 0x40 )
      return (v2 >> 15) ^ 3;
  }
  return 1;
}

//----- (00000000006630A4) ----------------------------------------------------
__int64 __fastcall icu_58::UCharsTrie::getNextBranchUChars(unsigned __int16 *a1, int a2, __int64 a3)
{
  int v4; // w20
  unsigned __int16 *v5; // x21
  unsigned __int16 *v6; // x23
  int v7; // w8
  unsigned __int16 *v8; // x9
  unsigned int v9; // w8
  unsigned int v10; // w8

  v4 = a2;
  v5 = a1;
  if ( a2 < 6 )
  {
    v6 = a1;
  }
  else
  {
    do
    {
      v7 = v5[1];
      v6 = v5 + 2;
      v8 = v5 + 2;
      if ( v7 >> 10 >= 0x3F )
      {
        if ( v7 == 0xFFFF )
        {
          v7 = v5[3] | (v5[2] << 16);
          v8 = v5 + 4;
        }
        else
        {
          v8 = v5 + 3;
          v7 = (v5[2] | (v7 << 16)) + 0x4000000;
        }
      }
      icu_58::UCharsTrie::getNextBranchUChars(&v8[v7], v4 >> 1, a3);
      v9 = v5[1];
      v4 -= v4 >> 1;
      if ( v9 >> 10 >= 0x3F )
      {
        if ( v9 == 0xFFFF )
          v6 = v5 + 4;
        else
          v6 = v5 + 3;
      }
      v5 = v6;
    }
    while ( v4 > 5 );
  }
  do
  {
    (*(*a3 + 24LL))(a3, *v6);
    v10 = v6[1] & 0x7FFF;
    if ( v10 < 0x4000 )
    {
      v6 += 2;
    }
    else if ( v10 == 0x7FFF )
    {
      v6 += 4;
    }
    else
    {
      v6 += 3;
    }
    --v4;
  }
  while ( v4 > 1 );
  return (*(*a3 + 24LL))(a3, *v6);
}

//----- (000000000069DEC8) ----------------------------------------------------
__int64 __fastcall icu_58::UCharsTrie::next(__int64 a1, int a2)
{
  unsigned __int16 *v2; // x8
  int v3; // w9
  unsigned int v4; // w2
  unsigned __int16 *v5; // x8
  unsigned int v6; // t1
  unsigned int v7; // w8
  int v9; // t1

  v2 = *(a1 + 16);
  if ( v2 )
  {
    v3 = *(a1 + 24);
    v6 = *v2;
    v5 = v2 + 1;
    v4 = v6;
    if ( v3 < 0 )
    {
LABEL_9:
      if ( v4 < 0x30 )
        return icu_58::UCharsTrie::branchNext(a1, v5, v4, a2);
      while ( v4 > 0x3F )
      {
        if ( (v4 & 0x8000) != 0 )
          goto LABEL_19;
        if ( v4 >> 6 < 0x101 )
          goto LABEL_8;
        if ( v4 >> 6 > 0x1FE )
        {
          v5 += 2;
LABEL_8:
          v4 &= 0x3Fu;
          goto LABEL_9;
        }
        ++v5;
        v4 &= 0x3Fu;
        if ( v4 < 0x30 )
          return icu_58::UCharsTrie::branchNext(a1, v5, v4, a2);
      }
      v9 = *v5++;
      if ( v9 == a2 )
      {
        *(a1 + 24) = v4 - 49;
        *(a1 + 16) = v5;
        if ( (v4 - 49) < 0 )
        {
LABEL_5:
          v7 = *v5;
          if ( v7 >= 0x40 )
            return (v7 >> 15) ^ 3;
        }
        return 1;
      }
    }
    else if ( v4 == a2 )
    {
      *(a1 + 24) = v3 - 1;
      *(a1 + 16) = v5;
      if ( v3 <= 0 )
        goto LABEL_5;
      return 1;
    }
LABEL_19:
    LODWORD(v2) = 0;
    *(a1 + 16) = 0;
  }
  return v2;
}

//----- (00000000006DEE98) ----------------------------------------------------
__int64 __fastcall icu_58::UCharsTrie::getNextUChars(__int64 a1, __int64 a2)
{
  unsigned __int16 *v2; // x9
  __int64 v4; // x8
  __int64 v5; // x1
  unsigned int v6; // w21
  unsigned int v7; // w8
  unsigned __int16 *v8; // x20
  unsigned int v10; // t1

  v2 = *(a1 + 16);
  if ( !v2 )
    return 0;
  if ( (*(a1 + 24) & 0x80000000) == 0 )
  {
    v4 = *a2;
    v5 = *v2;
LABEL_4:
    (*(v4 + 24))(a2, v5);
    return 1;
  }
  v8 = v2 + 1;
  v7 = *v2;
  if ( v7 >= 0x40 )
  {
    if ( (v7 & 0x8000) == 0 )
    {
      if ( v7 >> 6 >= 0x101 )
      {
        if ( v7 >> 6 > 0x1FE )
          v8 = v2 + 3;
        else
          v8 = v2 + 2;
      }
      v7 &= 0x3Fu;
      goto LABEL_14;
    }
    return 0;
  }
LABEL_14:
  if ( v7 > 0x2F )
  {
    v4 = *a2;
    v5 = *v8;
    goto LABEL_4;
  }
  if ( !v7 )
  {
    v10 = *v8++;
    v7 = v10;
  }
  v6 = v7 + 1;
  (*(*a2 + 48LL))(a2, v7 + 1);
  icu_58::UCharsTrie::getNextBranchUChars(v8, v6, a2);
  return v6;
}

//----- (00000000007B6BF4) ----------------------------------------------------
// Alternative name is '_ZN6icu_5810UCharsTrieD1Ev'
void __fastcall icu_58::UCharsTrie::~UCharsTrie(void **a1)
{
  _uprv_free_58(*a1);
}

//----- (000000000087A1E0) ----------------------------------------------------
unsigned __int16 *__fastcall icu_58::UCharsTrie::findUniqueValueFromBranch(
        unsigned __int16 *a1,
        int a2,
        unsigned int a3,
        int *a4,
        int *a5)
{
  int v7; // w20
  unsigned __int16 *v8; // x22
  unsigned __int16 *v9; // x24
  int v10; // w8
  unsigned __int16 *v11; // x9
  unsigned __int16 *result; // x0
  unsigned int v13; // w8
  unsigned __int16 *v14; // x10
  int v15; // w9
  int v16; // w8
  __int64 v17; // x11
  int v18; // w9

  v7 = a2;
  v8 = a1;
  if ( a2 < 6 )
  {
    v9 = a1;
    goto LABEL_19;
  }
  while ( 1 )
  {
    v10 = v8[1];
    v9 = v8 + 2;
    v11 = v8 + 2;
    if ( v10 >> 10 >= 0x3F )
    {
      if ( v10 == 0xFFFF )
      {
        v10 = v8[3] | (v8[2] << 16);
        v11 = v8 + 4;
      }
      else
      {
        v11 = v8 + 3;
        v10 = (v8[2] | (v10 << 16)) + 0x4000000;
      }
    }
    result = icu_58::UCharsTrie::findUniqueValueFromBranch(&v11[v10], (v7 >> 1), a3, a4, a5);
    if ( !result )
      return result;
    v13 = v8[1];
    v7 -= v7 >> 1;
    if ( v13 >> 10 >= 0x3F )
    {
      if ( v13 == 0xFFFF )
        v9 = v8 + 4;
      else
        v9 = v8 + 3;
    }
    v8 = v9;
    if ( v7 <= 5 )
    {
      while ( 1 )
      {
LABEL_19:
        v14 = v9 + 2;
        v15 = v9[1] & 0x7FFF;
        v16 = v9[1];
        if ( v15 < 0x4000 )
        {
          v9 += 2;
          if ( (v16 & 0x80000000) == 0 )
            goto LABEL_16;
        }
        else
        {
          if ( v15 == 0x7FFF )
          {
            v14 = v9 + 3;
            v17 = 4;
            v18 = v9[2] << 16;
          }
          else
          {
            v18 = (v15 << 16) - 0x40000000;
            v17 = 3;
          }
          v9 += v17;
          v15 = v18 | *v14;
          if ( (v16 & 0x80000000) == 0 )
          {
LABEL_16:
            if ( !icu_58::UCharsTrie::findUniqueValue(&v9[v15], a3, a4, a4) )
              return 0;
            goto LABEL_17;
          }
        }
        if ( !a3 )
        {
          *a4 = v15;
LABEL_17:
          a3 = 1;
          goto LABEL_18;
        }
        if ( v15 != *a4 )
          return 0;
LABEL_18:
        if ( --v7 <= 1 )
          return v9 + 1;
      }
    }
  }
}
// 87A284: variable 'a5' is possibly undefined
// 87A2D4: variable 'a4' is possibly undefined
// 22F6F4: using guessed type _QWORD icu_58::UCharsTrie::findUniqueValue(icu_58::UCharsTrie *__hidden this, const unsigned __int16 *, signed __int8, int *);

//----- (00000000009062A4) ----------------------------------------------------
__int64 __fastcall icu_58::UCharsTrie::nextForCodePoint(__int64 a1, int a2)
{
  int v2; // w19

  v2 = a2;
  if ( a2 >= 0x10000 )
  {
    if ( (icu_58::UCharsTrie::next(a1, ((a2 >> 10) - 10304)) & 1) == 0 )
      return 0;
    v2 = v2 & 0x3FF | 0xDC00;
  }
  return icu_58::UCharsTrie::next(a1, v2);
}
