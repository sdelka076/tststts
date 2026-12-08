//
// Group: icu_58KeywordEnumeration
// Total functions: 9
//

//----- (000000000022921C) ----------------------------------------------------
void __fastcall icu_58::KeywordEnumeration::~KeywordEnumeration(icu_58::UObject *a1)
{
  void *v2; // x0

  v2 = *(a1 + 15);
  *a1 = off_D38E60;
  _uprv_free_58(v2);
  icu_58::UnicodeString::~UnicodeString(a1 + 144);
  icu_58::StringEnumeration::~StringEnumeration(a1);
  icu_58::UMemory::operator delete(a1);
}
// D38E60: using guessed type void (__fastcall *[2])(icu_58::KeywordEnumeration *__hidden this);

//----- (000000000074BA94) ----------------------------------------------------
// Alternative name is '_ZN6icu_5818KeywordEnumerationD1Ev'
void __fastcall icu_58::KeywordEnumeration::~KeywordEnumeration(icu_58::UObject *a1)
{
  void *v2; // x0

  v2 = *(a1 + 15);
  *a1 = off_D38E60;
  _uprv_free_58(v2);
  icu_58::UnicodeString::~UnicodeString(a1 + 144);
  icu_58::StringEnumeration::~StringEnumeration(a1);
}
// D38E60: using guessed type void (__fastcall *off_D38E60[2])(icu_58::KeywordEnumeration *__hidden this);

//----- (00000000009B5708) ----------------------------------------------------
__int64 __fastcall icu_58::KeywordEnumeration::count(__int64 a1)
{
  const char *v1; // x19
  unsigned int v2; // w20
  const char *v3; // x19
  int v4; // t1

  v1 = *(a1 + 120);
  if ( *v1 )
  {
    v2 = 0;
    do
    {
      ++v2;
      v3 = &v1[__strlen(v1)];
      v4 = *(v3 + 1);
      v1 = v3 + 1;
    }
    while ( v4 );
  }
  else
  {
    return 0;
  }
  return v2;
}

//----- (00000000009D289C) ----------------------------------------------------
__int64 __fastcall icu_58::KeywordEnumeration::clone(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x19
  int v5; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v6; // [xsp+8h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = 0;
  v2 = ___ZN6icu_587UMemorynwEm(&PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17617);
  v3 = v2;
  if ( v2 )
    ___ZN6icu_5818KeywordEnumerationC2EPKciiR10UErrorCode(v2, *(a1 + 120), *(a1 + 136), *(a1 + 128) - *(a1 + 120), &v5);
  return v3;
}
// D0: using guessed type __int64 PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17617;

//----- (00000000009E8708) ----------------------------------------------------
void *icu_58::KeywordEnumeration::getDynamicClassID()
{
  return &ZN6icu_5818KeywordEnumeration9fgClassIDE;
}

//----- (0000000000A47598) ----------------------------------------------------
_BYTE *__fastcall icu_58::KeywordEnumeration::next(__int64 a1, _DWORD *a2, int *a3)
{
  _BYTE *v4; // x19
  size_t v6; // x0

  if ( *a3 <= 0 && (v4 = *(a1 + 128), *v4) )
  {
    v6 = __strlen(*(a1 + 128));
    *(a1 + 128) = &v4[((v6 << 32) + 0x100000000LL) >> 32];
    if ( a2 )
      *a2 = v6;
  }
  else
  {
    v4 = 0;
    if ( a2 )
      *a2 = 0;
  }
  return v4;
}

//----- (0000000000A47970) ----------------------------------------------------
void __fastcall icu_58::KeywordEnumeration::KeywordEnumeration(__int64 a1, const void *a2, int a3, int a4, int *a5)
{
  _BYTE *v10; // x0
  _BYTE *v11; // x24
  __int64 v12; // x8
  int v13; // w8

  ___ZN6icu_5817StringEnumerationC2Ev(a1);
  *(a1 + 136) = 0;
  *a1 = off_D38E60;
  *(a1 + 120) = vdupq_n_s64(&ZN6icu_5818KeywordEnumeration9fgClassIDE);
  *(a1 + 144) = off_D73458;
  *(a1 + 152) = 2;
  if ( a3 && *a5 <= 0 )
  {
    if ( !a2 || a3 < 0 )
    {
      v13 = 1;
    }
    else
    {
      v10 = __uprv_malloc_58(a3 + 1);
      *(a1 + 120) = v10;
      if ( v10 )
      {
        v11 = v10;
        __memcpy(v10, a2, a3);
        v11[a3] = 0;
        v12 = *(a1 + 120);
        *(a1 + 136) = a3;
        *(a1 + 128) = v12 + a4;
        return;
      }
      v13 = 7;
    }
    *a5 = v13;
  }
}
// D38E60: using guessed type void (__fastcall *off_D38E60[2])(icu_58::KeywordEnumeration *__hidden this);
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (0000000000A4F3AC) ----------------------------------------------------
__int64 __fastcall icu_58::KeywordEnumeration::reset(__int64 result)
{
  *(result + 128) = *(result + 120);
  return result;
}

//----- (0000000000A6F0EC) ----------------------------------------------------
__int64 __fastcall icu_58::KeywordEnumeration::snext(__int64 a1, int *a2)
{
  char *v4; // x0
  int v6; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v7; // [xsp+8h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = 0;
  v4 = (*(*a1 + 40LL))(a1, &v6, a2);
  return ___ZN6icu_5817StringEnumeration8setCharsEPKciR10UErrorCode(a1, v4, v6, a2);
}
