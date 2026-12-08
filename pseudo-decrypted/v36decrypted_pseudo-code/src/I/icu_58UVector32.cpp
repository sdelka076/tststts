//
// Group: icu_58UVector32
// Total functions: 23
//

//----- (000000000019BF3C) ----------------------------------------------------
void *__fastcall icu_58::UVector32::setSize(void *result, int a2)
{
  int v2; // w8
  _DWORD *v4; // x20
  int v5; // w9
  int v6; // w8
  int v7; // w9
  bool v8; // cc
  int v9; // w21

  if ( (a2 & 0x80000000) == 0 )
  {
    v2 = *(result + 2);
    v4 = result;
    if ( v2 >= a2 )
    {
LABEL_19:
      v4[2] = a2;
      return result;
    }
    v5 = *(result + 3);
    if ( v5 >= a2 )
    {
LABEL_17:
      if ( v2 < a2 )
        result = __memset((*(v4 + 3) + 4LL * v2), 0, 4LL * (~v2 + a2) + 4);
      goto LABEL_19;
    }
    v6 = *(result + 4);
    if ( v5 <= 0x3FFFFFFF && (v6 <= 0 || v6 >= a2) )
    {
      v7 = 2 * v5;
      if ( v7 < a2 )
        v7 = a2;
      v8 = v7 <= v6 || v6 <= 0;
      v9 = v8 ? v7 : *(result + 4);
      if ( v9 <= 0x1FFFFFFF )
      {
        result = _uprv_realloc_58(*(result + 3), 4LL * v9);
        if ( result )
        {
          v2 = v4[2];
          *(v4 + 3) = result;
          v4[3] = v9;
          goto LABEL_17;
        }
      }
    }
  }
  return result;
}

//----- (00000000001A7038) ----------------------------------------------------
__int64 __fastcall icu_58::UVector32::removeAllElements(__int64 result)
{
  *(result + 8) = 0;
  return result;
}

//----- (000000000028F798) ----------------------------------------------------
__int64 __fastcall icu_58::UVector32::retainAll(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 v4; // x11
  unsigned int v5; // w8
  __int64 v6; // x14
  int v7; // w15
  __int64 v8; // x16
  __int64 v9; // x12
  __int64 v10; // x2

  LODWORD(v2) = *(a1 + 8);
  if ( v2 < 1 )
  {
    return 0;
  }
  else
  {
    v3 = *(a1 + 24);
    v4 = *(a2 + 24);
    v5 = 0;
    v6 = v2;
    v7 = *(a1 + 8);
    do
    {
      v8 = *(a2 + 8);
      v9 = v6 - 1;
      if ( v8 < 1 )
        goto LABEL_12;
      v10 = 0;
      while ( *(v4 + 4 * v10) != *(v3 + 4 * v9) )
      {
        if ( v8 == ++v10 )
          goto LABEL_12;
      }
      if ( (v10 & 0x80000000) != 0 )
      {
LABEL_12:
        if ( v2 <= v7 )
        {
          LODWORD(v2) = v2 - 1;
        }
        else
        {
          do
          {
            *(v3 + 4 * v6 - 4) = *(v3 + 4 * v6);
            v2 = *(a1 + 8) - 1LL;
          }
          while ( v6++ < v2 );
        }
        v5 = 1;
        *(a1 + 8) = v2;
      }
      v6 = v9;
      --v7;
    }
    while ( v9 > 0 );
  }
  return v5;
}

//----- (00000000003F5218) ----------------------------------------------------
__int64 __fastcall icu_58::UVector32::containsAll(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x10
  __int64 v4; // x11
  __int64 v5; // x14

  v2 = *(a2 + 8);
  if ( v2 < 1 )
    return 1;
  v3 = *(a1 + 8);
  v4 = 0;
  while ( v3 >= 1 )
  {
    v5 = 0;
    while ( *(*(a1 + 24) + 4 * v5) != *(*(a2 + 24) + 4 * v4) )
    {
      if ( v3 == ++v5 )
        return 0;
    }
    if ( (v5 & 0x80000000) != 0 )
      break;
    if ( ++v4 >= v2 )
      return 1;
  }
  return 0;
}

//----- (000000000045A7F0) ----------------------------------------------------
void **__fastcall icu_58::UVector32::setMaxCapacity(void **result, int a2)
{
  int v2; // w8
  void **v3; // x19
  int v4; // w8
  int v5; // w9

  v2 = a2 & ~(a2 >> 31);
  if ( v2 <= 0x1FFFFFFF )
  {
    v3 = result;
    *(result + 4) = v2;
    if ( a2 >= 1 && *(result + 3) > v2 )
    {
      result = _uprv_realloc_58(result[3], 4LL * v2);
      if ( result )
      {
        v4 = *(v3 + 4);
        v5 = *(v3 + 2);
        v3[3] = result;
        *(v3 + 3) = v4;
        if ( v5 > v4 )
          *(v3 + 2) = v4;
      }
    }
  }
  return result;
}

//----- (000000000047D48C) ----------------------------------------------------
// Alternative name is '_ZN6icu_589UVector32C1ER10UErrorCode'
void *__fastcall icu_58::UVector32::UVector32(__int64 a1, _DWORD *a2)
{
  void *result; // x0

  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *a1 = off_D25088;
  *(a1 + 8) = 0;
  result = _uprv_malloc_58(0x20u);
  *(a1 + 24) = result;
  if ( result )
    *(a1 + 12) = 8;
  else
    *a2 = 7;
  return result;
}
// D25088: using guessed type void (__fastcall *off_D25088[2])(icu_58::UVector32 *__hidden this);

//----- (0000000000535B4C) ----------------------------------------------------
void *__fastcall icu_58::UVector32::_init(__int64 a1, int a2, _DWORD *a3)
{
  int v4; // w1
  int v6; // w21
  void *result; // x0

  v4 = *(a1 + 16);
  if ( a2 < 1 )
    a2 = 8;
  if ( v4 >= a2 || v4 <= 0 )
    v6 = a2;
  else
    v6 = *(a1 + 16);
  if ( v6 >= 0x20000000 )
    v6 = _uprv_min_58(8, v4);
  result = _uprv_malloc_58(4LL * v6);
  *(a1 + 24) = result;
  if ( result )
    *(a1 + 12) = v6;
  else
    *a3 = 7;
  return result;
}

//----- (000000000053ED40) ----------------------------------------------------
void __fastcall icu_58::UVector32::~UVector32(icu_58::UObject *a1)
{
  void *v2; // x0

  v2 = *(a1 + 3);
  *a1 = off_D25088;
  _uprv_free_58(v2);
  *(a1 + 3) = 0;
  icu_58::UObject::~UObject(a1);
  icu_58::UMemory::operator delete(a1);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);
// D25088: using guessed type void (__fastcall *[2])(icu_58::UVector32 *__hidden this);

//----- (0000000000553A40) ----------------------------------------------------
__int64 __fastcall icu_58::UVector32::indexOf(__int64 a1, int a2, int a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 result; // x0

  v3 = *(a1 + 8);
  if ( v3 <= a3 )
    return 0xFFFFFFFFLL;
  v4 = *(a1 + 24);
  result = a3;
  while ( *(v4 + 4 * result) != a2 )
  {
    if ( ++result >= v3 )
      return 0xFFFFFFFFLL;
  }
  return result;
}

//----- (000000000055B130) ----------------------------------------------------
__int64 __fastcall icu_58::UVector32::setElementAt(__int64 result, int a2, int a3)
{
  if ( (a3 & 0x80000000) == 0 && *(result + 8) > a3 )
    *(*(result + 24) + 4LL * a3) = a2;
  return result;
}

//----- (000000000059C13C) ----------------------------------------------------
void *__fastcall icu_58::UVector32::expandCapacity(__int64 a1, int a2, int *a3)
{
  void *result; // x0
  int v5; // w9
  int v7; // w8
  int v8; // w8
  int v9; // w9
  bool v10; // cc
  int v11; // w21

  if ( *a3 > 0 )
    return 0;
  if ( a2 < 0 )
    goto LABEL_18;
  v5 = *(a1 + 12);
  if ( v5 >= a2 )
    return &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1;
  v7 = *(a1 + 16);
  if ( v7 >= 1 && v7 < a2 )
  {
    v8 = 15;
LABEL_19:
    *a3 = v8;
    return 0;
  }
  if ( v5 >= 0x40000000 )
    goto LABEL_18;
  v9 = 2 * v5;
  if ( v9 < a2 )
    v9 = a2;
  v10 = v9 <= v7 || v7 <= 0;
  v11 = v10 ? v9 : *(a1 + 16);
  if ( v11 >= 0x20000000 )
  {
LABEL_18:
    v8 = 1;
    goto LABEL_19;
  }
  result = _uprv_realloc_58(*(a1 + 24), 4LL * v11);
  if ( result )
  {
    *(a1 + 24) = result;
    *(a1 + 12) = v11;
    return &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1;
  }
  *a3 = 7;
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (00000000005D0464) ----------------------------------------------------
// Alternative name is '_ZN6icu_589UVector32C1EiR10UErrorCode'
void *__fastcall icu_58::UVector32::UVector32(__int64 a1, int a2, _DWORD *a3)
{
  int v3; // w21
  void *result; // x0

  if ( a2 >= 1 )
    v3 = a2;
  else
    v3 = 8;
  *(a1 + 16) = 0;
  *a1 = off_D25088;
  *(a1 + 8) = 0;
  *(a1 + 24) = 0;
  if ( v3 >= 0x20000000 )
    v3 = _uprv_min_58(8, 0);
  result = _uprv_malloc_58(4LL * v3);
  *(a1 + 24) = result;
  if ( result )
    *(a1 + 12) = v3;
  else
    *a3 = 7;
  return result;
}
// D25088: using guessed type void (__fastcall *off_D25088[2])(icu_58::UVector32 *__hidden this);

//----- (00000000005E2600) ----------------------------------------------------
__int64 __fastcall icu_58::UVector32::containsNone(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x10
  __int64 v4; // x11
  __int64 v5; // x14

  v2 = *(a2 + 8);
  if ( v2 >= 1 )
  {
    v3 = *(a1 + 8);
    v4 = 0;
    if ( v3 >= 1 )
      goto LABEL_7;
LABEL_5:
    while ( ++v4 < v2 )
    {
      if ( v3 >= 1 )
      {
LABEL_7:
        v5 = 0;
        while ( *(*(a1 + 24) + 4 * v5) != *(*(a2 + 24) + 4 * v4) )
        {
          if ( v3 == ++v5 )
            goto LABEL_5;
        }
        if ( (v5 & 0x80000000) == 0 )
          return 0;
      }
    }
  }
  return 1;
}

//----- (000000000061F12C) ----------------------------------------------------
void *__fastcall icu_58::UVector32::insertElementAt(void *result, int a2, int a3, int *a4)
{
  int v4; // w8
  _DWORD *v6; // x19
  int v9; // w9
  int v10; // w10
  __int64 v11; // x9
  __int64 v12; // x10
  __int64 v13; // x8
  _DWORD *v14; // x11
  int v15; // w11
  int v16; // w8
  int v17; // w8
  bool v18; // cc
  int v19; // w23

  if ( a3 < 0 )
    return result;
  v4 = *(result + 2);
  v6 = result;
  if ( v4 < a3 )
    return result;
  if ( v4 < -1 || *(result + 3) <= v4 )
  {
    if ( *a4 > 0 )
      return result;
    v9 = v4 + 1;
    if ( ((v4 + 1) & 0x80000000) == 0 )
    {
      v10 = *(result + 3);
      if ( v10 > v4 )
        goto LABEL_8;
      v15 = *(result + 4);
      if ( v15 >= 1 && v15 <= v4 )
      {
        v16 = 15;
        goto LABEL_28;
      }
      if ( v10 < 0x40000000 )
      {
        v17 = 2 * v10;
        if ( 2 * v10 < v9 )
          v17 = v9;
        v18 = v17 <= v15 || v15 <= 0;
        v19 = v18 ? v17 : *(result + 4);
        if ( v19 < 0x20000000 )
        {
          result = _uprv_realloc_58(*(result + 3), 4LL * v19);
          if ( result )
          {
            v4 = v6[2];
            *(v6 + 3) = result;
            v6[3] = v19;
            goto LABEL_8;
          }
          v16 = 7;
LABEL_28:
          *a4 = v16;
          return result;
        }
      }
    }
    v16 = 1;
    goto LABEL_28;
  }
LABEL_8:
  v11 = *(v6 + 3);
  if ( v4 <= a3 )
  {
    v13 = a3;
  }
  else
  {
    v12 = v4;
    v13 = a3;
    do
    {
      v14 = (v11 + 4 * v12--);
      *v14 = *(v14 - 1);
    }
    while ( v12 > a3 );
  }
  *(v11 + 4 * v13) = a2;
  ++v6[2];
  return result;
}

//----- (0000000000674D94) ----------------------------------------------------
__int64 __fastcall icu_58::UVector32::operator==(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  _DWORD *v3; // x9
  _DWORD *i; // x10

  v2 = *(a1 + 8);
  if ( v2 == *(a2 + 8) )
  {
    if ( v2 < 1 )
      return 1;
    v3 = *(a1 + 24);
    for ( i = *(a2 + 24); *v3 == *i; ++i )
    {
      --v2;
      ++v3;
      if ( !v2 )
        return 1;
    }
  }
  return 0;
}

//----- (00000000006D69E4) ----------------------------------------------------
__int64 __fastcall icu_58::UVector32::removeElementAt(__int64 result, int a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 v4; // x10
  _DWORD *v5; // x9

  if ( (a2 & 0x80000000) == 0 )
  {
    LODWORD(v2) = *(result + 8) - 1;
    if ( v2 > a2 )
    {
      v3 = *(result + 24);
      v4 = a2;
      do
      {
        v5 = (v3 + 4 * v4++);
        *v5 = v5[1];
        v2 = *(result + 8) - 1LL;
      }
      while ( v4 < v2 );
    }
    *(result + 8) = v2;
  }
  return result;
}

//----- (0000000000710234) ----------------------------------------------------
void *__fastcall icu_58::UVector32::assign(void *result, __int64 a2, int *a3)
{
  int v3; // w22
  void *v6; // x20
  int v7; // w23
  int v8; // w8
  int v9; // w9
  bool v10; // cc
  int v11; // w8
  int v12; // w8
  int v13; // w9
  bool v14; // cc
  int v15; // w21
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x10
  __int64 v19; // x11
  int v20; // w12

  v3 = *(a2 + 8);
  v6 = result;
  if ( (v3 & 0x80000000) == 0 )
  {
    v7 = *(result + 3);
    if ( v7 >= v3 )
      goto LABEL_22;
  }
  if ( *a3 <= 0 )
  {
    if ( v3 < 0 )
    {
LABEL_19:
      *a3 = 1;
      return result;
    }
    v7 = *(result + 3);
    if ( v7 >= v3 )
      goto LABEL_22;
    v8 = *(result + 4);
    if ( v8 >= 1 && v8 < v3 )
    {
      *a3 = 15;
      return result;
    }
    if ( v7 >= 0x40000000 )
      goto LABEL_19;
    v9 = 2 * v7;
    if ( 2 * v7 < v3 )
      v9 = *(a2 + 8);
    v10 = v9 <= v8 || v8 <= 0;
    v7 = v10 ? v9 : *(result + 4);
    if ( v7 >= 0x20000000 )
      goto LABEL_19;
    result = _uprv_realloc_58(*(result + 3), 4LL * v7);
    if ( !result )
    {
      *a3 = 7;
      return result;
    }
    *(v6 + 3) = result;
    *(v6 + 3) = v7;
    v3 = *(a2 + 8);
    if ( (v3 & 0x80000000) == 0 )
    {
LABEL_22:
      v11 = *(v6 + 2);
      if ( v11 < v3 )
      {
        if ( v7 < v3 )
        {
          v12 = *(v6 + 4);
          if ( v7 > 0x3FFFFFFF || v12 > 0 && v12 < v3 )
            goto LABEL_40;
          v13 = 2 * v7;
          if ( 2 * v7 < v3 )
            v13 = v3;
          v14 = v13 <= v12 || v12 <= 0;
          v15 = v14 ? v13 : *(v6 + 4);
          if ( v15 > 0x1FFFFFFF )
            goto LABEL_40;
          result = _uprv_realloc_58(*(v6 + 3), 4LL * v15);
          if ( !result )
            goto LABEL_40;
          v11 = *(v6 + 2);
          *(v6 + 3) = result;
          *(v6 + 3) = v15;
        }
        if ( v11 < v3 )
          result = __memset((*(v6 + 3) + 4LL * v11), 0, 4LL * (v3 + ~v11) + 4);
      }
      *(v6 + 2) = v3;
LABEL_40:
      if ( *(a2 + 8) >= 1 )
      {
        v16 = *(a2 + 24);
        v17 = *(v6 + 3);
        v18 = 0;
        do
        {
          v19 = 4 * v18;
          v20 = *(v16 + 4 * v18++);
          *(v17 + v19) = v20;
        }
        while ( v18 < *(a2 + 8) );
      }
    }
  }
  return result;
}

//----- (00000000007B60F8) ----------------------------------------------------
void *icu_58::UVector32::getDynamicClassID()
{
  return &icu_58::UVector32::getStaticClassID(void)::classID;
}

//----- (00000000007CF280) ----------------------------------------------------
__int64 __fastcall icu_58::UVector32::removeAll(__int64 a1, __int64 a2)
{
  int v2; // w12
  __int64 v3; // x10
  int v4; // w13
  __int64 v5; // x9
  unsigned int v6; // w8
  __int64 v7; // x14
  __int64 v8; // x15
  __int64 v9; // x16
  __int64 v10; // x17
  __int64 v11; // x8
  _DWORD *v12; // x12

  v2 = *(a2 + 8);
  if ( v2 < 1 )
  {
    return 0;
  }
  else
  {
    v3 = *(a2 + 24);
    v4 = *(a1 + 8);
    v5 = 0;
    v6 = 0;
    LODWORD(v7) = v4 - 1;
    if ( v4 >= 1 )
      goto LABEL_7;
LABEL_5:
    while ( ++v5 < v2 )
    {
      LODWORD(v7) = v4 - 1;
      if ( v4 >= 1 )
      {
LABEL_7:
        v8 = *(a1 + 24);
        v9 = 0;
        v10 = 0;
        while ( *(v8 + 4 * v10) != *(v3 + 4 * v5) )
        {
          ++v10;
          v9 += 0x100000000LL;
          if ( v4 == v10 )
            goto LABEL_5;
        }
        if ( (v10 & 0x80000000) == 0 )
        {
          if ( v7 > v10 )
          {
            v11 = v9 >> 32;
            do
            {
              v12 = (v8 + 4 * v11++);
              *v12 = v12[1];
              v7 = *(a1 + 8) - 1LL;
            }
            while ( v11 < v7 );
          }
          *(a1 + 8) = v7;
          v2 = *(a2 + 8);
          v6 = 1;
          v4 = v7;
        }
      }
    }
  }
  return v6;
}

//----- (00000000007FCA4C) ----------------------------------------------------
void *__fastcall icu_58::UVector32::sortedInsert(void *result, int a2, int *a3)
{
  int v3; // w8
  _DWORD *v5; // x19
  int v7; // w9
  int v8; // w22
  int v9; // w11
  int v10; // w9
  __int64 v11; // x9
  __int64 v12; // x10
  __int64 v13; // x8
  _DWORD *v14; // x11
  int v15; // w11
  int v16; // w10
  int v17; // w8
  int v18; // w8
  bool v19; // cc
  int v20; // w23

  v3 = *(result + 2);
  v5 = result;
  if ( !v3 )
  {
    v8 = 0;
    v10 = 1;
    goto LABEL_10;
  }
  v7 = 0;
  v8 = *(result + 2);
  do
  {
    v9 = (v7 + v8) / 2;
    if ( *(*(result + 3) + 4LL * v9) <= a2 )
      v7 = v9 + 1;
    else
      v8 = (v7 + v8) / 2;
  }
  while ( v7 != v8 );
  v10 = v3 + 1;
  if ( v3 >= -1 )
  {
LABEL_10:
    if ( *(result + 3) > v3 )
      goto LABEL_11;
  }
  if ( *a3 > 0 )
    return result;
  if ( v10 < 0 )
    goto LABEL_33;
  v15 = *(result + 3);
  if ( v15 <= v3 )
  {
    v16 = *(result + 4);
    if ( v16 >= 1 && v16 <= v3 )
    {
      v17 = 15;
LABEL_34:
      *a3 = v17;
      return result;
    }
    if ( v15 >= 0x40000000 )
      goto LABEL_33;
    v18 = 2 * v15;
    if ( 2 * v15 < v10 )
      v18 = v10;
    v19 = v18 <= v16 || v16 <= 0;
    v20 = v19 ? v18 : *(result + 4);
    if ( v20 >= 0x20000000 )
    {
LABEL_33:
      v17 = 1;
      goto LABEL_34;
    }
    result = _uprv_realloc_58(*(result + 3), 4LL * v20);
    if ( !result )
    {
      v17 = 7;
      goto LABEL_34;
    }
    v3 = v5[2];
    *(v5 + 3) = result;
    v5[3] = v20;
  }
LABEL_11:
  v11 = *(v5 + 3);
  if ( v3 <= v8 )
  {
    v13 = v8;
  }
  else
  {
    v12 = v3;
    v13 = v8;
    do
    {
      v14 = (v11 + 4 * v12--);
      *v14 = *(v14 - 1);
    }
    while ( v12 > v8 );
  }
  *(v11 + 4 * v13) = a2;
  ++v5[2];
  return result;
}

//----- (00000000007FE35C) ----------------------------------------------------
// Alternative name is '_ZN6icu_589UVector32D1Ev'
void __fastcall icu_58::UVector32::~UVector32(icu_58::UObject *a1)
{
  void *v2; // x0

  v2 = *(a1 + 3);
  *a1 = off_D25088;
  _uprv_free_58(v2);
  *(a1 + 3) = 0;
  icu_58::UObject::~UObject(a1);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);
// D25088: using guessed type void (__fastcall *off_D25088[2])(icu_58::UVector32 *__hidden this);

//----- (00000000008F9B10) ----------------------------------------------------
void *icu_58::UVector32::getStaticClassID()
{
  return &icu_58::UVector32::getStaticClassID(void)::classID;
}

//----- (0000000000945A88) ----------------------------------------------------
__int64 __fastcall icu_58::UVector32::equals(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  _DWORD *v3; // x9
  _DWORD *i; // x10

  v2 = *(a1 + 8);
  if ( v2 == *(a2 + 8) )
  {
    if ( v2 < 1 )
      return 1;
    v3 = *(a1 + 24);
    for ( i = *(a2 + 24); *v3 == *i; ++i )
    {
      --v2;
      ++v3;
      if ( !v2 )
        return 1;
    }
  }
  return 0;
}
