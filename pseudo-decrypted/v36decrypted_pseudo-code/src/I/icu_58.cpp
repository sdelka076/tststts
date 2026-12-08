//
// Group: icu_58
// Total functions: 38
//

//----- (0000000000197E44) ----------------------------------------------------
__int64 __fastcall icu_58::enumGroupNames(
        unsigned int *a1,
        __int64 a2,
        signed int a3,
        signed int a4,
        unsigned __int8 (__fastcall *a5)(__int64, _QWORD, _QWORD, char *, _QWORD),
        __int64 a6,
        unsigned int a7)
{
  signed int v10; // w22
  unsigned int v12; // w9
  int v13; // w8
  int v14; // w10
  unsigned __int16 *v15; // x12
  unsigned __int8 *v16; // x26
  unsigned __int16 *v17; // x11
  unsigned int v18; // w13
  unsigned int v19; // t1
  int v20; // w15
  unsigned __int16 *v21; // x13
  unsigned __int16 *v22; // x14
  int v23; // w15
  bool v24; // cc
  unsigned __int16 ExtName; // w0
  __int64 result; // x0
  unsigned int v27; // w10
  _BYTE *v28; // x8
  char *v29; // x9
  unsigned int v30; // w11
  int v31; // w15
  char *v32; // x16
  _BYTE *v33; // x2
  __int64 v34; // x0
  int v35; // w1
  unsigned __int8 *v36; // x0
  int v37; // w2
  int v38; // t1
  unsigned __int8 *v39; // x3
  unsigned int v40; // w4
  unsigned int v41; // t1
  int v42; // w6
  __int64 v43; // x7
  int v44; // t1
  char *v45; // x3
  int v46; // w4
  int v47; // t1
  int v48; // t1
  char v50[200]; // [xsp+10h] [xbp-1B0h] BYREF
  unsigned __int16 v51[34]; // [xsp+D8h] [xbp-E8h] BYREF
  unsigned __int16 v52[34]; // [xsp+11Ch] [xbp-A4h] BYREF
  __int64 v53; // [xsp+160h] [xbp-60h]

  v53 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v10 = a3;
  LOWORD(v12) = 0;
  v13 = 0;
  v14 = 0;
  v15 = v52;
  v16 = a1 + a1[2] + ((*(a2 + 2) << 16) | *(a2 + 4));
  v17 = v51;
  do
  {
    v19 = *v16++;
    v18 = v19;
    v20 = v19 >> 4;
    if ( v12 < 0xCu )
    {
      if ( v18 >= 0xC0 )
      {
        v20 = (v18 & 0x3F) + 12;
        v12 = v18;
        goto LABEL_9;
      }
    }
    else
    {
      v20 = (v20 & 0xFFFFFFCF | (16 * (v12 & 3))) + 12;
    }
    v12 = v18 & 0xF;
LABEL_9:
    *v15 = v13;
    v21 = v15 + 1;
    *v17 = v20;
    v22 = v17 + 1;
    v13 += v20;
    v23 = v14 + 1;
    if ( v12 > 0xF )
    {
      LOWORD(v12) = 0;
    }
    else if ( v12 <= 0xB )
    {
      v21 = v15 + 2;
      v15[1] = v13;
      v22 = v17 + 2;
      v13 += v12;
      v23 = v14 + 2;
      v17[1] = v12;
    }
    v14 = v23;
    v17 = v22;
    v15 = v21;
  }
  while ( v23 < 0x20u );
  if ( !a5 )
  {
    if ( a3 > a4 )
      return 1;
    v27 = *(a1 + 8);
    v28 = *a6;
    v29 = a1 + 18;
    v30 = a7 & 0xFFFFFFFD;
    if ( a7 == 4 )
      v31 = 2;
    else
      v31 = a7;
    v32 = a1 + *a1;
LABEL_32:
    v34 = v10 & 0x1F;
    v35 = v51[v34];
    v36 = &v16[v52[v34]];
    if ( v30 )
    {
      if ( v27 >= 0x3C )
      {
        v33 = *a6;
        if ( *(a1 + 68) != -1 )
          goto LABEL_29;
      }
      v37 = v31;
      while ( v35 )
      {
        v38 = *v36++;
        --v35;
        if ( v38 == 59 )
        {
LABEL_37:
          if ( --v37 <= 0 )
            goto LABEL_41;
        }
      }
      v35 = 0;
      goto LABEL_37;
    }
LABEL_41:
    v33 = *a6;
    if ( !v35 )
      goto LABEL_29;
    v33 = *a6;
    v39 = v36;
    while ( 1 )
    {
      v41 = *v39++;
      v40 = v41;
      v42 = v35 - 1;
      if ( v41 >= v27 )
      {
LABEL_57:
        if ( v40 == 59 )
          goto LABEL_29;
        v44 = *v33++;
        if ( v40 != v44 )
        {
LABEL_30:
          v24 = v10++ < a4;
          if ( !v24 )
            return 1;
          goto LABEL_32;
        }
      }
      else
      {
        while ( 1 )
        {
          v43 = *&v29[2 * v40];
          if ( v43 == 65534 )
          {
            v36 += 2;
            v35 -= 2;
            v43 = *&v29[2 * (*v39 | (v40 << 8))];
            if ( v43 != 0xFFFF )
              goto LABEL_60;
          }
          else
          {
            v35 = v42;
            v36 = v39;
            if ( v43 != 0xFFFF )
            {
LABEL_60:
              v45 = &v32[v43];
              while ( 1 )
              {
                v46 = *v45;
                if ( !*v45 )
                  goto LABEL_65;
                v47 = *v33++;
                ++v45;
                if ( v46 != v47 )
                  goto LABEL_30;
              }
            }
          }
          if ( v40 != 59 )
            break;
          if ( a7 != 2 || v33 != v28 )
            goto LABEL_29;
          if ( v27 < 0x3C )
          {
            if ( !v35 )
            {
              v33 = *a6;
LABEL_29:
              result = *v33;
              if ( !*v33 )
                goto LABEL_69;
              goto LABEL_30;
            }
          }
          else if ( !v35 || *(a1 + 68) != 0xFFFF )
          {
            result = *v28;
            if ( !*v28 )
            {
LABEL_69:
              *(a6 + 8) = v10;
              return result;
            }
            goto LABEL_30;
          }
          v39 = v36 + 1;
          v40 = *v36;
          v42 = v35 - 1;
          if ( v40 >= v27 )
            goto LABEL_57;
        }
        v48 = *v33++;
        if ( v48 != v40 )
          goto LABEL_30;
LABEL_65:
        v42 = v35;
        v39 = v36;
      }
      v36 = v39;
      v35 = v42;
      if ( !v42 )
        goto LABEL_29;
    }
  }
  if ( a3 > a4 )
    return 1;
  while ( 1 )
  {
    ExtName = icu_58::expandName(a1, &v16[v52[v10 & 0x1F]], v51[v10 & 0x1F], a7, v50, 200);
    if ( a7 == 2 && !ExtName )
    {
      ExtName = icu_58::getExtName(v10, v50, 200);
      v50[ExtName] = 0;
    }
    if ( ExtName && !a5(a6, v10, a7, v50, ExtName) )
      break;
    v24 = v10++ < a4;
    if ( !v24 )
      return 1;
  }
  return 0;
}

//----- (00000000001A450C) ----------------------------------------------------
void __fastcall icu_58::deleteNorm2AllModes(__int64 *a1)
{
  if ( a1 )
  {
    icu_58::Norm2AllModes::~Norm2AllModes(a1);
    icu_58::UMemory::operator delete(a1);
  }
}

//----- (00000000001A7A5C) ----------------------------------------------------
__int64 __fastcall icu_58::createUni32Set(int *a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  _BYTE v5[64]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v6; // [xsp+48h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = icu_58::UMemory::operator new(0x58u);
  if ( !v2 )
  {
    uni32Singleton = 0;
    goto LABEL_5;
  }
  v3 = v2;
  icu_58::UnicodeString::UnicodeString(v5, 1, L"[:age=3.2:]", -1);
  icu_58::UnicodeSet::UnicodeSet(v3, v5, a1);
  uni32Singleton = v3;
  icu_58::UnicodeString::~UnicodeString(v5);
  if ( !uni32Singleton )
  {
LABEL_5:
    *a1 = 7;
    return _ucln_common_registerCleanup_58(11, uset_cleanup);
  }
  icu_58::UnicodeSet::freeze(uni32Singleton);
  return _ucln_common_registerCleanup_58(11, uset_cleanup);
}
// 11F2BC8: using guessed type __int64 uni32Singleton;

//----- (00000000001B289C) ----------------------------------------------------
bool __fastcall icu_58::isDataLoaded(int *a1)
{
  unsigned int v2; // w8
  _OWORD *v3; // x0

  if ( *a1 <= 0 )
  {
    v2 = atomic_load(&icu_58::gCharNamesInitOnce);
    if ( v2 == 2 || !icu_58::umtx_initImplPreInit(&icu_58::gCharNamesInitOnce) )
    {
      if ( dword_11F806C >= 1 )
        *a1 = dword_11F806C;
    }
    else
    {
      v3 = _udata_openChoice_58(0, icu_58::DATA_TYPE, icu_58::DATA_NAME, icu_58::isAcceptable, 0, a1);
      icu_58::uCharNamesData = v3;
      if ( *a1 < 1 )
        icu_58::uCharNames = _udata_getMemory_58(v3);
      else
        icu_58::uCharNamesData = 0;
      _ucln_common_registerCleanup_58(12, icu_58::unames_cleanup);
      dword_11F806C = *a1;
      icu_58::umtx_initImplPostInit(&icu_58::gCharNamesInitOnce);
    }
  }
  return *a1 < 1;
}
// 11F8068: using guessed type int icu_58::gCharNamesInitOnce;
// 11F806C: using guessed type int dword_11F806C;
// 11FFA48: using guessed type __int64 icu_58::uCharNamesData;
// 1201B70: using guessed type __int64 icu_58::uCharNames;

//----- (00000000001B6924) ----------------------------------------------------
__int64 __fastcall icu_58::getName(unsigned int *a1, unsigned int a2, int a3, _BYTE *a4, __int16 a5)
{
  unsigned __int16 *v5; // x8
  unsigned __int16 *v6; // x8
  unsigned int v7; // w12
  unsigned int v8; // t1
  int v9; // w13
  unsigned __int16 v10; // w10
  unsigned int v11; // w9
  unsigned __int16 v12; // w14
  unsigned int v13; // w12
  __int64 v14; // x10
  unsigned __int16 *v15; // x10
  unsigned int v16; // w11
  int v17; // w8
  int v18; // w12
  _WORD *v19; // x13
  unsigned __int8 *v20; // x10
  _WORD *v21; // x14
  unsigned int v22; // w15
  unsigned int v23; // t1
  int v24; // w17
  _WORD *v25; // x15
  _WORD *v26; // x16
  int v27; // w17
  _WORD v29[34]; // [xsp+0h] [xbp-A0h] BYREF
  _WORD v30[34]; // [xsp+44h] [xbp-5Ch] BYREF
  __int64 v31; // [xsp+88h] [xbp-18h]

  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = (a1 + a1[1]);
  v8 = *v5;
  v6 = v5 + 1;
  v7 = v8;
  if ( v8 <= 1 )
  {
    v14 = 0;
    v11 = a2 >> 5;
  }
  else
  {
    v9 = 0;
    v10 = 0;
    v11 = a2 >> 5;
    v12 = v7;
    do
    {
      v13 = (v9 + v7) >> 1;
      if ( (a2 >> 5) >= v6[3 * v13] )
        v10 = v13;
      else
        v12 = v13;
      v7 = v12;
      v9 = v10;
    }
    while ( v12 - 1 > v10 );
    v14 = 3 * v10;
  }
  v15 = &v6[v14];
  if ( *v15 == v11 )
  {
    LOWORD(v16) = 0;
    v17 = 0;
    v18 = 0;
    v19 = v30;
    v20 = a1 + a1[2] + ((v15[1] << 16) | v15[2]);
    v21 = v29;
    while ( 1 )
    {
      v23 = *v20++;
      v22 = v23;
      v24 = v23 >> 4;
      if ( v16 >= 0xCu )
        break;
      if ( v22 < 0xC0 )
        goto LABEL_17;
      v24 = (v22 & 0x3F) + 12;
      v16 = v22;
LABEL_18:
      *v19 = v17;
      v25 = v19 + 1;
      *v21 = v24;
      v26 = v21 + 1;
      v17 += v24;
      v27 = v18 + 1;
      if ( v16 > 0xF )
      {
        LOWORD(v16) = 0;
      }
      else if ( v16 <= 0xB )
      {
        v25 = v19 + 2;
        v19[1] = v17;
        v26 = v21 + 2;
        v17 += v16;
        v27 = v18 + 2;
        v21[1] = v16;
      }
      v18 = v27;
      v21 = v26;
      v19 = v25;
      if ( v27 >= 0x20u )
        return icu_58::expandName(a1, &v20[v30[a2 & 0x1F]], v29[a2 & 0x1F], a3, a4, a5);
    }
    v24 = (v24 & 0xFFFFFFCF | (16 * (v16 & 3))) + 12;
LABEL_17:
    v16 = v22 & 0xF;
    goto LABEL_18;
  }
  if ( a5 )
    *a4 = 0;
  return 0;
}

//----- (000000000022813C) ----------------------------------------------------
__int64 __fastcall icu_58::umtx_initImplPreInit(unsigned int *a1)
{
  unsigned int v3; // w8
  unsigned int v4; // w8
  unsigned int v5; // w20

  __pthread_mutex_lock(&icu_58::initMutex);
  if ( atomic_load(a1) )
  {
    v3 = atomic_load(a1);
    if ( v3 == 1 )
    {
      do
      {
        __pthread_cond_wait(&icu_58::initCondition, &icu_58::initMutex);
        v4 = atomic_load(a1);
      }
      while ( v4 == 1 );
    }
    v5 = 0;
  }
  else
  {
    v5 = 1;
    atomic_store(1u, a1);
  }
  __pthread_mutex_unlock(&icu_58::initMutex);
  return v5;
}
// 11F3328: using guessed type pthread_cond_t icu_58::initCondition;
// 11F7108: using guessed type pthread_mutex_t icu_58::initMutex;

//----- (0000000000246BDC) ----------------------------------------------------
__int64 __fastcall icu_58::enumPropertyStartsRange(__int64 a1)
{
  (*(a1 + 8))(*a1);
  return 1;
}

//----- (0000000000262288) ----------------------------------------------------
__int64 __fastcall icu_58::expandName(unsigned int *a1, unsigned __int8 *a2, int a3, int a4, _BYTE *a5, int a6)
{
  unsigned int v6; // w9
  __int64 v7; // x12
  int v8; // w8
  int v9; // t1
  unsigned int v10; // w8
  char *v11; // x10
  unsigned __int8 *v12; // x15
  unsigned int v13; // w17
  unsigned int v14; // t1
  int v15; // w16
  __int64 v16; // x6
  char v17; // w1
  unsigned __int8 *v18; // x17
  int v19; // t1

  v6 = *(a1 + 8);
  v7 = *a1;
  if ( (a4 & 0xFFFFFFFD) != 0 )
  {
    if ( v6 >= 0x3C && *(a1 + 68) != -1 )
    {
LABEL_45:
      v10 = 0;
      if ( a6 )
        goto LABEL_49;
      return v10;
    }
    if ( a4 == 4 )
      v8 = 2;
    else
      v8 = a4;
    if ( a3 )
      goto LABEL_11;
    while ( 1 )
    {
      a3 = 0;
LABEL_9:
      if ( --v8 <= 0 )
        break;
      while ( a3 )
      {
LABEL_11:
        v9 = *a2++;
        --a3;
        if ( v9 == 59 )
          goto LABEL_9;
      }
    }
  }
  if ( !a3 )
  {
    v10 = 0;
    goto LABEL_48;
  }
  v10 = 0;
  v11 = a1 + 18;
  do
  {
    while ( 1 )
    {
      v12 = a2;
      v14 = *a2++;
      v13 = v14;
      v15 = a3--;
      if ( v14 < v6 )
        break;
LABEL_27:
      if ( v13 == 59 )
        goto LABEL_48;
      if ( a6 )
      {
        *a5++ = v13;
        --a6;
        ++v10;
        if ( !a3 )
          goto LABEL_48;
      }
      else
      {
        a6 = 0;
        ++v10;
        if ( !a3 )
          goto LABEL_48;
      }
    }
    while ( 1 )
    {
      v16 = *&v11[2 * v13];
      if ( v16 != 65534 )
        break;
      v12 += 2;
      v15 -= 2;
      v16 = *&v11[2 * (*a2 | (v13 << 8))];
      if ( v16 != 0xFFFF )
        goto LABEL_33;
LABEL_20:
      if ( v13 != 59 )
      {
        if ( a6 )
        {
          *a5++ = v13;
          --a6;
        }
        else
        {
          a6 = 0;
        }
        ++v10;
        goto LABEL_43;
      }
      if ( a4 != 2 || v10 )
        goto LABEL_48;
      if ( v6 >= 0x3C && *(a1 + 68) != -1 || !v15 )
        goto LABEL_45;
      a2 = v12 + 1;
      v13 = *v12;
      v10 = 0;
      a3 = v15 - 1;
      if ( v13 >= v6 )
        goto LABEL_27;
    }
    v15 = a3;
    v12 = a2;
    if ( v16 == 0xFFFF )
      goto LABEL_20;
LABEL_33:
    v17 = *(a1 + v7 + v16);
    if ( v17 )
    {
      v18 = a1 + v7 + v16 + 1;
      if ( a6 )
      {
LABEL_35:
        *a5++ = v17;
        --a6;
        goto LABEL_36;
      }
      while ( 1 )
      {
        a6 = 0;
LABEL_36:
        v19 = *v18++;
        v17 = v19;
        ++v10;
        if ( !v19 )
          break;
        if ( a6 )
          goto LABEL_35;
      }
    }
LABEL_43:
    a3 = v15;
    a2 = v12;
  }
  while ( v15 );
LABEL_48:
  if ( a6 )
LABEL_49:
    *a5 = 0;
  return v10;
}

//----- (0000000000264928) ----------------------------------------------------
bool __fastcall icu_58::isAcceptable(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  return *a4 >= 0x14u
      && !a4[4]
      && !a4[5]
      && a4[8] == 117
      && a4[9] == 110
      && a4[10] == 97
      && a4[11] == 109
      && a4[12] == 1;
}

//----- (0000000000268B90) ----------------------------------------------------
bool __fastcall icu_58::scriptExtensionsFilter(unsigned int a1, int *a2)
{
  return _uscript_hasScript_58(a1, *a2);
}

//----- (00000000002691D4) ----------------------------------------------------
void __fastcall icu_58::UnicodeSet_initInclusion(int a1, int *a2)
{
  __int64 *v3; // x23
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 NFCImpl; // x0
  void *v8; // x0
  __int64 NFKCImpl; // x0
  void *Singleton_58; // x0
  __int64 v11; // x0
  void *v12; // x19
  int v13; // w8
  _QWORD v14[7]; // [xsp+8h] [xbp-68h] BYREF

  v3 = &gInclusions[2 * a1];
  v14[6] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = icu_58::UMemory::operator new(0x58u);
  if ( v5 )
  {
    v6 = v5;
    icu_58::UnicodeSet::UnicodeSet(v5);
    *v3 = v6;
    v14[0] = v6;
    v14[1] = _set_add;
    v14[2] = _set_addRange;
    v14[3] = _set_addString;
    v14[4] = 0;
    v14[5] = 0;
    icu_58::UnicodeSet::ensureCapacity(v6, 3072, a2);
    switch ( a1 )
    {
      case 1:
        _uchar_addPropertyStarts_58(v14, a2);
        goto LABEL_21;
      case 2:
        goto LABEL_12;
      case 4:
        goto LABEL_7;
      case 5:
        Singleton_58 = _ubidi_getSingleton_58();
        _ubidi_addPropertyStarts_58(Singleton_58, v14, a2);
        goto LABEL_21;
      case 6:
        _uchar_addPropertyStarts_58(v14, a2);
LABEL_12:
        _upropsvec_addPropertyStarts_58(v14, a2);
        goto LABEL_21;
      case 7:
        NFCImpl = icu_58::Normalizer2Factory::getNFCImpl(a2);
        if ( *a2 <= 0 )
          icu_58::Normalizer2Impl::addPropertyStarts(NFCImpl, v14);
LABEL_7:
        v8 = _ucase_getSingleton_58();
        _ucase_addPropertyStarts_58(v8, v14, a2);
        goto LABEL_21;
      case 8:
        NFKCImpl = icu_58::Normalizer2Factory::getNFCImpl(a2);
        goto LABEL_17;
      case 9:
        NFKCImpl = icu_58::Normalizer2Factory::getNFKCImpl(a2);
        goto LABEL_17;
      case 10:
        NFKCImpl = icu_58::Normalizer2Factory::getNFKC_CFImpl(a2);
LABEL_17:
        if ( *a2 > 0 )
          goto LABEL_18;
        icu_58::Normalizer2Impl::addPropertyStarts(NFKCImpl, v14);
        goto LABEL_21;
      case 11:
        v11 = icu_58::Normalizer2Factory::getNFCImpl(a2);
        if ( *a2 > 0 )
          goto LABEL_18;
        icu_58::Normalizer2Impl::addCanonIterPropertyStarts(v11, v14, a2);
LABEL_21:
        v13 = *a2;
        v12 = *v3;
        if ( v13 < 1 )
        {
          icu_58::UnicodeSet::compact(*v3);
          _ucln_common_registerCleanup_58(11, uset_cleanup);
        }
        else
        {
          if ( v12 )
          {
LABEL_23:
            icu_58::UnicodeSet::~UnicodeSet(v12);
            icu_58::UMemory::operator delete(v12);
          }
LABEL_24:
          *v3 = 0;
        }
        break;
      default:
        *a2 = 5;
LABEL_18:
        v12 = *v3;
        if ( !*v3 )
          goto LABEL_24;
        goto LABEL_23;
    }
  }
  else
  {
    *v3 = 0;
    *a2 = 7;
  }
}
// 26CECC: using guessed type __int64 __fastcall _set_add();
// 2C7BE4: using guessed type __int64 __fastcall _set_addRange();
// 11F9A30: using guessed type __int64 gInclusions[];

//----- (00000000002DF100) ----------------------------------------------------
__int64 icu_58::locale_available_init()
{
  __int64 v0; // x20
  size_t v1; // x0
  _QWORD *v2; // x0
  __int64 v3; // x19
  __int64 v4; // x24
  _QWORD *v5; // x20
  __int64 v6; // x20
  __int64 i; // x23
  __int64 v8; // x19
  char *v9; // x1

  _load_installedLocales();
  v0 = _installedLocalesCount;
  icu_58::availableLocaleListCount = _installedLocalesCount;
  if ( _installedLocalesCount )
  {
    if ( is_mul_ok(_installedLocalesCount, 0xE0u) )
      v1 = (224LL * _installedLocalesCount) | 8;
    else
      v1 = -1;
    v2 = icu_58::UMemory::operator new[](v1);
    v3 = v2;
    if ( v2 )
    {
      *v2 = v0;
      v3 = (v2 + 1);
      v4 = 224 * v0;
      v5 = v2 + 1;
      do
      {
        icu_58::Locale::Locale(v5);
        v4 -= 224;
        v5 += 28;
      }
      while ( v4 );
    }
    icu_58::availableLocaleList = v3;
    if ( v3 )
      goto LABEL_9;
LABEL_17:
    icu_58::availableLocaleListCount = 0;
    return _ucln_common_registerCleanup_58(6, locale_available_cleanup);
  }
  v3 = icu_58::availableLocaleList;
  if ( !icu_58::availableLocaleList )
    goto LABEL_17;
LABEL_9:
  if ( icu_58::availableLocaleListCount >= 1 )
  {
    v6 = icu_58::availableLocaleListCount - 1LL;
    for ( i = 224LL * icu_58::availableLocaleListCount - 224; ; i -= 224 )
    {
      v8 = v3 + i;
      _load_installedLocales();
      v9 = v6 <= _installedLocalesCount ? *(_installedLocales + 8 * v6) : 0LL;
      icu_58::Locale::setFromPOSIXID(v8, v9);
      if ( v6-- < 1 )
        break;
      v3 = icu_58::availableLocaleList;
    }
  }
  return _ucln_common_registerCleanup_58(6, locale_available_cleanup);
}
// 11F0290: using guessed type int icu_58::availableLocaleListCount;
// 11F70A0: using guessed type __int64 icu_58::availableLocaleList;
// 11FBDC0: using guessed type __int64 _installedLocales;
// 11FD6C0: using guessed type int _installedLocalesCount;

//----- (0000000000361908) ----------------------------------------------------
__int64 __fastcall icu_58::enumNames(
        unsigned int *a1,
        unsigned int a2,
        int a3,
        unsigned __int8 (__fastcall *a4)(__int64, _QWORD, __int64, char *, _QWORD),
        __int64 a5,
        unsigned int a6)
{
  unsigned int v6; // w22
  unsigned int v11; // w28
  unsigned __int16 *v12; // x8
  unsigned __int16 *v13; // x8
  unsigned int v14; // w9
  unsigned int v15; // t1
  int v16; // w12
  unsigned __int16 v17; // w10
  unsigned __int16 v18; // w11
  unsigned int v19; // w9
  __int64 v20; // x9
  unsigned __int16 *v21; // x26
  int v22; // w23
  unsigned int v23; // w8
  int v24; // w8
  unsigned int v25; // w25
  bool v26; // cc
  unsigned __int16 ExtName; // w0
  unsigned int v28; // w3
  unsigned int v29; // w25
  unsigned int *v30; // x0
  __int64 v31; // x1
  unsigned int v32; // w2
  unsigned int v33; // w10
  __int64 v34; // x8
  unsigned __int16 *v35; // x11
  int v36; // w27
  unsigned int v37; // w8
  int v38; // w8
  int v39; // w22
  unsigned int v40; // w27
  unsigned int v41; // w8
  int v42; // w28
  unsigned __int64 v43; // x21
  unsigned __int16 *v44; // x27
  int v45; // w8
  unsigned int v46; // w9
  int v47; // w9
  int v48; // w8
  int v49; // w22
  int v50; // w26
  unsigned __int16 v51; // w0
  unsigned __int16 v52; // w0
  __int64 result; // x0
  int v54; // w8
  int v55; // w21
  unsigned __int16 v56; // w0
  unsigned int v57; // [xsp+0h] [xbp-140h]
  unsigned int v58; // [xsp+0h] [xbp-140h]
  int v59; // [xsp+4h] [xbp-13Ch]
  int v60; // [xsp+4h] [xbp-13Ch]
  __int64 v61; // [xsp+8h] [xbp-138h]
  unsigned int v62; // [xsp+14h] [xbp-12Ch]
  char v63[200]; // [xsp+18h] [xbp-128h] BYREF
  __int64 v64; // [xsp+E0h] [xbp-60h]

  v6 = a6;
  v64 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v11 = (a2 >> 5);
  v12 = (a1 + a1[1]);
  v15 = *v12;
  v13 = v12 + 1;
  v14 = v15;
  if ( v15 <= 1 )
  {
    v20 = 0;
  }
  else
  {
    v16 = 0;
    v17 = 0;
    v18 = v14;
    do
    {
      v19 = (v16 + v14) >> 1;
      if ( v11 >= v13[3 * v19] )
        v17 = v19;
      else
        v18 = v19;
      v14 = v18;
      v16 = v17;
    }
    while ( v18 - 1 > v17 );
    v20 = 3 * v17;
  }
  v21 = &v13[v20];
  v22 = a2;
  if ( a6 == 2 )
  {
    v23 = *v21;
    v22 = a2;
    if ( v11 < v23 )
    {
      v24 = 32 * v23;
      v22 = v24 <= a3 ? v24 : a3;
      if ( a4 )
      {
        v59 = a3;
        if ( v22 > a2 )
        {
          v25 = a2;
          do
          {
            ExtName = icu_58::getExtName(v25, v63, 200);
            v63[ExtName] = 0;
            if ( ExtName )
            {
              if ( !a4(a5, v25, 2, v63, ExtName) )
                return 0;
            }
            v26 = v25++ < v22 - 1;
          }
          while ( v26 );
        }
        v6 = 2;
        a3 = v59;
      }
    }
  }
  v28 = a3 - 1;
  v29 = ((a3 - 1) >> 5);
  if ( v11 == v29 )
  {
    if ( *v21 == (a2 >> 5) )
    {
      v30 = a1;
      v31 = v21;
      v32 = v22;
      return icu_58::enumGroupNames(v30, v31, v32, v28, a4, a5, v6);
    }
    goto LABEL_78;
  }
  v33 = *v21;
  v34 = a1 + 6 * *(a1 + a1[1]) + a1[1];
  v35 = (v34 + 2);
  if ( v11 == v33 )
  {
    if ( (v22 & 0x1F) == 0 )
      goto LABEL_40;
    v57 = a3 - 1;
    v36 = a3;
    v61 = v34 + 2;
    if ( !icu_58::enumGroupNames(a1, v21, v22, (32 * v11) | 0x1Fu, a4, a5, v6) )
      return 0;
    v21 += 3;
    a3 = v36;
    goto LABEL_30;
  }
  if ( v11 > v33 )
  {
    v21 += 3;
    if ( v21 < v35 && v6 == 2 )
    {
      v37 = *v21;
      if ( v11 < v37 )
      {
        v38 = 32 * v37;
        if ( v38 > a3 )
          v38 = a3;
        if ( a4 )
        {
          v61 = v35;
          v57 = a3 - 1;
          v60 = a3;
          if ( v22 < v38 )
          {
            v39 = v38 - 1;
            v40 = v22;
            do
            {
              v52 = icu_58::getExtName(v40, v63, 200);
              v63[v52] = 0;
              if ( v52 )
              {
                if ( !a4(a5, v40, 2, v63, v52) )
                  return 0;
              }
              v26 = v40++ < v39;
            }
            while ( v26 );
          }
          v6 = 2;
          a3 = v60;
LABEL_30:
          v28 = v57;
          v35 = v61;
        }
      }
    }
  }
LABEL_40:
  if ( v21 < v35 )
  {
    v41 = *v21;
    if ( v29 > v41 )
    {
      v58 = v28;
      v62 = v6;
      while ( 1 )
      {
        v22 = 32 * v41;
        v42 = a3;
        v43 = v35;
        if ( !icu_58::enumGroupNames(a1, v21, 32 * v41, (32 * v41) | 0x1F, a4, a5, v6) )
          return 0;
        v44 = v21 + 3;
        v35 = v43;
        if ( (v21 + 3) >= v43 )
        {
          v21 += 3;
          a3 = v42;
          goto LABEL_74;
        }
        a3 = v42;
        if ( v6 == 2 )
        {
          v45 = *v21;
          v46 = v21[3];
          if ( v45 + 1 < v46 )
          {
            v47 = 32 * v46;
            if ( v47 > v42 )
              v47 = v42;
            if ( a4 )
            {
              v48 = 32 * v45;
              if ( v48 + 32 < v47 )
              {
                v49 = v47 - 1;
                v50 = v48 + 31;
                do
                {
                  v51 = icu_58::getExtName(++v50, v63, 200);
                  v63[v51] = 0;
                  if ( v51 )
                  {
                    if ( !a4(a5, v50, 2, v63, v51) )
                      return 0;
                  }
                }
                while ( v50 < v49 );
              }
              v6 = v62;
              a3 = v42;
              v35 = v43;
            }
          }
        }
        if ( v44 >= v35 )
        {
          v21 = v44;
          goto LABEL_74;
        }
        v41 = *v44;
        v21 = v44;
        if ( v29 <= v41 )
        {
          v28 = v58;
          goto LABEL_67;
        }
      }
    }
    v44 = v21;
LABEL_67:
    if ( v41 == (v28 >> 5) )
    {
      v32 = v28 & 0xFFFFFFE0;
      v30 = a1;
      v31 = v44;
      return icu_58::enumGroupNames(v30, v31, v32, v28, a4, a5, v6);
    }
    v21 = v44;
  }
LABEL_74:
  result = 1;
  if ( v6 == 2 && v21 == v35 )
  {
    if ( 32 * *(v35 - 3) + 32 > v22 )
      v22 = 32 * *(v35 - 3) + 32;
LABEL_78:
    if ( v6 == 2 && (a3 >= 1114112 ? (v54 = 1114112) : (v54 = a3), a4) )
    {
      if ( v22 >= v54 )
      {
        return 1;
      }
      else
      {
        v55 = v54 - 1;
        while ( 1 )
        {
          v56 = icu_58::getExtName(v22, v63, 200);
          v63[v56] = 0;
          if ( v56 )
          {
            if ( !a4(a5, v22, 2, v63, v56) )
              break;
          }
          v26 = v22++ < v55;
          if ( !v26 )
            return 1;
        }
        return 0;
      }
    }
    else
    {
      return 1;
    }
  }
  return result;
}

//----- (00000000003AD7C4) ----------------------------------------------------
bool __fastcall icu_58::enumCIDRangeHandler(__int64 a1, signed int a2, signed int a3, int a4)
{
  int v5; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v6; // [xsp+8h] [xbp-18h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = 0;
  if ( !a4 )
    return 1;
  icu_58::Normalizer2Impl::makeCanonIterDataFromNorm16(a1, a2, a3, a4, *(a1 + 456), &v5);
  return v5 < 1;
}

//----- (00000000003EBF78) ----------------------------------------------------
__int64 __fastcall icu_58::enumLcccRange(__int64 *a1, int a2, int a3, unsigned __int16 a4)
{
  __int64 v5; // x0
  int v7; // w21
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x9

  v5 = *a1;
  v7 = a2;
  if ( *(v5 + 22) > a4 || *(v5 + 24) <= a4 )
  {
    if ( a2 >= 384 )
    {
      if ( a2 >= 0x10000 || (v9 = a2 >> 8, *(*(v5 + 56) + v9)) && ((1 << (a2 >> 5)) & *(*(v5 + 56) + v9)) != 0 )
      {
        if ( icu_58::Normalizer2Impl::getFCD16FromNormData(v5, a2) >= 0x100u )
          icu_58::UnicodeSet::add(a1[1], v7, a3);
      }
    }
  }
  else
  {
    if ( a2 < 384 )
      goto LABEL_9;
LABEL_4:
    if ( v7 >= 0x10000 || (v8 = v7 >> 8, *(*(v5 + 56) + v8)) && ((1 << (v7 >> 5)) & *(*(v5 + 56) + v8)) != 0 )
    {
      if ( icu_58::Normalizer2Impl::getFCD16FromNormData(v5, v7) >= 0x100u )
        icu_58::UnicodeSet::add(a1[1], v7);
    }
LABEL_9:
    while ( v7 < a3 )
    {
      v5 = *a1;
      if ( ++v7 >= 384 )
        goto LABEL_4;
    }
  }
  return 1;
}

//----- (00000000003F87C0) ----------------------------------------------------
__int64 __fastcall icu_58::calcNameSetLength(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 **a5,
        unsigned __int8 *a6)
{
  unsigned __int8 *v6; // x17
  __int64 result; // x0
  unsigned int v9; // w9
  __int64 v10; // x10
  unsigned __int8 *v11; // x15
  __int64 v12; // x17
  unsigned __int64 v13; // x16
  unsigned int v14; // t1
  __int64 v15; // x1
  unsigned __int64 v16; // x6
  unsigned int v17; // w6
  __int64 v18; // x1
  unsigned __int64 v19; // x17
  unsigned int v20; // w16
  __int64 v21; // x1

  v6 = *a5;
  if ( *a5 != a6 )
  {
    result = 0;
    v9 = a2;
    v10 = a3 + 1;
    v11 = *a5;
    while ( 1 )
    {
      v14 = *v11++;
      v13 = v14;
      if ( v14 == 59 )
      {
        a6 = v11;
        goto LABEL_27;
      }
      if ( v13 >= v9 )
      {
        v19 = v13 >> 3;
      }
      else
      {
        v15 = *(a1 + 2LL * v13);
        if ( v15 == 65534 )
        {
          v11 = v6 + 2;
          v16 = v6[1] | (v13 << 8);
          v15 = *(a1 + 2 * v16);
          v13 = v16;
        }
        if ( v15 != 0xFFFF )
        {
          if ( a4 )
          {
            LODWORD(v12) = *(a4 + v13);
            if ( !*(a4 + v13) )
            {
              v17 = *(a3 + v15);
              if ( *(a3 + v15) )
              {
                v12 = 0;
                v18 = v10 + v15;
                do
                {
                  *(&icu_58::gNameSet + ((v17 >> 3) & 0x1CLL)) |= 1 << v17;
                  v17 = *(v18 + v12++);
                }
                while ( v17 );
                *(a4 + v13) = v12;
              }
              else
              {
                LODWORD(v12) = 0;
                *(a4 + v13) = 0;
              }
            }
          }
          else
          {
            v20 = *(a3 + v15);
            if ( *(a3 + v15) )
            {
              v12 = 0;
              v21 = v10 + v15;
              do
              {
                *(&icu_58::gNameSet + ((v20 >> 3) & 0x1CLL)) |= 1 << v20;
                v20 = *(v21 + v12++);
              }
              while ( v20 );
            }
            else
            {
              LODWORD(v12) = 0;
            }
          }
          result = (v12 + result);
          goto LABEL_5;
        }
        LODWORD(v19) = v13 >> 3;
      }
      result = (result + 1);
      *(&icu_58::gNameSet + (v19 & 0x1C)) |= 1 << v13;
LABEL_5:
      v6 = v11;
      if ( v11 == a6 )
        goto LABEL_27;
    }
  }
  result = 0;
LABEL_27:
  *a5 = a6;
  return result;
}

//----- (000000000040409C) ----------------------------------------------------
int8x16_t *__fastcall icu_58::set32x64Bits(int8x16_t *result, int a2, int a3)
{
  int v3; // w11
  __int64 v4; // x12
  unsigned int v5; // w10
  int v6; // w9
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x11
  int8x16_t *v10; // x13
  int8x16_t v11; // q0
  int8x16_t *v12; // x13
  unsigned __int64 v13; // x14
  int8x16_t v14; // q2
  _DWORD *v15; // x11
  __int64 v16; // x8
  __int64 v17; // x12
  __int64 v18; // x13
  int8x16_t *v19; // x15
  __int64 v20; // x14
  int8x16_t v21; // q0
  int8x16_t *v22; // x15
  __int64 v23; // x16
  int8x16_t v24; // q2
  __int64 v25; // x12
  unsigned int v26; // w10
  int8x16_t v27; // q0
  int8x16_t v28; // q1
  int8x16_t v29; // q2
  int8x16_t v30; // q3
  int8x16_t v31; // q4
  int8x16_t v32; // q5
  int8x16_t v33; // q6
  int8x16_t v34; // q7
  int8x16_t v35; // q16
  int8x16_t v36; // q17
  int8x16_t v37; // q18
  int8x16_t v38; // q19
  int8x16_t v39; // q20
  int8x16_t v40; // q21
  int8x16_t v41; // q22
  int8x16_t v42; // q23
  int8x16_t v43; // q0
  unsigned int v44; // w9
  __int64 v45; // x10
  int8x16_t v46; // q0
  int8x16_t *v47; // x11
  __int64 v48; // x12
  int8x16_t v49; // q2
  __int64 v50; // x8
  _DWORD *v51; // x10

  v3 = a2 >> 6;
  v4 = a2 & 0x3F;
  v5 = 1 << (a2 >> 6);
  if ( a2 + 1 == a3 )
  {
    result->n128_u32[v4] |= v5;
    return result;
  }
  v6 = a3 >> 6;
  v7 = a3 & 0x3F;
  if ( v3 == a3 >> 6 )
  {
    if ( v4 < v7 )
    {
      v8 = a2 & 0x3F;
      v9 = v7 - v8;
      if ( (v7 - v8) < 8 )
        goto LABEL_9;
      v10 = (result + 4 * v8);
      v11 = vdupq_n_s32(v5);
      v8 += v9 & 0xFFFFFFFFFFFFFFF8LL;
      v12 = v10 + 1;
      v13 = v9 & 0xFFFFFFFFFFFFFFF8LL;
      do
      {
        v13 -= 8LL;
        v14 = vorrq_s8(*v12, v11);
        v12[-1] = vorrq_s8(v12[-1], v11);
        *v12 = v14;
        v12 += 2;
      }
      while ( v13 );
      if ( v9 != (v9 & 0xFFFFFFFFFFFFFFF8LL) )
      {
LABEL_9:
        v15 = result + v8;
        v16 = v7 - v8;
        do
        {
          --v16;
          *v15++ |= v5;
        }
        while ( v16 );
      }
    }
  }
  else
  {
    if ( (a2 & 0x3F) != 0 )
    {
      v17 = a2 & 0x3F;
      if ( v17 > 0x38 )
        goto LABEL_17;
      v18 = 64 - v17;
      v19 = (result + 4 * v17);
      v20 = (64 - v17) & 0x78;
      v21 = vdupq_n_s32(v5);
      v17 += v20;
      v22 = v19 + 1;
      v23 = v20;
      do
      {
        v23 -= 8;
        v24 = vorrq_s8(*v22, v21);
        v22[-1] = vorrq_s8(v22[-1], v21);
        *v22 = v24;
        v22 += 2;
      }
      while ( v23 );
      if ( v18 != v20 )
      {
LABEL_17:
        v25 = v17;
        do
          result->n128_u32[v25++] |= v5;
        while ( v25 != 64 );
      }
      ++v3;
    }
    if ( v3 < v6 )
    {
      v26 = -1 << v3;
      if ( a3 <= 2047 )
        v26 &= ~(-1 << v6);
      v27 = vdupq_n_s32(v26);
      v28 = vorrq_s8(*result, v27);
      v29 = vorrq_s8(result[1], v27);
      v30 = vorrq_s8(result[2], v27);
      v31 = vorrq_s8(result[3], v27);
      v32 = vorrq_s8(result[4], v27);
      v33 = vorrq_s8(result[5], v27);
      v34 = vorrq_s8(result[6], v27);
      v35 = vorrq_s8(result[7], v27);
      v36 = vorrq_s8(result[8], v27);
      v37 = vorrq_s8(result[9], v27);
      v38 = vorrq_s8(result[10], v27);
      v39 = vorrq_s8(result[11], v27);
      v40 = vorrq_s8(result[12], v27);
      v41 = vorrq_s8(result[13], v27);
      v42 = vorrq_s8(result[14], v27);
      v43 = vorrq_s8(result[15], v27);
      *result = v28;
      result[1] = v29;
      result[2] = v30;
      result[3] = v31;
      result[4] = v32;
      result[5] = v33;
      result[6] = v34;
      result[7] = v35;
      result[8] = v36;
      result[9] = v37;
      result[10] = v38;
      result[11] = v39;
      result[12] = v40;
      result[13] = v41;
      result[14] = v42;
      result[15] = v43;
    }
    if ( (a3 & 0x3F) != 0 )
    {
      v44 = 1 << (v6 - (v6 == 32));
      if ( v7 >= 8 )
      {
        v45 = a3 & 0x38;
        v46 = vdupq_n_s32(v44);
        v47 = result + 1;
        v48 = v45;
        do
        {
          v48 -= 8;
          v49 = vorrq_s8(*v47, v46);
          v47[-1] = vorrq_s8(v47[-1], v46);
          *v47 = v49;
          v47 += 2;
        }
        while ( v48 );
        if ( v45 == v7 )
          return result;
      }
      else
      {
        v45 = 0;
      }
      v50 = v7 - v45;
      v51 = result + v45;
      do
      {
        --v50;
        *v51++ |= v44;
      }
      while ( v50 );
    }
  }
  return result;
}

//----- (000000000040D9EC) ----------------------------------------------------
__int64 icu_58::uprv_normalizer2_cleanup()
{
  __int64 v0; // x19

  v0 = icu_58::nfcSingleton;
  if ( icu_58::nfcSingleton )
  {
    if ( *icu_58::nfcSingleton )
      (*(**icu_58::nfcSingleton + 8LL))(*icu_58::nfcSingleton);
    icu_58::UObject::~UObject((v0 + 64));
    icu_58::UObject::~UObject((v0 + 48));
    icu_58::UObject::~UObject((v0 + 32));
    icu_58::UObject::~UObject((v0 + 8));
    icu_58::UMemory::operator delete(v0);
  }
  icu_58::nfcSingleton = 0;
  if ( icu_58::noopSingleton )
    (*(*icu_58::noopSingleton + 8LL))(icu_58::noopSingleton);
  icu_58::noopSingleton = 0;
  atomic_store(0, &icu_58::nfcInitOnce);
  atomic_store(0, &icu_58::noopInitOnce);
  return 1;
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);
// 11F0598: using guessed type int icu_58::noopInitOnce;
// 11F2B28: using guessed type __int64 icu_58::noopSingleton;
// 11F7A00: using guessed type int icu_58::nfcInitOnce;
// 11F8438: using guessed type __int64 icu_58::nfcSingleton;

//----- (000000000041C808) ----------------------------------------------------
__int64 __fastcall icu_58::sortComparator(char (__fastcall **a1)(_QWORD, _QWORD), _QWORD *a2, _QWORD *a3)
{
  return (*a1)(*a2, *a3);
}

//----- (000000000045DAD8) ----------------------------------------------------
__int64 __fastcall icu_58::umtx_initImplPostInit(unsigned int *a1)
{
  __pthread_mutex_lock(&icu_58::initMutex);
  atomic_store(2u, a1);
  __pthread_cond_broadcast(&icu_58::initCondition);
  return __pthread_mutex_unlock(&icu_58::initMutex);
}
// 11F3328: using guessed type pthread_cond_t icu_58::initCondition;
// 11F7108: using guessed type pthread_mutex_t icu_58::initMutex;

//----- (0000000000559DF8) ----------------------------------------------------
__int64 __fastcall icu_58::sortiComparator(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  if ( *a2 < *a3 )
    return 0xFFFFFFFFLL;
  else
    return *a2 != *a3;
}

//----- (0000000000560C3C) ----------------------------------------------------
__int64 __fastcall icu_58::segmentStarterMapper(__int64 a1, int a2)
{
  return a2 & 0x80000000;
}

//----- (0000000000613F24) ----------------------------------------------------
__int64 __fastcall icu_58::calcNameSetsLengths(int *a1)
{
  __int64 i; // x9
  unsigned __int64 v3; // x12
  unsigned int *v4; // x22
  int *v5; // x10
  int v6; // w9
  int v7; // w26
  _DWORD *v8; // x10
  unsigned int v9; // w13
  __int64 v10; // x12
  __int64 v11; // x12
  _WORD *v12; // x13
  _BYTE *v13; // x16
  unsigned int v14; // w15
  __int64 v15; // x14
  int v16; // w12
  __int64 v17; // x15
  _BYTE *v18; // x16
  int v19; // w0
  int v20; // w17
  unsigned int v21; // w2
  __int64 v22; // x1
  __int64 j; // x9
  __int64 v24; // x12
  int v25; // w12
  char *v26; // x14
  unsigned int v27; // w13
  char *v28; // x14
  size_t v29; // x20
  __int64 v30; // x23
  void *v31; // x0
  void *v32; // x19
  _WORD *v33; // x8
  unsigned int v34; // w9
  __int64 v35; // x21
  __int64 v36; // x22
  _WORD *v37; // x17
  int v38; // w8
  int v39; // w10
  _WORD *v40; // x11
  _WORD *v41; // x12
  unsigned __int8 *v42; // x28
  unsigned int v43; // w13
  unsigned int v44; // t1
  int v45; // w15
  _WORD *v46; // x13
  _WORD *v47; // x14
  int v48; // w15
  __int64 v49; // x25
  __int64 v50; // x8
  __int64 v51; // x9
  __int64 v52; // x24
  unsigned __int8 *v53; // x23
  int v54; // w0
  int v55; // w0
  __int64 v56; // [xsp+8h] [xbp-108h]
  _WORD *v57; // [xsp+10h] [xbp-100h]
  unsigned int v58; // [xsp+1Ch] [xbp-F4h]
  unsigned __int8 *v59; // [xsp+20h] [xbp-F0h] BYREF
  _BYTE v60[68]; // [xsp+28h] [xbp-E8h] BYREF
  _BYTE v61[68]; // [xsp+6Ch] [xbp-A4h] BYREF
  __int64 v62; // [xsp+B0h] [xbp-60h]

  v62 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( icu_58::gMaxNameLength )
    return 1;
  if ( !icu_58::isDataLoaded(a1) )
    return 0;
  for ( i = 0; i != 19; ++i )
  {
    v3 = icu_58::calcNameSetsLengths(UErrorCode *)::extChars[i];
    *(&icu_58::gNameSet + ((v3 >> 3) & 0x1C)) |= 1 << v3;
  }
  v4 = icu_58::uCharNames;
  v5 = (icu_58::uCharNames + *(icu_58::uCharNames + 12));
  v6 = *v5;
  if ( *v5 )
  {
    v7 = 0;
    v8 = v5 + 1;
    while ( *(v8 + 8) != 1 )
    {
      if ( !*(v8 + 8) )
      {
        v9 = *(v8 + 12);
        if ( *(v8 + 12) )
        {
          v10 = 0;
          do
          {
            *(&icu_58::gNameSet + ((v9 >> 3) & 0x1CLL)) |= 1 << v9;
            v9 = *(v8 + v10++ + 13);
          }
          while ( v9 );
        }
        else
        {
          LODWORD(v10) = 0;
        }
        v16 = v10 + *(v8 + 9);
        if ( v16 > v7 )
          v7 = v16;
      }
LABEL_10:
      --v6;
      v8 = (v8 + *(v8 + 5));
      if ( !v6 )
        goto LABEL_42;
    }
    v11 = *(v8 + 9);
    v12 = v8 + 3;
    v13 = v8 + 2 * v11 + 12;
    v14 = *v13;
    if ( *v13 )
    {
      v15 = 0;
      do
      {
        *(&icu_58::gNameSet + ((v14 >> 3) & 0x1CLL)) |= 1 << v14;
        v14 = *(v8 + 2 * v11 + v15++ + 13);
      }
      while ( v14 );
      if ( !v11 )
      {
LABEL_8:
        if ( v15 > v7 )
          v7 = v15;
        goto LABEL_10;
      }
    }
    else
    {
      LODWORD(v15) = 0;
      if ( !*(v8 + 9) )
        goto LABEL_8;
    }
    v17 = 0;
    v18 = &v13[v15 + 1];
    v19 = *v12;
    if ( !*v12 )
    {
LABEL_28:
      v20 = 0;
      goto LABEL_29;
    }
    while ( 1 )
    {
      v20 = 0;
      v21 = *v18;
      if ( !*v18 )
      {
LABEL_32:
        LODWORD(v22) = 0;
        goto LABEL_33;
      }
      while ( 1 )
      {
        v22 = 0;
        do
        {
          *(&icu_58::gNameSet + ((v21 >> 3) & 0x1CLL)) |= 1 << v21;
          v21 = v18[++v22];
        }
        while ( v21 );
LABEL_33:
        --v19;
        if ( v22 > v20 )
          v20 = v22;
        v18 += v22 + 1;
        if ( v19 <= 0 )
          break;
        v21 = *v18;
        if ( !*v18 )
          goto LABEL_32;
      }
LABEL_29:
      ++v17;
      LODWORD(v15) = v20 + v15;
      if ( v17 == v11 )
        goto LABEL_8;
      v19 = v12[v17];
      if ( !v12[v17] )
        goto LABEL_28;
    }
  }
  v7 = 0;
LABEL_42:
  for ( j = 0; j != 33; ++j )
  {
    v26 = ZN6icu_58L12charCatNamesE[j];
    v27 = *v26;
    if ( *v26 )
    {
      v24 = 0;
      v28 = v26 + 1;
      do
      {
        *(&icu_58::gNameSet + ((v27 >> 3) & 0x1CLL)) |= 1 << v27;
        v27 = v28[v24++];
      }
      while ( v27 );
    }
    else
    {
      LODWORD(v24) = 0;
    }
    v25 = v24 + 9;
    if ( v25 > v7 )
      v7 = v25;
  }
  v29 = *(v4 + 8);
  v30 = *v4;
  v31 = _uprv_malloc_58(v29);
  v32 = v31;
  if ( v31 )
    __memset(v31, 0, v29);
  v56 = icu_58::uCharNames;
  v33 = (icu_58::uCharNames + *(icu_58::uCharNames + 4));
  v34 = *v33;
  if ( *v33 )
  {
    v35 = v4 + 18;
    v36 = v4 + v30;
    v37 = v33 + 1;
    do
    {
      v58 = v34;
      LOWORD(v34) = 0;
      v38 = 0;
      v39 = 0;
      v40 = v60;
      v41 = v61;
      v42 = (v56 + *(v56 + 8) + ((v37[1] << 16) | v37[2]));
      do
      {
        v44 = *v42++;
        v43 = v44;
        v45 = v44 >> 4;
        if ( v34 < 0xCu )
        {
          if ( v43 >= 0xC0 )
          {
            v45 = (v43 & 0x3F) + 12;
            v34 = v43;
            goto LABEL_64;
          }
        }
        else
        {
          v45 = (v45 & 0xFFFFFFCF | (16 * (v34 & 3))) + 12;
        }
        v34 = v43 & 0xF;
LABEL_64:
        *v41 = v38;
        v46 = v41 + 1;
        *v40 = v45;
        v47 = v40 + 1;
        v38 += v45;
        v48 = v39 + 1;
        if ( v34 > 0xF )
        {
          LOWORD(v34) = 0;
        }
        else if ( v34 <= 0xB )
        {
          v46 = v41 + 2;
          v41[1] = v38;
          v47 = v40 + 2;
          v38 += v34;
          v48 = v39 + 2;
          v40[1] = v34;
        }
        v39 = v48;
        v40 = v47;
        v41 = v46;
      }
      while ( v48 < 0x20u );
      v49 = 0;
      v57 = v37;
      do
      {
        v50 = *&v61[v49];
        v51 = *&v60[v49];
        v59 = &v42[v50];
        if ( v51 )
        {
          v52 = v50 + v51;
          v53 = &v42[v50 + v51];
          v54 = icu_58::calcNameSetLength(v35, v29, v36, v32, &v59, v53);
          if ( v54 > v7 )
            v7 = v54;
          if ( &v59[-v52] != v42 )
          {
            v55 = icu_58::calcNameSetLength(v35, v29, v36, v32, &v59, v53);
            if ( v55 > v7 )
              v7 = v55;
          }
        }
        v49 += 2;
      }
      while ( v49 != 64 );
      v34 = v58 - 1;
      v37 = v57 + 3;
    }
    while ( (v58 - 1) > 0 );
  }
  if ( v32 )
    _uprv_free_58(v32);
  icu_58::gMaxNameLength = v7;
  return 1;
}
// D26270: using guessed type char *ZN6icu_58L12charCatNamesE[33];
// 11FD674: using guessed type int icu_58::gMaxNameLength;
// 1201B70: using guessed type __int64 icu_58::uCharNames;

//----- (00000000006360F8) ----------------------------------------------------
bool __fastcall icu_58::intPropertyFilter(unsigned int a1, int *a2)
{
  return _u_getIntPropertyValue_58(a1, *a2) == a2[1];
}

//----- (0000000000653708) ----------------------------------------------------
bool __fastcall icu_58::operator==(unsigned __int8 **a1, unsigned __int8 **a2)
{
  __int64 v2; // x8
  unsigned __int8 *v3; // x0
  unsigned __int8 *v4; // x1

  v2 = *(a1 + 2);
  if ( v2 != *(a2 + 2) )
    return 0;
  if ( v2 )
  {
    v3 = *a1;
    v4 = *a2;
    if ( v3[v2 - 1] == v4[v2 - 1] )
      return __memcmp(v3, v4, v2 - 1) == 0;
    return 0;
  }
  return 1;
}

//----- (0000000000680C4C) ----------------------------------------------------
__int64 __fastcall icu_58::cloneUnicodeString(__int64 *a1, __int64 *a2)
{
  __int64 result; // x0
  __int64 v5; // x21

  result = icu_58::UMemory::operator new(0x40u);
  v5 = result;
  if ( result )
    result = icu_58::UnicodeString::UnicodeString(result, *a2);
  *a1 = v5;
  return result;
}

//----- (000000000068DD38) ----------------------------------------------------
__int64 __fastcall icu_58::getExtName(unsigned int a1, char *a2, __int16 a3)
{
  int v4; // w20
  unsigned __int8 v6; // w0
  const char *v7; // x8
  __int16 v8; // w9
  char v9; // w11
  int v10; // w10
  int v11; // w8
  __int16 v12; // w9
  unsigned int v13; // w10
  int v14; // w11
  __int64 v15; // x11
  unsigned int v16; // w12
  char v17; // w13
  char v18; // w14
  char v19; // w12
  bool v20; // w13

  v4 = a1;
  if ( a1 >= 64976 && HIWORD(a1) <= 0x10u && (a1 >> 4 < 0xFDF || (~a1 & 0xFFFE) == 0) )
  {
    v6 = 30;
    goto LABEL_12;
  }
  v6 = _u_charType_58(a1);
  if ( v6 == 18 )
  {
    if ( v4 >> 10 == 54 )
      v6 = 31;
    else
      v6 = 32;
LABEL_12:
    v7 = ZN6icu_58L12charCatNamesE[v6];
    if ( a3 )
      goto LABEL_13;
LABEL_11:
    v8 = 0;
    goto LABEL_14;
  }
  if ( v6 <= 0x20u )
    goto LABEL_12;
  v7 = "unknown";
  if ( !a3 )
    goto LABEL_11;
LABEL_13:
  *a2++ = 60;
  v8 = a3 - 1;
LABEL_14:
  v9 = *v7;
  if ( !*v7 )
  {
    v11 = 3;
    if ( v8 )
      goto LABEL_21;
LABEL_29:
    v12 = 0;
    if ( v4 )
      goto LABEL_22;
LABEL_30:
    v13 = 4;
    if ( !v12 )
      goto LABEL_37;
    goto LABEL_31;
  }
  v10 = 1;
  if ( !v8 )
    goto LABEL_19;
LABEL_16:
  *a2++ = v9;
  --v8;
  while ( 1 )
  {
    v9 = v7[(v10 + 1) - 1];
    if ( !v9 )
      break;
    ++v10;
    if ( v8 )
      goto LABEL_16;
LABEL_19:
    v8 = 0;
  }
  v11 = v10 + 3;
  if ( !v8 )
    goto LABEL_29;
LABEL_21:
  *a2++ = 45;
  v12 = v8 - 1;
  if ( !v4 )
    goto LABEL_30;
LABEL_22:
  v13 = 0;
  v14 = v4;
  do
  {
    v14 >>= 4;
    ++v13;
  }
  while ( v14 );
  if ( v13 <= 4 )
    v13 = 4;
  if ( v12 )
  {
LABEL_31:
    v15 = v13 - 1LL;
    do
    {
      v16 = v4 & 0xF;
      v17 = v4 & 0xF | 0x30;
      v18 = (v4 & 0xF) + 55;
      v4 >>= 4;
      if ( v16 >= 0xA )
        v19 = v18;
      else
        v19 = v17;
      --v12;
      a2[v15] = v19;
      v20 = v15 > 0;
      if ( !v12 )
        break;
      --v15;
    }
    while ( v4 != 0 || v20 );
  }
LABEL_37:
  if ( v12 )
    a2[v13] = 62;
  return v11 + v13;
}
// D26270: using guessed type char *ZN6icu_58L12charCatNamesE[33];

//----- (000000000069C0A8) ----------------------------------------------------
__int64 icu_58::unames_cleanup()
{
  if ( icu_58::uCharNamesData )
  {
    _udata_close_58(icu_58::uCharNamesData);
    icu_58::uCharNamesData = 0;
  }
  if ( icu_58::uCharNames )
    icu_58::uCharNames = 0;
  atomic_store(0, &icu_58::gCharNamesInitOnce);
  icu_58::gMaxNameLength = 0;
  return 1;
}
// 11F8068: using guessed type int icu_58::gCharNamesInitOnce;
// 11FD674: using guessed type int icu_58::gMaxNameLength;
// 11FFA48: using guessed type __int64 icu_58::uCharNamesData;
// 1201B70: using guessed type __int64 icu_58::uCharNames;

//----- (00000000006AAA28) ----------------------------------------------------
__int64 __fastcall icu_58::enumAlgNames(
        __int64 a1,
        unsigned int a2,
        signed int a3,
        unsigned __int8 (__fastcall *a4)(__int64, _QWORD, __int64, _BYTE *, __int64),
        __int64 a5,
        unsigned int a6)
{
  unsigned __int64 StatusReg; // x22
  __int64 result; // x0
  unsigned int v12; // w23
  unsigned int AlgName; // w24
  _BYTE *v14; // x19
  int v15; // w8
  char *v16; // x9
  char v17; // w8
  bool v18; // zf
  int v19; // w8
  unsigned __int8 *v20; // x9
  int v21; // t1
  __int64 v22; // x24
  __int64 v23; // x26
  unsigned __int8 *v24; // x8
  unsigned __int8 *v25; // x8
  char v26; // w9
  int v27; // t1
  unsigned __int16 v28; // w27
  _BYTE *v29; // x28
  int v30; // t1
  unsigned int v31; // w15
  __int16 v32; // w9
  __int64 v33; // x10
  __int64 v34; // x11
  unsigned int v35; // w13
  __int16 v36; // w14
  __int64 v37; // x12
  __int16 v38; // w11
  _QWORD *v39; // x13
  _QWORD *v40; // x14
  _BYTE *v41; // x15
  int v42; // w17
  char v44; // w17
  int v45; // t1
  int v46; // w17
  int v48; // t1
  __int64 v49; // x4
  __int64 v50; // x0
  unsigned __int8 (__fastcall *v51)(__int64, _QWORD, __int64, _BYTE *, __int64); // x8
  __int64 v52; // x2
  unsigned __int16 v53; // w9
  __int64 i; // x8
  __int64 v55; // x9
  __int64 v56; // x10
  unsigned __int8 *v57; // x10
  unsigned __int16 v59; // w8
  _BYTE *v60; // x9
  unsigned __int16 v61; // w10
  _BYTE *v62; // x11
  char v63; // w12
  unsigned __int8 *v64; // x11
  int v65; // t1
  _QWORD v66[2]; // [xsp+0h] [xbp-1E0h] BYREF
  unsigned int v67; // [xsp+10h] [xbp-1D0h]
  signed int v68; // [xsp+14h] [xbp-1CCh]
  unsigned __int8 (__fastcall *v69)(__int64, _QWORD, __int64, _BYTE *, __int64); // [xsp+18h] [xbp-1C8h]
  __int64 v70; // [xsp+20h] [xbp-1C0h]
  _QWORD v71[8]; // [xsp+28h] [xbp-1B8h] BYREF
  _QWORD v72[8]; // [xsp+68h] [xbp-178h] BYREF
  _WORD v73[6]; // [xsp+A8h] [xbp-138h]
  _BYTE v74[3]; // [xsp+B5h] [xbp-12Bh] BYREF
  _BYTE v75[200]; // [xsp+B8h] [xbp-128h] BYREF
  __int64 v76; // [xsp+180h] [xbp-60h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v76 = *(StatusReg + 40);
  if ( (a6 & 0xFFFFFFFD) != 0 )
    return 1;
  v12 = a2;
  if ( *(a1 + 8) != 1 )
  {
    if ( !*(a1 + 8) )
    {
      AlgName = icu_58::getAlgName(a1, a2, a6, v75, 0xC8u);
      if ( AlgName )
      {
        if ( !a4(a5, v12, a6, v75, AlgName) )
          return 0;
        v14 = v74;
        do
        {
          v15 = v14[3];
          ++v14;
        }
        while ( v15 );
        while ( ++v12 < a3 )
        {
          v19 = v14[1];
          if ( (v19 - 48) < 9 || (v19 - 65) < 5u )
          {
            v16 = v14 + 1;
            v17 = v19 + 1;
          }
          else
          {
            v20 = v14;
            do
            {
              if ( v19 == 70 )
              {
                v20[1] = 48;
              }
              else if ( v19 == 57 )
              {
                v16 = (v20 + 1);
                v17 = 65;
                goto LABEL_12;
              }
              v21 = *v20--;
              LOBYTE(v19) = v21;
            }
            while ( (v21 - 48) >= 9 && (v19 - 65) >= 5u );
            v16 = (v20 + 1);
            v17 = v19 + 1;
          }
LABEL_12:
          *v16 = v17;
          v18 = a4(a5, v12, a6, v75, AlgName) == 0;
          result = 0;
          if ( v18 )
            return result;
        }
      }
    }
    return 1;
  }
  v69 = a4;
  v70 = a5;
  v22 = *(a1 + 9);
  v23 = a1 + 12;
  v68 = a3;
  v24 = (a1 + 12 + 2 * v22);
  v27 = *v24;
  v25 = v24 + 1;
  v26 = v27;
  if ( v27 )
  {
    v28 = 0;
    v29 = v75;
    do
    {
      *v29++ = v26;
      v30 = *v25++;
      v26 = v30;
      ++v28;
    }
    while ( v30 );
  }
  else
  {
    v28 = 0;
    v29 = v75;
  }
  v31 = a2 - *a1;
  v32 = 200 - v28;
  if ( v22 == 1 )
  {
    v33 = 0;
  }
  else
  {
    v33 = (v22 - 1);
    v34 = v33;
    do
    {
      v35 = *(v23 + v34 * 2);
      v36 = v31;
      v31 /= v35;
      v73[v34--] = v36 - v31 * v35;
    }
    while ( v34 * 2 );
  }
  v37 = 0;
  v38 = 0;
  v39 = v71;
  v40 = v72;
  v73[0] = v31;
  v41 = v29;
  if ( v66 == -104LL )
    goto LABEL_38;
LABEL_35:
  *v40++ = v25;
  v42 = v73[v37];
  if ( v73[v37] )
  {
    do
    {
LABEL_39:
      while ( *v25++ )
        ;
      --v42;
    }
    while ( v42 );
  }
  while ( 1 )
  {
    if ( v39 )
      *v39++ = v25;
    v45 = *v25++;
    v44 = v45;
    if ( v45 )
    {
      do
      {
        if ( v32 )
        {
          *v41++ = v44;
          --v32;
        }
        else
        {
          v32 = 0;
        }
        v48 = *v25++;
        v44 = v48;
        ++v38;
      }
      while ( v48 );
    }
    if ( v37 == v33 )
      break;
    v46 = *(v23 + 2 * v37) + ~v73[v37];
    if ( *(v23 + 2 * v37) + ~v73[v37] )
    {
      do
      {
        while ( *v25++ )
          ;
        --v46;
      }
      while ( v46 );
    }
    ++v37;
    if ( v40 )
      goto LABEL_35;
LABEL_38:
    v42 = v73[v37];
    if ( v73[v37] )
      goto LABEL_39;
  }
  v66[1] = StatusReg;
  if ( v32 )
    *v41 = 0;
  if ( !v69(v70, a2, a6, v75, (v38 + v28)) )
    return 0;
  v67 = a6;
  while ( ++v12 < v68 )
  {
    v53 = v73[(v22 - 1)] + 1;
    for ( i = (v22 - 1); *(v23 + 2 * i) <= v53; v53 = v73[i] + 1 )
    {
      v55 = i;
      v56 = v72[i];
      v73[i] = 0;
      i = (i - 1);
      v71[v55] = v56;
    }
    v57 = v71[i];
    v73[i] = v53;
    while ( *v57++ )
      ;
    v71[i] = v57;
    v59 = v28;
    v60 = v29;
    if ( v22 )
    {
      v61 = 0;
      v60 = v29;
      v59 = v28;
      do
      {
        v62 = v71[v61];
        v63 = *v62;
        if ( *v62 )
        {
          v64 = v62 + 1;
          do
          {
            *v60++ = v63;
            v65 = *v64++;
            v63 = v65;
            ++v59;
          }
          while ( v65 );
        }
        ++v61;
      }
      while ( v22 > v61 );
    }
    v49 = v59;
    v51 = v69;
    v50 = v70;
    v52 = v67;
    *v60 = 0;
    if ( !v51(v50, v12, v52, v75, v49) )
      return 0;
  }
  return 1;
}

//----- (000000000072DB48) ----------------------------------------------------
void __usercall icu_58::operator+(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X8>)
{
  unsigned int v6; // w8
  unsigned int v7; // w10
  bool v8; // nf
  unsigned int v9; // w8
  unsigned int v10; // w9
  unsigned int v11; // w8
  size_t v12; // x22
  _DWORD *v13; // x0
  unsigned int v14; // w9
  int v15; // w8
  int v16; // w9
  int v17; // w2
  int v18; // w3
  __int64 v19; // x1
  unsigned int v20; // w9
  int v21; // w8
  int v22; // w9
  int v23; // w2
  int v24; // w3
  __int64 v25; // x1
  unsigned int *v26; // x8
  unsigned int v27; // w9
  unsigned int v28; // w9
  void (__fastcall **v29)(icu_58::UnicodeString *__hidden); // [xsp+8h] [xbp-78h] BYREF
  __int16 v30; // [xsp+10h] [xbp-70h]
  int v31; // [xsp+18h] [xbp-68h]
  _DWORD *v32; // [xsp+20h] [xbp-60h]
  __int64 v33; // [xsp+48h] [xbp-38h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(a1 + 8);
  v7 = *(a2 + 8);
  v8 = (v6 & 0x8000u) != 0;
  v9 = v6 >> 5;
  if ( v8 )
    v9 = *(a1 + 12);
  v10 = v7 >> 5;
  if ( (v7 & 0x8000u) != 0 )
    v10 = *(a2 + 12);
  v11 = v10 + v9;
  v29 = off_D73458;
  v30 = 0;
  if ( (v11 + 1) > 27 )
  {
    if ( (v11 + 1) <= 2147483637
      && (v12 = (2LL * (v11 + 2) + 19) & 0xFFFFFFFFFFFFFFF0LL, (v13 = _uprv_malloc_58(v12)) != 0) )
    {
      *v13 = 1;
      v32 = v13 + 1;
      v31 = (v12 + 0x1FFFFFFFCLL) >> 1;
      v30 = 4;
    }
    else
    {
      v32 = 0;
      v30 = 1;
      v31 = 0;
    }
  }
  else
  {
    v30 = 2;
  }
  v14 = *(a1 + 8);
  v15 = v14;
  v16 = v14 >> 5;
  if ( v15 < 0 )
    v16 = *(a1 + 12);
  if ( v16 )
  {
    v17 = v16 & (v16 >> 31);
    if ( v16 < 0 )
    {
      v18 = 0;
    }
    else if ( v16 - v17 >= v16 )
    {
      v18 = v16;
    }
    else
    {
      v18 = v16 - v17;
    }
    if ( (v15 & 2) != 0 )
      v19 = a1 + 10;
    else
      v19 = *(a1 + 24);
    icu_58::UnicodeString::doAppend(&v29, v19, v17, v18);
  }
  v20 = *(a2 + 8);
  v21 = v20;
  v22 = v20 >> 5;
  if ( v21 < 0 )
    v22 = *(a2 + 12);
  if ( v22 )
  {
    v23 = v22 & (v22 >> 31);
    if ( v22 < 0 )
    {
      v24 = 0;
    }
    else if ( v22 - v23 >= v22 )
    {
      v24 = v22;
    }
    else
    {
      v24 = v22 - v23;
    }
    if ( (v21 & 2) != 0 )
      v25 = a2 + 10;
    else
      v25 = *(a2 + 24);
    icu_58::UnicodeString::doAppend(&v29, v25, v23, v24);
  }
  *a3 = off_D73458;
  *(a3 + 8) = 2;
  icu_58::UnicodeString::copyFrom(a3, &v29, 0);
  v29 = off_D73458;
  if ( (v30 & 4) != 0 )
  {
    v26 = v32 - 1;
    do
    {
      v27 = __ldaxr(v26);
      v28 = v27 - 1;
    }
    while ( __stlxr(v28, v26) );
    if ( !v28 )
      _uprv_free_58(v32 - 1);
  }
  icu_58::UObject::~UObject(&v29);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (00000000007C3C58) ----------------------------------------------------
__int64 __fastcall icu_58::locale_set_default_internal(__int64 a1, int *a2)
{
  char *DefaultLocaleID_58; // x0
  __int64 _58; // x21
  __int64 *v6; // x0
  int32x2_t *v8; // x0
  _QWORD *v9; // x0
  _QWORD *v10; // x24
  _QWORD *v11; // x0
  char v12[512]; // [xsp+8h] [xbp-248h] BYREF
  __int64 v13; // [xsp+208h] [xbp-48h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  _umtx_lock_58(&icu_58::gDefaultLocaleMutex);
  if ( a1 )
  {
    _uloc_getName_58(a1, v12, 511, a2);
  }
  else
  {
    DefaultLocaleID_58 = _uprv_getDefaultLocaleID_58();
    _uloc_canonicalize_58(DefaultLocaleID_58);
  }
  v12[511] = 0;
  if ( *a2 >= 1 )
    goto LABEL_5;
  v6 = icu_58::gDefaultLocalesHashT;
  if ( !icu_58::gDefaultLocalesHashT )
  {
    v8 = _uhash_open_58(_uhash_hashChars_58, _uhash_compareChars_58, 0, a2);
    icu_58::gDefaultLocalesHashT = v8;
    if ( *a2 >= 1 )
      goto LABEL_5;
    _uhash_setValueDeleter_58(v8, deleteLocale);
    _ucln_common_registerCleanup_58(5, locale_cleanup);
    v6 = icu_58::gDefaultLocalesHashT;
  }
  _58 = _uhash_get_58(v6, v12);
  if ( _58 )
    goto LABEL_8;
  v9 = icu_58::UMemory::operator new(0xE0u);
  if ( v9 )
  {
    v10 = v9 + 6;
    _58 = v9;
    v9[5] = v9 + 6;
    *v9 = off_D312A0;
    v9[26] = 0;
    _uprv_free_58(0);
    v11 = *(_58 + 40);
    *(_58 + 208) = 0;
    if ( v11 != v10 )
    {
      _uprv_free_58(v11);
      *(_58 + 40) = v10;
    }
    *(_58 + 48) = 0;
    *(_58 + 8) = 0;
    *(_58 + 20) = 0;
    *(_58 + 26) = 0;
    *(_58 + 216) = 1;
    *(_58 + 32) = 0;
    icu_58::Locale::init(_58, v12, 0);
    _uhash_put_58(icu_58::gDefaultLocalesHashT, *(_58 + 40), _58, a2);
    if ( *a2 >= 1 )
      goto LABEL_5;
LABEL_8:
    icu_58::gDefaultLocale = _58;
    goto LABEL_9;
  }
  *a2 = 7;
LABEL_5:
  _58 = icu_58::gDefaultLocale;
LABEL_9:
  _umtx_unlock_58(&icu_58::gDefaultLocaleMutex);
  return _58;
}
// 2C8668: using guessed type _QWORD icu_58::Locale::init(icu_58::Locale *__hidden this, const char *, signed __int8);
// 41A074: using guessed type __int64 __fastcall _uloc_getName_58(_QWORD, _QWORD, _QWORD, _QWORD);
// D312A0: using guessed type void (__fastcall *off_D312A0[2])(icu_58::Locale *__hidden this);
// 11EF120: using guessed type pthread_mutex_t icu_58::gDefaultLocaleMutex;
// 11F0848: using guessed type __int64 icu_58::gDefaultLocalesHashT;
// 11F6610: using guessed type __int64 icu_58::gDefaultLocale;

//----- (00000000007D95C0) ----------------------------------------------------
__int64 __fastcall icu_58::getAlgName(__int64 a1, unsigned int a2, int a3, _BYTE *a4, unsigned __int16 i)
{
  __int64 result; // x0
  char v6; // w11
  int v7; // w9
  unsigned __int8 *v8; // x10
  int v9; // t1
  __int64 v10; // x12
  __int64 v11; // x9
  unsigned __int8 *v12; // x10
  unsigned __int8 *v13; // x10
  char v14; // w13
  int v15; // t1
  int v16; // w11
  int v17; // t1
  __int64 v18; // x10
  __int16 v19; // w11
  unsigned int v20; // w12
  char v21; // w14
  unsigned int v22; // w15
  __int64 v23; // x13
  unsigned int v24; // w16
  __int16 v25; // w17
  __int64 v26; // x14
  int v27; // w13
  int v28; // w16
  char v30; // w16
  int v31; // t1
  int v32; // w16
  int v34; // t1
  _WORD v35[8]; // [xsp+8h] [xbp-18h]
  __int64 v36; // [xsp+18h] [xbp-8h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a3 & 0xFFFFFFFD) != 0 )
    goto LABEL_2;
  if ( *(a1 + 8) == 1 )
  {
    v10 = *(a1 + 9);
    v11 = a1 + 12;
    v12 = (a1 + 12 + 2 * v10);
    v15 = *v12;
    v13 = v12 + 1;
    v14 = v15;
    if ( v15 )
    {
      v16 = 0;
      if ( !i )
        goto LABEL_18;
LABEL_15:
      *a4++ = v14;
      --i;
      while ( 1 )
      {
        v17 = *v13++;
        v14 = v17;
        ++v16;
        if ( !v17 )
          break;
        if ( i )
          goto LABEL_15;
LABEL_18:
        i = 0;
      }
    }
    else
    {
      v16 = 0;
    }
    LODWORD(v10) = v10 - 1;
    v22 = a2 - *a1;
    if ( v10 )
    {
      v10 = v10;
      v23 = v10;
      do
      {
        v24 = *(v11 + v23 * 2);
        v25 = v22;
        v22 /= v24;
        v35[v23--] = v25 - v22 * v24;
      }
      while ( v23 * 2 );
    }
    else
    {
      v10 = 0;
    }
    v26 = 0;
    v27 = 0;
    v35[0] = v22;
    v28 = v22;
    if ( !v22 )
      goto LABEL_40;
    do
    {
LABEL_38:
      while ( *v13++ )
        ;
      --v28;
    }
    while ( v28 );
    while ( 1 )
    {
LABEL_40:
      v31 = *v13++;
      v30 = v31;
      if ( v31 )
      {
        do
        {
          if ( i )
          {
            *a4++ = v30;
            --i;
          }
          else
          {
            i = 0;
          }
          v34 = *v13++;
          v30 = v34;
          ++v27;
        }
        while ( v34 );
      }
      if ( v26 == v10 )
        break;
      v32 = *(v11 + 2 * v26) + ~v35[v26];
      if ( *(v11 + 2 * v26) + ~v35[v26] )
      {
        do
        {
          while ( *v13++ )
            ;
          --v32;
        }
        while ( v32 );
      }
      v28 = v35[++v26];
      if ( v35[v26] )
        goto LABEL_38;
    }
    if ( i )
      *a4 = 0;
    return (v27 + v16);
  }
  else
  {
    if ( *(a1 + 8) )
    {
LABEL_2:
      result = 0;
      if ( i )
        *a4 = 0;
      return result;
    }
    v6 = *(a1 + 12);
    if ( v6 )
    {
      v7 = 0;
      v8 = (a1 + 13);
      if ( i )
        goto LABEL_11;
LABEL_8:
      for ( i = 0; ; --i )
      {
        v9 = *v8++;
        v6 = v9;
        ++v7;
        if ( !v9 )
          break;
        if ( !i )
          goto LABEL_8;
LABEL_11:
        *a4++ = v6;
      }
    }
    else
    {
      v7 = 0;
    }
    v18 = *(a1 + 9);
    if ( v18 < i )
      a4[v18] = 0;
    if ( v18 )
    {
      v19 = v18;
      do
      {
        v20 = (v19 - 1);
        if ( v20 < i )
        {
          if ( (a2 & 0xF) >= 0xA )
            v21 = (a2 & 0xF) + 55;
          else
            v21 = a2 & 0xF | 0x30;
          a4[(v19 - 1)] = v21;
        }
        a2 >>= 4;
        --v19;
      }
      while ( v20 );
    }
    return (v7 + v18);
  }
}

//----- (00000000008AD8B8) ----------------------------------------------------
bool __fastcall icu_58::versionFilter(__int64 a1, const void *a2)
{
  _BYTE v4[4]; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v5; // [xsp+8h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  _u_charAge_58(a1, v4);
  return __memcmp(v4, &ZZN6icu_58L13versionFilterEiPvE4none, 4u) >= 1 && __memcmp(v4, a2, 4u) < 1;
}

//----- (00000000008B1DC8) ----------------------------------------------------
__int64 __fastcall icu_58::compareUnicodeString(__int64 a1, __int64 a2)
{
  unsigned int v2; // w9
  int v3; // w2
  unsigned int v4; // w11
  int v5; // w10
  int v6; // w4
  int v7; // w5
  __int64 v9; // x3

  v2 = *(a1 + 8);
  if ( *(a1 + 8) < 0 )
    v3 = *(a1 + 12);
  else
    v3 = v2 >> 5;
  v4 = *(a2 + 8);
  v5 = *(a2 + 12);
  if ( (v4 & 0x8000u) == 0 )
    v5 = v4 >> 5;
  if ( (v4 & 1) != 0 )
    return (v2 & 1) == 0;
  v6 = v5 & (v5 >> 31);
  if ( v5 < 0 )
  {
    v7 = 0;
  }
  else if ( v5 - v6 >= v5 )
  {
    v7 = v5;
  }
  else
  {
    v7 = v5 - v6;
  }
  if ( (*(a2 + 8) & 2) != 0 )
    v9 = a2 + 10;
  else
    v9 = *(a2 + 24);
  return icu_58::UnicodeString::doCompare(a1, 0, v3, v9, v6, v7);
}

//----- (00000000008DED98) ----------------------------------------------------
bool __fastcall icu_58::numericValueFilter(unsigned int a1, double *a2)
{
  return _u_getNumericValue_58(a1) == *a2;
}

//----- (00000000008F9860) ----------------------------------------------------
bool __fastcall icu_58::generalCategoryMaskFilter(unsigned int a1, int *a2)
{
  int v2; // w19

  v2 = *a2;
  return ((1 << _u_charType_58(a1)) & v2) != 0;
}

//----- (000000000094ADE0) ----------------------------------------------------
__int64 icu_58::uprv_loaded_normalizer2_cleanup()
{
  void *v0; // x19
  void *v1; // x19

  v0 = icu_58::nfkcSingleton;
  if ( icu_58::nfkcSingleton )
  {
    icu_58::Norm2AllModes::~Norm2AllModes(icu_58::nfkcSingleton);
    icu_58::UMemory::operator delete(v0);
  }
  v1 = icu_58::nfkc_cfSingleton;
  icu_58::nfkcSingleton = 0;
  if ( icu_58::nfkc_cfSingleton )
  {
    icu_58::Norm2AllModes::~Norm2AllModes(icu_58::nfkc_cfSingleton);
    icu_58::UMemory::operator delete(v1);
  }
  icu_58::nfkc_cfSingleton = 0;
  _uhash_close_58(icu_58::cache);
  icu_58::cache = 0;
  atomic_store(0, &icu_58::nfkcInitOnce);
  atomic_store(0, &icu_58::nfkc_cfInitOnce);
  return 1;
}
// 11EF0A0: using guessed type int icu_58::nfkc_cfInitOnce;
// 11F0888: using guessed type __int64 icu_58::cache;
// 11F2C28: using guessed type __int64 icu_58::nfkcSingleton;
// 11F2D28: using guessed type int icu_58::nfkcInitOnce;
// 11F7E60: using guessed type __int64 icu_58::nfkc_cfSingleton;

//----- (00000000009614AC) ----------------------------------------------------
__int64 __fastcall icu_58::enumNorm16PropertyStartsRange(__int64 *a1, int a2, int a3, unsigned __int16 a4)
{
  _QWORD *v4; // x24
  __int64 v9; // x20
  __int16 FCD16FromNormData; // w21
  unsigned __int64 v11; // x9
  __int64 v12; // x8
  __int64 v13; // x26
  unsigned int v14; // w22
  __int64 v15; // x23
  __int64 v16; // x27
  __int16 v17; // w20
  __int64 v18; // x9
  unsigned __int64 v19; // x1

  v4 = a1[1];
  (v4[1])(*v4);
  if ( a2 == a3 )
    return 1;
  v9 = *a1;
  if ( *(*a1 + 22) > a4 || *(v9 + 24) <= a4 )
    return 1;
  if ( a2 < 0 )
    goto LABEL_13;
  if ( a2 <= 383 )
  {
    FCD16FromNormData = *(v9 + a2 + 64);
    if ( a2 >= a3 )
      return 1;
    goto LABEL_14;
  }
  if ( a2 >= 0x10000 || (v11 = a2 >> 8, *(*(v9 + 56) + v11)) && ((1 << (a2 >> 5)) & *(*(v9 + 56) + v11)) != 0 )
  {
    FCD16FromNormData = icu_58::Normalizer2Impl::getFCD16FromNormData(*a1, a2);
    if ( a2 >= a3 )
      return 1;
  }
  else
  {
LABEL_13:
    FCD16FromNormData = 0;
    if ( a2 >= a3 )
      return 1;
  }
LABEL_14:
  v12 = a3;
  v13 = a2;
  v14 = a2 + 1;
  v15 = v12 - 1;
  v16 = v13 + 1;
  if ( v13 + 1 >= 0 )
    goto LABEL_17;
LABEL_25:
  v17 = 0;
  while ( 1 )
  {
    if ( v17 != FCD16FromNormData )
    {
      (v4[1])(*v4, v14);
      FCD16FromNormData = v17;
    }
    if ( v15 == v13 )
      return 1;
    v9 = *a1;
    ++v14;
    v13 = v16++;
    if ( v16 < 0 )
      goto LABEL_25;
LABEL_17:
    if ( v16 > 383 )
    {
      if ( v16 >= 0x10000 )
      {
        v19 = v16;
      }
      else
      {
        v18 = v16 >> 8;
        if ( !*(*(v9 + 56) + v18) )
          goto LABEL_25;
        v19 = v14;
        if ( ((1 << (v14 >> 5)) & *(*(v9 + 56) + v18)) == 0 )
          goto LABEL_25;
      }
      v17 = icu_58::Normalizer2Impl::getFCD16FromNormData(v9, v19);
    }
    else
    {
      v17 = *(v9 + v13 + 65);
    }
  }
}
