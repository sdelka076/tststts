//
// Group: icu_58NoopNormalizer2
// Total functions: 11
//

//----- (0000000000193374) ----------------------------------------------------
void __fastcall icu_58::NoopNormalizer2::~NoopNormalizer2(icu_58::UObject *a1)
{
  icu_58::UObject::~UObject(a1);
  icu_58::UMemory::operator delete(a1);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);

//----- (000000000098D7BC) ----------------------------------------------------
icu_58::UnicodeString *__fastcall icu_58::NoopNormalizer2::normalizeSecondAndAppend(
        int a1,
        icu_58::UnicodeString *this,
        icu_58::UnicodeString *a3,
        int *a4)
{
  unsigned int v5; // w8
  int v6; // w10
  int v7; // w8
  int v8; // w3

  if ( *a4 <= 0 )
  {
    if ( this == a3 )
    {
      *a4 = 1;
    }
    else
    {
      v5 = *(a3 + 4);
      v6 = v5;
      v7 = v5 >> 5;
      if ( v6 >= 0 )
        v8 = v7;
      else
        v8 = *(a3 + 3);
      ___ZN6icu_5813UnicodeString8doAppendERKS0_ii(this, a3, 0, v8);
    }
  }
  return this;
}

//----- (00000000009A91F4) ----------------------------------------------------
__int64 icu_58::NoopNormalizer2::isInert()
{
  return 1;
}

//----- (00000000009D0F44) ----------------------------------------------------
__int64 icu_58::NoopNormalizer2::isNormalized()
{
  return 1;
}

//----- (00000000009E5950) ----------------------------------------------------
__int64 icu_58::NoopNormalizer2::quickCheck()
{
  return 1;
}

//----- (0000000000A01BF8) ----------------------------------------------------
__int64 __fastcall icu_58::NoopNormalizer2::normalize(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 result; // x0

  result = a3;
  if ( *a4 <= 0 )
  {
    if ( a3 == a2 )
      *a4 = 1;
    else
      return ___ZN6icu_5813UnicodeStringaSERKS0_(a3, a2);
  }
  return result;
}

//----- (0000000000A04148) ----------------------------------------------------
__int64 icu_58::NoopNormalizer2::getDecomposition()
{
  return 0;
}

//----- (0000000000A04E10) ----------------------------------------------------
__int64 __fastcall icu_58::NoopNormalizer2::spanQuickCheckYes(__int64 a1, __int64 a2)
{
  unsigned int v2; // w8
  int v3; // w10
  unsigned int v4; // w8

  v2 = *(a2 + 8);
  v3 = v2;
  v4 = v2 >> 5;
  if ( v3 >= 0 )
    return v4;
  else
    return *(a2 + 12);
}

//----- (0000000000A3FF14) ----------------------------------------------------
icu_58::UnicodeString *__fastcall icu_58::NoopNormalizer2::append(
        int a1,
        icu_58::UnicodeString *this,
        icu_58::UnicodeString *a3,
        int *a4)
{
  unsigned int v5; // w8
  int v6; // w10
  int v7; // w8
  int v8; // w3

  if ( *a4 <= 0 )
  {
    if ( this == a3 )
    {
      *a4 = 1;
    }
    else
    {
      v5 = *(a3 + 4);
      v6 = v5;
      v7 = v5 >> 5;
      if ( v6 >= 0 )
        v8 = v7;
      else
        v8 = *(a3 + 3);
      ___ZN6icu_5813UnicodeString8doAppendERKS0_ii(this, a3, 0, v8);
    }
  }
  return this;
}

//----- (0000000000A54BF0) ----------------------------------------------------
__int64 icu_58::NoopNormalizer2::hasBoundaryAfter()
{
  return 1;
}

//----- (0000000000A567AC) ----------------------------------------------------
__int64 icu_58::NoopNormalizer2::hasBoundaryBefore()
{
  return 1;
}
