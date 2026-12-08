//
// Group: icu_58DictionaryBreakEngine
// Total functions: 5
//

//----- (00000000001C8E7C) ----------------------------------------------------
_QWORD *__fastcall icu_58::DictionaryBreakEngine::DictionaryBreakEngine(__int64 a1, int a2)
{
  _QWORD *result; // x0

  icu_58::LanguageBreakEngine::LanguageBreakEngine(a1);
  *a1 = off_D62308;
  result = icu_58::UnicodeSet::UnicodeSet(a1 + 8);
  *(a1 + 96) = a2;
  return result;
}
// D62308: using guessed type void (__fastcall *[2])(icu_58::DictionaryBreakEngine *__hidden this);

//----- (0000000000259600) ----------------------------------------------------
bool __fastcall icu_58::DictionaryBreakEngine::handles(__int64 a1, int a2, unsigned int a3)
{
  return a3 <= 0x1F && (*(a1 + 96) & (1 << a3)) != 0 && icu_58::UnicodeSet::contains(a1 + 8, a2) != 0;
}

//----- (00000000005EF30C) ----------------------------------------------------
__int64 __fastcall icu_58::DictionaryBreakEngine::findBreaks(
        _DWORD *a1,
        __int64 a2,
        int a3,
        int a4,
        unsigned __int8 a5,
        unsigned int a6,
        __int64 a7)
{
  int v13; // w24
  unsigned int NativeIndex_58; // w23
  int v15; // w28
  __int64 v16; // x0
  int v17; // w1
  unsigned __int8 v18; // w27
  int v19; // w0
  int v20; // w24
  unsigned int v21; // w25
  unsigned int v22; // w26
  int v23; // w26
  unsigned int v24; // w20

  v13 = a5;
  NativeIndex_58 = _utext_getNativeIndex_58(a2);
  v15 = _utext_current32_58(a2);
  if ( v13 )
  {
    v16 = (a1 + 2);
    v17 = v15;
    while ( 1 )
    {
      v18 = icu_58::UnicodeSet::contains(v16, v17);
      v19 = _utext_getNativeIndex_58(a2);
      v20 = v19;
      if ( !v18 || v19 <= a3 )
        break;
      v17 = _utext_previous32_58(a2);
      v16 = (a1 + 2);
    }
    if ( v19 >= a3 )
      v21 = v19;
    else
      v21 = a3;
    if ( !v18 && v19 >= a3 )
    {
      _utext_next32_58(a2);
      v21 = _utext_getNativeIndex_58(a2);
    }
    _utext_setNativeIndex_58(a2, NativeIndex_58);
    _utext_next32_58(a2);
    v22 = _utext_getNativeIndex_58(a2);
    NativeIndex_58 = v21;
    if ( a6 > 0x1F )
      return 0;
  }
  else
  {
    v20 = _utext_getNativeIndex_58(a2);
    v22 = v20;
    if ( v20 < a4 && icu_58::UnicodeSet::contains((a1 + 2), v15) )
    {
      do
      {
        _utext_next32_58(a2);
        v23 = _utext_current32_58(a2);
        v20 = _utext_getNativeIndex_58(a2);
      }
      while ( v20 < a4 && icu_58::UnicodeSet::contains((a1 + 2), v23) );
      v22 = v20;
    }
    if ( a6 > 0x1F )
      return 0;
  }
  if ( (a1[24] & (1 << a6)) != 0 )
  {
    v24 = (*(*a1 + 40LL))(a1, a2, NativeIndex_58, v22, a7);
    _utext_setNativeIndex_58(a2, v20);
    return v24;
  }
  return 0;
}

//----- (0000000000743FC0) ----------------------------------------------------
// Alternative name is '_ZN6icu_5821DictionaryBreakEngineD1Ev'
void __fastcall icu_58::DictionaryBreakEngine::~DictionaryBreakEngine(icu_58::LanguageBreakEngine *a1)
{
  *a1 = off_D62308;
  icu_58::UnicodeSet::~UnicodeSet(a1 + 8);
  icu_58::LanguageBreakEngine::~LanguageBreakEngine(a1);
}
// 90FED0: using guessed type void icu_58::LanguageBreakEngine::~LanguageBreakEngine(icu_58::LanguageBreakEngine *__hidden this);
// D62308: using guessed type void (__fastcall *off_D62308[2])(icu_58::DictionaryBreakEngine *__hidden this);

//----- (00000000008A2AC0) ----------------------------------------------------
__int64 __fastcall icu_58::DictionaryBreakEngine::setCharacters(__int64 a1, __int64 a2)
{
  __int64 v2; // x0

  v2 = icu_58::UnicodeSet::operator=(a1 + 8, a2);
  return icu_58::UnicodeSet::compact(v2);
}
