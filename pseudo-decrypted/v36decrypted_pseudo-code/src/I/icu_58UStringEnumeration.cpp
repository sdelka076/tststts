//
// Group: icu_58UStringEnumeration
// Total functions: 10
//

//----- (000000000038EF54) ----------------------------------------------------
__int64 __fastcall icu_58::UStringEnumeration::next(__int64 a1, __int64 a2, int *a3)
{
  return _uenum_next_58(*(a1 + 120), a2, a3);
}

//----- (000000000039B170) ----------------------------------------------------
__n128 __fastcall icu_58::UStringEnumeration::fromUEnumeration(void **p, int *a2)
{
  __n128 result; // q0
  __n128 *v5; // x0

  if ( *a2 >= 1 )
    goto LABEL_2;
  v5 = icu_58::UMemory::operator new(0x80u);
  if ( !v5 )
  {
    *a2 = 7;
LABEL_2:
    _uenum_close_58(p);
    return result;
  }
  v5[1].n128_u16[0] = 2;
  v5[6].n128_u64[1] = &v5[4].n128_u64[1];
  result.n128_u64[0] = off_D464C8;
  result.n128_u64[1] = off_D73458;
  v5[7].n128_u32[0] = 32;
  *v5 = result;
  v5[7].n128_u64[1] = p;
  return result;
}
// D464C8: using guessed type void (__fastcall *off_D464C8[2])(icu_58::UStringEnumeration *__hidden this);
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (0000000000438F24) ----------------------------------------------------
void *icu_58::UStringEnumeration::getDynamicClassID()
{
  return &icu_58::UStringEnumeration::getStaticClassID(void)::classID;
}

//----- (00000000005412F4) ----------------------------------------------------
void __fastcall icu_58::UStringEnumeration::~UStringEnumeration(icu_58::UObject *a1)
{
  void **v2; // x0
  _QWORD *v3; // x0

  v2 = *(a1 + 15);
  *a1 = off_D464C8;
  _uenum_close_58(v2);
  v3 = *(a1 + 13);
  *a1 = off_D534E0;
  if ( v3 && v3 != (a1 + 72) )
    _uprv_free_58(v3);
  icu_58::UnicodeString::~UnicodeString(a1 + 8);
  icu_58::UObject::~UObject(a1);
  icu_58::UMemory::operator delete(a1);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);
// D464C8: using guessed type void (__fastcall *off_D464C8[2])(icu_58::UStringEnumeration *__hidden this);
// D534E0: using guessed type void (__fastcall *off_D534E0[2])(icu_58::StringEnumeration *__hidden this);

//----- (0000000000658994) ----------------------------------------------------
void *icu_58::UStringEnumeration::getStaticClassID()
{
  return &icu_58::UStringEnumeration::getStaticClassID(void)::classID;
}

//----- (000000000066804C) ----------------------------------------------------
__int64 __fastcall icu_58::UStringEnumeration::reset(__int64 a1, int *a2)
{
  return _uenum_reset_58(*(a1 + 120), a2);
}

//----- (0000000000687080) ----------------------------------------------------
// Alternative name is '_ZN6icu_5818UStringEnumerationC1EP12UEnumeration'
__n128 __fastcall icu_58::UStringEnumeration::UStringEnumeration(__n128 *a1, unsigned __int64 a2)
{
  __n128 result; // q0

  a1[1].n128_u16[0] = 2;
  a1[6].n128_u64[1] = &a1[4].n128_u64[1];
  a1[7].n128_u32[0] = 32;
  result.n128_u64[0] = off_D464C8;
  a1[7].n128_u64[1] = a2;
  result.n128_u64[1] = off_D73458;
  *a1 = result;
  return result;
}
// D464C8: using guessed type void (__fastcall *[2])(icu_58::UStringEnumeration *__hidden this);
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (0000000000751CB0) ----------------------------------------------------
__int64 __fastcall icu_58::UStringEnumeration::snext(__int64 a1, int *a2)
{
  __int64 v4; // x19
  __int64 result; // x0
  int v6; // w21
  int v7; // w2
  int v8; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v9; // [xsp+8h] [xbp-38h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = _uenum_unext_58(*(a1 + 120), &v8, a2);
  result = 0;
  if ( v4 && *a2 <= 0 )
  {
    v6 = v8;
    icu_58::UnicodeString::unBogus(a1 + 8);
    if ( *(a1 + 16) < 0 )
      v7 = *(a1 + 20);
    else
      v7 = *(a1 + 16) >> 5;
    return icu_58::UnicodeString::doReplace(a1 + 8, 0, v7, v4, 0, v6);
  }
  return result;
}

//----- (00000000007DB4C0) ----------------------------------------------------
// Alternative name is '_ZN6icu_5818UStringEnumerationD1Ev'
void __fastcall icu_58::UStringEnumeration::~UStringEnumeration(icu_58::UObject *a1)
{
  void **v2; // x0
  _QWORD *v3; // x0

  v2 = *(a1 + 15);
  *a1 = off_D464C8;
  _uenum_close_58(v2);
  v3 = *(a1 + 13);
  *a1 = off_D534E0;
  if ( v3 && v3 != (a1 + 72) )
    _uprv_free_58(v3);
  icu_58::UnicodeString::~UnicodeString(a1 + 8);
  icu_58::UObject::~UObject(a1);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);
// D464C8: using guessed type void (__fastcall *off_D464C8[2])(icu_58::UStringEnumeration *__hidden this);
// D534E0: using guessed type void (__fastcall *off_D534E0[2])(icu_58::StringEnumeration *__hidden this);

//----- (000000000095ACD0) ----------------------------------------------------
__int64 __fastcall icu_58::UStringEnumeration::count(__int64 a1, int *a2)
{
  return _uenum_count_58(*(a1 + 120), a2);
}
