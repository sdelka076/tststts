//
// Group: icu_58Locale
// Total functions: 52
//

//----- (000000000019A4C0) ----------------------------------------------------
__int64 icu_58::Locale::getGermany()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 1792;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}

//----- (000000000019E290) ----------------------------------------------------
__int64 icu_58::Locale::getChinese()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 1344;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}

//----- (00000000001AD7B0) ----------------------------------------------------
__int64 icu_58::Locale::getJapan()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 2240;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}

//----- (000000000024282C) ----------------------------------------------------
__int64 icu_58::Locale::getPRC()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 2688;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}

//----- (000000000024445C) ----------------------------------------------------
char *__fastcall icu_58::Locale::setKeywordValue(__int64 a1, const char *a2, const char *a3, int *a4)
{
  char *result; // x0

  result = _uloc_setKeywordValue_58(a2, a3, *(a1 + 40), 157, a4);
  if ( *a4 <= 0 && *(a1 + 208) == *(a1 + 40) )
    return icu_58::Locale::initBaseName(a1, a4);
  return result;
}

//----- (00000000002463FC) ----------------------------------------------------
char *__fastcall icu_58::Locale::initBaseName(char *result, int *a2)
{
  const char *v2; // x21
  char *v4; // x19
  char *v5; // x22
  signed __int64 v6; // x21

  if ( *a2 <= 0 )
  {
    v2 = *(result + 5);
    v4 = result;
    v5 = __strchr(v2, 64);
    result = __strchr(v2, 61);
    if ( v5 && v5 < result )
    {
      v6 = v5 - v2;
      result = _uprv_malloc_58(((v6 << 32) + 0x100000000LL) >> 32);
      *(v4 + 26) = result;
      if ( result )
      {
        result = __strncpy(result, *(v4 + 5), v6);
        *(*(v4 + 26) + v6) = 0;
        if ( *(v4 + 8) > v6 )
          *(v4 + 8) = v6;
      }
      else
      {
        *a2 = 7;
      }
    }
    else
    {
      *(v4 + 26) = v2;
    }
  }
  return result;
}

//----- (000000000025489C) ----------------------------------------------------
__int64 __fastcall icu_58::Locale::getLCID(__int64 a1)
{
  return _uloc_getLCID_58(*(a1 + 40));
}

//----- (00000000002664A4) ----------------------------------------------------
__int64 __fastcall icu_58::Locale::getAvailableLocales(_DWORD *a1)
{
  unsigned int v1; // w8

  v1 = atomic_load(str_1202614);
  if ( v1 != 2 && icu_58::umtx_initImplPreInit(str_1202614) )
  {
    icu_58::locale_available_init();
    icu_58::umtx_initImplPostInit(str_1202614);
  }
  *a1 = icu_58::availableLocaleListCount;
  return icu_58::availableLocaleList;
}
// 11F0290: using guessed type int icu_58::availableLocaleListCount;
// 11F70A0: using guessed type __int64 icu_58::availableLocaleList;
// 1202614: using guessed type unsigned int str_1202614[3];

//----- (000000000028284C) ----------------------------------------------------
// Alternative name is '_ZN6icu_586LocaleD1Ev'
void __fastcall icu_58::Locale::~Locale(icu_58::UObject *a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x8

  v2 = *(a1 + 26);
  v3 = *(a1 + 5);
  *a1 = off_D312A0;
  if ( v2 != v3 )
  {
    _uprv_free_58(v2);
    v2 = *(a1 + 5);
  }
  *(a1 + 26) = 0;
  if ( v2 != (a1 + 48) )
  {
    _uprv_free_58(v2);
    *(a1 + 5) = 0;
  }
  icu_58::UObject::~UObject(a1);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);
// D312A0: using guessed type void (__fastcall *off_D312A0[2])(icu_58::Locale *__hidden this);

//----- (00000000002C8668) ----------------------------------------------------
__int64 __fastcall icu_58::Locale::init(__int64 a1, char *a2, char a3)
{
  void *v6; // x1
  void *v7; // x8
  void *v8; // x26
  int Name_58; // w0
  __int64 v10; // x20
  int v11; // w24
  int v12; // w24
  char *v13; // x0
  int v14; // w0
  const char *v15; // x22
  __int64 v16; // x28
  char *v17; // x0
  __int64 *v18; // x8
  __int64 v19; // x9
  char *v20; // x23
  char *v21; // x0
  bool v22; // zf
  bool v23; // zf
  int v24; // w9
  int v25; // w8
  __int64 v26; // x22
  int v27; // w8
  __int64 v28; // x22
  __int64 v29; // x21
  void *v30; // x0
  int v32; // [xsp+10h] [xbp-A0h] BYREF
  int v33; // [xsp+14h] [xbp-9Ch] BYREF
  size_t v34; // [xsp+18h] [xbp-98h]
  __int64 v35; // [xsp+20h] [xbp-90h]
  int v36; // [xsp+28h] [xbp-88h]
  _OWORD v37[2]; // [xsp+30h] [xbp-80h] BYREF
  __int64 v38; // [xsp+50h] [xbp-60h]
  __int64 v39; // [xsp+58h] [xbp-58h]

  v39 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(a1 + 208);
  v7 = *(a1 + 40);
  *(a1 + 216) = 0;
  if ( v6 != v7 )
  {
    _uprv_free_58(v6);
    v6 = *(a1 + 40);
  }
  v8 = (a1 + 48);
  *(a1 + 208) = 0;
  if ( v6 != (a1 + 48) )
  {
    _uprv_free_58(v6);
    v6 = (a1 + 48);
    *(a1 + 40) = v8;
  }
  v38 = 0;
  v34 = 0;
  v35 = 0;
  memset(v37, 0, sizeof(v37));
  v36 = 0;
  if ( !a2 )
  {
    _umtx_lock_58(&icu_58::gDefaultLocaleMutex);
    v10 = icu_58::gDefaultLocale;
    _umtx_unlock_58(&icu_58::gDefaultLocaleMutex);
    if ( !v10 )
    {
      v33 = 0;
      v10 = icu_58::locale_set_default_internal(0, &v33);
    }
    icu_58::Locale::operator=(a1, v10);
    return a1;
  }
  *(a1 + 26) = 0;
  *(a1 + 20) = 0;
  *(a1 + 8) = 0;
  v32 = 0;
  if ( a3 )
    Name_58 = _uloc_canonicalize_58(a2);
  else
    Name_58 = _uloc_getName_58(a2, v6, 157, &v32);
  v11 = Name_58;
  if ( Name_58 > 156 || v32 == 15 )
  {
    v12 = Name_58 + 1;
    v13 = _uprv_malloc_58(Name_58 + 1);
    *(a1 + 40) = v13;
    if ( !v13 )
    {
      *(a1 + 40) = v8;
LABEL_56:
      v30 = *(a1 + 208);
      if ( v30 != *(a1 + 40) )
      {
        _uprv_free_58(v30);
        v30 = *(a1 + 40);
      }
      *(a1 + 208) = 0;
      if ( v30 != v8 )
      {
        _uprv_free_58(v30);
        *(a1 + 40) = v8;
      }
      *(a1 + 48) = 0;
      *(a1 + 8) = 0;
      *(a1 + 20) = 0;
      *(a1 + 26) = 0;
      *(a1 + 216) = 1;
      *(a1 + 32) = 0;
      return a1;
    }
    v32 = 0;
    if ( a3 )
      v14 = _uloc_canonicalize_58(a2);
    else
      v14 = _uloc_getName_58(a2, v13, v12, &v32);
    v11 = v14;
  }
  if ( v32 > 0 || v32 == -124 )
    goto LABEL_56;
  v15 = *(a1 + 40);
  v16 = 0;
  *(a1 + 32) = v11;
  *&v37[0] = v15;
  while ( 1 )
  {
    v17 = __strchr(v15, 95);
    if ( (v16 + 1) > 3 || !v17 )
      break;
    v18 = v37 + v16;
    v19 = *v18;
    v15 = v17 + 1;
    v18[1] = (v17 + 1);
    *(&v34 + v16++) = v17 - v19;
  }
  v20 = __strchr(v15, 64);
  v21 = __strchr(v15, 46);
  if ( v20 | v21 )
  {
    v22 = v20 <= v21 || v21 == 0;
    v23 = !v22 || v20 == 0;
    v24 = v23 ? v21 : v20;
    v25 = v24 - *(v37 + v16);
  }
  else
  {
    v25 = v11 + *(a1 + 40) - *(v37 + v16);
  }
  *(&v34 + v16) = v25;
  v26 = v34;
  if ( v34 > 11 )
    goto LABEL_56;
  if ( v34 >= 1 )
  {
    __memcpy((a1 + 8), *(a1 + 40), v34);
    *(a1 + v26 + 8) = 0;
  }
  v27 = HIDWORD(v34);
  if ( HIDWORD(v34) == 4 )
  {
    if ( ((**(&v37[0] + 1) & 0xDF) - 65) > 0x19u
      || ((*(*(&v37[0] + 1) + 1LL) & 0xDF) - 65) > 0x19u
      || ((*(*(&v37[0] + 1) + 2LL) & 0xDF) - 65) > 0x19u
      || ((*(*(&v37[0] + 1) + 3LL) & 0xDF) - 65) > 0x19u )
    {
      v28 = 1;
      goto LABEL_53;
    }
    v28 = 2;
    *(a1 + 20) = **(&v37[0] + 1);
    *(a1 + 24) = 0;
    v27 = v35;
  }
  else
  {
    v28 = 1;
  }
  if ( (v27 - 2) >= 2 )
  {
    if ( v27 )
      goto LABEL_53;
  }
  else
  {
    v29 = v27;
    __memcpy((a1 + 26), *(v37 + v28), v27);
    *(a1 + v29 + 26) = 0;
  }
  v28 = (v28 + 1);
LABEL_53:
  if ( *(&v34 + v28) >= 1 )
    *(a1 + 32) = *(v37 + v28) - *(a1 + 40);
  v32 = 0;
  icu_58::Locale::initBaseName(a1, &v32);
  if ( v32 >= 1 )
    goto LABEL_56;
  return a1;
}
// 11EF120: using guessed type pthread_mutex_t icu_58::gDefaultLocaleMutex;
// 11F6610: using guessed type __int64 icu_58::gDefaultLocale;

//----- (00000000002D79C4) ----------------------------------------------------
__int64 icu_58::Locale::getRoot()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 4032;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}

//----- (000000000035AE64) ----------------------------------------------------
__int64 __fastcall icu_58::Locale::getLocale(int a1)
{
  __int64 LocaleCache; // x0
  __int64 v3; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v3 = a1;
  if ( !LocaleCache )
    v3 = 0;
  return LocaleCache + 224 * v3;
}

//----- (00000000003954E4) ----------------------------------------------------
__int64 icu_58::Locale::getTaiwan()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 2912;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}

//----- (0000000000415990) ----------------------------------------------------
__int64 icu_58::Locale::getLocaleCache()
{
  unsigned int v0; // w8
  _QWORD *v1; // x0
  __int64 v2; // x21
  _QWORD *v3; // x20
  __int64 *v4; // x0
  __int64 *v5; // x0
  __int64 *v6; // x0
  __int64 *v7; // x0
  __int64 *v8; // x0
  __int64 *v9; // x0
  __int64 *v10; // x0
  __int64 *v11; // x0
  __int64 *v12; // x0
  __int64 *v13; // x0
  __int64 *v14; // x0
  __int64 *v15; // x0
  __int64 *v16; // x0
  __int64 *v17; // x0
  __int64 *v18; // x0
  __int64 *v19; // x0
  __int64 *v20; // x0
  __int64 *v21; // x0
  __int64 *v22; // x0
  int v23; // w8
  _QWORD v25[5]; // [xsp+8h] [xbp-10E8h] BYREF
  void *v26; // [xsp+30h] [xbp-10C0h]
  __int64 v27; // [xsp+38h] [xbp-10B8h] BYREF
  void *v28; // [xsp+D8h] [xbp-1018h]
  _QWORD v29[5]; // [xsp+E8h] [xbp-1008h] BYREF
  void *v30; // [xsp+110h] [xbp-FE0h]
  __int64 v31; // [xsp+118h] [xbp-FD8h] BYREF
  void *v32; // [xsp+1B8h] [xbp-F38h]
  _QWORD v33[5]; // [xsp+1C8h] [xbp-F28h] BYREF
  void *v34; // [xsp+1F0h] [xbp-F00h]
  __int64 v35; // [xsp+1F8h] [xbp-EF8h] BYREF
  void *v36; // [xsp+298h] [xbp-E58h]
  _QWORD v37[5]; // [xsp+2A8h] [xbp-E48h] BYREF
  void *v38; // [xsp+2D0h] [xbp-E20h]
  __int64 v39; // [xsp+2D8h] [xbp-E18h] BYREF
  void *v40; // [xsp+378h] [xbp-D78h]
  _QWORD v41[5]; // [xsp+388h] [xbp-D68h] BYREF
  void *v42; // [xsp+3B0h] [xbp-D40h]
  __int64 v43; // [xsp+3B8h] [xbp-D38h] BYREF
  void *v44; // [xsp+458h] [xbp-C98h]
  _QWORD v45[5]; // [xsp+468h] [xbp-C88h] BYREF
  void *v46; // [xsp+490h] [xbp-C60h]
  __int64 v47; // [xsp+498h] [xbp-C58h] BYREF
  void *v48; // [xsp+538h] [xbp-BB8h]
  _QWORD v49[5]; // [xsp+548h] [xbp-BA8h] BYREF
  void *v50; // [xsp+570h] [xbp-B80h]
  __int64 v51; // [xsp+578h] [xbp-B78h] BYREF
  void *v52; // [xsp+618h] [xbp-AD8h]
  _QWORD v53[5]; // [xsp+628h] [xbp-AC8h] BYREF
  void *v54; // [xsp+650h] [xbp-AA0h]
  __int64 v55; // [xsp+658h] [xbp-A98h] BYREF
  void *v56; // [xsp+6F8h] [xbp-9F8h]
  _QWORD v57[5]; // [xsp+708h] [xbp-9E8h] BYREF
  void *v58; // [xsp+730h] [xbp-9C0h]
  __int64 v59; // [xsp+738h] [xbp-9B8h] BYREF
  void *v60; // [xsp+7D8h] [xbp-918h]
  _QWORD v61[5]; // [xsp+7E8h] [xbp-908h] BYREF
  void *v62; // [xsp+810h] [xbp-8E0h]
  __int64 v63; // [xsp+818h] [xbp-8D8h] BYREF
  void *v64; // [xsp+8B8h] [xbp-838h]
  _QWORD v65[5]; // [xsp+8C8h] [xbp-828h] BYREF
  void *v66; // [xsp+8F0h] [xbp-800h]
  __int64 v67; // [xsp+8F8h] [xbp-7F8h] BYREF
  void *v68; // [xsp+998h] [xbp-758h]
  _QWORD v69[5]; // [xsp+9A8h] [xbp-748h] BYREF
  void *v70; // [xsp+9D0h] [xbp-720h]
  __int64 v71; // [xsp+9D8h] [xbp-718h] BYREF
  void *v72; // [xsp+A78h] [xbp-678h]
  _QWORD v73[5]; // [xsp+A88h] [xbp-668h] BYREF
  void *v74; // [xsp+AB0h] [xbp-640h]
  __int64 v75; // [xsp+AB8h] [xbp-638h] BYREF
  void *v76; // [xsp+B58h] [xbp-598h]
  _QWORD v77[5]; // [xsp+B68h] [xbp-588h] BYREF
  void *v78; // [xsp+B90h] [xbp-560h]
  __int64 v79; // [xsp+B98h] [xbp-558h] BYREF
  void *v80; // [xsp+C38h] [xbp-4B8h]
  _QWORD v81[5]; // [xsp+C48h] [xbp-4A8h] BYREF
  void *v82; // [xsp+C70h] [xbp-480h]
  __int64 v83; // [xsp+C78h] [xbp-478h] BYREF
  void *v84; // [xsp+D18h] [xbp-3D8h]
  _QWORD v85[5]; // [xsp+D28h] [xbp-3C8h] BYREF
  void *v86; // [xsp+D50h] [xbp-3A0h]
  __int64 v87; // [xsp+D58h] [xbp-398h] BYREF
  void *v88; // [xsp+DF8h] [xbp-2F8h]
  _QWORD v89[5]; // [xsp+E08h] [xbp-2E8h] BYREF
  void *v90; // [xsp+E30h] [xbp-2C0h]
  __int64 v91; // [xsp+E38h] [xbp-2B8h] BYREF
  void *v92; // [xsp+ED8h] [xbp-218h]
  _QWORD v93[5]; // [xsp+EE8h] [xbp-208h] BYREF
  void *v94; // [xsp+F10h] [xbp-1E0h]
  __int64 v95; // [xsp+F18h] [xbp-1D8h] BYREF
  void *v96; // [xsp+FB8h] [xbp-138h]
  _QWORD v97[5]; // [xsp+FC8h] [xbp-128h] BYREF
  void *v98; // [xsp+FF0h] [xbp-100h]
  __int64 v99; // [xsp+FF8h] [xbp-F8h] BYREF
  void *p; // [xsp+1098h] [xbp-58h]
  __int64 v101; // [xsp+10A8h] [xbp-48h]

  v101 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v0 = atomic_load(&icu_58::gLocaleCacheInitOnce);
  if ( v0 != 2 && icu_58::umtx_initImplPreInit(&icu_58::gLocaleCacheInitOnce) )
  {
    v1 = icu_58::UMemory::operator new[](0x10A8u);
    if ( v1 )
    {
      *v1 = 19;
      v1[1] = off_D312A0;
      v2 = (v1 + 1);
      v3 = v1;
      v1[6] = v1 + 7;
      v1[27] = 0;
      icu_58::Locale::init((v1 + 1), 0, 0);
      v3[29] = off_D312A0;
      v3 += 29;
      v3[5] = v3 + 6;
      v3[26] = 0;
      icu_58::Locale::init(v3, 0, 0);
      v3[28] = off_D312A0;
      v3[33] = v3 + 34;
      v3[54] = 0;
      icu_58::Locale::init((v3 + 28), 0, 0);
      v3[56] = off_D312A0;
      v3[61] = v3 + 62;
      v3[82] = 0;
      icu_58::Locale::init((v3 + 56), 0, 0);
      v3[84] = off_D312A0;
      v3[89] = v3 + 90;
      v3[110] = 0;
      icu_58::Locale::init((v3 + 84), 0, 0);
      v3[112] = off_D312A0;
      v3[117] = v3 + 118;
      v3[138] = 0;
      icu_58::Locale::init((v3 + 112), 0, 0);
      v3[140] = off_D312A0;
      v3[145] = v3 + 146;
      v3[166] = 0;
      icu_58::Locale::init((v3 + 140), 0, 0);
      v3[168] = off_D312A0;
      v3[173] = v3 + 174;
      v3[194] = 0;
      icu_58::Locale::init((v3 + 168), 0, 0);
      v3[196] = off_D312A0;
      v3[201] = v3 + 202;
      v3[222] = 0;
      icu_58::Locale::init((v3 + 196), 0, 0);
      v3[224] = off_D312A0;
      v3[229] = v3 + 230;
      v3[250] = 0;
      icu_58::Locale::init((v3 + 224), 0, 0);
      v3[252] = off_D312A0;
      v3[257] = v3 + 258;
      v3[278] = 0;
      icu_58::Locale::init((v3 + 252), 0, 0);
      v3[280] = off_D312A0;
      v3[285] = v3 + 286;
      v3[306] = 0;
      icu_58::Locale::init((v3 + 280), 0, 0);
      v3[308] = off_D312A0;
      v3[313] = v3 + 314;
      v3[334] = 0;
      icu_58::Locale::init((v3 + 308), 0, 0);
      v3[336] = off_D312A0;
      v3[341] = v3 + 342;
      v3[362] = 0;
      icu_58::Locale::init((v3 + 336), 0, 0);
      v3[364] = off_D312A0;
      v3[369] = v3 + 370;
      v3[390] = 0;
      icu_58::Locale::init((v3 + 364), 0, 0);
      v3[392] = off_D312A0;
      v3[397] = v3 + 398;
      v3[418] = 0;
      icu_58::Locale::init((v3 + 392), 0, 0);
      v3[420] = off_D312A0;
      v3[425] = v3 + 426;
      v3[446] = 0;
      icu_58::Locale::init((v3 + 420), 0, 0);
      v3[448] = off_D312A0;
      v3[453] = v3 + 454;
      v3[474] = 0;
      icu_58::Locale::init((v3 + 448), 0, 0);
      v3[476] = off_D312A0;
      v3[481] = v3 + 482;
      v3[502] = 0;
      icu_58::Locale::init((v3 + 476), 0, 0);
      icu_58::gLocaleCache = v2;
      _ucln_common_registerCleanup_58(5, locale_cleanup);
      icu_58::Locale::Locale(v97, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15613, 0, 0, 0);
      icu_58::Locale::operator=(icu_58::gLocaleCache + 4032, v97);
      v4 = p;
      v97[0] = off_D312A0;
      if ( p != v98 )
      {
        _uprv_free_58(p);
        v4 = v98;
      }
      p = 0;
      if ( v4 != &v99 )
      {
        _uprv_free_58(v4);
        v98 = 0;
      }
      icu_58::UObject::~UObject(v97);
      icu_58::Locale::Locale(v93, "en", 0, 0, 0);
      icu_58::Locale::operator=(icu_58::gLocaleCache, v93);
      v5 = v96;
      v93[0] = off_D312A0;
      if ( v96 != v94 )
      {
        _uprv_free_58(v96);
        v5 = v94;
      }
      v96 = 0;
      if ( v5 != &v95 )
      {
        _uprv_free_58(v5);
        v94 = 0;
      }
      icu_58::UObject::~UObject(v93);
      icu_58::Locale::Locale(v89, "fr", 0, 0, 0);
      icu_58::Locale::operator=(icu_58::gLocaleCache + 224, v89);
      v6 = v92;
      v89[0] = off_D312A0;
      if ( v92 != v90 )
      {
        _uprv_free_58(v92);
        v6 = v90;
      }
      v92 = 0;
      if ( v6 != &v91 )
      {
        _uprv_free_58(v6);
        v90 = 0;
      }
      icu_58::UObject::~UObject(v89);
      icu_58::Locale::Locale(v85, "de", 0, 0, 0);
      icu_58::Locale::operator=(icu_58::gLocaleCache + 448, v85);
      v7 = v88;
      v85[0] = off_D312A0;
      if ( v88 != v86 )
      {
        _uprv_free_58(v88);
        v7 = v86;
      }
      v88 = 0;
      if ( v7 != &v87 )
      {
        _uprv_free_58(v7);
        v86 = 0;
      }
      icu_58::UObject::~UObject(v85);
      icu_58::Locale::Locale(v81, "it", 0, 0, 0);
      icu_58::Locale::operator=(icu_58::gLocaleCache + 672, v81);
      v8 = v84;
      v81[0] = off_D312A0;
      if ( v84 != v82 )
      {
        _uprv_free_58(v84);
        v8 = v82;
      }
      v84 = 0;
      if ( v8 != &v83 )
      {
        _uprv_free_58(v8);
        v82 = 0;
      }
      icu_58::UObject::~UObject(v81);
      icu_58::Locale::Locale(v77, "ja", 0, 0, 0);
      icu_58::Locale::operator=(icu_58::gLocaleCache + 896, v77);
      v9 = v80;
      v77[0] = off_D312A0;
      if ( v80 != v78 )
      {
        _uprv_free_58(v80);
        v9 = v78;
      }
      v80 = 0;
      if ( v9 != &v79 )
      {
        _uprv_free_58(v9);
        v78 = 0;
      }
      icu_58::UObject::~UObject(v77);
      icu_58::Locale::Locale(v73, "ko", 0, 0, 0);
      icu_58::Locale::operator=(icu_58::gLocaleCache + 1120, v73);
      v10 = v76;
      v73[0] = off_D312A0;
      if ( v76 != v74 )
      {
        _uprv_free_58(v76);
        v10 = v74;
      }
      v76 = 0;
      if ( v10 != &v75 )
      {
        _uprv_free_58(v10);
        v74 = 0;
      }
      icu_58::UObject::~UObject(v73);
      icu_58::Locale::Locale(v69, "zh", 0, 0, 0);
      icu_58::Locale::operator=(icu_58::gLocaleCache + 1344, v69);
      v11 = v72;
      v69[0] = off_D312A0;
      if ( v72 != v70 )
      {
        _uprv_free_58(v72);
        v11 = v70;
      }
      v72 = 0;
      if ( v11 != &v71 )
      {
        _uprv_free_58(v11);
        v70 = 0;
      }
      icu_58::UObject::~UObject(v69);
      icu_58::Locale::Locale(v65, "fr", "FR", 0, 0);
      icu_58::Locale::operator=(icu_58::gLocaleCache + 1568, v65);
      v12 = v68;
      v65[0] = off_D312A0;
      if ( v68 != v66 )
      {
        _uprv_free_58(v68);
        v12 = v66;
      }
      v68 = 0;
      if ( v12 != &v67 )
      {
        _uprv_free_58(v12);
        v66 = 0;
      }
      icu_58::UObject::~UObject(v65);
      icu_58::Locale::Locale(v61, "de", "DE", 0, 0);
      icu_58::Locale::operator=(icu_58::gLocaleCache + 1792, v61);
      v13 = v64;
      v61[0] = off_D312A0;
      if ( v64 != v62 )
      {
        _uprv_free_58(v64);
        v13 = v62;
      }
      v64 = 0;
      if ( v13 != &v63 )
      {
        _uprv_free_58(v13);
        v62 = 0;
      }
      icu_58::UObject::~UObject(v61);
      icu_58::Locale::Locale(v57, "it", "IT", 0, 0);
      icu_58::Locale::operator=(icu_58::gLocaleCache + 2016, v57);
      v14 = v60;
      v57[0] = off_D312A0;
      if ( v60 != v58 )
      {
        _uprv_free_58(v60);
        v14 = v58;
      }
      v60 = 0;
      if ( v14 != &v59 )
      {
        _uprv_free_58(v14);
        v58 = 0;
      }
      icu_58::UObject::~UObject(v57);
      icu_58::Locale::Locale(v53, "ja", "JP", 0, 0);
      icu_58::Locale::operator=(icu_58::gLocaleCache + 2240, v53);
      v15 = v56;
      v53[0] = off_D312A0;
      if ( v56 != v54 )
      {
        _uprv_free_58(v56);
        v15 = v54;
      }
      v56 = 0;
      if ( v15 != &v55 )
      {
        _uprv_free_58(v15);
        v54 = 0;
      }
      icu_58::UObject::~UObject(v53);
      icu_58::Locale::Locale(v49, "ko", "KR", 0, 0);
      icu_58::Locale::operator=(icu_58::gLocaleCache + 2464, v49);
      v16 = v52;
      v49[0] = off_D312A0;
      if ( v52 != v50 )
      {
        _uprv_free_58(v52);
        v16 = v50;
      }
      v52 = 0;
      if ( v16 != &v51 )
      {
        _uprv_free_58(v16);
        v50 = 0;
      }
      icu_58::UObject::~UObject(v49);
      icu_58::Locale::Locale(v45, "zh", "CN", 0, 0);
      icu_58::Locale::operator=(icu_58::gLocaleCache + 2688, v45);
      v17 = v48;
      v45[0] = off_D312A0;
      if ( v48 != v46 )
      {
        _uprv_free_58(v48);
        v17 = v46;
      }
      v48 = 0;
      if ( v17 != &v47 )
      {
        _uprv_free_58(v17);
        v46 = 0;
      }
      icu_58::UObject::~UObject(v45);
      icu_58::Locale::Locale(v41, "zh", "TW", 0, 0);
      icu_58::Locale::operator=(icu_58::gLocaleCache + 2912, v41);
      v18 = v44;
      v41[0] = off_D312A0;
      if ( v44 != v42 )
      {
        _uprv_free_58(v44);
        v18 = v42;
      }
      v44 = 0;
      if ( v18 != &v43 )
      {
        _uprv_free_58(v18);
        v42 = 0;
      }
      icu_58::UObject::~UObject(v41);
      icu_58::Locale::Locale(v37, "en", "GB", 0, 0);
      icu_58::Locale::operator=(icu_58::gLocaleCache + 3136, v37);
      v19 = v40;
      v37[0] = off_D312A0;
      if ( v40 != v38 )
      {
        _uprv_free_58(v40);
        v19 = v38;
      }
      v40 = 0;
      if ( v19 != &v39 )
      {
        _uprv_free_58(v19);
        v38 = 0;
      }
      icu_58::UObject::~UObject(v37);
      icu_58::Locale::Locale(v33, "en", "US", 0, 0);
      icu_58::Locale::operator=(icu_58::gLocaleCache + 3360, v33);
      v20 = v36;
      v33[0] = off_D312A0;
      if ( v36 != v34 )
      {
        _uprv_free_58(v36);
        v20 = v34;
      }
      v36 = 0;
      if ( v20 != &v35 )
      {
        _uprv_free_58(v20);
        v34 = 0;
      }
      icu_58::UObject::~UObject(v33);
      icu_58::Locale::Locale(v29, "en", "CA", 0, 0);
      icu_58::Locale::operator=(icu_58::gLocaleCache + 3584, v29);
      v21 = v32;
      v29[0] = off_D312A0;
      if ( v32 != v30 )
      {
        _uprv_free_58(v32);
        v21 = v30;
      }
      v32 = 0;
      if ( v21 != &v31 )
      {
        _uprv_free_58(v21);
        v30 = 0;
      }
      icu_58::UObject::~UObject(v29);
      icu_58::Locale::Locale(v25, "fr", "CA", 0, 0);
      icu_58::Locale::operator=(icu_58::gLocaleCache + 3808, v25);
      v22 = v28;
      v25[0] = off_D312A0;
      if ( v28 != v26 )
      {
        _uprv_free_58(v28);
        v22 = v26;
      }
      v28 = 0;
      if ( v22 != &v27 )
      {
        _uprv_free_58(v22);
        v26 = 0;
      }
      icu_58::UObject::~UObject(v25);
      v23 = 0;
    }
    else
    {
      icu_58::gLocaleCache = 0;
      v23 = 7;
    }
    dword_11FF8BC = v23;
    icu_58::umtx_initImplPostInit(&icu_58::gLocaleCacheInitOnce);
  }
  return icu_58::gLocaleCache;
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);
// D312A0: using guessed type void (__fastcall *off_D312A0[2])(icu_58::Locale *__hidden this);
// 11F6F10: using guessed type __int64 icu_58::gLocaleCache;
// 11FF8B8: using guessed type int icu_58::gLocaleCacheInitOnce;
// 11FF8BC: using guessed type int dword_11FF8BC;

//----- (000000000042B304) ----------------------------------------------------
bool __fastcall icu_58::Locale::operator==(__int64 a1, __int64 a2)
{
  return __strcmp(*(a2 + 40), *(a1 + 40)) == 0;
}

//----- (000000000042C248) ----------------------------------------------------
_QWORD *__fastcall icu_58::Locale::clone(__int64 a1)
{
  _QWORD *result; // x0

  result = icu_58::UMemory::operator new(0xE0u);
  if ( result )
  {
    result[5] = result + 6;
    *result = off_D312A0;
    result[26] = 0;
    return icu_58::Locale::operator=(result, a1);
  }
  return result;
}
// D312A0: using guessed type void (__fastcall *off_D312A0[2])(icu_58::Locale *__hidden this);

//----- (000000000043E878) ----------------------------------------------------
__int64 icu_58::Locale::getKorea()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 2464;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}

//----- (000000000047B054) ----------------------------------------------------
__int64 __fastcall icu_58::Locale::getBaseName(__int64 a1)
{
  return *(a1 + 208);
}

//----- (00000000005CE224) ----------------------------------------------------
// Alternative name is '_ZN6icu_586LocaleC1EPKcS2_S2_S2_'
void __fastcall icu_58::Locale::Locale(__int64 a1, char *a2, char *a3, __int64 a4, char *a5)
{
  __int64 v6; // x22
  void *v10; // x27
  unsigned int v11; // w2
  void *v12; // x0
  unsigned int v13; // w24
  __int64 v14; // x25
  int v15; // w8
  const char *v16; // x23
  unsigned int v17; // w0
  __int64 v18; // x8
  int v19; // w9
  unsigned int v20; // w25
  char v21; // w21
  void *v22; // x0
  int v23; // [xsp+4h] [xbp-BCh] BYREF
  const char *v24; // [xsp+8h] [xbp-B8h] BYREF
  int v25; // [xsp+10h] [xbp-B0h]
  const char *v26; // [xsp+18h] [xbp-A8h] BYREF
  int v27; // [xsp+20h] [xbp-A0h]
  void *p; // [xsp+28h] [xbp-98h] BYREF
  int v29; // [xsp+30h] [xbp-90h]
  __int16 v30; // [xsp+34h] [xbp-8Ch] BYREF
  int v31; // [xsp+60h] [xbp-60h]
  __int64 v32; // [xsp+68h] [xbp-58h]

  v6 = a4;
  v10 = (a1 + 48);
  v32 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = off_D312A0;
  *(a1 + 40) = a1 + 48;
  *(a1 + 208) = 0;
  if ( !a2 && !a3 && !a4 )
  {
    icu_58::Locale::init(a1, 0, 0);
    return;
  }
  v23 = 0;
  if ( a2 )
  {
    v11 = __strlen(a2);
    if ( v11 > 0x15555555 )
    {
      v12 = *(a1 + 208);
      if ( v12 != *(a1 + 40) )
      {
        _uprv_free_58(v12);
        v12 = *(a1 + 40);
      }
      *(a1 + 208) = 0;
      if ( v12 != v10 )
      {
        _uprv_free_58(v12);
        *(a1 + 40) = v10;
      }
      *(a1 + 48) = 0;
      *(a1 + 8) = 0;
      *(a1 + 20) = 0;
      *(a1 + 26) = 0;
      *(a1 + 216) = 1;
      *(a1 + 32) = 0;
      return;
    }
  }
  else
  {
    v11 = 0;
  }
  v30 = 0;
  v29 = 40;
  p = &v30 + 1;
  v31 = 0;
  icu_58::CharString::append(&p, a2, v11, &v23);
  if ( a3 )
  {
    v13 = __strlen(a3);
    if ( v13 > 0x15555555 )
      goto LABEL_42;
    if ( v6 )
      goto LABEL_16;
LABEL_24:
    v16 = 0;
    goto LABEL_25;
  }
  v13 = 0;
  if ( !v6 )
    goto LABEL_24;
LABEL_16:
  v14 = v6 - 2;
  do
  {
    v15 = *(v14 + 2);
    ++v14;
  }
  while ( v15 == 95 );
  v16 = (v14 + 1);
  v17 = __strlen((v14 + 1));
  if ( v17 > 0x15555555 )
    goto LABEL_42;
  v18 = v17;
  do
  {
    LODWORD(v6) = v18;
    if ( v18 < 2 )
      break;
    v19 = *(v14 + v18--);
  }
  while ( v19 == 95 );
LABEL_25:
  if ( a5 )
  {
    v20 = __strlen(a5);
    if ( v20 > 0x15555555 )
      goto LABEL_42;
  }
  else
  {
    v20 = 0;
  }
  if ( v6 | v13 )
    icu_58::CharString::append(&p, 95, &v23);
  if ( v13 )
  {
    icu_58::StringPiece::StringPiece(&v26, a3);
    icu_58::CharString::append(&p, v26, v27, &v23);
  }
  if ( v6 )
  {
    icu_58::CharString::append(&p, 95, &v23);
    icu_58::CharString::append(&p, v16, v6, &v23);
  }
  if ( !v20 )
    goto LABEL_41;
  if ( __strchr(a5, 61) )
  {
    v21 = 64;
  }
  else
  {
    v21 = 95;
    icu_58::CharString::append(&p, 95, &v23);
    if ( v6 )
      goto LABEL_40;
  }
  icu_58::CharString::append(&p, v21, &v23);
LABEL_40:
  icu_58::StringPiece::StringPiece(&v24, a5);
  icu_58::CharString::append(&p, v24, v25, &v23);
LABEL_41:
  if ( v23 < 1 )
  {
    icu_58::Locale::init(a1, p, 0);
    if ( !v30 )
      return;
    goto LABEL_47;
  }
LABEL_42:
  v22 = *(a1 + 208);
  if ( v22 != *(a1 + 40) )
  {
    _uprv_free_58(v22);
    v22 = *(a1 + 40);
  }
  *(a1 + 208) = 0;
  if ( v22 != v10 )
  {
    _uprv_free_58(v22);
    *(a1 + 40) = v10;
  }
  *(a1 + 48) = 0;
  *(a1 + 8) = 0;
  *(a1 + 20) = 0;
  *(a1 + 26) = 0;
  *(a1 + 216) = 1;
  *(a1 + 32) = 0;
  if ( v30 )
LABEL_47:
    _uprv_free_58(p);
}
// D312A0: using guessed type void (__fastcall *off_D312A0[2])(icu_58::Locale *__hidden this);

//----- (00000000005EB064) ----------------------------------------------------
__int64 icu_58::Locale::getSimplifiedChinese()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 2688;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}

//----- (00000000005F4D60) ----------------------------------------------------
char *__fastcall icu_58::Locale::getKeywordValue(__int64 a1, const char *a2, char *a3, int a4, int *a5)
{
  return _uloc_getKeywordValue_58(*(a1 + 40), a2, a3, a4, a5);
}

//----- (00000000005FB1AC) ----------------------------------------------------
__int64 __fastcall icu_58::Locale::operator=(__int64 a1, __int64 a2)
{
  void *v3; // x0
  const char *v5; // x1
  size_t v6; // x0
  const char *v7; // x0

  if ( a1 != a2 )
  {
    v3 = *(a1 + 208);
    if ( v3 != *(a1 + 40) )
    {
      _uprv_free_58(v3);
      v3 = *(a1 + 40);
    }
    *(a1 + 208) = 0;
    if ( v3 != (a1 + 48) )
    {
      _uprv_free_58(v3);
      v3 = (a1 + 48);
      *(a1 + 40) = a1 + 48;
    }
    v5 = *(a2 + 40);
    if ( v5 != (a2 + 48) )
    {
      v6 = __strlen(*(a2 + 40));
      v3 = _uprv_malloc_58(v6 + 1);
      *(a1 + 40) = v3;
      if ( !v3 )
        return a1;
      v5 = *(a2 + 40);
    }
    __strcpy(v3, v5);
    v7 = *(a2 + 208);
    if ( v7 == *(a2 + 40) )
    {
      *(a1 + 208) = *(a1 + 40);
    }
    else if ( v7 )
    {
      *(a1 + 208) = _uprv_strdup_58(v7);
    }
    ____strcpy_chk(a1 + 8, a2 + 8, 12);
    ____strcpy_chk(a1 + 20, a2 + 20, 6);
    ____strcpy_chk(a1 + 26, a2 + 26, 4);
    *(a1 + 32) = *(a2 + 32);
    *(a1 + 216) = *(a2 + 216);
  }
  return a1;
}
// 182A00: using guessed type __int64 __fastcall ____strcpy_chk(_QWORD, _QWORD, _QWORD);

//----- (00000000005FDE4C) ----------------------------------------------------
void *__fastcall icu_58::Locale::getISO3Country(__int64 a1)
{
  return _uloc_getISO3Country_58(*(a1 + 40));
}

//----- (00000000006033E8) ----------------------------------------------------
// Alternative name is '_ZN6icu_586LocaleC1ERKS0_'
__int64 __fastcall icu_58::Locale::Locale(__int64 a1, __int64 a2)
{
  *(a1 + 40) = a1 + 48;
  *(a1 + 208) = 0;
  *a1 = off_D312A0;
  return icu_58::Locale::operator=(a1, a2);
}
// D312A0: using guessed type void (__fastcall *off_D312A0[2])(icu_58::Locale *__hidden this);

//----- (000000000061BE78) ----------------------------------------------------
__int64 __usercall icu_58::Locale::createCanonical@<X0>(char *a1@<X0>, __int64 a2@<X8>)
{
  icu_58::Locale::Locale(a2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15613, 0, 0, 0);
  return icu_58::Locale::init(a2, a1, 1);
}

//----- (000000000062104C) ----------------------------------------------------
unsigned __int64 __fastcall icu_58::Locale::hashCode(__int64 a1)
{
  const char *v1; // x19
  int v2; // w1

  v1 = *(a1 + 40);
  v2 = __strlen(v1);
  return _ustr_hashCharsN_58(v1, v2);
}

//----- (0000000000621728) ----------------------------------------------------
__int64 icu_58::Locale::getChina()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 2688;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}

//----- (00000000006245F4) ----------------------------------------------------
__int64 __usercall icu_58::Locale::createFromName@<X0>(char *a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v5; // x20
  int v6; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v7; // [xsp+8h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 )
  {
    icu_58::Locale::Locale(a2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15613, 0, 0, 0);
    return icu_58::Locale::init(a2, a1, 0);
  }
  else
  {
    _umtx_lock_58(&icu_58::gDefaultLocaleMutex);
    v5 = icu_58::gDefaultLocale;
    _umtx_unlock_58(&icu_58::gDefaultLocaleMutex);
    if ( !v5 )
    {
      v6 = 0;
      v5 = icu_58::locale_set_default_internal(0, &v6);
    }
    a2[5] = a2 + 6;
    *a2 = off_D312A0;
    a2[26] = 0;
    return icu_58::Locale::operator=(a2, v5);
  }
}
// D312A0: using guessed type void (__fastcall *off_D312A0[2])(icu_58::Locale *__hidden this);
// 11EF120: using guessed type pthread_mutex_t icu_58::gDefaultLocaleMutex;
// 11F6610: using guessed type __int64 icu_58::gDefaultLocale;

//----- (0000000000625048) ----------------------------------------------------
void *icu_58::Locale::getStaticClassID()
{
  return &str_120A9D0;
}

//----- (0000000000639E84) ----------------------------------------------------
__int64 icu_58::Locale::getFrench()
{
  __int64 LocaleCache; // x0

  LocaleCache = icu_58::Locale::getLocaleCache();
  return LocaleCache + 224LL * (LocaleCache != 0);
}

//----- (00000000006402A8) ----------------------------------------------------
__int64 icu_58::Locale::getFrance()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 1568;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}

//----- (000000000064410C) ----------------------------------------------------
void __fastcall icu_58::Locale::setToBogus(__int64 a1)
{
  void *v2; // x0

  v2 = *(a1 + 208);
  if ( v2 != *(a1 + 40) )
  {
    _uprv_free_58(v2);
    v2 = *(a1 + 40);
  }
  *(a1 + 208) = 0;
  if ( v2 != (a1 + 48) )
  {
    _uprv_free_58(v2);
    *(a1 + 40) = a1 + 48;
  }
  *(a1 + 48) = 0;
  *(a1 + 8) = 0;
  *(a1 + 20) = 0;
  *(a1 + 26) = 0;
  *(a1 + 216) = 1;
  *(a1 + 32) = 0;
}

//----- (0000000000664104) ----------------------------------------------------
__int64 icu_58::Locale::getTraditionalChinese()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 2912;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}

//----- (00000000006C9C64) ----------------------------------------------------
__int64 icu_58::Locale::getCanada()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 3584;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}

//----- (00000000006CE274) ----------------------------------------------------
__int64 icu_58::Locale::getDefault()
{
  __int64 v0; // x19
  int v2; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v3; // [xsp+8h] [xbp-28h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  _umtx_lock_58(&icu_58::gDefaultLocaleMutex);
  v0 = icu_58::gDefaultLocale;
  _umtx_unlock_58(&icu_58::gDefaultLocaleMutex);
  if ( !v0 )
  {
    v2 = 0;
    return icu_58::locale_set_default_internal(0, &v2);
  }
  return v0;
}
// 11EF120: using guessed type pthread_mutex_t icu_58::gDefaultLocaleMutex;
// 11F6610: using guessed type __int64 icu_58::gDefaultLocale;

//----- (00000000006DB438) ----------------------------------------------------
__int64 icu_58::Locale::getUS()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 3360;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}

//----- (00000000006E510C) ----------------------------------------------------
__int64 __fastcall icu_58::Locale::setFromPOSIXID(__int64 a1, char *a2)
{
  return icu_58::Locale::init(a1, a2, 1);
}

//----- (00000000006F98DC) ----------------------------------------------------
__int64 icu_58::Locale::getJapanese()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 896;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}

//----- (000000000070D7A0) ----------------------------------------------------
void __fastcall icu_58::Locale::~Locale(icu_58::UObject *a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x8

  v2 = *(a1 + 26);
  v3 = *(a1 + 5);
  *a1 = off_D312A0;
  if ( v2 != v3 )
  {
    _uprv_free_58(v2);
    v2 = *(a1 + 5);
  }
  *(a1 + 26) = 0;
  if ( v2 != (a1 + 48) )
  {
    _uprv_free_58(v2);
    *(a1 + 5) = 0;
  }
  icu_58::UObject::~UObject(a1);
  icu_58::UMemory::operator delete(a1);
}
// 6017D4: using guessed type void icu_58::UObject::~UObject(icu_58::UObject *__hidden this);
// D312A0: using guessed type void (__fastcall *off_D312A0[2])(icu_58::Locale *__hidden this);

//----- (0000000000710528) ----------------------------------------------------
__int64 icu_58::Locale::getKorean()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 1120;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}

//----- (00000000007E05BC) ----------------------------------------------------
// Alternative name is '_ZN6icu_586LocaleC1Ev'
__int64 __fastcall icu_58::Locale::Locale(_QWORD *a1)
{
  a1[5] = a1 + 6;
  *a1 = off_D312A0;
  a1[26] = 0;
  return icu_58::Locale::init(a1, 0, 0);
}
// D312A0: using guessed type void (__fastcall *off_D312A0[2])(icu_58::Locale *__hidden this);

//----- (00000000007E21F8) ----------------------------------------------------
char *__fastcall icu_58::Locale::createKeywords(__int64 a1, int *a2)
{
  const char *v3; // x21
  char *v4; // x20
  char *v5; // x0
  int Keywords_58; // w0
  int v7; // w21
  __int64 v8; // x0
  _BYTE v10[256]; // [xsp+8h] [xbp-138h] BYREF
  __int64 v11; // [xsp+108h] [xbp-38h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 40);
  v4 = __strchr(v3, 64);
  v5 = __strchr(v3, 61);
  if ( v4 )
  {
    if ( v5 <= v4 )
    {
      v4 = 0;
      *a2 = 3;
    }
    else
    {
      Keywords_58 = _locale_getKeywords_58(v4 + 1, 64, v10, 256, 0, 0, 0, 0, a2);
      if ( Keywords_58 )
      {
        v7 = Keywords_58;
        v8 = icu_58::UMemory::operator new(0xD0u);
        v4 = v8;
        if ( v8 )
          ___ZN6icu_5818KeywordEnumerationC2EPKciiR10UErrorCode(v8, v10, v7, 0, a2);
      }
      else
      {
        return 0;
      }
    }
  }
  return v4;
}

//----- (00000000007F8590) ----------------------------------------------------
__int64 icu_58::Locale::getItaly()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 2016;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}

//----- (000000000089B698) ----------------------------------------------------
// Alternative name is '_ZN6icu_586LocaleC1ENS0_11ELocaleTypeE'
void __fastcall icu_58::Locale::Locale(__int64 a1)
{
  void *v1; // x20
  void *v3; // x0

  v1 = (a1 + 48);
  *(a1 + 40) = a1 + 48;
  *a1 = off_D312A0;
  *(a1 + 208) = 0;
  _uprv_free_58(0);
  v3 = *(a1 + 40);
  *(a1 + 208) = 0;
  if ( v3 != v1 )
  {
    _uprv_free_58(v3);
    *(a1 + 40) = v1;
  }
  *(a1 + 48) = 0;
  *(a1 + 8) = 0;
  *(a1 + 20) = 0;
  *(a1 + 26) = 0;
  *(a1 + 216) = 1;
  *(a1 + 32) = 0;
}
// D312A0: using guessed type void (__fastcall *off_D312A0[2])(icu_58::Locale *__hidden this);

//----- (000000000089C84C) ----------------------------------------------------
__int64 icu_58::Locale::getEnglish()
{
  return icu_58::Locale::getLocaleCache();
}

//----- (00000000008BE780) ----------------------------------------------------
void *__fastcall icu_58::Locale::getISO3Language(__int64 a1)
{
  return _uloc_getISO3Language_58(*(a1 + 40));
}

//----- (00000000008C90A0) ----------------------------------------------------
__int64 icu_58::Locale::getItalian()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 672;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}

//----- (00000000008FE9C4) ----------------------------------------------------
__int64 icu_58::Locale::getGerman()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 448;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}

//----- (00000000009086E4) ----------------------------------------------------
__int64 __fastcall icu_58::Locale::setDefault(__int64 result, int *a2)
{
  if ( *a2 <= 0 )
    return icu_58::locale_set_default_internal(*(result + 40), a2);
  return result;
}

//----- (000000000093EC48) ----------------------------------------------------
void *icu_58::Locale::getDynamicClassID()
{
  return &str_120A9D0;
}

//----- (00000000009569D8) ----------------------------------------------------
__int64 icu_58::Locale::getUK()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 3136;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}

//----- (000000000095C3EC) ----------------------------------------------------
__int64 icu_58::Locale::getCanadaFrench()
{
  __int64 LocaleCache; // x0
  __int64 v1; // x8

  LocaleCache = icu_58::Locale::getLocaleCache();
  v1 = 3808;
  if ( !LocaleCache )
    v1 = 0;
  return LocaleCache + v1;
}
