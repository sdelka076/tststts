//
// Group: icu_58LaoBreakEngine
// Total functions: 4
//

//----- (000000000041B0AC) ----------------------------------------------------
void __fastcall icu_58::LaoBreakEngine::~LaoBreakEngine(icu_58::LanguageBreakEngine *a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 57);
  *a1 = off_D67A28;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 368);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 280);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 192);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 104);
  *a1 = off_D62308;
  icu_58::UnicodeSet::~UnicodeSet(a1 + 8);
  icu_58::LanguageBreakEngine::~LanguageBreakEngine(a1);
  icu_58::UMemory::operator delete(a1);
}
// 90FED0: using guessed type void icu_58::LanguageBreakEngine::~LanguageBreakEngine(icu_58::LanguageBreakEngine *__hidden this);
// D62308: using guessed type void (__fastcall *off_D62308[2])(icu_58::DictionaryBreakEngine *__hidden this);
// D67A28: using guessed type void (__fastcall *off_D67A28[2])(icu_58::LaoBreakEngine *__hidden this);

//----- (000000000049FDA8) ----------------------------------------------------
__int64 __fastcall icu_58::LaoBreakEngine::divideUpDictionaryRange(__int64 a1, __int64 a2, int a3, int a4, _DWORD *a5)
{
  unsigned int v5; // w27
  __int64 v9; // x19
  int v10; // w0
  char *v11; // x19
  __int64 v12; // x8
  int v13; // w23
  int v14; // w19
  int *v15; // x9
  __int64 v16; // x26
  int *v17; // x0
  int *v18; // x28
  int *v19; // x24
  int *v20; // x27
  int v21; // w8
  __int64 v22; // x9
  int v23; // w8
  __int64 v24; // x9
  char *v25; // x19
  __int64 v26; // x8
  int v27; // w0
  __int64 v28; // x19
  int v29; // w19
  int v30; // w24
  int v31; // w28
  int v32; // w26
  int v33; // w19
  int v34; // w0
  int v35; // w19
  int v36; // w19
  bool v37; // cc
  int v38; // w24
  int v39; // w0
  int *v41; // [xsp+18h] [xbp-2E8h]
  _DWORD *v42; // [xsp+28h] [xbp-2D8h]
  int *v43; // [xsp+30h] [xbp-2D0h]
  unsigned int v44; // [xsp+3Ch] [xbp-2C4h]
  int *v45; // [xsp+40h] [xbp-2C0h]
  int NativeIndex_58; // [xsp+58h] [xbp-2A8h]
  int v48; // [xsp+6Ch] [xbp-294h] BYREF
  __int128 v49; // [xsp+70h] [xbp-290h] BYREF
  int v50; // [xsp+80h] [xbp-280h]
  __int128 v51; // [xsp+124h] [xbp-1DCh]
  int v52; // [xsp+134h] [xbp-1CCh]
  __int128 v53; // [xsp+1D8h] [xbp-128h]
  int v54; // [xsp+1E8h] [xbp-118h]
  __int64 v55; // [xsp+298h] [xbp-68h]

  v55 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a4 - a3 >= 4 )
  {
    v48 = 0;
    v50 = 0;
    v49 = xmmword_B99640;
    v51 = xmmword_B99640;
    v52 = 0;
    v53 = xmmword_B99640;
    v54 = 0;
    _utext_setNativeIndex_58(a2, a3);
    v5 = 0;
    v42 = a5;
    do
    {
      NativeIndex_58 = _utext_getNativeIndex_58(a2);
      if ( NativeIndex_58 >= a4 )
        break;
      v9 = v5 % 3;
      v10 = icu_58::PossibleWord::candidates(&v49 + 45 * v9, a2, *(a1 + 456), a4);
      if ( v10 == 1 )
      {
        v11 = &v49 + 180 * v9;
        _utext_setNativeIndex_58(a2, *&v11[4 * *(v11 + 3) + 20] + *(v11 + 2));
        ++v5;
        v12 = 4LL * *(v11 + 3);
        v13 = *&v11[v12 + 20];
        v14 = *&v11[v12 + 100];
      }
      else if ( v10 < 2 )
      {
        v13 = 0;
        v14 = 0;
      }
      else
      {
        v44 = v5 + 1;
        if ( _utext_getNativeIndex_58(a2) < a4 )
        {
          v15 = &v49 + 45 * v9;
          v16 = v44 % 3;
          v17 = &v49 + 45 * v16;
          v45 = v15 + 4;
          v18 = &v49 + 45 * ((v5 + 2) % 3);
          v19 = v17 + 4;
          v20 = v17 + 2;
          v43 = v15 + 3;
          v41 = v15 + 2;
          while ( icu_58::PossibleWord::candidates(v17, a2, *(a1 + 456), a4) < 1 )
          {
LABEL_16:
            v23 = *v45 - 1;
            if ( *v45 < 1 )
              goto LABEL_20;
            v24 = *v41;
            *v45 = v23;
            _utext_setNativeIndex_58(a2, *(&v49 + 45 * v9 + v23 + 5) + v24);
            v17 = &v49 + 45 * v16;
          }
          *v43 = *v45;
          if ( _utext_getNativeIndex_58(a2) < a4 )
          {
            while ( !icu_58::PossibleWord::candidates(v18, a2, *(a1 + 456), a4) )
            {
              v21 = *v19 - 1;
              if ( *v19 < 1 )
                goto LABEL_16;
              v22 = *v20;
              *v19 = v21;
              _utext_setNativeIndex_58(a2, *(&v49 + 45 * v16 + v21 + 5) + v22);
            }
            *v43 = *v45;
          }
        }
LABEL_20:
        v25 = &v49 + 180 * v9;
        _utext_setNativeIndex_58(a2, *&v25[4 * *(v25 + 3) + 20] + *(v25 + 2));
        v5 = v44;
        a5 = v42;
        v26 = 4LL * *(v25 + 3);
        v13 = *&v25[v26 + 20];
        v14 = *&v25[v26 + 100];
      }
      v27 = _utext_getNativeIndex_58(a2);
      if ( v14 <= 2 && v27 < a4 )
      {
        v28 = v5 % 3;
        if ( icu_58::PossibleWord::candidates(&v49 + 45 * v28, a2, *(a1 + 456), a4) > 0
          || v13 && *(&v49 + 45 * v28 + 1) > 2 )
        {
          _utext_setNativeIndex_58(a2, v13 + NativeIndex_58);
        }
        else
        {
          v29 = _utext_getNativeIndex_58(a2);
          v30 = _utext_next32_58(a2);
          v31 = _utext_getNativeIndex_58(a2) - v29;
          v32 = a4 - (v13 + NativeIndex_58) - v31;
          if ( v32 >= 1 )
          {
            do
            {
              v35 = _utext_current32_58(a2);
              if ( icu_58::UnicodeSet::contains(a1 + 192, v30) )
              {
                if ( icu_58::UnicodeSet::contains(a1 + 280, v35) )
                {
                  v36 = icu_58::PossibleWord::candidates(&v49 + 45 * ((v5 + 1) % 3), a2, *(a1 + 456), a4);
                  _utext_setNativeIndex_58(a2, v31 + v13 + NativeIndex_58);
                  if ( v36 > 0 )
                    break;
                }
              }
              v33 = _utext_getNativeIndex_58(a2);
              v30 = _utext_next32_58(a2);
              v34 = _utext_getNativeIndex_58(a2);
              v32 -= v34 - v33;
              v31 += v34 - v33;
            }
            while ( v32 > 0 );
          }
          a5 = v42;
          v37 = v13 < 1;
          v13 += v31;
          if ( v37 )
            ++v5;
        }
      }
      while ( 1 )
      {
        v38 = _utext_getNativeIndex_58(a2);
        if ( v38 >= a4 )
          break;
        v39 = _utext_current32_58(a2);
        if ( !icu_58::UnicodeSet::contains(a1 + 368, v39) )
          break;
        _utext_next32_58(a2);
        v13 = v13 - v38 + _utext_getNativeIndex_58(a2);
      }
      if ( v13 >= 1 )
        icu_58::UVector::addElement(a5, v13 + NativeIndex_58, &v48);
    }
    while ( v48 < 1 );
    if ( icu_58::UVector::elementAti(a5, a5[2] - 1) >= a4 )
    {
      icu_58::UStack::popi(a5);
      --v5;
    }
  }
  else
  {
    return 0;
  }
  return v5;
}
// 49FE40: conditional instruction was optimized away because %var_294.4==0
// B99640: using guessed type __int128 xmmword_B99640;

//----- (00000000007BBC38) ----------------------------------------------------
// Alternative name is '_ZN6icu_5814LaoBreakEngineD1Ev'
void __fastcall icu_58::LaoBreakEngine::~LaoBreakEngine(icu_58::LanguageBreakEngine *a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 57);
  *a1 = off_D67A28;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 368);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 280);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 192);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 104);
  *a1 = off_D62308;
  icu_58::UnicodeSet::~UnicodeSet(a1 + 8);
  icu_58::LanguageBreakEngine::~LanguageBreakEngine(a1);
}
// 90FED0: using guessed type void icu_58::LanguageBreakEngine::~LanguageBreakEngine(icu_58::LanguageBreakEngine *__hidden this);
// D62308: using guessed type void (__fastcall *off_D62308[2])(icu_58::DictionaryBreakEngine *__hidden this);
// D67A28: using guessed type void (__fastcall *off_D67A28[2])(icu_58::LaoBreakEngine *__hidden this);

//----- (00000000008A7544) ----------------------------------------------------
// Alternative name is '_ZN6icu_5814LaoBreakEngineC1EPNS_17DictionaryMatcherER10UErrorCode'
__int64 __fastcall icu_58::LaoBreakEngine::LaoBreakEngine(__int64 a1, __int64 a2, int *a3)
{
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  _BYTE v10[64]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v11[64]; // [xsp+48h] [xbp-88h] BYREF
  __int64 v12; // [xsp+88h] [xbp-48h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  icu_58::LanguageBreakEngine::LanguageBreakEngine(a1);
  *a1 = off_D62308;
  icu_58::UnicodeSet::UnicodeSet(a1 + 8);
  *(a1 + 96) = 6;
  *a1 = off_D67A28;
  icu_58::UnicodeSet::UnicodeSet(a1 + 104);
  icu_58::UnicodeSet::UnicodeSet(a1 + 192);
  icu_58::UnicodeSet::UnicodeSet(a1 + 280);
  icu_58::UnicodeSet::UnicodeSet(a1 + 368);
  *(a1 + 456) = a2;
  icu_58::UnicodeString::UnicodeString(v11, 1, "[", -1);
  icu_58::UnicodeSet::applyPattern(a1 + 104, v11, a3);
  icu_58::UnicodeString::~UnicodeString(v11);
  if ( *a3 <= 0 )
    (*(*a1 + 32LL))(a1, a1 + 104);
  icu_58::UnicodeString::UnicodeString(v10, 1, "[", -1);
  icu_58::UnicodeSet::applyPattern(a1 + 368, v10, a3);
  icu_58::UnicodeString::~UnicodeString(v10);
  icu_58::UnicodeSet::add(a1 + 368, 32);
  v6 = icu_58::UnicodeSet::operator=(a1 + 192, a1 + 104);
  icu_58::UnicodeSet::remove(v6, 3776, 3780);
  v7 = icu_58::UnicodeSet::add(a1 + 280, 3713, 3758);
  v8 = icu_58::UnicodeSet::add(v7, 3804, 3805);
  icu_58::UnicodeSet::add(v8, 3776, 3780);
  icu_58::UnicodeSet::compact(a1 + 368);
  icu_58::UnicodeSet::compact(a1 + 192);
  return icu_58::UnicodeSet::compact(a1 + 280);
}
// D62308: using guessed type void (__fastcall *off_D62308[2])(icu_58::DictionaryBreakEngine *__hidden this);
// D67A28: using guessed type void (__fastcall *[2])(icu_58::LaoBreakEngine *__hidden this);
