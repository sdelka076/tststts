//
// Group: icu_58UVector
// Total functions: 41
//

//----- (000000000018A500) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::retainAll(__int64 a1, __int64 a2)
{
  int v2; // w25
  unsigned int v5; // w21
  __int64 v6; // x23
  __int64 v7; // x26
  unsigned __int8 (__fastcall *v8)(__int64, _QWORD); // x8
  __int64 v9; // x22
  __int64 v10; // x27
  __int64 v12; // x9
  __int64 v13; // x8
  _DWORD *v14; // x10
  int v15; // w8
  __int64 v16; // x9
  __int64 v17; // x0
  __int64 i; // x8
  __int64 v19; // x8
  _QWORD *v20; // x8
  void (*v21)(void); // x8

  v2 = *(a1 + 8);
  if ( v2 >= 1 )
  {
    v5 = 0;
    v6 = v2;
    while ( 1 )
    {
      v7 = v6--;
      v8 = *(a2 + 32);
      v9 = *(*(a1 + 16) + 8 * v6);
      if ( !v8 )
        break;
      if ( *(a2 + 8) < 1 )
        goto LABEL_18;
      if ( !v8(v9, **(a2 + 16)) )
      {
        v10 = 1;
        while ( v10 < *(a2 + 8) )
        {
          if ( (*(a2 + 32))(v9, *(*(a2 + 16) + 8 * v10++)) )
          {
            LODWORD(v12) = v10 - 1;
            goto LABEL_17;
          }
        }
LABEL_18:
        v15 = *(a1 + 8);
        if ( v15 >= v2 )
        {
          v16 = *(a1 + 16);
          v17 = *(v16 + 8 * v6);
          if ( v15 <= v2 )
          {
            LODWORD(v19) = v15 - 1;
          }
          else
          {
            *(v16 + 8 * v6) = *(v16 + 8 * v7);
            for ( i = *(a1 + 8); ; i = *(a1 + 8) )
            {
              v19 = i - 1;
              if ( v7 >= v19 )
                break;
              v20 = (*(a1 + 16) + 8 * v7++);
              *v20 = v20[1];
            }
          }
          *(a1 + 8) = v19;
          if ( v17 )
          {
            v21 = *(a1 + 24);
            if ( v21 )
              v21();
          }
        }
        v5 = 1;
      }
LABEL_4:
      --v2;
      if ( v6 <= 0 )
        return v5;
    }
    v13 = *(a2 + 8);
    if ( v13 >= 1 )
    {
      v14 = *(a2 + 16);
      v12 = 0;
      while ( *v14 != v9 )
      {
        ++v12;
        v14 += 2;
        if ( v13 == v12 )
          goto LABEL_18;
      }
LABEL_17:
      if ( (v12 & 0x80000000) == 0 )
        goto LABEL_4;
    }
    goto LABEL_18;
  }
  return 0;
}

//----- (000000000018A6EC) ----------------------------------------------------
void *__fastcall icu_58::UVector::addElement(void *result, __int64 a2, int *a3)
{
  int v3; // w9
  int v5; // w8
  int v6; // w10
  _DWORD *v7; // x19
  int v9; // w22
  int v10; // w8

  v3 = *(result + 2);
  v5 = v3 + 1;
  if ( v3 + 1 < 0 )
    goto LABEL_10;
  v6 = *(result + 3);
  v7 = result;
  if ( v6 > v3 )
  {
    result = *(result + 2);
LABEL_4:
    v7[2] = v5;
    *(result + v3) = a2;
    return result;
  }
  if ( v6 < 0x40000000 && (2 * v6 >= v5 ? (v9 = 2 * v6) : (v9 = v3 + 1), v9 < 0x10000000) )
  {
    result = _uprv_realloc_58(*(result + 2), 8LL * v9);
    if ( result )
    {
      v3 = v7[2];
      *(v7 + 2) = result;
      v7[3] = v9;
      v5 = v3 + 1;
      goto LABEL_4;
    }
    v10 = 7;
  }
  else
  {
LABEL_10:
    v10 = 1;
  }
  *a3 = v10;
  return result;
}

//----- (00000000001B5810) ----------------------------------------------------
// Alternative name is '_ZN6icu_587UVectorD1Ev'
void __fastcall icu_58::UVector::~UVector(__int64 a1)
{
  __int64 v1; // x8
  int v3; // w8
  __int64 i; // x20
  void *v5; // x0

  v1 = *(a1 + 24);
  *a1 = off_D245C0;
  if ( v1 )
  {
    v3 = *(a1 + 8);
    if ( v3 >= 1 )
    {
      for ( i = 0; i < v3; ++i )
      {
        if ( *(*(a1 + 16) + 8 * i) )
        {
          (*(a1 + 24))();
          v3 = *(a1 + 8);
        }
      }
    }
  }
  v5 = *(a1 + 16);
  *(a1 + 8) = 0;
  _uprv_free_58(v5);
  *(a1 + 16) = 0;
  icu_58::UObject::~UObject(a1);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);
// D245C0: using guessed type void (__fastcall *off_D245C0[2])(icu_58::UVector *__hidden this);

//----- (00000000001C83C0) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::elementAt(__int64 a1, int a2)
{
  if ( a2 < 0 || *(a1 + 8) <= a2 )
    return 0;
  else
    return *(*(a1 + 16) + 8LL * a2);
}

//----- (000000000026684C) ----------------------------------------------------
void *__fastcall icu_58::UVector::addElement(void *result, int a2, int *a3)
{
  int v3; // w8
  int v5; // w10
  void *v6; // x19
  int v8; // w22
  int v9; // w8

  v3 = *(result + 2);
  if ( v3 + 1 < 0 )
    goto LABEL_10;
  v5 = *(result + 3);
  v6 = result;
  if ( v5 > v3 )
  {
    result = *(result + 2);
LABEL_4:
    *(result + v3) = 0;
    *(*(v6 + 2) + 8LL * (*(v6 + 2))++) = a2;
    return result;
  }
  if ( v5 < 0x40000000 && (2 * v5 >= v3 + 1 ? (v8 = 2 * v5) : (v8 = v3 + 1), v8 < 0x10000000) )
  {
    result = _uprv_realloc_58(*(result + 2), 8LL * v8);
    if ( result )
    {
      v3 = *(v6 + 2);
      *(v6 + 2) = result;
      *(v6 + 3) = v8;
      goto LABEL_4;
    }
    v9 = 7;
  }
  else
  {
LABEL_10:
    v9 = 1;
  }
  *a3 = v9;
  return result;
}

//----- (000000000026B440) ----------------------------------------------------
void __fastcall icu_58::UVector::~UVector(__int64 a1)
{
  __int64 v1; // x8
  int v3; // w8
  __int64 i; // x20
  void *v5; // x0

  v1 = *(a1 + 24);
  *a1 = off_D245C0;
  if ( v1 )
  {
    v3 = *(a1 + 8);
    if ( v3 >= 1 )
    {
      for ( i = 0; i < v3; ++i )
      {
        if ( *(*(a1 + 16) + 8 * i) )
        {
          (*(a1 + 24))();
          v3 = *(a1 + 8);
        }
      }
    }
  }
  v5 = *(a1 + 16);
  *(a1 + 8) = 0;
  _uprv_free_58(v5);
  *(a1 + 16) = 0;
  icu_58::UObject::~UObject(a1);
  icu_58::UMemory::operator delete(a1);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);
// D245C0: using guessed type void (__fastcall *off_D245C0[2])(icu_58::UVector *__hidden this);

//----- (000000000029FC74) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::operator==(__int64 a1, __int64 a2)
{
  int v2; // w9
  unsigned __int8 (__fastcall *v3)(_QWORD, _QWORD); // x8
  __int64 result; // x0
  __int64 i; // x21

  v2 = *(a1 + 8);
  if ( v2 != *(a2 + 8) )
    return 0;
  v3 = *(a1 + 32);
  result = 1;
  if ( !v3 || v2 < 1 )
    return result;
  if ( !v3(**(a1 + 16), **(a2 + 16)) )
    return 0;
  for ( i = 1; i < *(a1 + 8); ++i )
  {
    if ( !(*(a1 + 32))(*(*(a1 + 16) + 8 * i), *(*(a2 + 16) + 8 * i)) )
      return 0;
  }
  return 1;
}

//----- (00000000002A164C) ----------------------------------------------------
_QWORD *__fastcall icu_58::UVector::_init(_QWORD *result, int a2, int *a3)
{
  int v3; // w21
  _QWORD *v4; // x20

  if ( *a3 <= 0 )
  {
    if ( (a2 - 1) <= 0xFFFFFFE )
      v3 = a2;
    else
      v3 = 8;
    v4 = result;
    result = _uprv_malloc_58(8LL * v3);
    v4[2] = result;
    if ( result )
      *(v4 + 3) = v3;
    else
      *a3 = 7;
  }
  return result;
}

//----- (00000000003AAA5C) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::orphanElementAt(__int64 a1, int a2)
{
  int v2; // w9
  __int64 v4; // x11
  __int64 v5; // x10
  __int64 result; // x0
  __int64 v7; // x9
  __int64 v8; // x12
  __int64 v9; // x11

  if ( a2 < 0 )
    return 0;
  v2 = *(a1 + 8);
  if ( v2 <= a2 )
    return 0;
  v4 = *(a1 + 16);
  LODWORD(v5) = v2 - 1;
  result = *(v4 + 8LL * a2);
  if ( v2 - 1 > a2 )
  {
    v7 = a2;
    v8 = a2 + 1LL;
    *(v4 + 8LL * a2) = *(v4 + 8 * v8);
    v5 = *(a1 + 8) - 1LL;
    if ( v8 < v5 )
    {
      do
      {
        *(*(a1 + 16) + 8 * v7 + 8) = *(*(a1 + 16) + 8 * v7 + 16);
        v9 = v7 + 2;
        ++v7;
        v5 = *(a1 + 8) - 1LL;
      }
      while ( v9 < v5 );
    }
  }
  *(a1 + 8) = v5;
  return result;
}

//----- (0000000000414598) ----------------------------------------------------
char *__fastcall icu_58::UVector::insertElementAt(char *result, int a2, int a3, int *a4)
{
  int v4; // w8
  char *v6; // x19
  int v8; // w10
  __int64 v10; // x9
  __int64 v11; // x8
  char *v12; // x10
  int v13; // w23
  int v14; // w8
  __int64 v15; // x8

  if ( (a3 & 0x80000000) == 0 )
  {
    v4 = *(result + 2);
    v6 = result;
    if ( v4 >= a3 )
    {
      if ( v4 + 1 < 0 )
        goto LABEL_14;
      v8 = *(result + 3);
      if ( v8 > v4 )
      {
        result = *(result + 2);
        if ( v4 > a3 )
          goto LABEL_6;
        goto LABEL_18;
      }
      if ( v8 < 0x40000000 && (2 * v8 >= v4 + 1 ? (v13 = 2 * v8) : (v13 = v4 + 1), v13 < 0x10000000) )
      {
        result = _uprv_realloc_58(*(result + 2), 8LL * v13);
        if ( result )
        {
          v4 = *(v6 + 2);
          *(v6 + 2) = result;
          *(v6 + 3) = v13;
          if ( v4 > a3 )
          {
LABEL_6:
            v10 = v4;
            v11 = a3;
            do
            {
              v12 = &result[8 * v10--];
              *v12 = *(v12 - 1);
              result = *(v6 + 2);
            }
            while ( v10 > a3 );
            goto LABEL_19;
          }
LABEL_18:
          v11 = a3;
LABEL_19:
          v15 = 8 * v11;
          *&result[v15] = 0;
          *(*(v6 + 2) + v15) = a2;
          ++*(v6 + 2);
          return result;
        }
        v14 = 7;
      }
      else
      {
LABEL_14:
        v14 = 1;
      }
      *a4 = v14;
    }
  }
  return result;
}

//----- (0000000000418A90) ----------------------------------------------------
void __fastcall icu_58::UVector::sort(__int64 a1, __int64 a2, int *a3)
{
  _QWORD v3[2]; // [xsp+0h] [xbp-20h] BYREF

  v3[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3[0] = a2;
  if ( *a3 <= 0 )
    _uprv_sortArray_58(*(a1 + 16), *(a1 + 8), 8, icu_58::sortComparator, v3, 0, a3);
}

//----- (000000000042B3C0) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::indexOf(__int64 a1, unsigned int a2, int a3)
{
  unsigned __int8 (__fastcall *v3)(_QWORD, _QWORD); // x9
  __int64 v4; // x8
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v9; // x8
  _DWORD *i; // x9

  v3 = *(a1 + 32);
  v4 = *(a1 + 8);
  if ( !v3 )
  {
    if ( v4 > a3 )
    {
      v9 = v4 - a3;
      for ( i = (*(a1 + 16) + 8LL * a3); *i != a2; i += 2 )
      {
        ++a3;
        if ( !--v9 )
          return -1;
      }
      return a3;
    }
    return -1;
  }
  if ( v4 <= a3 )
    return -1;
  v6 = a2;
  v7 = a3;
  if ( !v3(a2, *(*(a1 + 16) + 8LL * a3)) )
  {
    ++v7;
    while ( v7 < *(a1 + 8) )
    {
      if ( (*(a1 + 32))(v6, *(*(a1 + 16) + 8 * v7++)) )
      {
        LODWORD(v7) = v7 - 1;
        return v7;
      }
    }
    return -1;
  }
  return v7;
}

//----- (000000000042C64C) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::setElementAt(__int64 result, int a2, int a3)
{
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v6; // x21
  __int64 (*v7)(void); // x9
  __int64 v8; // x9

  if ( (a3 & 0x80000000) == 0 )
  {
    v3 = result;
    if ( *(result + 8) > a3 )
    {
      v4 = *(result + 16);
      v6 = a3;
      result = *(v4 + 8LL * a3);
      if ( result )
      {
        v7 = *(v3 + 24);
        if ( v7 )
        {
          result = v7();
          v4 = *(v3 + 16);
        }
      }
      v8 = 8 * v6;
      *(v4 + v8) = 0;
      *(*(v3 + 16) + v8) = a2;
    }
  }
  return result;
}

//----- (000000000044DB94) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::setComparer(__int64 a1, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(a1 + 32);
  *(a1 + 32) = a2;
  return v2;
}

//----- (000000000048278C) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::elementAti(__int64 a1, int a2)
{
  if ( a2 < 0 || *(a1 + 8) <= a2 )
    return 0;
  else
    return *(*(a1 + 16) + 8LL * a2);
}

//----- (0000000000517490) ----------------------------------------------------
void __fastcall icu_58::UVector::sorti(__int64 a1, int *a2)
{
  if ( *a2 <= 0 )
    _uprv_sortArray_58(*(a1 + 16), *(a1 + 8), 8, icu_58::sortiComparator, 0, 0, a2);
}

//----- (000000000055911C) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::containsAll(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  unsigned __int8 (__fastcall *v5)(__int64, _QWORD); // x8
  __int64 v6; // x21
  __int64 v7; // x23
  __int64 v9; // x9
  __int64 v10; // x8
  _DWORD *v11; // x10

  if ( *(a2 + 8) < 1 )
    return 1;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(a1 + 32);
    v6 = *(*(a2 + 16) + 8 * v4);
    if ( v5 )
      break;
    v10 = *(a1 + 8);
    if ( v10 < 1 )
      return 0;
    v11 = *(a1 + 16);
    v9 = 0;
    while ( *v11 != v6 )
    {
      ++v9;
      v11 += 2;
      if ( v10 == v9 )
        return 0;
    }
LABEL_3:
    if ( (v9 & 0x80000000) != 0 )
      return 0;
LABEL_4:
    if ( ++v4 >= *(a2 + 8) )
      return 1;
  }
  if ( *(a1 + 8) < 1 )
    return 0;
  if ( v5(v6, **(a1 + 16)) )
    goto LABEL_4;
  v7 = 1;
  while ( v7 < *(a1 + 8) )
  {
    if ( (*(a1 + 32))(v6, *(*(a1 + 16) + 8 * v7++)) )
    {
      LODWORD(v9) = v7 - 1;
      goto LABEL_3;
    }
  }
  return 0;
}

//----- (0000000000565200) ----------------------------------------------------
void *icu_58::UVector::getStaticClassID()
{
  return &icu_58::UVector::getStaticClassID(void)::classID;
}

//----- (00000000005870AC) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::removeElementAt(__int64 result, int a2)
{
  int v2; // w9
  __int64 v3; // x11
  __int64 v4; // x10
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x12
  __int64 v8; // x11
  __int64 (__fastcall *v9)(__int64); // x1

  if ( (a2 & 0x80000000) == 0 )
  {
    v2 = *(result + 8);
    if ( v2 > a2 )
    {
      v3 = *(result + 16);
      LODWORD(v4) = v2 - 1;
      v5 = *(v3 + 8LL * a2);
      if ( v2 - 1 > a2 )
      {
        v6 = a2;
        v7 = a2 + 1LL;
        *(v3 + 8LL * a2) = *(v3 + 8 * v7);
        v4 = *(result + 8) - 1LL;
        if ( v7 < v4 )
        {
          do
          {
            *(*(result + 16) + 8 * v6 + 8) = *(*(result + 16) + 8 * v6 + 16);
            v8 = v6 + 2;
            ++v6;
            v4 = *(result + 8) - 1LL;
          }
          while ( v8 < v4 );
        }
      }
      *(result + 8) = v4;
      if ( v5 )
      {
        v9 = *(result + 24);
        if ( v9 )
          return v9(v5);
      }
    }
  }
  return result;
}

//----- (0000000000591E48) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::toArray(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 i; // x9
  __int64 v4; // x11

  v2 = *(a1 + 8);
  if ( v2 >= 1 )
  {
    for ( i = 0; i < v2; ++i )
    {
      v4 = 8 * i;
      *(a2 + v4) = *(*(a1 + 16) + v4);
    }
  }
  return a2;
}

//----- (00000000005CC8C0) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::indexOf(__int64 a1, __int64 a2, int a3, char a4)
{
  unsigned __int8 (__fastcall *v4)(__int64, _QWORD); // x8
  __int64 v7; // x20
  __int64 v9; // x8
  _QWORD *v10; // x9

  v4 = *(a1 + 32);
  if ( !v4 )
  {
    v9 = *(a1 + 8);
    if ( v9 > a3 )
    {
      v7 = a3;
      v10 = (*(a1 + 16) + 8LL * a3);
      if ( (a4 & 1) != 0 )
        goto LABEL_13;
LABEL_10:
      if ( *v10 != a2 )
      {
        while ( 1 )
        {
          ++v7;
          ++v10;
          if ( v7 >= v9 )
            goto LABEL_15;
          if ( (a4 & 1) == 0 )
            goto LABEL_10;
LABEL_13:
          if ( *v10 == a2 )
            return v7;
        }
      }
      return v7;
    }
LABEL_15:
    LODWORD(v7) = -1;
    return v7;
  }
  if ( *(a1 + 8) <= a3 )
    goto LABEL_15;
  v7 = a3;
  if ( !v4(a2, *(*(a1 + 16) + 8LL * a3)) )
  {
    ++v7;
    while ( v7 < *(a1 + 8) )
    {
      if ( (*(a1 + 32))(a2, *(*(a1 + 16) + 8 * v7++)) )
      {
        LODWORD(v7) = v7 - 1;
        return v7;
      }
    }
    goto LABEL_15;
  }
  return v7;
}

//----- (00000000005E2C08) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::removeAll(__int64 a1, __int64 a2)
{
  __int64 v4; // x23
  unsigned int v5; // w21
  unsigned __int8 (__fastcall *v6)(__int64, _QWORD); // x8
  __int64 v7; // x22
  __int64 v8; // x8
  int v9; // w9
  __int64 v10; // x9
  _DWORD *v11; // x10
  __int64 v12; // x24
  int v14; // w10
  __int64 v15; // x11
  __int64 v16; // x10
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x11
  __int64 v21; // x9
  void (*v22)(void); // x8

  if ( *(a2 + 8) >= 1 )
  {
    v4 = 0;
    v5 = 0;
    while ( 1 )
    {
      v6 = *(a1 + 32);
      v7 = *(*(a2 + 16) + 8 * v4);
      if ( !v6 )
        break;
      if ( *(a1 + 8) >= 1 )
      {
        if ( !v6(v7, **(a1 + 16)) )
        {
          v12 = 1;
          while ( v12 < *(a1 + 8) )
          {
            if ( (*(a1 + 32))(v7, *(*(a1 + 16) + 8 * v12++)) )
            {
              LODWORD(v8) = v12 - 1;
              goto LABEL_18;
            }
          }
          goto LABEL_4;
        }
        LODWORD(v8) = 0;
        v9 = 0;
        goto LABEL_19;
      }
LABEL_4:
      if ( ++v4 >= *(a2 + 8) )
        return v5;
    }
    v10 = *(a1 + 8);
    if ( v10 < 1 )
      goto LABEL_4;
    v11 = *(a1 + 16);
    v8 = 0;
    while ( *v11 != v7 )
    {
      ++v8;
      v11 += 2;
      if ( v10 == v8 )
        goto LABEL_4;
    }
LABEL_18:
    v9 = v8;
    if ( (v8 & 0x80000000) != 0 )
      goto LABEL_4;
LABEL_19:
    v14 = *(a1 + 8);
    if ( v14 > v8 )
    {
      v15 = *(a1 + 16);
      LODWORD(v16) = v14 - 1;
      v17 = *(v15 + 8LL * v9);
      if ( v16 > v8 )
      {
        v18 = v9;
        v19 = v9 + 1LL;
        *(v15 + 8 * v18) = *(v15 + 8 * v19);
        v16 = *(a1 + 8) - 1LL;
        if ( v19 < v16 )
        {
          do
          {
            v20 = v18 + 2;
            v21 = *(a1 + 16) + 8 * v18++;
            *(v21 + 8) = *(v21 + 16);
            v16 = *(a1 + 8) - 1LL;
          }
          while ( v20 < v16 );
        }
      }
      *(a1 + 8) = v16;
      if ( v17 )
      {
        v22 = *(a1 + 24);
        if ( v22 )
          v22();
      }
    }
    v5 = 1;
    goto LABEL_4;
  }
  return 0;
}

//----- (00000000005FB2F8) ----------------------------------------------------
// Alternative name is '_ZN6icu_587UVectorC1EPFvPvEPFa8UElementS4_ER10UErrorCode'
_QWORD *__fastcall icu_58::UVector::UVector(_QWORD *result, __int64 a2, __int64 a3, int *a4)
{
  _QWORD *v4; // x20

  result[2] = 0;
  result[3] = a2;
  result[4] = a3;
  *result = off_D245C0;
  result[1] = 0;
  if ( *a4 <= 0 )
  {
    v4 = result;
    result = _uprv_malloc_58(0x40u);
    v4[2] = result;
    if ( result )
      *(v4 + 3) = 8;
    else
      *a4 = 7;
  }
  return result;
}
// D245C0: using guessed type void (__fastcall *[2])(icu_58::UVector *__hidden this);

//----- (000000000062A49C) ----------------------------------------------------
void *icu_58::UVector::getDynamicClassID()
{
  return &icu_58::UVector::getStaticClassID(void)::classID;
}

//----- (0000000000630204) ----------------------------------------------------
_DWORD *__fastcall icu_58::UVector::sortedInsert(
        _DWORD *a1,
        unsigned int a2,
        __int64 (__fastcall *a3)(_QWORD, __int64),
        int *a4)
{
  return icu_58::UVector::sortedInsert(a1, a2, a3, a4);
}

//----- (0000000000634160) ----------------------------------------------------
void *__fastcall icu_58::UVector::ensureCapacity(__int64 a1, int a2, _DWORD *a3)
{
  int v4; // w8
  int v6; // w8
  int v7; // w21
  void *result; // x0

  if ( a2 < 0 )
  {
LABEL_8:
    *a3 = 1;
    return 0;
  }
  v4 = *(a1 + 12);
  if ( v4 >= a2 )
    return &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1;
  if ( v4 >= 0x40000000 )
    goto LABEL_8;
  v6 = 2 * v4;
  v7 = v6 >= a2 ? v6 : a2;
  if ( v7 >= 0x10000000 )
    goto LABEL_8;
  result = _uprv_realloc_58(*(a1 + 16), 8LL * v7);
  if ( result )
  {
    *(a1 + 16) = result;
    *(a1 + 12) = v7;
    return &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1;
  }
  *a3 = 7;
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (000000000068BA9C) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::setElementAt(__int64 result, __int64 a2, int a3)
{
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v6; // x21
  __int64 (*v7)(void); // x9

  if ( (a3 & 0x80000000) == 0 )
  {
    v3 = result;
    if ( *(result + 8) > a3 )
    {
      v4 = *(result + 16);
      v6 = a3;
      result = *(v4 + 8LL * a3);
      if ( result )
      {
        v7 = *(v3 + 24);
        if ( v7 )
        {
          result = v7();
          v4 = *(v3 + 16);
        }
      }
      *(v4 + 8 * v6) = a2;
    }
  }
  return result;
}

//----- (00000000006A2220) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::removeElement(__int64 a1, __int64 a2)
{
  unsigned __int8 (__fastcall *v2)(__int64, _QWORD); // x8
  __int64 v3; // x9
  __int64 v6; // x8
  int v7; // w9
  __int64 v8; // x21
  int v10; // w10
  __int64 v11; // x11
  __int64 v12; // x10
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x11
  __int64 v17; // x9
  void (*v18)(void); // x8

  v2 = *(a1 + 32);
  v3 = *(a1 + 8);
  if ( !v2 )
  {
    if ( v3 >= 1 )
    {
      v6 = 0;
      while ( *(*(a1 + 16) + 8 * v6) != a2 )
      {
        if ( v3 == ++v6 )
          return 0;
      }
LABEL_14:
      v7 = v6;
      if ( (v6 & 0x80000000) == 0 )
        goto LABEL_15;
    }
    return 0;
  }
  if ( v3 < 1 )
    return 0;
  if ( !v2(a2, **(a1 + 16)) )
  {
    v8 = 1;
    while ( v8 < *(a1 + 8) )
    {
      if ( (*(a1 + 32))(a2, *(*(a1 + 16) + 8 * v8++)) )
      {
        LODWORD(v6) = v8 - 1;
        goto LABEL_14;
      }
    }
    return 0;
  }
  LODWORD(v6) = 0;
  v7 = 0;
LABEL_15:
  v10 = *(a1 + 8);
  if ( v10 > v6 )
  {
    v11 = *(a1 + 16);
    LODWORD(v12) = v10 - 1;
    v13 = *(v11 + 8LL * v7);
    if ( v12 > v6 )
    {
      v14 = v7;
      v15 = v7 + 1LL;
      *(v11 + 8 * v14) = *(v11 + 8 * v15);
      v12 = *(a1 + 8) - 1LL;
      if ( v15 < v12 )
      {
        do
        {
          v16 = v14 + 2;
          v17 = *(a1 + 16) + 8 * v14++;
          *(v17 + 8) = *(v17 + 16);
          v12 = *(a1 + 8) - 1LL;
        }
        while ( v16 < v12 );
      }
    }
    *(a1 + 8) = v12;
    if ( v13 )
    {
      v18 = *(a1 + 24);
      if ( v18 )
        v18();
    }
  }
  return 1;
}

//----- (0000000000700684) ----------------------------------------------------
// Alternative name is '_ZN6icu_587UVectorC1ER10UErrorCode'
char *__fastcall icu_58::UVector::UVector(char *result, int *a2)
{
  char *v2; // x20

  *(result + 8) = 0u;
  *(result + 24) = 0u;
  *result = off_D245C0;
  if ( *a2 <= 0 )
  {
    v2 = result;
    result = _uprv_malloc_58(0x40u);
    *(v2 + 2) = result;
    if ( result )
      *(v2 + 3) = 8;
    else
      *a2 = 7;
  }
  return result;
}
// D245C0: using guessed type void (__fastcall *off_D245C0[2])(icu_58::UVector *__hidden this);

//----- (0000000000705274) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::indexOf(__int64 a1, __int64 a2, int a3)
{
  unsigned __int8 (__fastcall *v3)(__int64, _QWORD); // x8
  __int64 v4; // x9
  __int64 v7; // x21
  __int64 v9; // x8
  _QWORD *i; // x9

  v3 = *(a1 + 32);
  v4 = *(a1 + 8);
  if ( !v3 )
  {
    if ( v4 > a3 )
    {
      v9 = v4 - a3;
      for ( i = (*(a1 + 16) + 8LL * a3); *i != a2; ++i )
      {
        ++a3;
        if ( !--v9 )
          return -1;
      }
      return a3;
    }
    return -1;
  }
  if ( v4 <= a3 )
    return -1;
  v7 = a3;
  if ( !v3(a2, *(*(a1 + 16) + 8LL * a3)) )
  {
    ++v7;
    while ( v7 < *(a1 + 8) )
    {
      if ( (*(a1 + 32))(a2, *(*(a1 + 16) + 8 * v7++)) )
      {
        LODWORD(v7) = v7 - 1;
        return v7;
      }
    }
    return -1;
  }
  return v7;
}

//----- (0000000000733320) ----------------------------------------------------
int *__fastcall icu_58::UVector::setSize(int *result, int a2, _DWORD *a3)
{
  __int64 v3; // x8
  int *v5; // x20
  int v6; // w9
  int v8; // w22
  __int64 v9; // x22
  __int64 v10; // x8
  int v12; // w9
  __int64 v13; // x10
  __int64 i; // x9
  __int64 v15; // x9
  _QWORD *v16; // x9
  __int64 (*v17)(void); // x8

  if ( (a2 & 0x80000000) == 0 )
  {
    LODWORD(v3) = result[2];
    v5 = result;
    if ( v3 >= a2 )
    {
      if ( v3 > a2 )
      {
        v9 = v3;
        do
        {
          v10 = v9;
          if ( v9-- >= 1 )
          {
            v12 = v5[2];
            if ( v12 >= v10 )
            {
              v13 = *(v5 + 2);
              result = *(v13 + 8 * v9);
              if ( v12 <= v10 )
              {
                LODWORD(v15) = v12 - 1;
              }
              else
              {
                *(v13 + 8 * v9) = *(v13 + 8 * v10);
                for ( i = v5[2]; ; i = v5[2] )
                {
                  v15 = i - 1;
                  if ( v10 >= v15 )
                    break;
                  v16 = (*(v5 + 2) + 8 * v10++);
                  *v16 = v16[1];
                }
              }
              v5[2] = v15;
              if ( result )
              {
                v17 = *(v5 + 3);
                if ( v17 )
                  result = v17();
              }
            }
          }
        }
        while ( v9 > a2 );
      }
    }
    else
    {
      v6 = result[3];
      if ( v6 < a2 )
      {
        if ( v6 >= 0x40000000 || (2 * v6 >= a2 ? (v8 = 2 * v6) : (v8 = a2), v8 >= 0x10000000) )
        {
          *a3 = 1;
          return result;
        }
        result = _uprv_realloc_58(*(result + 2), 8LL * v8);
        if ( !result )
        {
          *a3 = 7;
          return result;
        }
        LODWORD(v3) = v5[2];
        *(v5 + 2) = result;
        v5[3] = v8;
      }
      if ( v3 < a2 )
      {
        v3 = v3;
        do
          *(*(v5 + 2) + 8 * v3++) = 0;
        while ( a2 != v3 );
      }
    }
    v5[2] = a2;
  }
  return result;
}

//----- (0000000000766600) ----------------------------------------------------
// Alternative name is '_ZN6icu_587UVectorC1EPFvPvEPFa8UElementS4_EiR10UErrorCode'
_QWORD *__fastcall icu_58::UVector::UVector(_QWORD *result, __int64 a2, __int64 a3, int a4, int *a5)
{
  int v5; // w21
  _QWORD *v6; // x20

  result[2] = 0;
  result[3] = a2;
  result[4] = a3;
  *result = off_D245C0;
  result[1] = 0;
  if ( *a5 <= 0 )
  {
    if ( (a4 - 1) <= 0xFFFFFFE )
      v5 = a4;
    else
      v5 = 8;
    v6 = result;
    result = _uprv_malloc_58(8LL * v5);
    v6[2] = result;
    if ( result )
      *(v6 + 3) = v5;
    else
      *a5 = 7;
  }
  return result;
}
// D245C0: using guessed type void (__fastcall *off_D245C0[2])(icu_58::UVector *__hidden this);

//----- (000000000076A31C) ----------------------------------------------------
void __fastcall icu_58::UVector::sortWithUComparator(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64, size_t, size_t),
        __int64 a3,
        int *a4)
{
  if ( *a4 <= 0 )
    _uprv_sortArray_58(*(a1 + 16), *(a1 + 8), 8, a2, a3, 1, a4);
}

//----- (00000000007DA124) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::setDeleter(__int64 a1, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(a1 + 24);
  *(a1 + 24) = a2;
  return v2;
}

//----- (00000000007E24C0) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::containsNone(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  unsigned __int8 (__fastcall *v5)(__int64, _QWORD); // x8
  __int64 v6; // x21
  __int64 v7; // x23
  __int64 v9; // x9
  __int64 v10; // x8
  _DWORD *v11; // x10

  if ( *(a2 + 8) < 1 )
    return 1;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(a1 + 32);
    v6 = *(*(a2 + 16) + 8 * v4);
    if ( !v5 )
      break;
    if ( *(a1 + 8) >= 1 )
    {
      if ( v5(v6, **(a1 + 16)) )
        return 0;
      v7 = 1;
      while ( v7 < *(a1 + 8) )
      {
        if ( (*(a1 + 32))(v6, *(*(a1 + 16) + 8 * v7++)) )
        {
          LODWORD(v9) = v7 - 1;
          goto LABEL_3;
        }
      }
    }
LABEL_4:
    if ( ++v4 >= *(a2 + 8) )
      return 1;
  }
  v10 = *(a1 + 8);
  if ( v10 < 1 )
    goto LABEL_4;
  v11 = *(a1 + 16);
  v9 = 0;
  while ( *v11 != v6 )
  {
    ++v9;
    v11 += 2;
    if ( v10 == v9 )
      goto LABEL_4;
  }
LABEL_3:
  if ( (v9 & 0x80000000) != 0 )
    goto LABEL_4;
  return 0;
}

//----- (00000000007F9590) ----------------------------------------------------
char *__fastcall icu_58::UVector::insertElementAt(char *result, __int64 a2, int a3, int *a4)
{
  int v4; // w8
  char *v6; // x19
  int v8; // w10
  __int64 v10; // x9
  __int64 v11; // x8
  char *v12; // x10
  int v13; // w23
  int v14; // w8

  if ( (a3 & 0x80000000) == 0 )
  {
    v4 = *(result + 2);
    v6 = result;
    if ( v4 >= a3 )
    {
      if ( v4 + 1 < 0 )
        goto LABEL_14;
      v8 = *(result + 3);
      if ( v8 > v4 )
      {
        result = *(result + 2);
        if ( v4 > a3 )
          goto LABEL_6;
        goto LABEL_18;
      }
      if ( v8 < 0x40000000 && (2 * v8 >= v4 + 1 ? (v13 = 2 * v8) : (v13 = v4 + 1), v13 < 0x10000000) )
      {
        result = _uprv_realloc_58(*(result + 2), 8LL * v13);
        if ( result )
        {
          v4 = *(v6 + 2);
          *(v6 + 2) = result;
          *(v6 + 3) = v13;
          if ( v4 > a3 )
          {
LABEL_6:
            v10 = v4;
            v11 = a3;
            do
            {
              v12 = &result[8 * v10--];
              *v12 = *(v12 - 1);
              result = *(v6 + 2);
            }
            while ( v10 > a3 );
            goto LABEL_19;
          }
LABEL_18:
          v11 = a3;
LABEL_19:
          *&result[8 * v11] = a2;
          ++*(v6 + 2);
          return result;
        }
        v14 = 7;
      }
      else
      {
LABEL_14:
        v14 = 1;
      }
      *a4 = v14;
    }
  }
  return result;
}

//----- (000000000086BC00) ----------------------------------------------------
_DWORD *__fastcall icu_58::UVector::sortedInsert(
        _DWORD *result,
        __int64 a2,
        __int64 (__fastcall *a3)(_QWORD, __int64),
        int *a4)
{
  int v4; // w23
  _DWORD *v6; // x19
  int v9; // w24
  int v10; // w8
  int v11; // w9
  int v12; // w10
  __int64 v13; // x9
  __int64 v14; // x8
  _QWORD *v15; // x10
  int v16; // w22
  int v17; // w8

  v4 = result[2];
  v6 = result;
  if ( v4 )
  {
    v9 = 0;
    do
    {
      result = a3(*(*(v6 + 2) + 8LL * ((v9 + v4) / 2)), a2);
      if ( result <= 0 )
        v9 = (v9 + v4) / 2 + 1;
      else
        v4 = (v9 + v4) / 2;
    }
    while ( v9 != v4 );
    v10 = v6[2];
    v11 = v10 + 1;
    if ( v10 + 1 < 0 )
      goto LABEL_20;
  }
  else
  {
    v10 = 0;
    v11 = 1;
  }
  v12 = v6[3];
  if ( v12 <= v10 )
  {
    if ( v12 >= 0x40000000 || (2 * v12 >= v11 ? (v16 = 2 * v12) : (v16 = v11), v16 >= 0x10000000) )
    {
LABEL_20:
      v17 = 1;
LABEL_21:
      *a4 = v17;
      return result;
    }
    result = _uprv_realloc_58(*(v6 + 2), 8LL * v16);
    if ( !result )
    {
      v17 = 7;
      goto LABEL_21;
    }
    v10 = v6[2];
    *(v6 + 2) = result;
    v6[3] = v16;
    if ( v10 > v4 )
      goto LABEL_12;
  }
  else
  {
    result = *(v6 + 2);
    if ( v10 > v4 )
    {
LABEL_12:
      v13 = v10;
      v14 = v4;
      do
      {
        v15 = &result[2 * v13--];
        *v15 = *(v15 - 1);
        result = *(v6 + 2);
      }
      while ( v13 > v4 );
      goto LABEL_25;
    }
  }
  v14 = v4;
LABEL_25:
  *&result[2 * v14] = a2;
  ++v6[2];
  return result;
}

//----- (00000000008C0DC8) ----------------------------------------------------
// Alternative name is '_ZN6icu_587UVectorC1EiR10UErrorCode'
char *__fastcall icu_58::UVector::UVector(char *result, int a2, int *a3)
{
  int v3; // w21
  char *v4; // x20

  *(result + 8) = 0u;
  *(result + 24) = 0u;
  *result = off_D245C0;
  if ( *a3 <= 0 )
  {
    if ( (a2 - 1) <= 0xFFFFFFE )
      v3 = a2;
    else
      v3 = 8;
    v4 = result;
    result = _uprv_malloc_58(8LL * v3);
    *(v4 + 2) = result;
    if ( result )
      *(v4 + 3) = v3;
    else
      *a3 = 7;
  }
  return result;
}
// D245C0: using guessed type void (__fastcall *off_D245C0[2])(icu_58::UVector *__hidden this);

//----- (00000000008FCEDC) ----------------------------------------------------
void *__fastcall icu_58::UVector::assign(void *result, __int64 a2, __int64 (__fastcall *a3)(__int64, __int64), int *a4)
{
  int v5; // w1
  int v7; // w8
  void *v9; // x21
  int v10; // w8
  int v11; // w23
  int v12; // w8
  __int64 v13; // x22
  __int64 v14; // x8
  void (*v15)(void); // x9

  v5 = *(a2 + 8);
  if ( v5 < 0 )
  {
LABEL_8:
    v12 = 1;
LABEL_9:
    *a4 = v12;
    return result;
  }
  v7 = *(result + 3);
  v9 = result;
  if ( v7 < v5 )
  {
    if ( v7 >= 0x40000000 )
      goto LABEL_8;
    v10 = 2 * v7;
    v11 = v10 >= v5 ? v10 : v5;
    if ( v11 >= 0x10000000 )
      goto LABEL_8;
    result = _uprv_realloc_58(*(result + 2), 8LL * v11);
    if ( !result )
    {
      v12 = 7;
      goto LABEL_9;
    }
    *(v9 + 2) = result;
    *(v9 + 3) = v11;
    v5 = *(a2 + 8);
  }
  result = icu_58::UVector::setSize(v9, v5, a4);
  if ( *a4 <= 0 && *(a2 + 8) >= 1 )
  {
    v13 = 0;
    do
    {
      v14 = *(v9 + 2);
      if ( *(v14 + 8 * v13) )
      {
        v15 = *(v9 + 3);
        if ( v15 )
        {
          v15();
          v14 = *(v9 + 2);
        }
      }
      result = a3(v14 + 8 * v13, *(a2 + 16) + 8 * v13);
      ++v13;
    }
    while ( v13 < *(a2 + 8) );
  }
  return result;
}

//----- (00000000009741B4) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::equals(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  unsigned __int8 (__fastcall *v3)(_QWORD, _QWORD); // x9
  __int64 v6; // x21
  __int64 v7; // x22
  char v8; // w0
  _QWORD *v9; // x9
  _QWORD *i; // x10

  v2 = *(a1 + 8);
  if ( v2 != *(a2 + 8) )
    return 0;
  v3 = *(a1 + 32);
  if ( !v3 )
  {
    if ( v2 >= 1 )
    {
      v9 = *(a1 + 16);
      for ( i = *(a2 + 16); *v9 == *i; ++i )
      {
        --v2;
        ++v9;
        if ( !v2 )
          return 1;
      }
      return 0;
    }
    return 1;
  }
  if ( v2 < 1 )
    return 1;
  if ( v3(*(a2 + 16), **(a1 + 16)) )
  {
    v6 = 1;
    v7 = 8;
    while ( v6 < *(a1 + 8) )
    {
      v8 = (*(a1 + 32))(*(a2 + 16) + v7, *(*(a1 + 16) + v7));
      ++v6;
      v7 += 8;
      if ( !v8 )
        return 0;
    }
    return 1;
  }
  return 0;
}

//----- (000000000097470C) ----------------------------------------------------
__int64 __fastcall icu_58::UVector::removeAllElements(__int64 result)
{
  __int64 v1; // x19
  int v2; // w8
  __int64 i; // x20

  v1 = result;
  if ( *(result + 24) )
  {
    v2 = *(result + 8);
    if ( v2 >= 1 )
    {
      for ( i = 0; i < v2; ++i )
      {
        result = *(*(v1 + 16) + 8 * i);
        if ( result )
        {
          result = (*(v1 + 24))();
          v2 = *(v1 + 8);
        }
      }
    }
  }
  *(v1 + 8) = 0;
  return result;
}
