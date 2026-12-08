//
// Group: icu_58RBBIDataWrapper
// Total functions: 11
//

//----- (00000000002D16D4) ----------------------------------------------------
__int64 __fastcall icu_58::RBBIDataWrapper::hashCode(__int64 a1)
{
  return *(*a1 + 20LL);
}

//----- (000000000036101C) ----------------------------------------------------
bool __fastcall icu_58::RBBIDataWrapper::operator==(unsigned int **a1, unsigned int **a2)
{
  unsigned int *v2; // x0
  unsigned int *v3; // x1
  size_t v4; // x2

  v2 = *a1;
  v3 = *a2;
  if ( v2 == v3 )
    return 1;
  v4 = v2[2];
  return v4 == v3[2] && __memcmp(v2, v3, v4) == 0;
}

//----- (000000000049CBDC) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815RBBIDataWrapperD1Ev'
void __fastcall icu_58::RBBIDataWrapper::~RBBIDataWrapper(__int64 a1)
{
  _OWORD *v2; // x0

  v2 = *(a1 + 112);
  if ( v2 )
  {
    _udata_close_58(v2);
  }
  else if ( !*(a1 + 184) )
  {
    _uprv_free_58(*a1);
  }
  icu_58::UnicodeString::~UnicodeString(a1 + 120);
}

//----- (0000000000508670) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815RBBIDataWrapperC1EPKNS_14RBBIDataHeaderER10UErrorCode'
__int64 __fastcall icu_58::RBBIDataWrapper::RBBIDataWrapper(__int64 result, __int64 a2, int *a3)
{
  *(result + 128) = 2;
  *(result + 48) = 0;
  *result = 0u;
  *(result + 16) = 0u;
  *(result + 112) = 0;
  *(result + 120) = off_D73458;
  *(result + 32) = 0u;
  atomic_store(0, (result + 104));
  *(result + 184) = 1;
  return icu_58::RBBIDataWrapper::init(result, a2, a3);
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (000000000055E878) ----------------------------------------------------
__int64 __fastcall icu_58::RBBIDataWrapper::addReference(__int64 result)
{
  unsigned int *v1; // x8
  unsigned int v2; // w9

  v1 = (result + 104);
  do
    v2 = __ldaxr(v1);
  while ( __stlxr(v2 + 1, v1) );
  return result;
}

//----- (0000000000564B60) ----------------------------------------------------
void __fastcall icu_58::RBBIDataWrapper::removeReference(__int64 a1)
{
  unsigned int *v2; // x9
  unsigned int v3; // w8
  _OWORD *v4; // x0

  v2 = (a1 + 104);
  do
    v3 = __ldaxr(v2);
  while ( __stlxr(v3 - 1, v2) );
  if ( a1 && v3 == 1 )
  {
    v4 = *(a1 + 112);
    if ( v4 )
    {
      _udata_close_58(v4);
    }
    else if ( !*(a1 + 184) )
    {
      _uprv_free_58(*a1);
    }
    icu_58::UnicodeString::~UnicodeString(a1 + 120);
    icu_58::UMemory::operator delete(a1);
  }
}

//----- (0000000000595BB8) ----------------------------------------------------
__int64 __fastcall icu_58::RBBIDataWrapper::getRuleSourceString(__int64 a1)
{
  return a1 + 120;
}

//----- (000000000061AA50) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815RBBIDataWrapperC1EP11UDataMemoryR10UErrorCode'
__int64 __fastcall icu_58::RBBIDataWrapper::RBBIDataWrapper(__int64 result, __int64 a2, int *a3)
{
  _BYTE *v3; // x8
  unsigned __int64 v5; // x9
  __int64 v6; // x19

  *(result + 128) = 2;
  *(result + 48) = 0;
  *result = 0u;
  *(result + 16) = 0u;
  *(result + 112) = 0;
  *(result + 120) = off_D73458;
  *(result + 32) = 0u;
  atomic_store(0, (result + 104));
  *(result + 184) = 1;
  if ( *a3 <= 0 )
  {
    v3 = *(a2 + 8);
    v5 = *v3;
    if ( v5 >= 0x14 && !v3[8] && !v3[9] && v3[12] == 66 && v3[13] == 114 && v3[14] == 107 && v3[15] == 32 )
    {
      v6 = result;
      result = icu_58::RBBIDataWrapper::init(result, &v3[v5], a3);
      *(v6 + 112) = a2;
    }
    else
    {
      *a3 = 3;
    }
  }
  return result;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (0000000000663A78) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815RBBIDataWrapperC1EPKNS_14RBBIDataHeaderENS0_10EDontAdoptER10UErrorCode'
__int64 __fastcall icu_58::RBBIDataWrapper::RBBIDataWrapper(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 result; // x0

  *(a1 + 128) = 2;
  *(a1 + 112) = 0;
  *(a1 + 120) = off_D73458;
  *(a1 + 48) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  atomic_store(0, (a1 + 104));
  *(a1 + 184) = 1;
  result = icu_58::RBBIDataWrapper::init(a1, a2, a4);
  *(a1 + 184) = 1;
  return result;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (00000000006D47A8) ----------------------------------------------------
__int64 __fastcall icu_58::RBBIDataWrapper::init(__int64 result, __int64 a2, int *a3)
{
  __int64 v5; // x19
  __int64 v6; // x8
  __int64 v7; // x2

  if ( *a3 <= 0 )
  {
    *result = a2;
    v5 = result;
    if ( *a2 == 45472 && *(a2 + 4) == 3 )
    {
      *(result + 184) = 0;
      if ( *(a2 + 20) )
        *(result + 8) = a2 + *(a2 + 16);
      if ( *(a2 + 28) )
        *(result + 16) = a2 + *(a2 + 24);
      if ( *(a2 + 36) )
        *(result + 24) = a2 + *(a2 + 32);
      if ( *(a2 + 44) )
        *(result + 32) = a2 + *(a2 + 40);
      result = _utrie_unserialize_58(result + 64, (a2 + *(a2 + 48)), *(a2 + 52), a3);
      if ( *a3 <= 0 )
      {
        v6 = *v5;
        *(v5 + 80) = getFoldingOffset;
        v7 = a2 + *(v6 + 56);
        *(v5 + 40) = v7;
        result = icu_58::UnicodeString::setTo(v5 + 120, 1, v7, -1);
        *(v5 + 48) = a2 + *(*v5 + 64LL);
        *(v5 + 56) = *(a2 + 68) >> 2;
        atomic_store(1u, (v5 + 104));
      }
    }
    else
    {
      *a3 = 3;
    }
  }
  return result;
}

//----- (00000000008B7F18) ----------------------------------------------------
long double __fastcall icu_58::RBBIDataWrapper::init0(__int64 a1)
{
  long double result; // q0

  *(a1 + 112) = 0;
  *(a1 + 48) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  atomic_store(0, (a1 + 104));
  *(a1 + 184) = 1;
  *&result = 0u;
  return result;
}
