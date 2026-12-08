//
// Group: icu_58ICULanguageBreakFactory
// Total functions: 6
//

//----- (00000000001CA5A4) ----------------------------------------------------
_QWORD *__fastcall icu_58::ICULanguageBreakFactory::loadEngineFor(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int Script_58; // w0
  unsigned int v6; // w21
  __int64 v7; // x0
  _QWORD *v8; // x19
  __int64 v9; // x0
  _QWORD *v10; // x20
  int v11; // w2
  __int64 v12; // x1
  __int64 v13; // x0
  __int64 v14; // x8
  _QWORD *v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  int v20; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v21; // [xsp+8h] [xbp-28h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v20 = 0;
  Script_58 = _uscript_getScript_58(a2, &v20);
  if ( v20 <= 0 )
  {
    v6 = Script_58;
    v7 = (*(*a1 + 32LL))(a1, Script_58, a3);
    if ( v7 )
    {
      v8 = v7;
      switch ( v6 )
      {
        case 0x11u:
        case 0x14u:
        case 0x16u:
          v9 = icu_58::UMemory::operator new(0x1D8u);
          v10 = v9;
          if ( !v9 )
            goto LABEL_11;
          v11 = 1;
          v12 = v8;
          goto LABEL_10;
        case 0x12u:
          v9 = icu_58::UMemory::operator new(0x1D8u);
          v10 = v9;
          if ( v9 )
          {
            v12 = v8;
            v11 = 0;
LABEL_10:
            icu_58::CjkBreakEngine::CjkBreakEngine(v9, v12, v11, &v20);
          }
          goto LABEL_11;
        case 0x17u:
          v16 = icu_58::UMemory::operator new(0x1D0u);
          v10 = v16;
          if ( !v16 )
            goto LABEL_11;
          icu_58::KhmerBreakEngine::KhmerBreakEngine(v16, v8, &v20);
          goto LABEL_12;
        case 0x18u:
          v13 = icu_58::UMemory::operator new(0x1D0u);
          v10 = v13;
          if ( !v13 )
            goto LABEL_11;
          icu_58::LaoBreakEngine::LaoBreakEngine(v13, v8, &v20);
          goto LABEL_12;
        case 0x1Cu:
          v17 = icu_58::UMemory::operator new(0x1D0u);
          v10 = v17;
          if ( !v17 )
            goto LABEL_11;
          icu_58::BurmeseBreakEngine::BurmeseBreakEngine(v17, v8, &v20);
          goto LABEL_12;
        case 0x26u:
          v18 = icu_58::UMemory::operator new(0x228u);
          v10 = v18;
          if ( v18 )
          {
            icu_58::ThaiBreakEngine::ThaiBreakEngine(v18, v8, &v20);
          }
          else
          {
LABEL_11:
            if ( !v10 )
            {
LABEL_20:
              v14 = *v8;
              v15 = v8;
              goto LABEL_21;
            }
          }
LABEL_12:
          if ( v20 < 1 )
            return v10;
          v14 = *v10;
          v15 = v10;
LABEL_21:
          (*(v14 + 8))(v15);
          break;
        default:
          goto LABEL_20;
      }
    }
  }
  return 0;
}

//----- (00000000002186C4) ----------------------------------------------------
__int64 __fastcall icu_58::ICULanguageBreakFactory::loadDictionaryMatcherFor(__int64 a1, int a2)
{
  char *v3; // x0
  _QWORD *v4; // x19
  char *ShortName_58; // x0
  unsigned __int16 *StringByKeyWithFallback_58; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  unsigned __int64 v9; // x21
  _OWORD *v10; // x0
  _OWORD *v11; // x19
  int *Memory_58; // x0
  int *v13; // x21
  __int64 v14; // x23
  int v15; // w8
  int v16; // w24
  __int64 v17; // x0
  _QWORD *v18; // x0
  int v20; // [xsp+0h] [xbp-150h] BYREF
  int v21; // [xsp+4h] [xbp-14Ch] BYREF
  _BYTE v22[64]; // [xsp+8h] [xbp-148h] BYREF
  _BYTE v23[64]; // [xsp+48h] [xbp-108h] BYREF
  void *p; // [xsp+88h] [xbp-C8h] BYREF
  int v25; // [xsp+90h] [xbp-C0h]
  __int16 v26; // [xsp+94h] [xbp-BCh] BYREF
  int v27; // [xsp+C0h] [xbp-90h]
  char *v28; // [xsp+C8h] [xbp-88h] BYREF
  int v29; // [xsp+D0h] [xbp-80h]
  __int16 v30; // [xsp+D4h] [xbp-7Ch] BYREF
  int v31; // [xsp+100h] [xbp-50h]
  __int64 v32; // [xsp+108h] [xbp-48h]

  v32 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v21 = 0;
  v3 = _ures_open_58("icudt58l-brkitr", &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17816, &v21);
  v4 = _ures_getByKeyWithFallback_58(v3, "dictionaries", v3, &v21);
  v20 = 0;
  ShortName_58 = _uscript_getShortName_58(a2);
  StringByKeyWithFallback_58 = _ures_getStringByKeyWithFallback_58(v4, ShortName_58, &v20, &v21);
  if ( v21 >= 1 )
  {
    _ures_close_58(v4);
    return 0;
  }
  v7 = StringByKeyWithFallback_58;
  v30 = 0;
  v31 = 0;
  v29 = 40;
  v25 = 40;
  v28 = &v30 + 1;
  p = &v26 + 1;
  v26 = 0;
  v27 = 0;
  v8 = _u_memrchr_58(StringByKeyWithFallback_58, 0x2Eu, v20);
  if ( v8 )
  {
    v9 = (v8 - v7) >> 1;
    icu_58::UnicodeString::UnicodeString(v23, 0, v8 + 2, v20 + ~v9);
    icu_58::CharString::appendInvariantChars(&p, v23, &v21);
    icu_58::UnicodeString::~UnicodeString(v23);
    v20 = v9;
  }
  else
  {
    LODWORD(v9) = v20;
  }
  icu_58::UnicodeString::UnicodeString(v22, 0, v7, v9);
  icu_58::CharString::appendInvariantChars(&v28, v22, &v21);
  icu_58::UnicodeString::~UnicodeString(v22);
  _ures_close_58(v4);
  v10 = _udata_open_58("icudt58l-brkitr", p, v28, &v21);
  if ( v21 <= 0 )
  {
    v11 = v10;
    Memory_58 = _udata_getMemory_58(v10);
    v13 = Memory_58;
    v14 = *Memory_58;
    v15 = Memory_58[4] & 7;
    if ( v15 )
    {
      if ( v15 != 1 )
      {
LABEL_17:
        _udata_close_58(v11);
        v7 = 0;
LABEL_18:
        if ( !v26 )
          goto LABEL_20;
        goto LABEL_19;
      }
      v18 = icu_58::UMemory::operator new(0x18u);
      v7 = v18;
      if ( v18 )
      {
        v18[2] = v11;
        *v18 = off_D5E0A0;
        v18[1] = v13 + v14;
      }
    }
    else
    {
      v16 = Memory_58[5];
      v17 = icu_58::UMemory::operator new(0x20u);
      v7 = v17;
      if ( v17 )
      {
        *(v17 + 16) = v16;
        *(v17 + 24) = v11;
        *v17 = off_D3C7B8;
        *(v17 + 8) = v13 + v14;
        goto LABEL_18;
      }
    }
    if ( v7 )
      goto LABEL_18;
    goto LABEL_17;
  }
  if ( !v7 )
    goto LABEL_18;
  v7 = 0;
  v21 = 0;
  if ( v26 )
LABEL_19:
    _uprv_free_58(p);
LABEL_20:
  if ( v30 )
    _uprv_free_58(v28);
  return v7;
}
// D3C7B8: using guessed type void (__fastcall *[2])(icu_58::BytesDictionaryMatcher *__hidden this);
// D5E0A0: using guessed type void (__fastcall *[2])(icu_58::UCharsDictionaryMatcher *__hidden this);

//----- (00000000002E0158) ----------------------------------------------------
__int64 __fastcall icu_58::ICULanguageBreakFactory::getEngineFor(void **a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // x0
  int v7; // w8
  int v8; // w23
  __int64 v9; // x0
  __int64 v10; // x22
  bool v11; // vf
  _QWORD *v12; // x0
  int v14; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v15; // [xsp+8h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v14 = 0;
  _umtx_lock_58(&icu_58::gBreakEngineMutex);
  v6 = a1[1];
  if ( !v6 )
  {
    v12 = icu_58::UMemory::operator new(0x28u);
    v10 = v12;
    if ( !v12 )
      goto LABEL_13;
    icu_58::UStack::UStack(v12, _deleteEngine, 0, &v14);
    if ( v14 >= 1 )
    {
      (*(*v10 + 8LL))(v10);
      v10 = 0;
      goto LABEL_13;
    }
    a1[1] = v10;
    goto LABEL_11;
  }
  v7 = *(v6 + 8);
  v8 = v7 - 1;
  if ( v7 < 1 )
  {
LABEL_11:
    v10 = (*(*a1 + 3))(a1, a2, a3);
    if ( v10 )
      icu_58::UVector::addElement(a1[1], v10, &v14);
    goto LABEL_13;
  }
  while ( 1 )
  {
    v9 = icu_58::UVector::elementAt(v6, v8);
    if ( v9 )
    {
      v10 = v9;
      if ( (*(*v9 + 16LL))(v9, a2, a3) )
        break;
    }
    v11 = __OFSUB__(v8--, 1);
    if ( v8 < 0 != v11 )
      goto LABEL_11;
    v6 = a1[1];
  }
LABEL_13:
  _umtx_unlock_58(&icu_58::gBreakEngineMutex);
  return v10;
}
// 11F7B08: using guessed type pthread_mutex_t icu_58::gBreakEngineMutex;

//----- (00000000005E0EE8) ----------------------------------------------------
// Alternative name is '_ZN6icu_5823ICULanguageBreakFactoryC1ER10UErrorCode'
_QWORD *__fastcall icu_58::ICULanguageBreakFactory::ICULanguageBreakFactory(_QWORD *result)
{
  *result = off_D34F30;
  result[1] = 0;
  return result;
}
// D34F30: using guessed type void (__fastcall *[2])(icu_58::ICULanguageBreakFactory *__hidden this);

//----- (0000000000696AEC) ----------------------------------------------------
void __fastcall icu_58::ICULanguageBreakFactory::~ICULanguageBreakFactory(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[1];
  *a1 = off_D34F30;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  icu_58::UMemory::operator delete(a1);
}
// D34F30: using guessed type void (__fastcall *off_D34F30[2])(icu_58::ICULanguageBreakFactory *__hidden this);

//----- (00000000007E3288) ----------------------------------------------------
// Alternative name is '_ZN6icu_5823ICULanguageBreakFactoryD1Ev'
__int64 __fastcall icu_58::ICULanguageBreakFactory::~ICULanguageBreakFactory(_QWORD *a1)
{
  __int64 result; // x0

  result = a1[1];
  *a1 = off_D34F30;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
// D34F30: using guessed type void (__fastcall *off_D34F30[2])(icu_58::ICULanguageBreakFactory *__hidden this);
