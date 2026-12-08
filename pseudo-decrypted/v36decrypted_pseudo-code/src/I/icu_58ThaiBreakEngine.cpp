//
// Group: icu_58ThaiBreakEngine
// Total functions: 4
//

//----- (0000000000234EC0) ----------------------------------------------------
__int64 __fastcall icu_58::ThaiBreakEngine::divideUpDictionaryRange(__int64 a1, __int64 a2, int a3, int a4, _DWORD *a5)
{
  __int64 v5; // x23
  unsigned int v9; // w28
  int NativeIndex_58; // w0
  __int64 v11; // x19
  int v12; // w0
  char *v13; // x19
  __int64 v14; // x8
  int v15; // w23
  int v16; // w19
  int *v17; // x9
  __int64 v18; // x27
  int *v19; // x0
  int *v20; // x26
  int *v21; // x24
  int *v22; // x28
  int v23; // w8
  __int64 v24; // x9
  int v25; // w8
  __int64 v26; // x9
  char *v27; // x19
  __int64 v28; // x8
  int v29; // w0
  __int64 v30; // x19
  int v31; // w19
  int v32; // w19
  int v33; // w24
  int v34; // w26
  int v35; // w27
  int v36; // w19
  int v37; // w0
  int v38; // w19
  int v39; // w19
  bool v40; // cc
  int v41; // w24
  int v42; // w0
  int v43; // w0
  int v44; // w24
  int v45; // w0
  int v46; // w19
  int v47; // w19
  int v48; // w19
  int v49; // w19
  __int64 v51; // [xsp+8h] [xbp-2F8h]
  int *v52; // [xsp+18h] [xbp-2E8h]
  _DWORD *v53; // [xsp+28h] [xbp-2D8h]
  int *v54; // [xsp+30h] [xbp-2D0h]
  unsigned int v55; // [xsp+38h] [xbp-2C8h]
  int *v56; // [xsp+40h] [xbp-2C0h]
  int v57; // [xsp+58h] [xbp-2A8h]
  int v59; // [xsp+6Ch] [xbp-294h] BYREF
  __int128 v60; // [xsp+70h] [xbp-290h] BYREF
  int v61; // [xsp+80h] [xbp-280h]
  __int128 v62; // [xsp+124h] [xbp-1DCh]
  int v63; // [xsp+134h] [xbp-1CCh]
  __int128 v64; // [xsp+1D8h] [xbp-128h]
  int v65; // [xsp+1E8h] [xbp-118h]
  __int64 v66; // [xsp+298h] [xbp-68h]

  v5 = a3;
  v66 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  _utext_setNativeIndex_58(a2, a3);
  _utext_moveIndex32_58(a2, 4);
  if ( _utext_getNativeIndex_58(a2) >= a4 )
    return 0;
  _utext_setNativeIndex_58(a2, v5);
  v59 = 0;
  v61 = 0;
  v60 = xmmword_B99640;
  v62 = xmmword_B99640;
  v63 = 0;
  v64 = xmmword_B99640;
  v65 = 0;
  _utext_setNativeIndex_58(a2, v5);
  v9 = 0;
  v51 = a1 + 368;
  v53 = a5;
  do
  {
    NativeIndex_58 = _utext_getNativeIndex_58(a2);
    if ( NativeIndex_58 >= a4 )
      break;
    v11 = v9 % 3;
    v57 = NativeIndex_58;
    v12 = icu_58::PossibleWord::candidates(&v60 + 45 * v11, a2, *(a1 + 544), a4);
    if ( v12 == 1 )
    {
      v13 = &v60 + 180 * v11;
      _utext_setNativeIndex_58(a2, *&v13[4 * *(v13 + 3) + 20] + *(v13 + 2));
      ++v9;
      v14 = 4LL * *(v13 + 3);
      v15 = *&v13[v14 + 20];
      v16 = *&v13[v14 + 100];
    }
    else if ( v12 < 2 )
    {
      v15 = 0;
      v16 = 0;
    }
    else
    {
      v55 = v9 + 1;
      if ( _utext_getNativeIndex_58(a2) < a4 )
      {
        v17 = &v60 + 45 * v11;
        v18 = v55 % 3;
        v19 = &v60 + 45 * v18;
        v56 = v17 + 4;
        v20 = &v60 + 45 * ((v9 + 2) % 3);
        v21 = v19 + 4;
        v22 = v19 + 2;
        v54 = v17 + 3;
        v52 = v17 + 2;
        while ( icu_58::PossibleWord::candidates(v19, a2, *(a1 + 544), a4) < 1 )
        {
LABEL_17:
          v25 = *v56 - 1;
          if ( *v56 < 1 )
            goto LABEL_21;
          v26 = *v52;
          *v56 = v25;
          _utext_setNativeIndex_58(a2, *(&v60 + 45 * v11 + v25 + 5) + v26);
          v19 = &v60 + 45 * v18;
        }
        *v54 = *v56;
        if ( _utext_getNativeIndex_58(a2) < a4 )
        {
          while ( !icu_58::PossibleWord::candidates(v20, a2, *(a1 + 544), a4) )
          {
            v23 = *v21 - 1;
            if ( *v21 < 1 )
              goto LABEL_17;
            v24 = *v22;
            *v21 = v23;
            _utext_setNativeIndex_58(a2, *(&v60 + 45 * v18 + v23 + 5) + v24);
          }
          *v54 = *v56;
        }
      }
LABEL_21:
      v27 = &v60 + 180 * v11;
      _utext_setNativeIndex_58(a2, *&v27[4 * *(v27 + 3) + 20] + *(v27 + 2));
      v9 = v55;
      a5 = v53;
      v28 = 4LL * *(v27 + 3);
      v15 = *&v27[v28 + 20];
      v16 = *&v27[v28 + 100];
    }
    v29 = _utext_getNativeIndex_58(a2);
    if ( v16 > 2 )
    {
      v31 = v57;
    }
    else if ( v29 >= a4 )
    {
      v31 = v57;
    }
    else
    {
      v30 = v9 % 3;
      if ( icu_58::PossibleWord::candidates(&v60 + 45 * v30, a2, *(a1 + 544), a4) > 0
        || v15 && *(&v60 + 45 * v30 + 1) > 2 )
      {
        v31 = v57;
        _utext_setNativeIndex_58(a2, v15 + v57);
      }
      else
      {
        v32 = _utext_getNativeIndex_58(a2);
        v33 = _utext_next32_58(a2);
        v34 = _utext_getNativeIndex_58(a2) - v32;
        v35 = a4 - (v15 + v57) - v34;
        if ( v35 >= 1 )
        {
          do
          {
            v38 = _utext_current32_58(a2);
            if ( icu_58::UnicodeSet::contains(a1 + 192, v33) )
            {
              if ( icu_58::UnicodeSet::contains(a1 + 280, v38) )
              {
                v39 = icu_58::PossibleWord::candidates(&v60 + 45 * ((v9 + 1) % 3), a2, *(a1 + 544), a4);
                _utext_setNativeIndex_58(a2, v34 + v15 + v57);
                if ( v39 > 0 )
                  break;
              }
            }
            v36 = _utext_getNativeIndex_58(a2);
            v33 = _utext_next32_58(a2);
            v37 = _utext_getNativeIndex_58(a2);
            v35 -= v37 - v36;
            v34 += v37 - v36;
          }
          while ( v35 > 0 );
        }
        v40 = v15 < 1;
        v15 += v34;
        a5 = v53;
        v31 = v57;
        if ( v40 )
          ++v9;
      }
    }
    while ( 1 )
    {
      v41 = _utext_getNativeIndex_58(a2);
      if ( v41 >= a4 )
        break;
      v42 = _utext_current32_58(a2);
      if ( !icu_58::UnicodeSet::contains(a1 + 456, v42) )
        break;
      _utext_next32_58(a2);
      v15 = v15 - v41 + _utext_getNativeIndex_58(a2);
    }
    v43 = _utext_getNativeIndex_58(a2);
    if ( v15 >= 1 && v43 < a4 )
    {
      if ( icu_58::PossibleWord::candidates(&v60 + 45 * (v9 % 3), a2, *(a1 + 544), a4) <= 0 )
      {
        v44 = _utext_current32_58(a2);
        if ( icu_58::UnicodeSet::contains(v51, v44) )
        {
          if ( v44 == 3631 )
          {
            v45 = _utext_previous32_58(a2);
            v46 = icu_58::UnicodeSet::contains(v51, v45);
            _utext_next32_58(a2);
            if ( v46 )
            {
              v31 = v57;
              goto LABEL_4;
            }
            v47 = _utext_getNativeIndex_58(a2);
            _utext_next32_58(a2);
            v15 = v15 - v47 + _utext_getNativeIndex_58(a2);
            v31 = v57;
            v44 = _utext_current32_58(a2);
          }
          if ( v44 == 3654 )
          {
            v48 = _utext_previous32_58(a2);
            _utext_next32_58(a2);
            if ( v48 != 3654 )
            {
              v49 = _utext_getNativeIndex_58(a2);
              _utext_next32_58(a2);
              v15 = v15 - v49 + _utext_getNativeIndex_58(a2);
            }
            v31 = v57;
            if ( v15 < 1 )
              continue;
          }
          else if ( v15 < 1 )
          {
            continue;
          }
          goto LABEL_4;
        }
      }
      _utext_setNativeIndex_58(a2, v15 + v31);
LABEL_4:
      icu_58::UVector::addElement(a5, v15 + v31, &v59);
      continue;
    }
    if ( v15 >= 1 )
      goto LABEL_4;
  }
  while ( v59 < 1 );
  if ( icu_58::UVector::elementAti(a5, a5[2] - 1) >= a4 )
  {
    icu_58::UStack::popi(a5);
    --v9;
  }
  return v9;
}
// 234F7C: conditional instruction was optimized away because %var_294.4==0
// B99640: using guessed type __int128 xmmword_B99640;

//----- (00000000003AA8A0) ----------------------------------------------------
void __fastcall icu_58::ThaiBreakEngine::~ThaiBreakEngine(icu_58::LanguageBreakEngine *a1)
{
  icu_58::ThaiBreakEngine::~ThaiBreakEngine(a1);
  icu_58::UMemory::operator delete(a1);
}

//----- (0000000000582684) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815ThaiBreakEngineD1Ev'
void __fastcall icu_58::ThaiBreakEngine::~ThaiBreakEngine(icu_58::LanguageBreakEngine *a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 68);
  *a1 = off_D4DBB0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 456);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 368);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 280);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 192);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 104);
  *a1 = off_D62308;
  icu_58::UnicodeSet::~UnicodeSet(a1 + 8);
  icu_58::LanguageBreakEngine::~LanguageBreakEngine(a1);
}
// 90FED0: using guessed type void icu_58::LanguageBreakEngine::~LanguageBreakEngine(icu_58::LanguageBreakEngine *__hidden this);
// D4DBB0: using guessed type void (__fastcall *off_D4DBB0[2])(icu_58::ThaiBreakEngine *__hidden this);
// D62308: using guessed type void (__fastcall *off_D62308[2])(icu_58::DictionaryBreakEngine *__hidden this);

//----- (00000000008DAFEC) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815ThaiBreakEngineC1EPNS_17DictionaryMatcherER10UErrorCode'
__int64 __fastcall icu_58::ThaiBreakEngine::ThaiBreakEngine(__int64 a1, __int64 a2, int *a3)
{
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  _BYTE v11[64]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v12[64]; // [xsp+48h] [xbp-98h] BYREF
  __int64 v13; // [xsp+88h] [xbp-58h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  icu_58::LanguageBreakEngine::LanguageBreakEngine(a1);
  *a1 = off_D62308;
  icu_58::UnicodeSet::UnicodeSet(a1 + 8);
  *(a1 + 96) = 6;
  *a1 = off_D4DBB0;
  icu_58::UnicodeSet::UnicodeSet(a1 + 104);
  icu_58::UnicodeSet::UnicodeSet(a1 + 192);
  icu_58::UnicodeSet::UnicodeSet(a1 + 280);
  icu_58::UnicodeSet::UnicodeSet(a1 + 368);
  icu_58::UnicodeSet::UnicodeSet(a1 + 456);
  *(a1 + 544) = a2;
  icu_58::UnicodeString::UnicodeString(v12, 1, L"[[:Thai:]&[:LineBreak=SA:]]", -1);
  icu_58::UnicodeSet::applyPattern(a1 + 104, v12, a3);
  icu_58::UnicodeString::~UnicodeString(v12);
  if ( *a3 <= 0 )
    (*(*a1 + 32LL))(a1, a1 + 104);
  icu_58::UnicodeString::UnicodeString(v11, 1, L"[[:Thai:]&[:LineBreak=SA:]&[:M:]]", -1);
  icu_58::UnicodeSet::applyPattern(a1 + 456, v11, a3);
  icu_58::UnicodeString::~UnicodeString(v11);
  icu_58::UnicodeSet::add(a1 + 456, 32);
  v6 = icu_58::UnicodeSet::operator=(a1 + 192, a1 + 104);
  v7 = icu_58::UnicodeSet::remove(v6, 3633);
  icu_58::UnicodeSet::remove(v7, 3648, 3652);
  v8 = icu_58::UnicodeSet::add(a1 + 280, 3585, 3630);
  icu_58::UnicodeSet::add(v8, 3648, 3652);
  v9 = icu_58::UnicodeSet::add(a1 + 368, 3631);
  icu_58::UnicodeSet::add(v9, 3654);
  icu_58::UnicodeSet::compact(a1 + 456);
  icu_58::UnicodeSet::compact(a1 + 192);
  icu_58::UnicodeSet::compact(a1 + 280);
  return icu_58::UnicodeSet::compact(a1 + 368);
}
// D4DBB0: using guessed type void (__fastcall *[2])(icu_58::ThaiBreakEngine *__hidden this);
// D62308: using guessed type void (__fastcall *off_D62308[2])(icu_58::DictionaryBreakEngine *__hidden this);
