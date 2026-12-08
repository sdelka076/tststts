//
// Group: icu_58UnhandledEngine
// Total functions: 6
//

//----- (00000000002A72BC) ----------------------------------------------------
__int64 __fastcall icu_58::UnhandledEngine::handles(__int64 a1, int a2, unsigned int a3)
{
  __int64 result; // x0

  if ( a3 > 3 )
    return 0;
  result = *(a1 + 8LL * a3 + 8);
  if ( result )
    return icu_58::UnicodeSet::contains(result, a2) != 0;
  return result;
}

//----- (0000000000317B50) ----------------------------------------------------
_QWORD *__fastcall icu_58::UnhandledEngine::handleCharacter(_QWORD *result, unsigned int a2, unsigned int a3)
{
  _QWORD *v3; // x22
  __int64 v4; // x20
  __int64 *v5; // x22
  __int64 v6; // t1
  int IntPropertyValue_58; // w0
  int v9; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v10; // [xsp+8h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 <= 3 )
  {
    v3 = &result[a3];
    v6 = v3[1];
    v5 = v3 + 1;
    v4 = v6;
    if ( !v6 )
    {
      result = icu_58::UMemory::operator new(0x58u);
      if ( !result )
      {
        *v5 = 0;
        return result;
      }
      v4 = result;
      icu_58::UnicodeSet::UnicodeSet(result);
      *v5 = v4;
    }
    result = icu_58::UnicodeSet::contains(v4, a2);
    if ( !result )
    {
      v9 = 0;
      IntPropertyValue_58 = _u_getIntPropertyValue_58(a2, 4106);
      return icu_58::UnicodeSet::applyIntPropertyValue(*v5, 4106, IntPropertyValue_58, &v9);
    }
  }
  return result;
}

//----- (0000000000328174) ----------------------------------------------------
__int64 __fastcall icu_58::UnhandledEngine::findBreaks(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        char a5,
        unsigned int a6)
{
  int v12; // w22
  __int64 *v13; // x23
  int NativeIndex_58; // w0

  if ( a6 <= 3 )
  {
    v12 = _utext_current32_58(a2);
    v13 = (a1 + 8LL * a6 + 8);
    NativeIndex_58 = _utext_getNativeIndex_58(a2);
    if ( a5 )
    {
      if ( NativeIndex_58 > a3 )
      {
        do
        {
          if ( !icu_58::UnicodeSet::contains(*v13, v12) )
            break;
          v12 = _utext_previous32_58(a2);
        }
        while ( _utext_getNativeIndex_58(a2) > a3 );
      }
    }
    else
    {
      while ( NativeIndex_58 < a4 && icu_58::UnicodeSet::contains(*v13, v12) )
      {
        _utext_next32_58(a2);
        v12 = _utext_current32_58(a2);
        NativeIndex_58 = _utext_getNativeIndex_58(a2);
      }
    }
  }
  return 0;
}

//----- (0000000000576D70) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815UnhandledEngineC1ER10UErrorCode'
long double __fastcall icu_58::UnhandledEngine::UnhandledEngine(__int64 a1)
{
  long double result; // q0

  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *a1 = off_D516D8;
  *&result = 0u;
  return result;
}
// D516D8: using guessed type void (__fastcall *[2])(icu_58::UnhandledEngine *__hidden this);

//----- (00000000005E9F5C) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815UnhandledEngineD1Ev'
void __fastcall icu_58::UnhandledEngine::~UnhandledEngine(_QWORD *a1)
{
  void *v1; // x20
  void *v3; // x20
  void *v4; // x20
  void *v5; // x19

  v1 = a1[1];
  *a1 = off_D516D8;
  if ( v1 )
  {
    icu_58::UnicodeSet::~UnicodeSet(v1);
    icu_58::UMemory::operator delete(v1);
  }
  v3 = a1[2];
  if ( v3 )
  {
    icu_58::UnicodeSet::~UnicodeSet(a1[2]);
    icu_58::UMemory::operator delete(v3);
  }
  v4 = a1[3];
  if ( v4 )
  {
    icu_58::UnicodeSet::~UnicodeSet(a1[3]);
    icu_58::UMemory::operator delete(v4);
  }
  v5 = a1[4];
  if ( v5 )
  {
    icu_58::UnicodeSet::~UnicodeSet(v5);
    icu_58::UMemory::operator delete(v5);
  }
}
// D516D8: using guessed type void (__fastcall *off_D516D8[2])(icu_58::UnhandledEngine *__hidden this);

//----- (00000000008BBF54) ----------------------------------------------------
void __fastcall icu_58::UnhandledEngine::~UnhandledEngine(_QWORD *a1)
{
  icu_58::UnhandledEngine::~UnhandledEngine(a1);
  icu_58::UMemory::operator delete(a1);
}
