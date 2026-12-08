//
// Group: icu_58StringEnumeration
// Total functions: 10
//

//----- (000000000027FB50) ----------------------------------------------------
bool __fastcall icu_58::StringEnumeration::operator==(_QWORD *a1, _QWORD *a2)
{
  return *a1 == *a2;
}

//----- (00000000002AAFC4) ----------------------------------------------------
bool __fastcall icu_58::StringEnumeration::operator!=(__int64 a1)
{
  return (*(*a1 + 72LL))(a1) == 0;
}

//----- (0000000000356D30) ----------------------------------------------------
_DWORD *__fastcall icu_58::StringEnumeration::ensureCharsCapacity(_DWORD *result, int a2, int *a3)
{
  int v3; // w8
  _DWORD *v4; // x20
  void *v5; // x0
  int v6; // w9
  int v7; // w8
  void *v8; // x21
  int v10; // w22

  if ( *a3 <= 0 )
  {
    v3 = result[28];
    v4 = result;
    if ( v3 < a2 )
    {
      v5 = *(result + 13);
      if ( v3 >= 0 )
        v6 = v3;
      else
        v6 = v3 + 1;
      v7 = v3 + (v6 >> 1);
      v8 = v4 + 18;
      if ( v7 <= a2 )
        v10 = a2;
      else
        v10 = v7;
      if ( v5 != v8 )
        _uprv_free_58(v5);
      result = _uprv_malloc_58(v10);
      *(v4 + 13) = result;
      if ( result )
      {
        v4[28] = v10;
      }
      else
      {
        *(v4 + 13) = v8;
        v4[28] = 32;
        *a3 = 7;
      }
    }
  }
  return result;
}

//----- (00000000003911D8) ----------------------------------------------------
__int64 __fastcall icu_58::StringEnumeration::snext(__int64 a1, int *a2)
{
  const char *v4; // x0
  __int64 v5; // x19
  int v6; // w23
  unsigned __int64 v7; // x21
  uint16x8_t *Buffer; // x0
  uint16x8_t *v9; // x22
  int v11; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v12; // [xsp+8h] [xbp-38h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = (*(*a1 + 40LL))(a1, &v11, a2);
  v5 = 0;
  if ( v4 && *a2 <= 0 )
  {
    v6 = v11;
    v7 = v4;
    if ( v11 < 0 )
      v6 = __strlen(v4);
    v5 = a1 + 8;
    Buffer = icu_58::UnicodeString::getBuffer(a1 + 8, v6 + 1);
    if ( Buffer )
    {
      v9 = Buffer;
      _u_charsToUChars_58(v7, Buffer, v6);
      v9->n128_u16[v6] = 0;
      icu_58::UnicodeString::releaseBuffer(v5, v6);
    }
    else
    {
      v5 = 0;
      *a2 = 7;
    }
  }
  return v5;
}

//----- (000000000048845C) ----------------------------------------------------
__int64 icu_58::StringEnumeration::clone()
{
  return 0;
}

//----- (0000000000597AD0) ----------------------------------------------------
void *__fastcall icu_58::StringEnumeration::next(__int64 a1, int *a2, int *a3)
{
  __int64 v6; // x1
  void *result; // x0
  int v8; // w8
  int v9; // w9
  int v10; // w8
  void *v11; // x0
  int v12; // w10
  int v13; // w8
  int v14; // w9
  void *v15; // x23
  int v16; // w24

  v6 = (*(*a1 + 56LL))(a1, a3);
  result = 0;
  if ( v6 && *a3 <= 0 )
  {
    icu_58::UnicodeString::operator=(a1 + 8, v6);
    if ( *(a1 + 16) < 0 )
      v8 = *(a1 + 20);
    else
      v8 = *(a1 + 16) >> 5;
    if ( *a3 > 0 )
      return 0;
    v9 = *(a1 + 112);
    if ( v9 <= v8 )
    {
      v11 = *(a1 + 104);
      if ( v9 >= 0 )
        v12 = *(a1 + 112);
      else
        v12 = v9 + 1;
      v13 = v8 + 1;
      v14 = v9 + (v12 >> 1);
      v15 = (a1 + 72);
      if ( v14 <= v13 )
        v16 = v13;
      else
        v16 = v14;
      if ( v11 != v15 )
        _uprv_free_58(v11);
      result = _uprv_malloc_58(v16);
      *(a1 + 104) = result;
      if ( !result )
      {
        *(a1 + 104) = v15;
        *(a1 + 112) = 32;
        *a3 = 7;
        return result;
      }
      *(a1 + 112) = v16;
      if ( *a3 > 0 )
        return 0;
    }
    if ( a2 )
    {
      if ( *(a1 + 16) < 0 )
        v10 = *(a1 + 20);
      else
        v10 = *(a1 + 16) >> 5;
      *a2 = v10;
    }
    icu_58::UnicodeString::extract(a1 + 8, 0, 0x7FFFFFFF, *(a1 + 104), *(a1 + 112));
    return *(a1 + 104);
  }
  return result;
}

//----- (000000000061282C) ----------------------------------------------------
_BYTE *__fastcall icu_58::StringEnumeration::unext(__int64 a1, int *a2, int *a3)
{
  __int64 v6; // x0
  __int64 v7; // x0
  int v8; // w8

  v6 = (*(*a1 + 56LL))(a1, a3);
  if ( !v6 || *a3 > 0 )
    return 0;
  v7 = icu_58::UnicodeString::operator=(a1 + 8, v6);
  if ( a2 )
  {
    if ( *(a1 + 16) < 0 )
      v8 = *(a1 + 20);
    else
      v8 = *(a1 + 16) >> 5;
    *a2 = v8;
  }
  return icu_58::UnicodeString::getTerminatedBuffer(v7);
}

//----- (00000000006435EC) ----------------------------------------------------
// Alternative name is '_ZN6icu_5817StringEnumerationD1Ev'
void __fastcall icu_58::StringEnumeration::~StringEnumeration(icu_58::UObject *a1)
{
  _QWORD *v2; // x0

  v2 = *(a1 + 13);
  *a1 = off_D534E0;
  if ( v2 && v2 != (a1 + 72) )
    _uprv_free_58(v2);
  icu_58::UnicodeString::~UnicodeString(a1 + 8);
  icu_58::UObject::~UObject(a1);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);
// D534E0: using guessed type void (__fastcall *off_D534E0[2])(icu_58::StringEnumeration *__hidden this);

//----- (000000000073EF18) ----------------------------------------------------
__int64 __fastcall icu_58::StringEnumeration::setChars(__int64 a1, char *a2, int a3, int *a4)
{
  __int64 v4; // x19
  int v6; // w20
  uint16x8_t *Buffer; // x0
  uint16x8_t *v10; // x23

  v4 = 0;
  if ( a2 && *a4 <= 0 )
  {
    v6 = a3;
    if ( a3 < 0 )
      v6 = __strlen(a2);
    v4 = a1 + 8;
    Buffer = icu_58::UnicodeString::getBuffer(a1 + 8, v6 + 1);
    if ( Buffer )
    {
      v10 = Buffer;
      _u_charsToUChars_58(a2, Buffer, v6);
      v10->n128_u16[v6] = 0;
      icu_58::UnicodeString::releaseBuffer(v4, v6);
    }
    else
    {
      v4 = 0;
      *a4 = 7;
    }
  }
  return v4;
}

//----- (0000000000866820) ----------------------------------------------------
__n128 __fastcall icu_58::StringEnumeration::StringEnumeration(__n128 *a1)
{
  __n128 result; // q0

  result.n128_u64[0] = off_D534E0;
  result.n128_u64[1] = off_D73458;
  a1[1].n128_u16[0] = 2;
  a1[6].n128_u64[1] = &a1[4].n128_u64[1];
  *a1 = result;
  a1[7].n128_u32[0] = 32;
  return result;
}
// D534E0: using guessed type void (__fastcall *[2])(icu_58::StringEnumeration *__hidden this);
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);
