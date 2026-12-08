//
// Group: toicu_58UnicodeSet
// Total functions: 6
//

//----- (000000000040DD18) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'icu_58::UnicodeSet::matchesIndexValue(__int64 a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // x8
  unsigned __int64 v5; // x8
  __int64 result; // x0
  _BYTE *v7; // x10
  unsigned int v8; // w12
  unsigned int v9; // w11
  __int64 v10; // x0
  int v11; // w21
  __int64 v12; // x0

  v2 = *(a1 + 8);
  if ( v2 > 1 )
  {
    v5 = v2 >> 1;
    result = 1;
    v7 = (*(a1 + 16) + 4LL);
    do
    {
      v8 = *(v7 - 1);
      v9 = (*v7 - 1);
      if ( ((*v7 - 1) ^ *(v7 - 1)) > 0xFF )
      {
        if ( v8 <= a2 || v9 >= a2 )
          return result;
      }
      else if ( v8 <= a2 && v9 >= a2 )
      {
        return 1;
      }
      --v5;
      v7 += 8;
    }
    while ( v5 );
  }
  v10 = *(a1 + 56);
  if ( *(v10 + 8) < 1 )
    return 0;
  v11 = 0;
  while ( 1 )
  {
    v12 = icu_58::UVector::elementAt(v10, v11);
    if ( icu_58::UnicodeString::char32At(v12, 0) == a2 )
      break;
    v10 = *(a1 + 56);
    if ( ++v11 >= *(v10 + 8) )
      return 0;
  }
  return 1;
}

//----- (00000000004FFA64) ----------------------------------------------------
void __fastcall `non-virtual thunk to'icu_58::UnicodeSet::~UnicodeSet(__int64 a1)
{
  icu_58::UnicodeSet::~UnicodeSet(a1 - 8);
}

//----- (00000000005181A0) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'icu_58::UnicodeSet::matches(__int64 a1, __int64 a2, int *a3, int a4, char a5)
{
  return icu_58::UnicodeSet::matches(a1 - 8, a2, a3, a4, a5);
}

//----- (000000000062F264) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'icu_58::UnicodeSet::addMatchSetTo(__int64 a1, __int64 a2)
{
  return icu_58::UnicodeSet::addAll(a2, a1 - 8);
}

//----- (000000000070D29C) ----------------------------------------------------
void __fastcall `non-virtual thunk to'icu_58::UnicodeSet::~UnicodeSet(__int64 a1)
{
  void *v1; // x19

  v1 = (a1 - 8);
  icu_58::UnicodeSet::~UnicodeSet(a1 - 8);
  icu_58::UMemory::operator delete(v1);
}

//----- (00000000008605D4) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'icu_58::UnicodeSet::toPattern(__int64 a1, __int64 a2, char a3)
{
  unsigned int v3; // w8
  __int64 v6; // x21
  unsigned int v7; // w9

  v3 = *(a2 + 8);
  v6 = a1 - 8;
  if ( (v3 & 1) != 0 )
  {
    icu_58::UnicodeString::unBogus(a2);
  }
  else
  {
    v7 = *(a2 + 12);
    if ( (v3 & 0x8000u) == 0 )
      v7 = v3 >> 5;
    if ( v7 )
      *(a2 + 8) &= 0x1Fu;
  }
  return icu_58::UnicodeSet::_toPattern(v6, a2, a3);
}
