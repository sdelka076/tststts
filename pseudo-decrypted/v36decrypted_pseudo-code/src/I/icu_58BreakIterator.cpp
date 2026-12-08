//
// Group: icu_58BreakIterator
// Total functions: 14
//

//----- (000000000023BF90) ----------------------------------------------------
unsigned __int64 __fastcall icu_58::BreakIterator::createLineInstance(__int64 a1, int *a2)
{
  if ( *a2 <= 0 )
    return icu_58::BreakIterator::makeInstance(a1, 2, a2);
  else
    return 0;
}

//----- (0000000000355A18) ----------------------------------------------------
unsigned __int64 __fastcall icu_58::BreakIterator::makeInstance(__int64 a1, int a2, int *a3)
{
  unsigned __int64 result; // x0
  __int64 v5; // x20
  char *v6; // x1
  int v7; // w2
  int v8; // [xsp+Ch] [xbp-74h] BYREF
  char v9[40]; // [xsp+10h] [xbp-70h] BYREF
  char v10[32]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v11; // [xsp+58h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a3 > 0 )
    return 0;
  v5 = a1;
  switch ( a2 )
  {
    case 0:
      v6 = "grapheme";
      v7 = 0;
      goto LABEL_17;
    case 1:
      v6 = "word";
      v7 = 1;
      goto LABEL_16;
    case 2:
      memset(v9, 0, 32);
      strcpy(v10, "line");
      v8 = 0;
      if ( icu_58::Locale::getKeywordValue(a1, "lb", v9, 32, &v8) >= 1
        && v8 <= 0
        && (!strcmp(v9, "strict") || !strcmp(v9, "normal") || !strcmp(v9, "loose")) )
      {
        ____strcat_chk(v10, "_", 32);
        ____strcat_chk(v10, v9, 32);
      }
      v6 = v10;
      v7 = 2;
      goto LABEL_16;
    case 3:
      v6 = "sentence";
      v7 = 3;
      goto LABEL_16;
    case 4:
      v6 = "title";
      v7 = 4;
LABEL_16:
      a1 = v5;
LABEL_17:
      result = icu_58::BreakIterator::buildInstance(a1, v6, v7, a3);
      break;
    default:
      result = 0;
      *a3 = 1;
      break;
  }
  if ( *a3 >= 1 )
    return 0;
  return result;
}
// 1818B0: using guessed type __int64 __fastcall ____strcat_chk(_QWORD, _QWORD, _QWORD);

//----- (0000000000357654) ----------------------------------------------------
unsigned __int64 __fastcall icu_58::BreakIterator::createInstance(__int64 a1, int a2, int *a3)
{
  if ( *a3 <= 0 )
    return icu_58::BreakIterator::makeInstance(a1, a2, a3);
  else
    return 0;
}

//----- (000000000039DA10) ----------------------------------------------------
unsigned __int64 __fastcall icu_58::BreakIterator::createCharacterInstance(__int64 a1, int *a2)
{
  unsigned __int64 result; // x0

  if ( *a2 > 0 )
    return 0;
  result = icu_58::BreakIterator::buildInstance(a1, "grapheme", 0, a2);
  if ( *a2 >= 1 )
    return 0;
  return result;
}

//----- (0000000000464B3C) ----------------------------------------------------
unsigned __int64 __fastcall icu_58::BreakIterator::createTitleInstance(__int64 a1, int *a2)
{
  unsigned __int64 result; // x0

  if ( *a2 > 0 )
    return 0;
  result = icu_58::BreakIterator::buildInstance(a1, "title", 4, a2);
  if ( *a2 >= 1 )
    return 0;
  return result;
}

//----- (00000000004925B4) ----------------------------------------------------
__int64 icu_58::BreakIterator::getRuleStatus()
{
  return 0;
}

//----- (00000000005EB708) ----------------------------------------------------
char *__fastcall icu_58::BreakIterator::BreakIterator(__int64 a1, __int64 a2, __int64 a3)
{
  char *v4[2]; // [xsp+0h] [xbp-10h] BYREF

  *a1 = off_D406E0;
  v4[0] = (a1 + 165);
  v4[1] = (a1 + 8);
  return icu_58::LocaleBased::setLocaleIDs(v4, a2, a3);
}
// D406E0: using guessed type void (__fastcall *off_D406E0[2])(icu_58::BreakIterator *__hidden this);

//----- (00000000005F0D88) ----------------------------------------------------
unsigned __int64 __fastcall icu_58::BreakIterator::createWordInstance(__int64 a1, int *a2)
{
  unsigned __int64 result; // x0

  if ( *a2 > 0 )
    return 0;
  result = icu_58::BreakIterator::buildInstance(a1, "word", 1, a2);
  if ( *a2 >= 1 )
    return 0;
  return result;
}

//----- (00000000005F9610) ----------------------------------------------------
__int64 __fastcall icu_58::BreakIterator::getLocaleID(__int64 a1, int a2, int *a3)
{
  _QWORD v4[2]; // [xsp+0h] [xbp-10h] BYREF

  v4[0] = a1 + 165;
  v4[1] = a1 + 8;
  return icu_58::LocaleBased::getLocaleID(v4, a2, a3);
}

//----- (0000000000668CD0) ----------------------------------------------------
void __usercall icu_58::BreakIterator::getLocale(__int64 a1@<X0>, int a2@<W1>, int *a3@<X2>, __int64 a4@<X8>)
{
  char *v4[2]; // [xsp+0h] [xbp-10h] BYREF

  v4[0] = (a1 + 165);
  v4[1] = (a1 + 8);
  icu_58::LocaleBased::getLocale(v4, a2, a3, a4);
}

//----- (00000000006F9078) ----------------------------------------------------
__int64 __fastcall icu_58::BreakIterator::getRuleStatusVec(__int64 a1, _DWORD *a2, int a3, int *a4)
{
  __int64 result; // x0

  if ( *a4 > 0 )
    return 0;
  result = 1;
  if ( a3 <= 0 )
    *a4 = 15;
  else
    *a2 = 0;
  return result;
}

//----- (0000000000711028) ----------------------------------------------------
unsigned __int64 __fastcall icu_58::BreakIterator::buildInstance(__int64 a1, char *a2, int a3, int *a4)
{
  _QWORD *v8; // x22
  unsigned __int16 *v9; // x23
  char *v10; // x0
  char *v11; // x21
  _OWORD *v12; // x0
  unsigned __int16 *String_58; // x0
  _OWORD *v14; // x23
  __int64 v15; // x0
  unsigned __int64 v16; // x22
  int v17; // w24
  unsigned __int16 *v18; // x24
  const char *LocaleInternal_58; // x0
  unsigned __int16 *v20; // x0
  __int64 v21; // x27
  unsigned __int64 v22; // x25
  __int64 v23; // x8
  const char *LocaleByType_58; // x0
  int64x2_t v26; // [xsp+0h] [xbp-350h] BYREF
  unsigned int v27; // [xsp+18h] [xbp-338h] BYREF
  int v28; // [xsp+1Ch] [xbp-334h] BYREF
  _QWORD v29[25]; // [xsp+20h] [xbp-330h] BYREF
  _QWORD v30[25]; // [xsp+E8h] [xbp-268h] BYREF
  char *v31; // [xsp+1B0h] [xbp-1A0h] BYREF
  int v32; // [xsp+1B8h] [xbp-198h]
  __int16 v33; // [xsp+1BCh] [xbp-194h] BYREF
  int v34; // [xsp+1E8h] [xbp-168h]
  char v35[256]; // [xsp+1F0h] [xbp-160h] BYREF
  __int64 v36; // [xsp+2F0h] [xbp-60h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v31 = &v33 + 1;
  v28 = 0;
  v32 = 40;
  v33 = 0;
  v34 = 0;
  if ( *a4 > 0 )
  {
LABEL_20:
    v16 = 0;
    if ( !v33 )
      return v16;
    goto LABEL_26;
  }
  v8 = v30;
  _ures_initStackObject_58(v30);
  v9 = v29;
  _ures_initStackObject_58(v29);
  v10 = _ures_openNoDefault_58("icudt58l-brkitr", *(a1 + 40), a4);
  v11 = v10;
  if ( *a4 <= 0 )
  {
    v8 = _ures_getByKeyWithFallback_58(v10, "boundaries", v30, a4);
    v9 = _ures_getByKeyWithFallback_58(v8, a2, v29, a4);
    String_58 = _ures_getString_58(v9, &v27, a4);
    if ( v27 < 0x100 )
    {
      v18 = String_58;
      if ( String_58 && *a4 <= 0 )
      {
        LocaleInternal_58 = _ures_getLocaleInternal_58(v9, a4);
        icu_58::CharString::append(&v31, LocaleInternal_58, -1, a4);
        v20 = _u_strchr_58(v18, 0x2Eu);
        if ( v20 )
        {
          v21 = v20 - v18;
          v22 = (v20 - v18) >> 1;
          _u_UCharsToChars_58(v20 + 1, &v28, 4);
          _u_UCharsToChars_58(v18, v35, v22);
          v23 = (v21 >> 1);
        }
        else
        {
          v23 = 0;
        }
        v35[v23] = 0;
      }
    }
    else
    {
      v27 = 0;
      if ( *a4 <= 0 )
        *a4 = 15;
    }
  }
  _ures_close_58(v8);
  _ures_close_58(v9);
  v12 = _udata_open_58("icudt58l-brkitr", &v28, v35, a4);
  if ( *a4 >= 1 )
  {
    _ures_close_58(v11);
    goto LABEL_20;
  }
  v14 = v12;
  v15 = icu_58::UMemory::operator new(0x1A8u);
  v16 = v15;
  if ( v15 )
  {
    icu_58::RuleBasedBreakIterator::RuleBasedBreakIterator(v15, v14, a4);
    if ( *a4 <= 0 )
    {
      v26 = vaddq_s64(vdupq_n_s64(v16), xmmword_B9A5B0);
      v17 = 1;
      LocaleByType_58 = _ures_getLocaleByType_58(v11, 1, a4);
      icu_58::LocaleBased::setLocaleIDs(&v26, LocaleByType_58, v31);
      icu_58::RuleBasedBreakIterator::setBreakType(v16, a3);
    }
    else
    {
      v17 = 1;
    }
  }
  else
  {
    v17 = 0;
  }
  _ures_close_58(v11);
  if ( v17 && *a4 >= 1 )
  {
    (*(*v16 + 8LL))(v16);
    goto LABEL_20;
  }
  if ( !v16 )
  {
    _udata_close_58(v14);
    if ( *a4 <= 0 )
      *a4 = 7;
  }
  if ( v33 )
LABEL_26:
    _uprv_free_58(v31);
  return v16;
}
// B9A5B0: using guessed type __int128 xmmword_B9A5B0;

//----- (000000000094AED0) ----------------------------------------------------
__int64 __fastcall icu_58::BreakIterator::BreakIterator(__int64 result)
{
  *(result + 8) = 0;
  *(result + 165) = 0;
  *result = off_D406E0;
  return result;
}
// D406E0: using guessed type void (__fastcall *[2])(icu_58::BreakIterator *__hidden this);

//----- (0000000000965784) ----------------------------------------------------
unsigned __int64 __fastcall icu_58::BreakIterator::createSentenceInstance(__int64 a1, int *a2)
{
  unsigned __int64 result; // x0

  if ( *a2 > 0 )
    return 0;
  result = icu_58::BreakIterator::buildInstance(a1, "sentence", 3, a2);
  if ( *a2 >= 1 )
    return 0;
  return result;
}
