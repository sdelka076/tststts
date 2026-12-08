//
// Group: icu_58RuleBasedBreakIterator
// Total functions: 42
//

//----- (00000000001B3A3C) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::setText(__int64 *a1, __int64 a2)
{
  void *v3; // x0
  _OWORD *v5; // x0
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  int v12; // [xsp+Ch] [xbp-14h] BYREF

  v12 = 0;
  v3 = a1[48];
  if ( v3 )
    _uprv_free_58(v3);
  *(a1 + 94) = 0;
  a1[48] = 0;
  a1[49] = 0;
  v5 = _utext_openConstUnicodeString_58(a1[41], a2, &v12);
  v6 = a1[43];
  a1[41] = v5;
  if ( v6 )
  {
    icu_58::StringCharacterIterator::setText(v6, a2);
    v7 = a1[43];
  }
  else
  {
    v8 = icu_58::UMemory::operator new(0x60u);
    v7 = v8;
    if ( v8 )
      icu_58::StringCharacterIterator::StringCharacterIterator(v8, a2);
    a1[43] = v7;
  }
  v9 = a1[42];
  if ( v9 != v7 && v9 && v9 != a1[44] )
  {
    (*(*v9 + 8LL))(v9);
    v7 = a1[43];
  }
  v10 = *a1;
  a1[42] = v7;
  return (*(v10 + 80))(a1);
}

//----- (00000000001B4694) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::following(_QWORD *a1, int a2)
{
  __int64 v3; // x0
  __int64 v5; // x20
  int NativeIndex_58; // w0
  _DWORD *v7; // x8
  int v8; // w20
  __int64 v9; // x9
  unsigned int v10; // w21
  __int64 (__fastcall *v11)(_QWORD *); // x1
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x8
  unsigned int v16; // w0
  __int64 v17; // x21
  __int64 v18; // x0
  int v19; // w8
  bool v20; // vf
  int v21; // w8
  int v22; // w0
  __int64 v23; // x8
  int i; // w0

  v3 = a1[41];
  if ( !v3 || (v5 = a2, _utext_nativeLength_58(v3) <= a2) )
  {
    (*(*a1 + 88LL))(a1);
LABEL_11:
    v11 = *(*a1 + 104LL);
    return v11(a1);
  }
  if ( a2 < 0 )
  {
    v11 = *(*a1 + 80LL);
    return v11(a1);
  }
  _utext_setNativeIndex_58(a1[41], v5);
  NativeIndex_58 = _utext_getNativeIndex_58(a1[41]);
  v7 = a1[48];
  v8 = NativeIndex_58;
  if ( !v7 )
  {
LABEL_15:
    v13 = a1[45];
    if ( *(v13 + 32) )
    {
      _utext_setNativeIndex_58(a1[41], v8);
      v14 = a1[41];
      v15 = *(v14 + 40);
      if ( v15 >= *(v14 + 44) || *(*(v14 + 48) + 2 * v15) >> 11 > 0x1Au )
        _utext_next32_58(v14);
      else
        *(v14 + 40) = v15 + 1;
      icu_58::RuleBasedBreakIterator::handlePrevious(a1, *(a1[45] + 32LL));
      v10 = (*(*a1 + 104LL))(a1);
      if ( v10 <= v8 )
      {
        do
          v16 = (*(*a1 + 104LL))(a1);
        while ( v16 <= v8 );
        return v16;
      }
      return v10;
    }
    v17 = *(v13 + 24);
    _utext_setNativeIndex_58(a1[41], v8);
    if ( v17 )
    {
      v18 = a1[41];
      v19 = *(v18 + 40);
      v20 = __OFSUB__(v19, 1);
      v21 = v19 - 1;
      if ( v21 < 0 != v20 || *(*(v18 + 48) + 2LL * v21) >> 11 > 0x1Au )
        _utext_previous32_58(v18);
      else
        *(v18 + 40) = v21;
      icu_58::RuleBasedBreakIterator::handleNext(a1, *(a1[45] + 24LL));
      v22 = (*(*a1 + 96LL))(a1);
      while ( 1 )
      {
        v23 = *a1;
        if ( v22 <= v8 )
          break;
        v10 = v22;
        v22 = (*(v23 + 96))(a1);
        if ( v22 <= v8 )
          return v10;
      }
      v10 = (*(v23 + 104))(a1);
      if ( v10 > v8 )
        return v10;
    }
    else if ( v8 && (v8 != 1 || _utext_getNativeIndex_58(a1[41])) )
    {
      for ( i = (*(*a1 + 96LL))(a1); ; i = (*(*a1 + 104LL))(a1) )
      {
        v10 = i;
        if ( i == -1 || i > v8 )
          break;
      }
      return v10;
    }
    goto LABEL_11;
  }
  if ( *v7 > NativeIndex_58 || v7[*(a1 + 98) - 1] <= NativeIndex_58 )
  {
    _uprv_free_58(a1[48]);
    *(a1 + 94) = 0;
    a1[48] = 0;
    a1[49] = 0;
    goto LABEL_15;
  }
  v9 = 0;
  do
  {
    *(a1 + 99) = v9;
    v10 = v7[v9++];
  }
  while ( v10 <= NativeIndex_58 );
  _utext_setNativeIndex_58(a1[41], v10);
  return v10;
}

//----- (00000000001C569C) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::current(__int64 a1)
{
  __int64 v1; // x0
  __int64 v2; // x8

  v1 = *(a1 + 328);
  v2 = *(v1 + 40);
  if ( v2 <= *(v1 + 28) )
    return *(v1 + 32) + v2;
  else
    return (*(*(v1 + 56) + 64LL))();
}

//----- (0000000000220980) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::adoptText(__int64 *a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0
  _OWORD *v6; // x0
  long double v7; // q0
  __int64 v8; // x8
  int v10; // [xsp+Ch] [xbp-14h] BYREF

  v3 = a1[42];
  if ( v3 != a1[43] && v3 && v3 != a1[44] )
    (*(*v3 + 8LL))(v3);
  a1[42] = a2;
  v10 = 0;
  v5 = a1[48];
  if ( v5 )
    _uprv_free_58(v5);
  *(a1 + 94) = 0;
  a1[48] = 0;
  a1[49] = 0;
  if ( a2 && !*(a2 + 16) )
    *&v7 = _utext_openCharacterIterator_58(a1[41], a2, &v10);
  else
    v6 = _utext_openUChars_58(a1[41], 0, 0, &v10);
  v8 = *a1;
  a1[41] = v6;
  return (*(v8 + 80))(a1, v7);
}
// 220A1C: variable 'v6' is possibly undefined
// 220A28: variable 'v7' is possibly undefined

//----- (0000000000250ECC) ----------------------------------------------------
void __fastcall icu_58::RuleBasedBreakIterator::setBreakType(__int64 a1, int a2)
{
  void *v3; // x0

  v3 = *(a1 + 384);
  *(a1 + 416) = a2;
  if ( v3 )
    _uprv_free_58(v3);
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
}

//----- (0000000000286DE0) ----------------------------------------------------
// Alternative name is '_ZN6icu_5822RuleBasedBreakIteratorC1EPKhjR10UErrorCode'
__int64 __fastcall icu_58::RuleBasedBreakIterator::RuleBasedBreakIterator(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int *a4)
{
  __int64 result; // x0
  int v9; // w8
  __int64 v10; // x22
  int v11; // [xsp+Ch] [xbp-24h] BYREF

  icu_58::BreakIterator::BreakIterator(a1);
  *a1 = off_D74C28;
  v11 = 0;
  result = _utext_openUChars_58(0, 0, 0, &v11);
  *(a1 + 328) = result;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 372) = 1;
  *(a1 + 416) = 1;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  if ( *a4 <= 0 )
  {
    if ( !a2 || a3 <= 0x5F || *(a2 + 8) > a3 )
    {
      v9 = 1;
LABEL_6:
      *a4 = v9;
      return result;
    }
    result = icu_58::UMemory::operator new(0xC0u);
    v10 = result;
    if ( result )
      result = icu_58::RBBIDataWrapper::RBBIDataWrapper(result, a2, 0, a4);
    *(a1 + 360) = v10;
    if ( !v10 && *a4 <= 0 )
    {
      v9 = 7;
      goto LABEL_6;
    }
  }
  return result;
}
// D74C28: using guessed type void (__fastcall *[2])(icu_58::RuleBasedBreakIterator *__hidden this);

//----- (000000000029D4B8) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::first(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 384);
  if ( v2 )
    _uprv_free_58(v2);
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
  v3 = *(a1 + 328);
  *(a1 + 368) = 0;
  *(a1 + 372) = 1;
  _utext_setNativeIndex_58(v3, 0);
  return 0;
}

//----- (00000000002A23BC) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::hashCode(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 360);
  if ( result )
    return icu_58::RBBIDataWrapper::hashCode(result);
  return result;
}

//----- (00000000002A7E3C) ----------------------------------------------------
void __fastcall icu_58::RuleBasedBreakIterator::~RuleBasedBreakIterator(icu_58::BreakIterator *a1)
{
  icu_58::RuleBasedBreakIterator::~RuleBasedBreakIterator(a1);
  icu_58::UMemory::operator delete(a1);
}

//----- (00000000002C7B14) ----------------------------------------------------
// Alternative name is '_ZN6icu_5822RuleBasedBreakIteratorC1ERKNS_13UnicodeStringER11UParseErrorR10UErrorCode'
__int64 __fastcall icu_58::RuleBasedBreakIterator::RuleBasedBreakIterator(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 result; // x0
  __int64 v9; // x20
  int v10; // [xsp+Ch] [xbp-24h] BYREF

  icu_58::BreakIterator::BreakIterator(a1);
  *a1 = off_D74C28;
  v10 = 0;
  result = _utext_openUChars_58(0, 0, 0, &v10);
  *(a1 + 328) = result;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 372) = 1;
  *(a1 + 416) = 1;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  if ( *a4 <= 0 )
  {
    result = icu_58::RBBIRuleBuilder::createRuleBasedBreakIterator(a2, a3, a4);
    if ( *a4 <= 0 )
    {
      v9 = result;
      icu_58::RuleBasedBreakIterator::operator=(a1, result);
      return (*(*v9 + 8LL))(v9);
    }
  }
  return result;
}
// D74C28: using guessed type void (__fastcall *off_D74C28[2])(icu_58::RuleBasedBreakIterator *__hidden this);

//----- (00000000002D4E8C) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::createBufferClone(__int64 a1, __int64 a2, _DWORD *a3, int *a4)
{
  __int64 result; // x0
  int v6; // w8

  if ( *a4 > 0 )
    return 0;
  if ( *a3 )
  {
    result = (*(*a1 + 32LL))(a1);
    if ( result )
      v6 = -126;
    else
      v6 = 7;
    *a4 = v6;
  }
  else
  {
    *a3 = 1;
    return 0;
  }
  return result;
}

//----- (00000000002DA560) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::operator=(__int64 a1, __int64 a2)
{
  void *v3; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x9
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  int v13; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v14; // [xsp+8h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 != a2 )
  {
    v3 = *(a1 + 384);
    if ( v3 )
      _uprv_free_58(v3);
    *(a1 + 376) = 0;
    *(a1 + 384) = 0;
    *(a1 + 392) = 0;
    v5 = *(a1 + 400);
    *(a1 + 416) = *(a2 + 416);
    if ( v5 )
    {
      (*(*v5 + 8LL))(v5);
      *(a1 + 400) = 0;
    }
    v13 = 0;
    v6 = _utext_clone_58(*(a1 + 328), *(a2 + 328), 0, 1, &v13);
    v7 = *(a1 + 336);
    v8 = *(a1 + 344);
    *(a1 + 328) = v6;
    if ( v7 != v8 && v7 && v7 != *(a1 + 352) )
      (*(*v7 + 8LL))(v7);
    *(a1 + 336) = 0;
    v9 = *(a2 + 336);
    if ( v9 )
      *(a1 + 336) = (*(*v9 + 64LL))(v9);
    v10 = *(a1 + 360);
    if ( v10 )
    {
      icu_58::RBBIDataWrapper::removeReference(v10);
      *(a1 + 360) = 0;
    }
    v11 = *(a2 + 360);
    if ( v11 )
      *(a1 + 360) = icu_58::RBBIDataWrapper::addReference(v11);
  }
  return a1;
}

//----- (00000000003AC570) ----------------------------------------------------
// Alternative name is '_ZN6icu_5822RuleBasedBreakIteratorC1EPNS_14RBBIDataHeaderER10UErrorCode'
__int64 __fastcall icu_58::RuleBasedBreakIterator::RuleBasedBreakIterator(__int64 a1, __int64 a2, int *a3)
{
  __int64 result; // x0
  __int64 v7; // x22
  int v8; // [xsp+Ch] [xbp-24h] BYREF

  icu_58::BreakIterator::BreakIterator(a1);
  *a1 = off_D74C28;
  v8 = 0;
  *(a1 + 328) = _utext_openUChars_58(0, 0, 0, &v8);
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 372) = 1;
  *(a1 + 416) = 1;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  result = icu_58::UMemory::operator new(0xC0u);
  v7 = result;
  if ( result )
    result = icu_58::RBBIDataWrapper::RBBIDataWrapper(result, a2, a3);
  *(a1 + 360) = v7;
  if ( !v7 && *a3 <= 0 )
    *a3 = 7;
  return result;
}
// D74C28: using guessed type void (__fastcall *off_D74C28[2])(icu_58::RuleBasedBreakIterator *__hidden this);

//----- (0000000000472310) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::handlePrevious(__int64 a1, __int64 a2)
{
  __int64 v2; // x12
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v6; // x0
  __int64 v7; // x25
  __int64 v9; // x8
  int v10; // w9
  int v11; // w0
  bool v12; // vf
  int v13; // w9
  unsigned int v14; // w22
  unsigned int v15; // w0
  int v16; // w27
  unsigned __int16 *v17; // x24
  int v18; // w21
  int v19; // w28
  int v20; // w8
  __int64 v21; // x23
  __int64 v22; // x8
  int v23; // w23
  int v24; // w0
  __int64 v25; // x8
  int v26; // w19
  __int64 v27; // x24
  int v28; // w8
  int v29; // t1
  __int64 v30; // x0
  __int64 v31; // x8
  int v32; // w0
  __int64 v33; // x9
  int v34; // w25
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x8
  char *v39; // x8
  char *v40; // x9
  __int64 v41; // x0
  int v42; // w8
  int v43; // w8
  unsigned int v44; // w0
  __int64 v45; // x0
  __int64 v46; // x8
  int v47; // w8
  int v48; // w8
  __int64 v49; // x0
  __int64 v50; // x8
  int v51; // w8
  int v52; // w8
  __int64 v53; // x0
  __int64 v54; // x8
  int v55; // w0
  __int64 v56; // [xsp+20h] [xbp-C0h]
  __int64 v57; // [xsp+28h] [xbp-B8h]
  __int64 v58; // [xsp+30h] [xbp-B0h]
  __int64 v59; // [xsp+38h] [xbp-A8h]
  __int64 v60; // [xsp+48h] [xbp-98h]
  _OWORD v61[2]; // [xsp+50h] [xbp-90h] BYREF
  __int128 v62; // [xsp+70h] [xbp-70h]
  int v63; // [xsp+80h] [xbp-60h]
  __int64 v64; // [xsp+88h] [xbp-58h]

  v2 = a1;
  v64 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v63 = 0;
  v62 = 0u;
  memset(v61, 0, sizeof(v61));
  v3 = *(a1 + 328);
  *(v2 + 372) = 0;
  *(v2 + 368) = 0;
  if ( !v3 || !*(v2 + 360) )
    goto LABEL_5;
  v4 = *(v3 + 40);
  v59 = v2;
  if ( v4 <= *(v3 + 28) )
  {
    if ( !(*(v3 + 32) + v4) )
      goto LABEL_5;
  }
  else
  {
    v6 = (*(*(v3 + 56) + 64LL))();
    v2 = v59;
    if ( !v6 )
    {
LABEL_5:
      LODWORD(v7) = -1;
      return v7;
    }
  }
  v9 = *(v2 + 328);
  v10 = *(v9 + 40);
  if ( v10 <= *(v9 + 28) )
  {
    v60 = *(v9 + 32) + v10;
  }
  else
  {
    v11 = (*(*(v9 + 56) + 64LL))(*(v2 + 328));
    v2 = v59;
    LODWORD(v60) = v11;
    v9 = *(v59 + 328);
    v10 = *(v9 + 40);
  }
  v12 = __OFSUB__(v10, 1);
  v13 = v10 - 1;
  if ( v13 < 0 != v12 || (v14 = *(*(v9 + 48) + 2LL * v13), v14 >> 11 > 0x1A) )
  {
    v15 = _utext_previous32_58(v9);
    v2 = v59;
    v14 = v15;
  }
  else
  {
    *(v9 + 40) = v13;
  }
  v16 = 0;
  v17 = (a2 + *(a2 + 4) + 16);
  v18 = (*(a2 + 8) & 2) == 0;
  if ( (*(a2 + 8) & 2) != 0 )
    LOWORD(v19) = 2;
  else
    LOWORD(v19) = 3;
  LODWORD(v58) = v60;
LABEL_19:
  v57 = v14 & 0x1F;
  if ( v14 >> 10 == 54 )
    v20 = 320;
  else
    v20 = 0;
  v56 = v20 + (v14 >> 5);
  while ( 1 )
  {
    v21 = v60;
    if ( v14 == -1 )
    {
      if ( v18 != 2 )
      {
        v23 = 0;
        LOWORD(v19) = 1;
        v18 = 2;
        goto LABEL_37;
      }
      LODWORD(v7) = v58;
      LODWORD(v61[0]) = v16;
      if ( v58 != v60 )
        goto LABEL_73;
      v49 = *(v2 + 328);
      v50 = v60 - *(v49 + 32);
      if ( v50 >= 0 && v50 <= *(v49 + 28) )
      {
        *(v49 + 40) = v50;
        v12 = __OFSUB__(v50, 1);
        v52 = v50 - 1;
        if ( v52 < 0 == v12 )
          goto LABEL_100;
      }
      else
      {
        _utext_setNativeIndex_58(v49, v60);
        v2 = v59;
        v49 = *(v59 + 328);
        v51 = *(v49 + 40);
        v12 = __OFSUB__(v51, 1);
        v52 = v51 - 1;
        if ( v52 < 0 == v12 )
        {
LABEL_100:
          if ( *(*(v49 + 48) + 2LL * v52) >> 11 <= 0x1Au )
          {
            *(v49 + 40) = v52;
            goto LABEL_74;
          }
        }
      }
      _utext_previous32_58(v49);
      v2 = v59;
      goto LABEL_74;
    }
    if ( v18 == 1 )
    {
      v22 = *(v2 + 360);
      if ( HIWORD(v14) )
      {
        if ( HIWORD(v14) > 0x10u )
        {
          v19 = *(v22 + 96);
          if ( (v19 & 0x4000) == 0 )
            goto LABEL_27;
        }
        else
        {
          v24 = (*(v22 + 80))(*(*(v22 + 64)
                              + 2
                              * ((((v14 >> 10) + 55232) & 0x1F)
                               + 4LL * *(*(v22 + 64) + 2LL * (((v14 >> 10) - 10304) >> 5)))));
          v2 = v59;
          v25 = *(v59 + 360);
          if ( v24 < 1 )
            v19 = *(v25 + 96);
          else
            LOWORD(v19) = *(*(v25 + 64) + 2 * (v57 + 4LL * *(*(v25 + 64) + 2LL * (v24 + ((v14 >> 5) & 0x1F)))));
          if ( (v19 & 0x4000) == 0 )
            goto LABEL_27;
        }
      }
      else
      {
        LOWORD(v19) = *(*(v22 + 64) + 2 * (v57 + 4LL * *(*(v22 + 64) + 2 * v56)));
        if ( (v19 & 0x4000) == 0 )
        {
LABEL_27:
          v23 = 1;
LABEL_36:
          v18 = 1;
          goto LABEL_37;
        }
      }
      LOWORD(v19) = v19 & 0xBFFF;
      v23 = 1;
      ++*(v2 + 376);
      goto LABEL_36;
    }
    v23 = 0;
LABEL_37:
    v26 = v17[v19 + 4];
    v27 = a2 + (*(a2 + 4) * v26);
    v29 = *(v27 + 16);
    v17 = (v27 + 16);
    v28 = v29;
    if ( v29 == 0xFFFF )
    {
      v30 = *(v2 + 328);
      v31 = *(v30 + 40);
      if ( v31 <= *(v30 + 28) )
      {
        v58 = *(v30 + 32) + v31;
        v28 = 0xFFFF;
      }
      else
      {
        v32 = (*(*(v30 + 56) + 64LL))();
        v2 = v59;
        v28 = *v17;
        LODWORD(v58) = v32;
      }
    }
    if ( v28 >= 1 && v16 >= 1 )
    {
      v33 = 0;
      while ( *(&v62 + v33 + 2) != v28 )
      {
        if ( v16 == ++v33 )
          goto LABEL_48;
      }
      LODWORD(v7) = *(v61 + v33 + 1);
      if ( (v7 & 0x80000000) == 0 )
      {
        LODWORD(v61[0]) = v16;
        v53 = *(v2 + 328);
        v54 = v7 - *(v53 + 32);
        if ( v54 < 0 || v54 > *(v53 + 28) )
          goto LABEL_87;
        goto LABEL_98;
      }
    }
LABEL_48:
    v34 = v17[1];
    if ( v17[1] )
      break;
LABEL_59:
    if ( !v26 )
      goto LABEL_72;
LABEL_60:
    if ( v23 )
    {
      v41 = *(v2 + 328);
      v42 = *(v41 + 40);
      v12 = __OFSUB__(v42, 1);
      v43 = v42 - 1;
      if ( v43 < 0 != v12 || (v14 = *(*(v41 + 48) + 2LL * v43), v14 >> 11 > 0x1A) )
      {
        v44 = _utext_previous32_58(v41);
        v2 = v59;
        v14 = v44;
        v18 = 1;
      }
      else
      {
        *(v41 + 40) = v43;
        v18 = 1;
      }
      goto LABEL_19;
    }
    if ( !v18 )
      v18 = 1;
  }
  v35 = *(v2 + 328);
  v36 = *(v35 + 40);
  if ( v36 > *(v35 + 28) )
  {
    LODWORD(v37) = (*(*(v35 + 56) + 64LL))();
    v2 = v59;
    if ( v16 >= 1 )
      goto LABEL_53;
    goto LABEL_51;
  }
  v37 = *(v35 + 32) + v36;
  if ( v16 < 1 )
  {
LABEL_51:
    v16 = 0;
LABEL_58:
    v39 = v61 + 2 * v16;
    v40 = v61 + 4 * v16++;
    *(v39 + 18) = v34;
    *(v40 + 1) = v37;
    goto LABEL_59;
  }
LABEL_53:
  v38 = 0;
  while ( *(&v62 + v38 + 2) != v34 )
  {
    if ( v16 == ++v38 )
    {
      if ( v16 > 6 )
        v16 = 7;
      goto LABEL_58;
    }
  }
  *(v61 + v38 + 1) = v37;
  if ( v26 )
    goto LABEL_60;
LABEL_72:
  v21 = v60;
  LODWORD(v7) = v58;
  LODWORD(v61[0]) = v16;
LABEL_73:
  if ( v7 != v60 )
    goto LABEL_95;
LABEL_74:
  v45 = *(v2 + 328);
  v46 = v21 - *(v45 + 32);
  if ( v46 >= 0 && v46 <= *(v45 + 28) )
  {
    *(v45 + 40) = v46;
    v12 = __OFSUB__(v46, 1);
    v48 = v46 - 1;
    if ( v48 < 0 == v12 )
      goto LABEL_89;
  }
  else
  {
    _utext_setNativeIndex_58(v45, v21);
    v2 = v59;
    v45 = *(v59 + 328);
    v47 = *(v45 + 40);
    v12 = __OFSUB__(v47, 1);
    v48 = v47 - 1;
    if ( v48 < 0 == v12 )
    {
LABEL_89:
      if ( *(*(v45 + 48) + 2LL * v48) >> 11 <= 0x1Au )
      {
        *(v45 + 40) = v48;
        goto LABEL_92;
      }
    }
  }
  _utext_previous32_58(v45);
  v2 = v59;
  v45 = *(v59 + 328);
  v48 = *(v45 + 40);
LABEL_92:
  if ( v48 <= *(v45 + 28) )
  {
    v7 = *(v45 + 32) + v48;
  }
  else
  {
    v55 = (*(*(v45 + 56) + 64LL))();
    v2 = v59;
    LODWORD(v7) = v55;
  }
LABEL_95:
  v53 = *(v2 + 328);
  v54 = v7 - *(v53 + 32);
  if ( v54 < 0 || v54 > *(v53 + 28) )
  {
LABEL_87:
    _utext_setNativeIndex_58(v53, v7);
    return v7;
  }
LABEL_98:
  *(v53 + 40) = v54;
  return v7;
}

//----- (00000000004940B4) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::clone(__int64 a1)
{
  __int64 v2; // x19
  int v4; // [xsp+Ch] [xbp-14h] BYREF

  v2 = icu_58::UMemory::operator new(0x1A8u);
  if ( v2 )
  {
    *v2 = off_D74C28;
    v4 = 0;
    *(v2 + 328) = _utext_openUChars_58(0, 0, 0, &v4);
    *(v2 + 368) = 0;
    *(v2 + 376) = 0;
    *(v2 + 336) = 0u;
    *(v2 + 352) = 0u;
    *(v2 + 372) = 1;
    *(v2 + 416) = 1;
    *(v2 + 384) = 0u;
    *(v2 + 400) = 0u;
    icu_58::RuleBasedBreakIterator::operator=(v2, a1);
  }
  return v2;
}
// D74C28: using guessed type void (__fastcall *off_D74C28[2])(icu_58::RuleBasedBreakIterator *__hidden this);

//----- (0000000000504028) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::getRules(__int64 a1)
{
  __int64 v1; // x0
  __int64 result; // x0

  v1 = *(a1 + 360);
  if ( v1 )
    return icu_58::RBBIDataWrapper::getRuleSourceString(v1);
  result = icu_58::RuleBasedBreakIterator::getRules(void)const::s;
  if ( !icu_58::RuleBasedBreakIterator::getRules(void)const::s )
  {
    result = icu_58::UMemory::operator new(0x40u);
    if ( result )
    {
      *(result + 8) = 2;
      *result = off_D73458;
    }
    icu_58::RuleBasedBreakIterator::getRules(void)const::s = result;
  }
  return result;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);
// 11EEF18: using guessed type __int64 icu_58::RuleBasedBreakIterator::getRules(void)const::s;

//----- (0000000000517F8C) ----------------------------------------------------
bool __fastcall icu_58::RuleBasedBreakIterator::isBoundary(__int64 *a1, int a2)
{
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x1

  if ( !a2 )
  {
    (*(*a1 + 80))(a1);
    return 1;
  }
  if ( _utext_nativeLength_58(a1[41]) == a2 )
  {
    (*(*a1 + 88))(a1);
    return 1;
  }
  if ( a2 < 0 )
  {
    (*(*a1 + 80))(a1);
    return 0;
  }
  if ( _utext_nativeLength_58(a1[41]) < a2 )
  {
    (*(*a1 + 88))(a1);
    return 0;
  }
  _utext_previous32From_58(a1[41], a2);
  v5 = a1[41];
  v6 = *(v5 + 40);
  if ( v6 <= *(v5 + 28) )
    v7 = *(v5 + 32) + v6;
  else
    v7 = (*(*(v5 + 56) + 64LL))();
  return (*(*a1 + 120))(a1, v7) == a2;
}

//----- (000000000051B758) ----------------------------------------------------
void __fastcall icu_58::RuleBasedBreakIterator::reset(__int64 a1)
{
  void *v2; // x0

  v2 = *(a1 + 384);
  if ( v2 )
    _uprv_free_58(v2);
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
}

//----- (0000000000561218) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::refreshInputText(__int64 a1, __int64 a2, int *a3)
{
  __int64 NativeIndex_58; // x21
  __int64 v7; // x0

  if ( *a3 <= 0 )
  {
    if ( !a2
      || (NativeIndex_58 = _utext_getNativeIndex_58(*(a1 + 328)),
          v7 = _utext_clone_58(*(a1 + 328), a2, 0, 1, a3),
          *(a1 + 328) = v7,
          *a3 <= 0)
      && (_utext_setNativeIndex_58(v7, NativeIndex_58), _utext_getNativeIndex_58(*(a1 + 328)) != NativeIndex_58) )
    {
      *a3 = 1;
    }
  }
  return a1;
}

//----- (0000000000590E9C) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::getText(__int64 a1)
{
  return *(a1 + 336);
}

//----- (000000000059191C) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::getLanguageBreakEngine(__int64 a1, unsigned int a2)
{
  char *v4; // x21
  int v5; // w21
  bool v6; // vf
  __int64 v7; // x22
  char *v8; // x0
  unsigned int v9; // w21
  unsigned int v10; // w8
  _QWORD *v11; // x0
  __int64 v12; // x22
  _QWORD *v13; // x0
  __int64 v14; // x22
  int v15; // w23
  int v16; // w22
  __int64 v17; // x0
  __int64 v18; // x0
  bool v19; // cc
  int v20; // w23
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x21
  int v27; // [xsp+0h] [xbp-50h] BYREF
  int v28; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v29; // [xsp+8h] [xbp-48h]

  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v27 = 0;
  v4 = *(a1 + 400);
  if ( !v4 )
  {
    v8 = icu_58::UMemory::operator new(0x28u);
    if ( v8 )
    {
      v4 = v8;
      icu_58::UStack::UStack(v8, &v27);
      *(a1 + 400) = v4;
      if ( v27 < 1 )
        goto LABEL_2;
      (*(*v4 + 8LL))(v4);
    }
    else
    {
      *(a1 + 400) = 0;
    }
    v7 = 0;
    *(a1 + 400) = 0;
    return v7;
  }
LABEL_2:
  v5 = *(v4 + 2);
  while ( 1 )
  {
    v6 = __OFSUB__(v5--, 1);
    if ( v5 < 0 != v6 )
      break;
    v7 = icu_58::UVector::elementAt(*(a1 + 400), v5);
    if ( (*(*v7 + 16LL))(v7, a2, *(a1 + 416)) )
      return v7;
  }
  v9 = *(a1 + 416);
  v10 = atomic_load(gLanguageBreakFactoriesInitOnce);
  if ( v10 != 2 && icu_58::umtx_initImplPreInit(gLanguageBreakFactoriesInitOnce) )
  {
    v28 = 0;
    v11 = icu_58::UMemory::operator new(0x28u);
    if ( v11 )
    {
      v12 = v11;
      icu_58::UStack::UStack(v11, _deleteFactory, 0, &v28);
      gLanguageBreakFactories = v12;
      if ( v28 <= 0 )
      {
        v13 = icu_58::UMemory::operator new(0x10u);
        v14 = v13;
        if ( v13 )
          icu_58::ICULanguageBreakFactory::ICULanguageBreakFactory(v13);
        icu_58::UVector::addElement(gLanguageBreakFactories, v14, &v28);
      }
    }
    else
    {
      gLanguageBreakFactories = 0;
    }
    _ucln_common_registerCleanup_58(2, breakiterator_cleanup_dict);
    icu_58::umtx_initImplPostInit(gLanguageBreakFactoriesInitOnce);
  }
  if ( !gLanguageBreakFactories )
    goto LABEL_29;
  v15 = *(gLanguageBreakFactories + 8);
  v16 = v15 - 1;
  if ( v15 < 1 )
    goto LABEL_29;
  v17 = icu_58::UVector::elementAt(gLanguageBreakFactories, v16);
  v18 = (*(*v17 + 16LL))(v17, a2, v9);
  v19 = v16 < 1;
  v7 = v18;
  if ( !v19 && !v18 )
  {
    v20 = v15 - 2;
    do
    {
      v21 = icu_58::UVector::elementAt(gLanguageBreakFactories, v20);
      v22 = (*(*v21 + 16LL))(v21, a2, v9);
      v6 = __OFSUB__(v20--, 1);
      v7 = v22;
    }
    while ( v20 < 0 == v6 && !v22 );
  }
  if ( v7 )
  {
    icu_58::UVector::addElement(*(a1 + 400), v7, &v27);
  }
  else
  {
LABEL_29:
    v23 = *(a1 + 408);
    if ( v23 )
      goto LABEL_30;
    v24 = icu_58::UMemory::operator new(0x28u);
    v25 = v24;
    if ( v24 )
    {
      icu_58::UnhandledEngine::UnhandledEngine(v24);
      *(a1 + 408) = v25;
    }
    else
    {
      *(a1 + 408) = 0;
      if ( v27 <= 0 )
        v27 = 7;
    }
    icu_58::UVector::insertElementAt(*(a1 + 400), v25, 0, &v27);
    v23 = *(a1 + 408);
    if ( v27 < 1 )
    {
LABEL_30:
      (*(*v23 + 32LL))(v23, a2, *(a1 + 416));
      return *(a1 + 408);
    }
    else
    {
      if ( v23 )
        (*(*v23 + 8LL))(v23);
      v7 = 0;
      *(a1 + 408) = 0;
    }
  }
  return v7;
}
// 11F357C: using guessed type unsigned int gLanguageBreakFactoriesInitOnce[3];
// 11F75C8: using guessed type __int64 gLanguageBreakFactories;

//----- (00000000005D8684) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::getRuleStatus(__int64 a1)
{
  void *v2; // x0

  if ( !*(a1 + 372) )
  {
    if ( *(a1 + 328) && (*(*a1 + 112LL))(a1) )
    {
      (*(*a1 + 112LL))(a1);
      (*(*a1 + 96LL))(a1);
      if ( *(a1 + 392) >= 1 )
      {
        v2 = *(a1 + 384);
        if ( v2 )
          _uprv_free_58(v2);
        *(a1 + 376) = 0;
        *(a1 + 384) = 0;
        *(a1 + 392) = 0;
      }
      (*(*a1 + 104LL))(a1);
    }
    else
    {
      *(a1 + 368) = 0;
      *(a1 + 372) = 1;
    }
  }
  return *(*(*(a1 + 360) + 48LL) + 4LL * (*(*(*(a1 + 360) + 48LL) + 4LL * *(a1 + 368)) + *(a1 + 368)));
}

//----- (00000000005DFBCC) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::next(__int64 a1, int a2)
{
  __int64 result; // x0

  result = (*(*a1 + 112LL))(a1);
  if ( a2 < 1 )
  {
    if ( a2 < 0 )
    {
      do
        result = (*(*a1 + 96LL))(a1);
      while ( !__CFADD__(a2++, 1) );
    }
  }
  else
  {
    do
    {
      result = (*(*a1 + 104LL))(a1);
      --a2;
    }
    while ( a2 > 0 );
  }
  return result;
}

//----- (00000000005F134C) ----------------------------------------------------
// Alternative name is '_ZN6icu_5822RuleBasedBreakIteratorD1Ev'
void __fastcall icu_58::RuleBasedBreakIterator::~RuleBasedBreakIterator(icu_58::BreakIterator *a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x8
  __int64 v4; // x0
  _DWORD *v5; // x0
  __int64 v6; // x0
  void *v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  v3 = *(a1 + 42);
  v2 = *(a1 + 43);
  *a1 = off_D74C28;
  if ( v3 != v2 && v3 && v3 != *(a1 + 44) )
  {
    (*(*v3 + 8LL))(v3, v3);
    v2 = *(a1 + 43);
  }
  *(a1 + 42) = 0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v4 = *(a1 + 44);
  *(a1 + 42) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 41);
  *(a1 + 44) = 0;
  _utext_close_58(v5);
  v6 = *(a1 + 45);
  if ( v6 )
  {
    icu_58::RBBIDataWrapper::removeReference(v6);
    *(a1 + 45) = 0;
  }
  v7 = *(a1 + 48);
  if ( v7 )
  {
    _uprv_free_58(v7);
    *(a1 + 48) = 0;
  }
  v8 = *(a1 + 50);
  if ( v8 )
  {
    (*(*v8 + 8LL))(v8);
    *(a1 + 50) = 0;
  }
  v9 = *(a1 + 51);
  if ( v9 )
  {
    (*(*v9 + 8LL))(v9);
    *(a1 + 51) = 0;
  }
  icu_58::BreakIterator::~BreakIterator(a1);
}
// 607AE4: using guessed type void icu_58::BreakIterator::~BreakIterator(icu_58::BreakIterator *__hidden this);
// D74C28: using guessed type void (__fastcall *off_D74C28[2])(icu_58::RuleBasedBreakIterator *__hidden this);

//----- (0000000000607224) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::last(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x0
  int v4; // w0
  __int64 v5; // x8
  unsigned int v6; // w19

  v2 = *(a1 + 384);
  if ( v2 )
    _uprv_free_58(v2);
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
  v3 = *(a1 + 328);
  if ( v3 )
  {
    *(a1 + 372) = 0;
    v4 = _utext_nativeLength_58(v3);
    v5 = *(a1 + 328);
    v6 = v4;
    _utext_setNativeIndex_58(v5, v4);
  }
  else
  {
    *(a1 + 368) = 0;
    *(a1 + 372) = 1;
    return -1;
  }
  return v6;
}

//----- (00000000006234A4) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::getBinaryRules(__int64 a1, _DWORD *a2)
{
  __int64 *v2; // x8
  __int64 result; // x0

  *a2 = 0;
  v2 = *(a1 + 360);
  if ( !v2 )
    return 0;
  result = *v2;
  *a2 = *(*v2 + 8);
  return result;
}

//----- (0000000000664E70) ----------------------------------------------------
bool __fastcall icu_58::RuleBasedBreakIterator::operator==(_QWORD *a1, _QWORD *a2)
{
  _BOOL8 result; // x0
  unsigned int **v5; // x0
  unsigned int **v6; // x1

  result = 0;
  if ( *a1 == *a2 )
  {
    if ( _utext_equals_58(a1[41], a2[41]) )
    {
      v5 = a2[45];
      v6 = a1[45];
      if ( v5 == v6 || v5 && v6 && icu_58::RBBIDataWrapper::operator==(v5, v6) )
        return 1;
    }
  }
  return result;
}

//----- (000000000068BC64) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::previous(__int64 a1)
{
  _DWORD *v2; // x0
  int v3; // w8
  bool v4; // vf
  int v5; // w8
  int v6; // w20
  int v7; // w0
  __int64 *v8; // x8
  int v9; // w21
  int v11; // w0
  __int64 v12; // x8
  int v13; // w21
  int v14; // w9
  int v15; // w9
  int v16; // w0
  int v17; // w22
  char v18; // w23

  v2 = *(a1 + 384);
  if ( v2 )
  {
    v3 = *(a1 + 396);
    v4 = __OFSUB__(v3, 1);
    v5 = v3 - 1;
    if ( v5 < 0 == v4 )
    {
      *(a1 + 396) = v5;
      if ( !v5 )
        *(a1 + 372) = 0;
      v6 = v2[v5];
      _utext_setNativeIndex_58(*(a1 + 328), v6);
      return v6;
    }
    _uprv_free_58(v2);
    *(a1 + 376) = 0;
    *(a1 + 384) = 0;
    *(a1 + 392) = 0;
  }
  if ( *(a1 + 328) && (v7 = (*(*a1 + 112LL))(a1)) != 0 )
  {
    v8 = *(a1 + 360);
    v9 = v7;
    if ( v8[4] || v8[3] )
    {
      v6 = icu_58::RuleBasedBreakIterator::handlePrevious(a1, v8[2]);
      if ( *(a1 + 376) )
        return icu_58::RuleBasedBreakIterator::checkDictionary(a1, v6, v9, 1);
    }
    else
    {
      v11 = (*(*a1 + 112LL))(a1);
      v12 = *(a1 + 328);
      v13 = v11;
      v14 = *(v12 + 40);
      v4 = __OFSUB__(v14, 1);
      v15 = v14 - 1;
      if ( v15 < 0 != v4 || *(*(v12 + 48) + 2LL * v15) >> 11 > 0x1Au )
        _utext_previous32_58(*(a1 + 328));
      else
        *(v12 + 40) = v15;
      v6 = icu_58::RuleBasedBreakIterator::handlePrevious(a1, *(*(a1 + 360) + 16LL));
      if ( v6 == -1 )
      {
        _utext_setNativeIndex_58(*(a1 + 328), 0);
        v6 = 0;
      }
      v16 = (*(*a1 + 104LL))(a1);
      v17 = 0;
      if ( v16 == -1 )
      {
        v18 = 0;
      }
      else
      {
        v18 = 0;
        if ( v16 < v13 )
        {
          v18 = 1;
          do
          {
            v17 = *(a1 + 368);
            v6 = v16;
            v16 = (*(*a1 + 104LL))(a1);
          }
          while ( v16 != -1 && v16 < v13 );
        }
      }
      _utext_setNativeIndex_58(*(a1 + 328), v6);
      *(a1 + 368) = v17;
      *(a1 + 372) = v18;
    }
  }
  else
  {
    *(a1 + 368) = 0;
    *(a1 + 372) = 1;
    return -1;
  }
  return v6;
}

//----- (000000000069F34C) ----------------------------------------------------
// Alternative name is '_ZN6icu_5822RuleBasedBreakIteratorC1EP11UDataMemoryR10UErrorCode'
__int64 __fastcall icu_58::RuleBasedBreakIterator::RuleBasedBreakIterator(__int64 a1, __int64 a2, int *a3)
{
  __int64 result; // x0
  __int64 v7; // x22
  int v8; // [xsp+Ch] [xbp-24h] BYREF

  icu_58::BreakIterator::BreakIterator(a1);
  *a1 = off_D74C28;
  v8 = 0;
  *(a1 + 328) = _utext_openUChars_58(0, 0, 0, &v8);
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 372) = 1;
  *(a1 + 416) = 1;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  result = icu_58::UMemory::operator new(0xC0u);
  v7 = result;
  if ( result )
    result = icu_58::RBBIDataWrapper::RBBIDataWrapper(result, a2, a3);
  *(a1 + 360) = v7;
  if ( !v7 && *a3 <= 0 )
    *a3 = 7;
  return result;
}
// D74C28: using guessed type void (__fastcall *off_D74C28[2])(icu_58::RuleBasedBreakIterator *__hidden this);

//----- (00000000006B7C90) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::handleNext(__int64 a1, __int64 a2)
{
  __int64 v3; // x8
  int v4; // w9
  int v5; // w0
  __int64 v6; // x21
  unsigned int v7; // w22
  __int64 v8; // x24
  int v9; // w10
  int v10; // w27
  unsigned __int16 *v11; // x21
  int v12; // w23
  int v13; // w28
  int v14; // w8
  __int64 v15; // x8
  int v16; // w26
  int v17; // w0
  __int64 v18; // x8
  int v19; // w20
  __int64 v20; // x21
  int v21; // w8
  int v22; // t1
  __int64 v23; // x0
  __int64 v24; // x8
  int v25; // w0
  __int64 v26; // x9
  int v27; // w24
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x0
  __int64 v31; // x8
  char *v32; // x8
  char *v33; // x9
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x0
  __int64 v37; // x8
  __int64 v38; // x0
  __int64 v39; // x8
  int v40; // w8
  int v42; // [xsp+0h] [xbp-E0h]
  __int64 v43; // [xsp+28h] [xbp-B8h]
  __int64 v44; // [xsp+30h] [xbp-B0h]
  __int64 v45; // [xsp+38h] [xbp-A8h]
  __int64 v46; // [xsp+40h] [xbp-A0h]
  _OWORD v48[2]; // [xsp+50h] [xbp-90h] BYREF
  __int128 v49; // [xsp+70h] [xbp-70h]
  int v50; // [xsp+80h] [xbp-60h]
  __int64 v51; // [xsp+88h] [xbp-58h]

  v51 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v50 = 0;
  v49 = 0u;
  memset(v48, 0, sizeof(v48));
  v3 = *(a1 + 328);
  v46 = *(a2 + 4);
  *(a1 + 372) = 1;
  *(a1 + 368) = 0;
  v4 = *(v3 + 40);
  if ( v4 <= *(v3 + 28) )
  {
    v6 = *(v3 + 32) + v4;
  }
  else
  {
    v5 = (*(*(v3 + 56) + 64LL))(v3);
    v3 = *(a1 + 328);
    LODWORD(v6) = v5;
    v4 = *(v3 + 40);
  }
  if ( v4 >= *(v3 + 44) || (v7 = *(*(v3 + 48) + 2LL * v4), v7 >> 11 > 0x1A) )
    v7 = _utext_next32_58(v3);
  else
    *(v3 + 40) = v4 + 1;
  LODWORD(v8) = -1;
  if ( v7 == -1 || !*(a1 + 360) )
    return v8;
  v9 = v6;
  v10 = 0;
  v11 = (a2 + v46 + 16);
  LOWORD(v12) = *(a2 + 8) & 2;
  v13 = (*(a2 + 8) & 2) == 0;
  v42 = v9;
  LODWORD(v45) = v9;
LABEL_11:
  v44 = v7 & 0x1F;
  if ( v7 >> 10 == 54 )
    v14 = 320;
  else
    v14 = 0;
  v43 = v14 + (v7 >> 5);
  if ( v7 != -1 )
  {
LABEL_15:
    if ( v13 != 1 )
    {
      v16 = 0;
      goto LABEL_31;
    }
    v15 = *(a1 + 360);
    if ( HIWORD(v7) )
    {
      if ( HIWORD(v7) > 0x10u )
      {
        v12 = *(v15 + 96);
        if ( (v12 & 0x4000) == 0 )
          goto LABEL_18;
      }
      else
      {
        v17 = (*(v15 + 80))(*(*(v15 + 64)
                            + 2
                            * ((((v7 >> 10) + 55232) & 0x1F) + 4LL * *(*(v15 + 64) + 2LL * (((v7 >> 10) - 10304) >> 5)))));
        v18 = *(a1 + 360);
        if ( v17 < 1 )
          v12 = *(v18 + 96);
        else
          LOWORD(v12) = *(*(v18 + 64) + 2 * (v44 + 4LL * *(*(v18 + 64) + 2LL * (v17 + ((v7 >> 5) & 0x1F)))));
        if ( (v12 & 0x4000) == 0 )
          goto LABEL_18;
      }
    }
    else
    {
      LOWORD(v12) = *(*(v15 + 64) + 2 * (v44 + 4LL * *(*(v15 + 64) + 2 * v43)));
      if ( (v12 & 0x4000) == 0 )
      {
LABEL_18:
        v16 = 1;
LABEL_25:
        v13 = 1;
        goto LABEL_31;
      }
    }
    LOWORD(v12) = v12 & 0xBFFF;
    v16 = 1;
    ++*(a1 + 376);
    goto LABEL_25;
  }
  while ( 1 )
  {
    if ( v13 == 2 )
      goto LABEL_68;
    v16 = 0;
    LOWORD(v12) = 1;
    v13 = 2;
LABEL_31:
    v19 = v11[v12 + 4];
    v20 = a2 + (v46 * v19);
    v22 = *(v20 + 16);
    v11 = (v20 + 16);
    v21 = v22;
    if ( v22 == 0xFFFF )
    {
      if ( v13 )
      {
        v23 = *(a1 + 328);
        v24 = *(v23 + 40);
        if ( v24 > *(v23 + 28) )
        {
          v25 = (*(*(v23 + 56) + 64LL))();
          v21 = *v11;
          LODWORD(v45) = v25;
LABEL_37:
          *(a1 + 368) = v11[2];
          goto LABEL_38;
        }
        v45 = *(v23 + 32) + v24;
      }
      v21 = 0xFFFF;
      goto LABEL_37;
    }
LABEL_38:
    if ( v21 >= 1 && v10 >= 1 )
    {
      v26 = 0;
      while ( *(&v49 + v26 + 2) != v21 )
      {
        if ( v10 == ++v26 )
          goto LABEL_45;
      }
      LODWORD(v8) = *(v48 + v26 + 1);
      if ( (v8 & 0x80000000) == 0 )
        break;
    }
LABEL_45:
    v27 = v11[1];
    if ( v11[1] )
    {
      v28 = *(a1 + 328);
      v29 = *(v28 + 40);
      if ( v29 <= *(v28 + 28) )
      {
        v30 = *(v28 + 32) + v29;
        if ( v10 >= 1 )
        {
LABEL_50:
          v31 = 0;
          while ( *(&v49 + v31 + 2) != v27 )
          {
            if ( v10 == ++v31 )
            {
              if ( v10 > 6 )
                v10 = 7;
              goto LABEL_55;
            }
          }
          *(v48 + v31 + 1) = v30;
          if ( v19 )
            goto LABEL_57;
LABEL_68:
          LODWORD(v8) = v45;
          LODWORD(v48[0]) = v10;
          if ( v45 == v42 )
          {
            v36 = *(a1 + 328);
            v37 = v42 - *(v36 + 32);
            if ( v37 >= 0 && v37 <= *(v36 + 28) )
            {
              *(v36 + 40) = v37;
            }
            else
            {
              _utext_setNativeIndex_58(v36, v42);
              v36 = *(a1 + 328);
              LODWORD(v37) = *(v36 + 40);
            }
            if ( v37 >= *(v36 + 44) || *(*(v36 + 48) + 2LL * v37) >> 11 > 0x1Au )
            {
              _utext_next32_58(v36);
              v36 = *(a1 + 328);
              v40 = *(v36 + 40);
            }
            else
            {
              v40 = v37 + 1;
              *(v36 + 40) = v40;
            }
            if ( v40 <= *(v36 + 28) )
              v8 = *(v36 + 32) + v40;
            else
              LODWORD(v8) = (*(*(v36 + 56) + 64LL))();
          }
          v38 = *(a1 + 328);
          v39 = v8 - *(v38 + 32);
          if ( v39 < 0 || v39 > *(v38 + 28) )
            goto LABEL_74;
          goto LABEL_86;
        }
      }
      else
      {
        LODWORD(v30) = (*(*(v28 + 56) + 64LL))();
        if ( v10 >= 1 )
          goto LABEL_50;
      }
      v10 = 0;
LABEL_55:
      v32 = v48 + 2 * v10;
      v33 = v48 + 4 * v10++;
      *(v32 + 18) = v27;
      *(v33 + 1) = v30;
    }
    if ( !v19 )
      goto LABEL_68;
LABEL_57:
    if ( v16 )
    {
      v34 = *(a1 + 328);
      v35 = *(v34 + 40);
      if ( v35 >= *(v34 + 44) || (v7 = *(*(v34 + 48) + 2 * v35), v7 >> 11 > 0x1A) )
      {
        v7 = _utext_next32_58(v34);
        v13 = 1;
      }
      else
      {
        *(v34 + 40) = v35 + 1;
        v13 = 1;
      }
      goto LABEL_11;
    }
    if ( !v13 )
      v13 = 1;
    if ( v7 != -1 )
      goto LABEL_15;
  }
  LODWORD(v48[0]) = v10;
  v38 = *(a1 + 328);
  *(a1 + 368) = v11[2];
  v39 = v8 - *(v38 + 32);
  if ( v39 < 0 || v39 > *(v38 + 28) )
  {
LABEL_74:
    _utext_setNativeIndex_58(v38, v8);
    return v8;
  }
LABEL_86:
  *(v38 + 40) = v39;
  return v8;
}

//----- (00000000006D10E8) ----------------------------------------------------
_QWORD *__fastcall icu_58::RuleBasedBreakIterator::setText(_QWORD *result, __int64 a2, int *a3)
{
  _QWORD *v3; // x19
  void *v4; // x0
  __int64 v7; // x0
  _QWORD *v8; // x21
  _QWORD *v9; // x0
  __int64 v10; // x8

  if ( *a3 <= 0 )
  {
    v3 = result;
    v4 = result[48];
    if ( v4 )
      _uprv_free_58(v4);
    *(v3 + 94) = 0;
    v3[48] = 0;
    v3[49] = 0;
    v7 = _utext_clone_58(v3[41], a2, 0, 1, a3);
    v8 = v3[44];
    v3[41] = v7;
    if ( !v8 )
    {
      result = icu_58::UMemory::operator new(0x20u);
      if ( !result )
      {
        v3[44] = 0;
        *a3 = 7;
        return result;
      }
      v8 = result;
      icu_58::UCharCharacterIterator::UCharCharacterIterator(
        result,
        &ZZN6icu_5822RuleBasedBreakIterator7setTextEP5UTextR10UErrorCodeE1c,
        0);
      v3[44] = v8;
    }
    v9 = v3[42];
    if ( v9 != v3[43] && v9 && v9 != v8 )
    {
      (*(*v9 + 8LL))(v9);
      v8 = v3[44];
    }
    v10 = *v3;
    v3[42] = v8;
    return (*(v10 + 80))(v3);
  }
  return result;
}

//----- (000000000071F008) ----------------------------------------------------
void *icu_58::RuleBasedBreakIterator::getStaticClassID()
{
  return &icu_58::RuleBasedBreakIterator::getStaticClassID(void)::classID;
}

//----- (000000000073B44C) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::getUText(__int64 a1, __int64 a2, int *a3)
{
  return _utext_clone_58(a2, *(a1 + 328), 0, 1, a3);
}

//----- (000000000075DD20) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::checkDictionary(__int64 a1, int a2, int a3, char a4)
{
  void *v7; // x0
  _QWORD *v9; // x27
  int v10; // w19
  int v11; // w8
  __int64 v12; // x0
  int v13; // w8
  bool v14; // vf
  int v15; // w8
  unsigned int v16; // w23
  __int64 v17; // x8
  int v18; // w9
  int v19; // w19
  int v20; // w0
  __int64 v21; // x24
  __int64 v22; // x25
  unsigned int v23; // w23
  int v24; // w9
  __int64 v25; // x8
  __int64 v26; // x9
  int v27; // w0
  __int64 v28; // x8
  int v29; // w9
  int v30; // w0
  __int64 v31; // x0
  int v32; // w9
  int v33; // w9
  unsigned int v34; // w23
  __int64 v35; // x9
  int v36; // w10
  __int64 v37; // x10
  int v38; // w0
  __int64 v39; // x0
  unsigned int v40; // w0
  __int64 v41; // x8
  __int64 v42; // x9
  __int64 v43; // x9
  __int64 v44; // x8
  int v45; // w9
  __int64 v46; // x9
  __int64 v47; // x8
  int v48; // w9
  __int64 v49; // x9
  int v50; // w0
  __int64 v51; // x8
  int v53; // w28
  __int64 v54; // x0
  __int64 v55; // x8
  __int64 v56; // x0
  int v57; // w9
  __int64 v58; // x8
  __int64 v59; // x9
  __int64 LanguageBreakEngine; // x0
  int v61; // w9
  __int64 v62; // x8
  __int64 v63; // x9
  int v64; // w0
  __int64 v65; // x8
  int v66; // w0
  __int64 v67; // x8
  int v68; // w19
  void *v69; // x0
  __int64 v70; // x8
  int v71; // w0
  __int64 v72; // x8
  int v73; // w23
  __int64 v74; // x19
  __int64 v75; // x25
  int v76; // w0
  _DWORD *v77; // x9
  __int64 v78; // x8
  int v79; // w0
  char v80; // [xsp+14h] [xbp-8Ch]
  char v81[8]; // [xsp+18h] [xbp-88h] BYREF
  int v82; // [xsp+20h] [xbp-80h]
  int v83; // [xsp+44h] [xbp-5Ch] BYREF
  __int64 v84; // [xsp+48h] [xbp-58h]

  v84 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = *(a1 + 384);
  v9 = (a1 + 384);
  if ( v7 )
    _uprv_free_58(v7);
  *(a1 + 376) = 0;
  *v9 = 0;
  *(a1 + 392) = 0;
  if ( a3 - a2 <= 1 )
  {
    if ( a4 )
      return a2;
    else
      return a3;
  }
  if ( a4 )
    v11 = a3;
  else
    v11 = a2;
  _utext_setNativeIndex_58(*(a1 + 328), v11);
  if ( a4 )
  {
    v12 = *(a1 + 328);
    v13 = *(v12 + 40);
    v14 = __OFSUB__(v13, 1);
    v15 = v13 - 1;
    if ( v15 < 0 != v14 || *(*(v12 + 48) + 2LL * v15) >> 11 > 0x1Au )
      _utext_previous32_58(v12);
    else
      *(v12 + 40) = v15;
  }
  v83 = 0;
  icu_58::UStack::UStack(v81, &v83);
  v16 = _utext_current32_58(*(a1 + 328));
  if ( HIWORD(v16) )
  {
    if ( HIWORD(v16) > 0x10u )
    {
      v17 = *(a1 + 360);
    }
    else
    {
      v20 = (*(*(a1 + 360) + 80LL))(*(*(*(a1 + 360) + 64LL)
                                    + 2
                                    * ((((v16 >> 10) + 55232) & 0x1FLL)
                                     + 4LL * *(*(*(a1 + 360) + 64LL) + 2LL * (((v16 >> 10) - 10304) >> 5)))));
      v17 = *(a1 + 360);
      if ( v20 >= 1 )
      {
        LOWORD(v19) = *(*(v17 + 64) + 2 * ((v16 & 0x1F) + 4LL * *(*(v17 + 64) + 2LL * (v20 + ((v16 >> 5) & 0x1F)))));
        goto LABEL_25;
      }
    }
    v19 = *(v17 + 96);
  }
  else
  {
    v17 = *(a1 + 360);
    if ( v16 >> 10 == 54 )
      v18 = 320;
    else
      v18 = 0;
    LOWORD(v19) = *(*(v17 + 64) + 2 * ((v16 & 0x1F) + 4LL * *(*(v17 + 64) + 2LL * (v18 + (v16 >> 5)))));
  }
LABEL_25:
  LODWORD(v21) = a3;
  LODWORD(v22) = a2;
  if ( (v19 & 0x4000) == 0 )
    goto LABEL_73;
  if ( !a4 )
  {
    while ( 1 )
    {
      v31 = *(a1 + 328);
      v32 = *(v31 + 40);
      v14 = __OFSUB__(v32, 1);
      v33 = v32 - 1;
      if ( v33 < 0 == v14 )
      {
        v34 = *(*(v31 + 48) + 2LL * v33);
        if ( v34 >> 11 <= 0x1A )
          break;
      }
      v34 = _utext_previous32_58(v31);
      if ( !HIWORD(v34) )
      {
        v17 = *(a1 + 360);
        goto LABEL_47;
      }
      if ( HIWORD(v34) > 0x10u )
      {
        v17 = *(a1 + 360);
      }
      else
      {
        v38 = (*(*(a1 + 360) + 80LL))(*(*(*(a1 + 360) + 64LL)
                                      + 2
                                      * ((((v34 >> 10) + 55232) & 0x1FLL)
                                       + 4LL * *(*(*(a1 + 360) + 64LL) + 2LL * (((v34 >> 10) - 10304) >> 5)))));
        v17 = *(a1 + 360);
        if ( v38 >= 1 )
        {
          v35 = *(v17 + 64);
          v37 = *(v35 + 2LL * (v38 + ((v34 >> 5) & 0x1F)));
          goto LABEL_51;
        }
      }
      LODWORD(v35) = *(v17 + 96);
      if ( v34 == -1 )
      {
LABEL_59:
        v39 = *(a1 + 328);
        if ( v34 != -1 )
        {
          _utext_next32_58(v39);
          v39 = *(a1 + 328);
        }
        v40 = _utext_current32_58(v39);
        v41 = *(a1 + 328);
        v16 = v40;
        v42 = *(v41 + 40);
        if ( v42 <= *(v41 + 28) )
          v22 = *(v41 + 32) + v42;
        else
          LODWORD(v22) = (*(*(v41 + 56) + 64LL))(*(a1 + 328));
        LODWORD(v21) = a3;
        if ( v16 < 0x10000 )
          goto LABEL_68;
LABEL_134:
        if ( HIWORD(v16) > 0x10u )
        {
          v72 = *(a1 + 360);
        }
        else
        {
          v71 = (*(*(a1 + 360) + 80LL))(*(*(*(a1 + 360) + 64LL)
                                        + 2
                                        * ((((v16 >> 10) + 55232) & 0x1FLL)
                                         + 4LL * *(*(*(a1 + 360) + 64LL) + 2LL * (((v16 >> 10) - 10304) >> 5)))));
          v72 = *(a1 + 360);
          if ( v71 >= 1 )
          {
            v44 = *(v72 + 64);
            v46 = *(v44 + 2LL * (v71 + ((v16 >> 5) & 0x1F)));
            goto LABEL_72;
          }
        }
        v19 = *(v72 + 96);
        if ( a4 )
          goto LABEL_74;
        goto LABEL_85;
      }
LABEL_52:
      if ( (v35 & 0x4000) == 0 )
        goto LABEL_59;
    }
    *(v31 + 40) = v33;
LABEL_47:
    v35 = *(v17 + 64);
    if ( v34 >> 10 == 54 )
      v36 = 320;
    else
      v36 = 0;
    v37 = *(v35 + 2LL * (v36 + (v34 >> 5)));
LABEL_51:
    LOWORD(v35) = *(v35 + 2 * ((v34 & 0x1F) + 4 * v37));
    if ( v34 == -1 )
      goto LABEL_59;
    goto LABEL_52;
  }
  do
  {
    _utext_next32_58(*(a1 + 328));
    v23 = _utext_current32_58(*(a1 + 328));
    if ( !HIWORD(v23) )
    {
      if ( v23 >> 10 == 54 )
        v24 = 320;
      else
        v24 = 0;
      v25 = *(*(a1 + 360) + 64LL);
      v26 = *(v25 + 2LL * (v24 + (v23 >> 5)));
LABEL_35:
      LOWORD(v25) = *(v25 + 2 * ((v23 & 0x1F) + 4 * v26));
      if ( v23 == -1 )
        break;
      continue;
    }
    if ( HIWORD(v23) > 0x10u )
    {
      v25 = *(a1 + 360);
    }
    else
    {
      v27 = (*(*(a1 + 360) + 80LL))(*(*(*(a1 + 360) + 64LL)
                                    + 2
                                    * ((((v23 >> 10) + 55232) & 0x1FLL)
                                     + 4LL * *(*(*(a1 + 360) + 64LL) + 2LL * (((v23 >> 10) - 10304) >> 5)))));
      v25 = *(a1 + 360);
      if ( v27 >= 1 )
      {
        v25 = *(v25 + 64);
        v26 = *(v25 + 2LL * (v27 + ((v23 >> 5) & 0x1F)));
        goto LABEL_35;
      }
    }
    LODWORD(v25) = *(v25 + 96);
    if ( v23 == -1 )
      break;
  }
  while ( (v25 & 0x4000) != 0 );
  v28 = *(a1 + 328);
  v29 = *(v28 + 40);
  if ( v29 <= *(v28 + 28) )
  {
    v21 = *(v28 + 32) + v29;
  }
  else
  {
    v30 = (*(*(v28 + 56) + 64LL))(*(a1 + 328));
    v28 = *(a1 + 328);
    LODWORD(v21) = v30;
    v29 = *(v28 + 40);
  }
  if ( v29 >= 1 )
  {
    v43 = v29 - 1LL;
    v16 = *(*(v28 + 48) + 2 * v43);
    if ( v16 >> 11 < 0x1B )
    {
      *(v28 + 40) = v43;
      LODWORD(v22) = a2;
      goto LABEL_68;
    }
  }
  v16 = _utext_previous32_58(v28);
  LODWORD(v22) = a2;
  if ( v16 >= 0x10000 )
    goto LABEL_134;
LABEL_68:
  v44 = *(*(a1 + 360) + 64LL);
  if ( v16 >> 10 == 54 )
    v45 = 320;
  else
    v45 = 0;
  v46 = *(v44 + 2LL * (v45 + (v16 >> 5)));
LABEL_72:
  LOWORD(v19) = *(v44 + 2 * ((v16 & 0x1F) + 4 * v46));
LABEL_73:
  if ( a4 )
  {
LABEL_74:
    _utext_setNativeIndex_58(*(a1 + 328), v22);
    v16 = _utext_current32_58(*(a1 + 328));
    if ( HIWORD(v16) )
    {
      if ( HIWORD(v16) > 0x10u )
      {
        v51 = *(a1 + 360);
      }
      else
      {
        v50 = (*(*(a1 + 360) + 80LL))(*(*(*(a1 + 360) + 64LL)
                                      + 2
                                      * ((((v16 >> 10) + 55232) & 0x1FLL)
                                       + 4LL * *(*(*(a1 + 360) + 64LL) + 2LL * (((v16 >> 10) - 10304) >> 5)))));
        v51 = *(a1 + 360);
        if ( v50 >= 1 )
        {
          v47 = *(v51 + 64);
          v49 = *(v47 + 2LL * (v50 + ((v16 >> 5) & 0x1F)));
          goto LABEL_82;
        }
      }
      v19 = *(v51 + 96);
    }
    else
    {
      v47 = *(*(a1 + 360) + 64LL);
      if ( v16 >> 10 == 54 )
        v48 = 320;
      else
        v48 = 0;
      v49 = *(v47 + 2LL * (v48 + (v16 >> 5)));
LABEL_82:
      LOWORD(v19) = *(v47 + 2 * ((v16 & 0x1F) + 4 * v49));
    }
  }
LABEL_85:
  v80 = a4;
  if ( v83 > 0 )
  {
LABEL_86:
    if ( v80 )
      v10 = a2;
    else
      v10 = a3;
    _utext_setNativeIndex_58(*(a1 + 328), v10);
    goto LABEL_90;
  }
  v53 = 0;
  while ( 2 )
  {
    while ( 2 )
    {
      v54 = *(a1 + 328);
      v55 = *(v54 + 40);
      if ( v55 > *(v54 + 28) )
      {
        LODWORD(v56) = (*(*(v54 + 56) + 64LL))();
        if ( (v19 & 0x4000) != 0 )
          break;
        goto LABEL_96;
      }
      v56 = *(v54 + 32) + v55;
      if ( (v19 & 0x4000) == 0 )
      {
LABEL_96:
        if ( v21 <= v56 )
          break;
        _utext_next32_58(*(a1 + 328));
        v16 = _utext_current32_58(*(a1 + 328));
        if ( !HIWORD(v16) )
        {
          if ( v16 >> 10 == 54 )
            v57 = 320;
          else
            v57 = 0;
          v58 = *(*(a1 + 360) + 64LL);
          v59 = *(v58 + 2LL * (v57 + (v16 >> 5)));
          goto LABEL_114;
        }
        if ( HIWORD(v16) > 0x10u )
        {
          v19 = *(*(a1 + 360) + 96LL);
          continue;
        }
        v64 = (*(*(a1 + 360) + 80LL))(*(*(*(a1 + 360) + 64LL)
                                      + 2
                                      * ((((v16 >> 10) + 55232) & 0x1FLL)
                                       + 4LL * *(*(*(a1 + 360) + 64LL) + 2LL * (((v16 >> 10) - 10304) >> 5)))));
        v65 = *(a1 + 360);
        if ( v64 >= 1 )
        {
          v58 = *(v65 + 64);
          v59 = *(v58 + 2LL * (v64 + ((v16 >> 5) & 0x1F)));
LABEL_114:
          LOWORD(v19) = *(v58 + 2 * ((v16 & 0x1F) + 4 * v59));
          continue;
        }
        v19 = *(v65 + 96);
        continue;
      }
      break;
    }
    if ( v21 <= v56 )
      break;
    LanguageBreakEngine = icu_58::RuleBasedBreakIterator::getLanguageBreakEngine(a1, v16);
    if ( LanguageBreakEngine )
      v53 += (*(*LanguageBreakEngine + 24LL))(LanguageBreakEngine, *(a1 + 328), v22, v21, 0, *(a1 + 416), v81);
    v16 = _utext_current32_58(*(a1 + 328));
    if ( HIWORD(v16) )
    {
      if ( HIWORD(v16) > 0x10u )
      {
        v67 = *(a1 + 360);
      }
      else
      {
        v66 = (*(*(a1 + 360) + 80LL))(*(*(*(a1 + 360) + 64LL)
                                      + 2
                                      * ((((v16 >> 10) + 55232) & 0x1FLL)
                                       + 4LL * *(*(*(a1 + 360) + 64LL) + 2LL * (((v16 >> 10) - 10304) >> 5)))));
        v67 = *(a1 + 360);
        if ( v66 >= 1 )
        {
          v62 = *(v67 + 64);
          v63 = *(v62 + 2LL * (v66 + ((v16 >> 5) & 0x1F)));
          goto LABEL_119;
        }
      }
      v19 = *(v67 + 96);
    }
    else
    {
      if ( v16 >> 10 == 54 )
        v61 = 320;
      else
        v61 = 0;
      v62 = *(*(a1 + 360) + 64LL);
      v63 = *(v62 + 2LL * (v61 + (v16 >> 5)));
LABEL_119:
      LOWORD(v19) = *(v62 + 2 * ((v16 & 0x1F) + 4 * v63));
    }
    if ( v83 < 1 )
      continue;
    break;
  }
  if ( v53 < 1 )
    goto LABEL_86;
  if ( icu_58::UVector::elementAti(v81, 0) <= a2 )
    v68 = v53;
  else
    v68 = v53 + 1;
  if ( icu_58::UVector::elementAti(v81, v82 - 1) < a3 )
    ++v68;
  v69 = _uprv_malloc_58(4LL * v68);
  *v9 = v69;
  if ( !v69 )
    goto LABEL_86;
  *(a1 + 392) = v68;
  if ( icu_58::UVector::elementAti(v81, 0) <= a2 )
  {
    v70 = 0;
  }
  else
  {
    **v9 = a2;
    v70 = 1;
  }
  v73 = 0;
  v74 = (v70 << 32) - 0x100000000LL;
  do
  {
    v75 = v70;
    v76 = icu_58::UVector::elementAti(v81, v73);
    v77 = *v9;
    ++v73;
    v70 = v75 + 1;
    v74 += 0x100000000LL;
    *(*v9 + 4 * v75) = v76;
  }
  while ( v53 != v73 );
  if ( *(v77 + (v74 >> 30)) < a3 )
    v77[v70] = a3;
  v78 = *a1;
  if ( v80 )
    v79 = (*(v78 + 128))(a1);
  else
    v79 = (*(v78 + 120))(a1);
  v10 = v79;
LABEL_90:
  icu_58::UStack::~UStack(v81);
  return v10;
}
// 1A7A4C: using guessed type void icu_58::UStack::~UStack(icu_58::UStack *__hidden this);

//----- (00000000007B788C) ----------------------------------------------------
// Alternative name is '_ZN6icu_5822RuleBasedBreakIteratorC1Ev'
long double __fastcall icu_58::RuleBasedBreakIterator::RuleBasedBreakIterator(__int64 a1)
{
  _OWORD *v2; // x0
  long double result; // q0
  int v4; // [xsp+Ch] [xbp-4h] BYREF

  icu_58::BreakIterator::BreakIterator(a1);
  *a1 = off_D74C28;
  v4 = 0;
  v2 = _utext_openUChars_58(0, 0, 0, &v4);
  *(a1 + 328) = v2;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 372) = 1;
  *(a1 + 416) = 1;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *&result = 0u;
  return result;
}
// D74C28: using guessed type void (__fastcall *off_D74C28[2])(icu_58::RuleBasedBreakIterator *__hidden this);

//----- (00000000007CBABC) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::getRuleStatusVec(__int64 a1, _DWORD *a2, int a3, int *a4)
{
  __int64 result; // x0
  void *v9; // x0
  __int64 v10; // x9
  __int64 v11; // x8
  int v12; // w10
  __int64 v13; // x9
  __int64 v14; // x10
  bool v15; // cc

  if ( *a4 > 0 )
    return 0;
  if ( !*(a1 + 372) )
  {
    if ( *(a1 + 328) && (*(*a1 + 112LL))(a1) )
    {
      (*(*a1 + 112LL))(a1);
      (*(*a1 + 96LL))(a1);
      if ( *(a1 + 392) >= 1 )
      {
        v9 = *(a1 + 384);
        if ( v9 )
          _uprv_free_58(v9);
        *(a1 + 376) = 0;
        *(a1 + 384) = 0;
        *(a1 + 392) = 0;
      }
      (*(*a1 + 104LL))(a1);
    }
    else
    {
      *(a1 + 368) = 0;
      *(a1 + 372) = 1;
    }
  }
  v10 = *(a1 + 368);
  v11 = *(*(a1 + 360) + 48LL);
  result = *(v11 + 4 * v10);
  v12 = result;
  if ( result > a3 )
  {
    *a4 = 15;
    v12 = a3;
  }
  if ( v12 >= 1 )
  {
    *a2 = *(v11 + 4LL * (v10 + 1));
    if ( v12 != 1 )
    {
      v13 = v12;
      v14 = 1;
      do
      {
        v15 = v14 + 1 < v13;
        a2[v14] = *(v11 + 4LL * (v14 + *(a1 + 368) + 1));
        ++v14;
      }
      while ( v15 );
    }
  }
  return result;
}

//----- (00000000008A1CF0) ----------------------------------------------------
void *icu_58::RuleBasedBreakIterator::getDynamicClassID()
{
  return &icu_58::RuleBasedBreakIterator::getStaticClassID(void)::classID;
}

//----- (00000000008BA854) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::makeRuleStatusValid(__int64 result)
{
  __int64 v1; // x19
  void *v2; // x0

  if ( !*(result + 372) )
  {
    v1 = result;
    if ( *(result + 328) && (result = (*(*result + 112LL))(result), result) )
    {
      (*(*v1 + 112LL))(v1);
      (*(*v1 + 96LL))(v1);
      if ( *(v1 + 392) >= 1 )
      {
        v2 = *(v1 + 384);
        if ( v2 )
          _uprv_free_58(v2);
        *(v1 + 376) = 0;
        *(v1 + 384) = 0;
        *(v1 + 392) = 0;
      }
      return (*(*v1 + 104LL))(v1);
    }
    else
    {
      *(v1 + 368) = 0;
      *(v1 + 372) = 1;
    }
  }
  return result;
}

//----- (00000000008D3E40) ----------------------------------------------------
// Alternative name is '_ZN6icu_5822RuleBasedBreakIteratorC1ERKS0_'
__int64 __fastcall icu_58::RuleBasedBreakIterator::RuleBasedBreakIterator(__int64 a1, __int64 a2)
{
  int v5; // [xsp+Ch] [xbp-14h] BYREF

  *a1 = off_D74C28;
  v5 = 0;
  *(a1 + 328) = _utext_openUChars_58(0, 0, 0, &v5);
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 372) = 1;
  *(a1 + 416) = 1;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  return icu_58::RuleBasedBreakIterator::operator=(a1, a2);
}
// D74C28: using guessed type void (__fastcall *off_D74C28[2])(icu_58::RuleBasedBreakIterator *__hidden this);

//----- (00000000008EE314) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::preceding(_QWORD *a1, int a2)
{
  __int64 v3; // x0
  __int64 v5; // x20
  __int64 (__fastcall *v6)(_QWORD *); // x1
  int NativeIndex_58; // w0
  _DWORD *v9; // x8
  __int64 v10; // x9
  __int64 v11; // x8
  __int64 v12; // x0
  int v13; // w8
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x8
  int v19; // w8
  __int64 i; // x10
  int v21; // w9
  int v22; // w0
  __int64 v23; // x8
  unsigned int v24; // w21
  __int64 v25; // x0
  int v26; // w8
  bool v27; // vf
  int v28; // w8
  __int64 v29; // x0
  int v30; // w8
  int v31; // w0

  v3 = a1[41];
  if ( !v3 || (v5 = a2, _utext_nativeLength_58(v3) < a2) )
  {
    v6 = *(*a1 + 88LL);
    return v6(a1);
  }
  if ( a2 < 0 )
  {
    v6 = *(*a1 + 80LL);
    return v6(a1);
  }
  _utext_setNativeIndex_58(a1[41], v5);
  NativeIndex_58 = _utext_getNativeIndex_58(a1[41]);
  v9 = a1[48];
  LODWORD(v5) = NativeIndex_58;
  if ( v9 )
  {
    if ( *v9 >= NativeIndex_58 || (v10 = *(a1 + 98), v9[v10 - 1] < NativeIndex_58) )
    {
      _uprv_free_58(a1[48]);
      *(a1 + 94) = 0;
      a1[48] = 0;
      a1[49] = 0;
      goto LABEL_10;
    }
    *(a1 + 99) = 0;
    if ( v10 <= 0 )
    {
      v21 = -1;
      *(a1 + 99) = -1;
    }
    else
    {
      for ( i = 0; i != v10; *(a1 + 99) = i )
      {
        if ( v9[i] >= NativeIndex_58 )
          break;
        ++i;
      }
      v21 = i - 1;
      *(a1 + 99) = i - 1;
      if ( i > 1 )
        goto LABEL_52;
    }
    *(a1 + 372) = 0;
LABEL_52:
    _utext_setNativeIndex_58(a1[41], v9[v21]);
    return *(a1[48] + 4LL * *(a1 + 99));
  }
LABEL_10:
  v11 = a1[45];
  if ( !*(v11 + 24) )
  {
    v14 = *(v11 + 32);
    _utext_setNativeIndex_58(a1[41], v5);
    if ( !v14 )
      goto LABEL_49;
    v15 = a1[41];
    v16 = *(v15 + 40);
    if ( v16 >= *(v15 + 44) || *(*(v15 + 48) + 2 * v16) >> 11 > 0x1Au )
      _utext_next32_58(v15);
    else
      *(v15 + 40) = v16 + 1;
    icu_58::RuleBasedBreakIterator::handlePrevious(a1, *(a1[45] + 32LL));
    v22 = (*(*a1 + 104LL))(a1);
    while ( 1 )
    {
      v23 = *a1;
      if ( v22 >= v5 )
        break;
      v24 = v22;
      v22 = (*(v23 + 104))(a1);
      if ( v22 >= v5 )
        return v24;
    }
    v24 = (*(v23 + 96))(a1);
    if ( v24 >= v5 )
    {
LABEL_49:
      v6 = *(*a1 + 96LL);
      return v6(a1);
    }
    return v24;
  }
  _utext_setNativeIndex_58(a1[41], v5);
  v12 = a1[41];
  v13 = *(v12 + 40);
  if ( v13 <= *(v12 + 28) )
  {
    if ( *(v12 + 32) + v13 == v5 )
      goto LABEL_38;
LABEL_20:
    v17 = a1[41];
    v18 = *(v17 + 40);
    if ( v18 >= *(v17 + 44) || *(*(v17 + 48) + 2 * v18) >> 11 > 0x1Au )
    {
      _utext_next32_58(v17);
      v17 = a1[41];
      v19 = *(v17 + 40);
    }
    else
    {
      v19 = v18 + 1;
      *(v17 + 40) = v19;
    }
    if ( v19 <= *(v17 + 28) )
      v5 = *(v17 + 32) + v19;
    else
      LODWORD(v5) = (*(*(v17 + 56) + 64LL))();
    goto LABEL_38;
  }
  if ( (*(*(v12 + 56) + 64LL))() != v5 )
    goto LABEL_20;
LABEL_38:
  v25 = a1[41];
  v26 = *(v25 + 40);
  v27 = __OFSUB__(v26, 1);
  v28 = v26 - 1;
  if ( v28 < 0 != v27 || *(*(v25 + 48) + 2LL * v28) >> 11 > 0x1Au )
    _utext_previous32_58(v25);
  else
    *(v25 + 40) = v28;
  icu_58::RuleBasedBreakIterator::handleNext(a1, *(a1[45] + 24LL));
  v29 = a1[41];
  v30 = *(v29 + 40);
  if ( v30 > *(v29 + 28) )
  {
    v24 = (*(*(v29 + 56) + 64LL))();
    if ( v5 > v24 )
      return v24;
    do
LABEL_46:
      v31 = (*(*a1 + 96LL))(a1);
    while ( v31 >= v5 );
    return v31;
  }
  v24 = *(v29 + 32) + v30;
  if ( v5 <= v24 )
    goto LABEL_46;
  return v24;
}

//----- (00000000008F8574) ----------------------------------------------------
__int64 __fastcall icu_58::RuleBasedBreakIterator::next(__int64 a1)
{
  _DWORD *v2; // x0
  int v3; // w8
  int v4; // w8
  unsigned int v5; // w20
  int v6; // w0
  __int64 v7; // x8
  int v8; // w21

  v2 = *(a1 + 384);
  if ( v2 )
  {
    v3 = *(a1 + 396);
    if ( v3 < *(a1 + 392) - 1 )
    {
      v4 = v3 + 1;
      *(a1 + 396) = v4;
      v5 = v2[v4];
      _utext_setNativeIndex_58(*(a1 + 328), v5);
      return v5;
    }
    _uprv_free_58(v2);
    *(a1 + 376) = 0;
    *(a1 + 384) = 0;
    *(a1 + 392) = 0;
  }
  v6 = (*(*a1 + 112LL))(a1);
  v7 = *(a1 + 360);
  *(a1 + 376) = 0;
  v8 = v6;
  v5 = icu_58::RuleBasedBreakIterator::handleNext(a1, *(v7 + 8));
  if ( *(a1 + 376) )
    return icu_58::RuleBasedBreakIterator::checkDictionary(a1, v8, v5, 0);
  return v5;
}

//----- (000000000097146C) ----------------------------------------------------
long double __fastcall icu_58::RuleBasedBreakIterator::init(__int64 a1)
{
  _OWORD *v2; // x0
  long double result; // q0
  int v4; // [xsp+Ch] [xbp-4h] BYREF

  v4 = 0;
  v2 = _utext_openUChars_58(0, 0, 0, &v4);
  *(a1 + 328) = v2;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 372) = 1;
  *(a1 + 416) = 1;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *&result = 0u;
  return result;
}
