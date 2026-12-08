//
// Group: icu_58CjkBreakEngine
// Total functions: 4
//

//----- (00000000002633C8) ----------------------------------------------------
// Alternative name is '_ZN6icu_5814CjkBreakEngineD1Ev'
void __fastcall icu_58::CjkBreakEngine::~CjkBreakEngine(icu_58::LanguageBreakEngine *a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 57);
  *a1 = off_D24B08;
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
// D24B08: using guessed type void (__fastcall *off_D24B08[2])(icu_58::CjkBreakEngine *__hidden this);
// D62308: using guessed type void (__fastcall *off_D62308[2])(icu_58::DictionaryBreakEngine *__hidden this);

//----- (000000000054ED58) ----------------------------------------------------
void __fastcall icu_58::CjkBreakEngine::~CjkBreakEngine(icu_58::LanguageBreakEngine *a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 57);
  *a1 = off_D24B08;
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
// D24B08: using guessed type void (__fastcall *off_D24B08[2])(icu_58::CjkBreakEngine *__hidden this);
// D62308: using guessed type void (__fastcall *off_D62308[2])(icu_58::DictionaryBreakEngine *__hidden this);

//----- (000000000058A9B0) ----------------------------------------------------
__int64 __fastcall icu_58::CjkBreakEngine::divideUpDictionaryRange(__int64 a1, __int64 a2, int a3, int a4, _DWORD *a5)
{
  int v5; // w23
  bool v6; // vf
  int v7; // w3
  int v9; // w26
  __int64 v12; // x1
  int v13; // w22
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x28
  int NativeIndex_58; // w25
  unsigned int v19; // w0
  unsigned int v20; // w9
  int v21; // w8
  unsigned __int8 v22; // w0
  int v23; // w11
  int v24; // w9
  int v25; // w8
  int v26; // w0
  int v27; // w23
  int v28; // w8
  __int64 v29; // x24
  int v30; // w26
  int v31; // w25
  int v32; // w8
  int v33; // w8
  int v34; // w1
  int v35; // w8
  int v36; // w8
  int i; // w20
  int v38; // w8
  int j; // w20
  int v40; // w8
  __int64 v41; // x25
  _BOOL4 v42; // w26
  int v43; // w27
  _BOOL4 v44; // w22
  int v45; // w28
  int v46; // w0
  __int64 v47; // x22
  __int64 v48; // x24
  int v49; // w8
  int v50; // w10
  int v51; // w11
  int v52; // w28
  __int16 v53; // w0
  unsigned int v54; // w26
  int v55; // w0
  int v56; // w28
  int v57; // w8
  __int16 v58; // w0
  int v59; // w0
  int v60; // w8
  int v61; // w9
  int v62; // w10
  void *v63; // x20
  int v64; // w24
  int v65; // w9
  int v66; // w8
  int v67; // w8
  __int64 v68; // x0
  __int64 v69; // x23
  __int64 v70; // x0
  int v71; // w8
  int v72; // w8
  int v73; // w10
  int v74; // w25
  char v75; // w8
  int v76; // w24
  __int16 v77; // w8
  unsigned int v78; // w26
  int v79; // w0
  int v80; // w8
  int v81; // w3
  __int64 v82; // x22
  int v83; // w8
  int v84; // w20
  int v85; // w8
  int v86; // w9
  int v87; // w10
  unsigned int v88; // w10
  int v89; // w9
  int v90; // w19
  int v91; // w9
  int v92; // w8
  int v93; // w8
  __int64 k; // x19
  int v95; // w1
  int v96; // w8
  int v97; // w9
  _DWORD *v99; // [xsp+18h] [xbp-2C8h]
  int v100; // [xsp+20h] [xbp-2C0h]
  __int64 v101; // [xsp+30h] [xbp-2B0h]
  char v102[8]; // [xsp+40h] [xbp-2A0h] BYREF
  int v103; // [xsp+48h] [xbp-298h]
  int v104; // [xsp+4Ch] [xbp-294h]
  __int64 v105; // [xsp+58h] [xbp-288h]
  _OWORD p[9]; // [xsp+60h] [xbp-280h] BYREF
  char v107[8]; // [xsp+F8h] [xbp-1E8h] BYREF
  int v108; // [xsp+100h] [xbp-1E0h]
  _DWORD *v109; // [xsp+110h] [xbp-1D0h]
  char v110[8]; // [xsp+118h] [xbp-1C8h] BYREF
  int v111; // [xsp+120h] [xbp-1C0h]
  __int64 v112; // [xsp+130h] [xbp-1B0h]
  char v113[8]; // [xsp+138h] [xbp-1A8h] BYREF
  int v114; // [xsp+140h] [xbp-1A0h]
  int v115; // [xsp+144h] [xbp-19Ch]
  __int64 v116; // [xsp+150h] [xbp-190h]
  char v117[8]; // [xsp+158h] [xbp-188h] BYREF
  int v118; // [xsp+160h] [xbp-180h]
  int v119; // [xsp+164h] [xbp-17Ch]
  __int64 v120; // [xsp+170h] [xbp-170h]
  int v121; // [xsp+17Ch] [xbp-164h] BYREF
  void (__fastcall **v122)(icu_58::UnicodeString *__hidden); // [xsp+180h] [xbp-160h] BYREF
  unsigned __int16 v123; // [xsp+188h] [xbp-158h]
  int v124; // [xsp+18Ch] [xbp-154h]
  void (__fastcall **v125)(icu_58::UnicodeString *__hidden); // [xsp+1C0h] [xbp-120h] BYREF
  __int16 v126; // [xsp+1C8h] [xbp-118h]
  void (__fastcall **v127)(icu_58::UnicodeString *__hidden); // [xsp+200h] [xbp-E0h] BYREF
  unsigned __int16 v128; // [xsp+208h] [xbp-D8h]
  int v129; // [xsp+20Ch] [xbp-D4h]
  void (__fastcall **v130)(icu_58::UnicodeString *__hidden); // [xsp+240h] [xbp-A0h] BYREF
  unsigned __int16 v131; // [xsp+248h] [xbp-98h]
  int v132; // [xsp+24Ch] [xbp-94h]
  __int64 v133; // [xsp+280h] [xbp-60h]

  v5 = a4;
  v6 = __OFSUB__(a4, a3);
  v7 = a4 - a3;
  v133 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (v7 < 0) ^ v6 | (v7 == 0) )
    return 0;
  v131 = 2;
  v121 = 0;
  v130 = off_D73458;
  v9 = a3;
  if ( (*(a2 + 8) & 4) != 0 )
  {
    v14 = *(a2 + 32);
    v12 = a3;
    if ( v14 <= a3 && *(a2 + 16) >= v5 && v5 - v14 <= *(a2 + 28) )
    {
      icu_58::UnicodeString::setTo(&v130, 0, *(a2 + 48) + 2LL * a3 - 2 * v14, v7);
      v16 = 0;
      goto LABEL_34;
    }
  }
  else
  {
    v12 = a3;
  }
  _utext_setNativeIndex_58(a2, v12);
  if ( _utext_nativeLength_58(a2) < v5 )
    v5 = _utext_nativeLength_58(a2);
  v15 = icu_58::UMemory::operator new(0x20u);
  if ( !v15 )
    goto LABEL_13;
  v16 = v15;
  icu_58::UVector32::UVector32(v15, &v121);
  if ( v121 <= 0 )
  {
    v17 = a1;
  }
  else
  {
    (*(*v16 + 8LL))(v16);
    if ( v121 > 0 )
      goto LABEL_13;
    v17 = a1;
    v16 = 0;
  }
  while ( _utext_getNativeIndex_58(a2) < v5 )
  {
    NativeIndex_58 = _utext_getNativeIndex_58(a2);
    v19 = _utext_next32_58(a2);
    icu_58::UnicodeString::append(&v130, v19);
    v20 = v131;
    v21 = *(v16 + 8);
    while ( 1 )
    {
      v23 = v20;
      v24 = v20 >> 5;
      if ( v23 < 0 )
        v24 = v132;
      if ( v21 >= v24 )
        break;
      if ( v21 >= -1 && *(v16 + 12) > v21
        || (v22 = icu_58::UVector32::expandCapacity(v16, v21 + 1, &v121), v21 = *(v16 + 8), v22) )
      {
        *(*(v16 + 24) + 4LL * v21) = NativeIndex_58;
        v21 = *(v16 + 8) + 1;
        *(v16 + 8) = v21;
      }
      v20 = v131;
    }
  }
  v25 = *(v16 + 8);
  a1 = v17;
  if ( v25 < -1 || *(v16 + 12) <= v25 )
  {
    if ( !icu_58::UVector32::expandCapacity(v16, v25 + 1, &v121) )
      goto LABEL_34;
    v25 = *(v16 + 8);
  }
  *(*(v16 + 24) + 4LL * v25) = v5;
  ++*(v16 + 8);
LABEL_34:
  v99 = a5;
  v100 = v9;
  if ( (*(**(a1 + 464) + 80LL))(*(a1 + 464), &v130, &v121) )
    goto LABEL_35;
  v127 = off_D73458;
  v128 = 2;
  v68 = icu_58::UMemory::operator new(0x20u);
  v69 = v68;
  if ( v68 )
    icu_58::UVector32::UVector32(v68, &v121);
  if ( !v69 && v121 <= 0 )
  {
    v121 = 7;
    goto LABEL_161;
  }
  if ( v121 > 0 )
  {
    if ( v69 )
      (*(*v69 + 8LL))(v69);
LABEL_161:
    icu_58::UnicodeString::~UnicodeString(&v127);
    v13 = 0;
    if ( v16 )
      goto LABEL_255;
    goto LABEL_256;
  }
  v72 = v132;
  v125 = off_D73458;
  v122 = off_D73458;
  v73 = v131 >> 5;
  if ( (v131 & 0x8000u) != 0 )
    v73 = v132;
  v126 = 2;
  v123 = 2;
  if ( v73 <= 0 )
  {
    v88 = v131 >> 31;
    v89 = v131 >> 5;
    if ( v16 )
      goto LABEL_214;
    goto LABEL_218;
  }
  v74 = 0;
  v75 = 2;
  v76 = 0;
  while ( 2 )
  {
    if ( (v75 & 1) != 0 )
      v77 = 2;
    else
      v77 = v75 & 0x1F;
    v126 = v77;
    v78 = icu_58::UnicodeString::char32At(&v130, v74);
    do
    {
      icu_58::UnicodeString::append(&v125, v78);
      v79 = icu_58::UnicodeString::moveIndex32(&v130, v76, 1);
      v76 = v79;
      v80 = v131 >> 5;
      if ( (v131 & 0x8000u) != 0 )
        v80 = v132;
      if ( v79 == v80 )
        break;
      v78 = icu_58::UnicodeString::char32At(&v130, v79);
    }
    while ( !(*(**(a1 + 464) + 104LL))(*(a1 + 464), *(a1 + 464), v78) );
    (*(**(a1 + 464) + 24LL))(*(a1 + 464), &v125, &v122, &v121);
    if ( (v123 & 0x8000u) == 0 )
      v81 = v123 >> 5;
    else
      v81 = v124;
    icu_58::UnicodeString::doAppend(&v127, &v122, 0, v81);
    v82 = a1;
    if ( v16 )
    {
      v9 = v100;
      if ( v74 < 0 )
      {
        v84 = 0;
      }
      else
      {
        v83 = *(v16 + 8);
        v84 = 0;
        if ( v83 >= 1 && v83 > v74 )
          v84 = *(*(v16 + 24) + 4LL * v74);
      }
    }
    else
    {
      v9 = v100;
      v84 = v74 + v100;
    }
    do
    {
      v85 = *(v69 + 8);
      v86 = v128 >> 5;
      if ( (v128 & 0x8000u) != 0 )
        v86 = v129;
      if ( v85 >= v86 )
        break;
      if ( v85 < -1 || *(v69 + 12) <= v85 )
      {
        if ( !icu_58::UVector32::expandCapacity(v69, v85 + 1, &v121) )
          continue;
        v85 = *(v69 + 8);
      }
      *(*(v69 + 24) + 4LL * v85) = v84;
      ++*(v69 + 8);
    }
    while ( v121 < 1 );
    v72 = v132;
    v87 = v131 >> 5;
    if ( (v131 & 0x8000u) != 0 )
      v87 = v132;
    if ( v76 < v87 )
    {
      v75 = v126;
      v74 = v76;
      a1 = v82;
      continue;
    }
    break;
  }
  v88 = v131 >> 31;
  a1 = v82;
  v89 = v131 >> 5;
  if ( !v16 )
  {
LABEL_218:
    if ( !v88 )
      v72 = v89;
    v90 = v72 + v9;
    goto LABEL_225;
  }
LABEL_214:
  if ( (v88 & 1) != 0 )
  {
    if ( v72 < 0 )
    {
      v90 = 0;
      goto LABEL_225;
    }
  }
  else
  {
    v72 = v89;
  }
  v91 = *(v16 + 8);
  v90 = 0;
  if ( v91 >= 1 && v91 > v72 )
    v90 = *(*(v16 + 24) + 4LL * v72);
LABEL_225:
  v92 = *(v69 + 8);
  if ( v92 >= -1 && *(v69 + 12) > v92 )
  {
LABEL_229:
    *(*(v69 + 24) + 4LL * v92) = v90;
    ++*(v69 + 8);
  }
  else if ( icu_58::UVector32::expandCapacity(v69, v92 + 1, &v121) )
  {
    v92 = *(v69 + 8);
    goto LABEL_229;
  }
  if ( v16 )
    (*(*v16 + 8LL))(v16);
  icu_58::UnicodeString::moveFrom(&v130, &v127);
  icu_58::UnicodeString::~UnicodeString(&v122);
  icu_58::UnicodeString::~UnicodeString(&v125);
  icu_58::UnicodeString::~UnicodeString(&v127);
  v16 = v69;
LABEL_35:
  v26 = icu_58::UnicodeString::countChar32(&v130, 0, 0x7FFFFFFF);
  v27 = v26;
  v28 = v131 >> 5;
  if ( (v131 & 0x8000u) != 0 )
    v28 = v132;
  if ( v26 != v28 )
  {
    v29 = v16;
    if ( v16 )
      goto LABEL_39;
    v70 = icu_58::UMemory::operator new(0x20u);
    v29 = v70;
    if ( v70 )
      icu_58::UVector32::UVector32(v70, &v121);
    if ( v121 > 0 )
    {
      if ( v29 )
      {
        (*(*v29 + 8LL))(v29);
        if ( v121 <= 0 )
        {
          v29 = 0;
          goto LABEL_39;
        }
      }
LABEL_13:
      v13 = 0;
      goto LABEL_256;
    }
    if ( !v29 )
    {
      v13 = 0;
      v121 = 7;
      goto LABEL_256;
    }
LABEL_39:
    v30 = 0;
    v31 = 0;
    if ( v16 )
      goto LABEL_47;
LABEL_42:
    v32 = *(v29 + 8);
    if ( v32 < -1 || *(v29 + 12) <= v32 )
    {
      if ( !icu_58::UVector32::expandCapacity(v29, v32 + 1, &v121) )
        goto LABEL_53;
      v32 = *(v29 + 8);
    }
    *(*(v29 + 24) + 4LL * v32) = v30 + v100;
    ++*(v29 + 8);
    while ( 1 )
    {
LABEL_53:
      v35 = v131 >> 5;
      if ( (v131 & 0x8000u) != 0 )
        v35 = v132;
      if ( v30 == v35 )
        break;
      ++v31;
      v30 = icu_58::UnicodeString::moveIndex32(&v130, v30, 1);
      if ( !v16 )
        goto LABEL_42;
LABEL_47:
      if ( v30 < 0 )
      {
        v34 = 0;
      }
      else
      {
        v33 = *(v29 + 8);
        v34 = 0;
        if ( v33 >= 1 && v33 > v30 )
          v34 = *(*(v29 + 24) + 4LL * v30);
      }
      icu_58::UVector32::setElementAt(v29, v34, v31);
    }
    v16 = v29;
  }
  icu_58::UVector32::UVector32(v117, v27 + 1, &v121);
  v36 = v118;
  if ( v118 >= -1 && v119 > v118 )
  {
LABEL_61:
    *(v120 + 4LL * v36) = 0;
    ++v118;
  }
  else if ( icu_58::UVector32::expandCapacity(v117, v118 + 1, &v121) )
  {
    v36 = v118;
    goto LABEL_61;
  }
  v101 = a1;
  if ( v27 >= 1 )
  {
    for ( i = v27; i; --i )
    {
      v38 = v118;
      if ( v118 < -1 || v119 <= v118 )
      {
        if ( !icu_58::UVector32::expandCapacity(v117, v118 + 1, &v121) )
          continue;
        v38 = v118;
      }
      *(v120 + 4LL * v38) = -1;
      ++v118;
    }
  }
  icu_58::UVector32::UVector32(v113, v27 + 1, &v121);
  if ( (v27 & 0x80000000) == 0 )
  {
    for ( j = v27 + 1; j; --j )
    {
      v40 = v114;
      if ( v114 < -1 || v115 <= v114 )
      {
        if ( !icu_58::UVector32::expandCapacity(v113, v114 + 1, &v121) )
          continue;
        v40 = v114;
      }
      *(v116 + 4LL * v40) = -1;
      ++v114;
    }
  }
  icu_58::UVector32::UVector32(v110, v27, &v121);
  icu_58::UVector32::setSize(v110, v27);
  icu_58::UVector32::UVector32(v107, v27, &v121);
  icu_58::UVector32::setSize(v107, v27);
  memset(p, 0, sizeof(p));
  HIDWORD(p[0]) = 144;
  LODWORD(p[0]) = 878368812;
  _utext_openUnicodeString_58(p, &v130, &v121);
  if ( v27 >= 1 )
  {
    v41 = 0;
    v42 = 0;
    v43 = 0;
    do
    {
      if ( v118 >= 1 && v41 < v118 && *(v120 + 4 * v41) == -1 )
      {
        v44 = v42;
        goto LABEL_81;
      }
      _utext_setNativeIndex_58(p, v43);
      v45 = (*(**(v101 + 456) + 16LL))(*(v101 + 456), p, 20, v27, 0, v109, v112, 0);
      if ( v45 && v108 >= 1 && *v109 == 1
        || (v46 = icu_58::UnicodeString::char32At(&v130, v43), icu_58::UnicodeSet::contains(v101 + 104, v46)) )
      {
        if ( v45 >= 1 )
          goto LABEL_92;
      }
      else
      {
        icu_58::UVector32::setElementAt(v110, 255, v45);
        icu_58::UVector32::setElementAt(v107, 1, v45++);
        if ( v45 >= 1 )
        {
LABEL_92:
          v47 = 0;
          v48 = v45;
          do
          {
            v49 = 0;
            if ( v118 >= 1 && v41 < v118 )
              v49 = *(v120 + 4 * v41);
            v50 = 0;
            if ( v111 >= 1 && v47 < v111 )
              v50 = *(v112 + 4 * v47);
            v51 = 0;
            if ( v108 >= 1 && v47 < v108 )
              v51 = v109[v47];
            v52 = v51 + v41;
            if ( v51 + v41 >= 0 && v118 >= 1 && v118 > v52 && (v50 + v49) < *(v120 + 4LL * v52) )
            {
              icu_58::UVector32::setElementAt(v117, v50 + v49, v52);
              icu_58::UVector32::setElementAt(v113, v41, v52);
            }
            ++v47;
          }
          while ( v48 != v47 );
        }
      }
      v53 = icu_58::UnicodeString::char32At(&v130, v43);
      if ( v53 == 12539 || (v53 - 12449) >= 0x5Eu )
      {
        v44 = (v53 + 154) < 0x3Au;
        if ( v42 || (v53 + 154) >= 0x3Au )
          goto LABEL_81;
      }
      else
      {
        v44 = 1;
        if ( v42 )
          goto LABEL_81;
      }
      v54 = 1;
      v55 = icu_58::UnicodeString::moveIndex32(&v130, v43, 1);
      v56 = v55;
      v57 = v131 >> 5;
      if ( (v131 & 0x8000u) != 0 )
        v57 = v132;
      if ( v55 < v57 )
      {
        v54 = 1;
        while ( 1 )
        {
          v58 = icu_58::UnicodeString::char32At(&v130, v56);
          if ( (v58 + 154) >= 0x3Au && (v58 == 12539 || (v58 - 12449) >= 0x5Eu) )
            break;
          v59 = icu_58::UnicodeString::moveIndex32(&v130, v56, 1);
          ++v54;
          v56 = v59;
          v60 = v131 >> 5;
          if ( (v131 & 0x8000u) != 0 )
            v60 = v132;
          if ( v54 > 0x13 || v59 >= v60 )
          {
            if ( v54 > 0x13 )
              goto LABEL_81;
            break;
          }
        }
      }
      v61 = 0;
      if ( v118 >= 1 && v41 < v118 )
        v61 = *(v120 + 4 * v41);
      if ( v54 <= 8 )
      {
        v62 = icu_58::getKatakanaCost(int)::katakanaCost[v54];
        if ( (v56 & 0x80000000) == 0 )
        {
LABEL_129:
          if ( v118 >= 1 && v118 > v56 && (v62 + v61) < *(v120 + 4LL * v56) )
          {
            icu_58::UVector32::setElementAt(v117, v62 + v61, v56);
            icu_58::UVector32::setElementAt(v113, v41, v54 + v41);
          }
        }
      }
      else
      {
        v62 = 0x2000;
        if ( (v56 & 0x80000000) == 0 )
          goto LABEL_129;
      }
LABEL_81:
      ++v41;
      v43 = icu_58::UnicodeString::moveIndex32(&v130, v43, 1);
      v42 = v44;
    }
    while ( v41 != v27 );
  }
  _utext_close_58(p);
  icu_58::UVector32::UVector32(v102, v27 + 1, &v121);
  if ( (v27 & 0x80000000) == 0 && v118 >= 1 && v118 > v27 && *(v120 + 4LL * v27) == -1 )
  {
    v71 = v103;
    v63 = v99;
    v64 = v100;
    if ( v103 < -1 || v104 <= v103 )
    {
      if ( !icu_58::UVector32::expandCapacity(v102, v103 + 1, &v121) )
      {
        v13 = 1;
        v67 = v99[2];
        if ( v67 )
          goto LABEL_234;
        goto LABEL_235;
      }
      v71 = v103;
    }
    v13 = 1;
    *(v105 + 4LL * v71) = v27;
    ++v103;
    v67 = v99[2];
    if ( !v67 )
      goto LABEL_235;
    goto LABEL_234;
  }
  v63 = v99;
  v64 = v100;
  if ( v27 < 1 )
  {
    v13 = 0;
    v67 = v99[2];
    if ( !v67 )
      goto LABEL_235;
    goto LABEL_234;
  }
  v65 = 1;
  do
  {
    v66 = v103;
    v13 = v65;
    if ( v103 >= -1 && v104 > v103 )
      goto LABEL_145;
    if ( icu_58::UVector32::expandCapacity(v102, v103 + 1, &v121) )
    {
      v66 = v103;
LABEL_145:
      *(v105 + 4LL * v66) = v27;
      ++v103;
    }
    if ( v114 < 1 )
      break;
    if ( v114 <= v27 )
      break;
    v65 = v13 + 1;
    v27 = *(v116 + 4LL * v27);
  }
  while ( v27 > 0 );
  v67 = v99[2];
  if ( !v67 )
    goto LABEL_235;
LABEL_234:
  if ( icu_58::UVector::elementAti(v63, v67 - 1) < v64 )
  {
LABEL_235:
    v93 = v103;
    if ( v103 >= -1 && v104 > v103 )
    {
LABEL_239:
      *(v105 + 4LL * v93) = 0;
      ++v103;
    }
    else if ( icu_58::UVector32::expandCapacity(v102, v103 + 1, &v121) )
    {
      v93 = v103;
      goto LABEL_239;
    }
    ++v13;
  }
  if ( v13 >= 1 )
  {
    for ( k = v13; k > 0; --k )
    {
      v96 = 0;
      if ( v103 >= 1 && v103 >= k )
        v96 = *(v105 + 4 * k - 4);
      if ( v16 )
      {
        if ( v96 < 0 )
        {
          v95 = 0;
        }
        else
        {
          v97 = *(v16 + 8);
          v95 = 0;
          if ( v97 >= 1 && v97 > v96 )
            v95 = *(*(v16 + 24) + 4LL * v96);
        }
      }
      else
      {
        v95 = v96 + v64;
      }
      icu_58::UVector::addElement(v63, v95, &v121);
    }
  }
  icu_58::UVector32::~UVector32(v102);
  icu_58::UVector32::~UVector32(v107);
  icu_58::UVector32::~UVector32(v110);
  icu_58::UVector32::~UVector32(v113);
  icu_58::UVector32::~UVector32(v117);
  if ( v16 )
LABEL_255:
    (*(*v16 + 8LL))(v16);
LABEL_256:
  icu_58::UnicodeString::~UnicodeString(&v130);
  return v13;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);
// 10629D4: using guessed type _DWORD icu_58::getKatakanaCost(int)::katakanaCost[9];

//----- (0000000000606160) ----------------------------------------------------
// Alternative name is '_ZN6icu_5814CjkBreakEngineC1EPNS_17DictionaryMatcherENS_12LanguageTypeER10UErrorCode'
void __fastcall icu_58::CjkBreakEngine::CjkBreakEngine(__int64 a1, __int64 a2, int a3, int *a4)
{
  _BYTE v8[88]; // [xsp+8h] [xbp-1B8h] BYREF
  _BYTE v9[64]; // [xsp+60h] [xbp-160h] BYREF
  _BYTE v10[64]; // [xsp+A0h] [xbp-120h] BYREF
  _BYTE v11[64]; // [xsp+E0h] [xbp-E0h] BYREF
  _BYTE v12[64]; // [xsp+120h] [xbp-A0h] BYREF
  __int64 v13; // [xsp+160h] [xbp-60h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  icu_58::LanguageBreakEngine::LanguageBreakEngine(a1);
  *a1 = off_D62308;
  icu_58::UnicodeSet::UnicodeSet(a1 + 8);
  *(a1 + 96) = 2;
  *a1 = off_D24B08;
  icu_58::UnicodeSet::UnicodeSet(a1 + 104);
  icu_58::UnicodeSet::UnicodeSet(a1 + 192);
  icu_58::UnicodeSet::UnicodeSet(a1 + 280);
  icu_58::UnicodeSet::UnicodeSet(a1 + 368);
  *(a1 + 456) = a2;
  icu_58::UnicodeString::UnicodeString(v12, 1, "[", -1);
  icu_58::UnicodeSet::applyPattern(a1 + 104, v12, a4);
  icu_58::UnicodeString::~UnicodeString(v12);
  icu_58::UnicodeString::UnicodeString(v11, 1, "[", -1);
  icu_58::UnicodeSet::applyPattern(a1 + 192, v11, a4);
  icu_58::UnicodeString::~UnicodeString(v11);
  icu_58::UnicodeString::UnicodeString(v10, 1, "[", -1);
  icu_58::UnicodeSet::applyPattern(a1 + 280, v10, a4);
  icu_58::UnicodeString::~UnicodeString(v10);
  icu_58::UnicodeString::UnicodeString(v9, 1, "[", -1);
  icu_58::UnicodeSet::applyPattern(a1 + 368, v9, a4);
  icu_58::UnicodeString::~UnicodeString(v9);
  *(a1 + 464) = icu_58::Normalizer2::getNFKCInstance(a4);
  if ( *a4 <= 0 )
  {
    if ( a3 )
    {
      icu_58::UnicodeSet::UnicodeSet(v8);
      icu_58::UnicodeSet::addAll(v8, a1 + 192);
      icu_58::UnicodeSet::addAll(v8, a1 + 280);
      icu_58::UnicodeSet::addAll(v8, a1 + 368);
      icu_58::UnicodeSet::add(v8, 65392);
      icu_58::UnicodeSet::add(v8, 12540);
      (*(*a1 + 32LL))(a1, v8);
      icu_58::UnicodeSet::~UnicodeSet(v8);
    }
    else
    {
      (*(*a1 + 32LL))(a1, a1 + 104);
    }
  }
}
// D24B08: using guessed type void (__fastcall *[2])(icu_58::CjkBreakEngine *__hidden this);
// D62308: using guessed type void (__fastcall *off_D62308[2])(icu_58::DictionaryBreakEngine *__hidden this);
