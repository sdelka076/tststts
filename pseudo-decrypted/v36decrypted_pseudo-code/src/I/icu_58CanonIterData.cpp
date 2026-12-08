//
// Group: icu_58CanonIterData
// Total functions: 3
//

//----- (0000000000508564) ----------------------------------------------------
__int64 __fastcall icu_58::CanonIterData::addToStartSet(__int64 a1, int a2, unsigned int a3, int *a4)
{
  int v8; // w24
  __int64 result; // x0
  __int64 v10; // x22

  v8 = _utrie2_get32_58(*a1, a3);
  if ( a2 && (v8 & 0x3FFFFF) == 0 )
    return _utrie2_set32_58(*a1, a3, v8 | a2, a4);
  if ( (v8 & 0x200000) != 0 )
  {
    v10 = icu_58::UVector::elementAt(a1 + 8, v8 & 0x1FFFFF);
    return icu_58::UnicodeSet::add(v10, a2);
  }
  result = icu_58::UMemory::operator new(0x58u);
  if ( result )
  {
    v10 = result;
    icu_58::UnicodeSet::UnicodeSet(result);
    _utrie2_set32_58(*a1, a3, v8 & 0xFFC00000 | *(a1 + 16) | 0x200000, a4);
    icu_58::UVector::addElement((a1 + 8), v10, a4);
    if ( (v8 & 0x1FFFFF) != 0 )
      icu_58::UnicodeSet::add(v10, v8 & 0x1FFFFF);
    return icu_58::UnicodeSet::add(v10, a2);
  }
  *a4 = 7;
  return result;
}

//----- (000000000054E218) ----------------------------------------------------
// Alternative name is '_ZN6icu_5813CanonIterDataD1Ev'
void __fastcall icu_58::CanonIterData::~CanonIterData(void ***a1)
{
  __int64 v1; // x19

  v1 = (a1 + 1);
  _utrie2_close_58(*a1);
  icu_58::UVector::~UVector(v1);
}

//----- (00000000006627E4) ----------------------------------------------------
// Alternative name is '_ZN6icu_5813CanonIterDataC1ER10UErrorCode'
_QWORD *__fastcall icu_58::CanonIterData::CanonIterData(_QWORD *a1, int *a2)
{
  *a1 = _utrie2_open_58(0, 0, a2);
  return icu_58::UVector::UVector(a1 + 1, _uprv_deleteUObject_58, 0, a2);
}
