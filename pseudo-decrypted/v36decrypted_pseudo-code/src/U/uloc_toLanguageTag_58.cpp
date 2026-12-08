//
// Group: uloc_toLanguageTag_58
// Total functions: 1
//

//----- (000000000041D5DC) ----------------------------------------------------
__int64 __fastcall _uloc_toLanguageTag_58(char *a1, char *a2, int a3, char a4, int *a5)
{
  unsigned int v9; // w20
  int v10; // w8
  unsigned int v11; // w23
  char *v12; // x0
  void **v13; // x22
  const char *v14; // x0
  int KeywordValue_58; // w0
  int v16; // w19
  unsigned int Language_58; // w0
  __int64 v18; // x19
  char *v19; // x21
  __int64 v20; // x8
  size_t v21; // x2
  char *v22; // x1
  unsigned int v23; // w24
  unsigned int v24; // w19
  unsigned int v25; // w23
  unsigned int v26; // w19
  unsigned int v27; // w22
  char v28; // w19
  signed int v29; // w20
  unsigned int v30; // w20
  int v31; // w24
  signed int v32; // w27
  int Script_58; // w0
  unsigned int v34; // w23
  char *v35; // x20
  int v36; // w22
  int v37; // w0
  int Country_58; // w0
  unsigned int v39; // w23
  char *v40; // x20
  int v41; // w22
  int v42; // w0
  int Variant_58; // w0
  int v44; // w24
  char v45; // w23
  unsigned __int8 *v46; // x26
  const char **v47; // x25
  const char **v48; // x27
  unsigned __int8 *v49; // x20
  char v50; // w28
  int v51; // w8
  char **v52; // x26
  char **v53; // x23
  __int64 _58; // x0
  const char *v55; // x28
  unsigned int v56; // w0
  int v57; // w20
  int v58; // w22
  int v59; // w0
  const char *v60; // x22
  signed __int64 v61; // x25
  char *v62; // x19
  unsigned int v63; // w0
  __int64 v64; // x21
  unsigned int v65; // w0
  __int64 v66; // x19
  int v67; // w19
  __int64 v68; // x25
  __int64 v69; // x8
  int v70; // w10
  int v71; // w11
  bool v72; // zf
  char **v73; // x0
  char **v74; // x22
  char *v75; // x0
  char *v76; // x28
  int v77; // w0
  char **v78; // x25
  char **v79; // x21
  char *v80; // x0
  bool v81; // cc
  __int64 v82; // x19
  _QWORD *v83; // x0
  void *v84; // x20
  int *v85; // x8
  int v86; // w9
  char *v87; // x0
  int v88; // w20
  unsigned __int8 *v89; // x0
  unsigned __int8 *v90; // x0
  unsigned int v91; // w8
  unsigned __int8 *v92; // x19
  unsigned __int8 v93; // w0
  unsigned int v94; // w0
  __int64 v95; // x19
  char *v96; // x22
  unsigned int v97; // w0
  __int64 v98; // x19
  char *v99; // x0
  char *v100; // x22
  const char **v101; // x8
  const char **v102; // x19
  int *v103; // x19
  int v104; // w8
  const char **v105; // x0
  __int128 v106; // q0
  const char **v107; // x20
  const char **v108; // x20
  __int64 v109; // x8
  const char *v110; // x22
  __int64 v111; // x21
  unsigned int v112; // w0
  unsigned int v113; // w22
  const char *v114; // x27
  int v115; // w0
  __int64 v116; // x8
  __int64 v117; // x21
  unsigned int v118; // w0
  unsigned int v119; // w22
  const char *v120; // x27
  int v121; // w0
  char **v122; // x21
  __int64 v123; // x25
  unsigned int v124; // w0
  unsigned int v125; // w22
  const char *v126; // x27
  int v127; // w0
  _QWORD *v128; // x0
  _QWORD *v129; // x19
  char **v130; // x19
  int v131; // w0
  __int64 v132; // x23
  int v133; // w21
  int v135; // w0
  int v136; // w22
  unsigned __int8 *v137; // x24
  char v138; // w26
  unsigned __int8 *v139; // x27
  char v140; // w20
  int v141; // w8
  unsigned int v142; // w8
  unsigned __int8 *v143; // x19
  unsigned __int8 v144; // w0
  unsigned int v145; // w0
  __int64 v146; // x19
  __int64 v147; // x25
  unsigned int v148; // w0
  __int64 v149; // x19
  char *v150; // x25
  unsigned int v151; // w0
  unsigned int v152; // w25
  int v153; // w0
  unsigned int v154; // w0
  unsigned int v155; // w25
  int v156; // w0
  int v157; // w8
  int v158; // w0
  int v159; // w8
  int v160; // w0
  const char **v161; // x28
  __int64 v162; // x23
  unsigned int v163; // w0
  unsigned int v164; // w20
  const char *v165; // x22
  int v166; // w0
  char *v167; // [xsp+8h] [xbp-4D8h]
  int v168; // [xsp+10h] [xbp-4D0h]
  char *v169; // [xsp+18h] [xbp-4C8h]
  unsigned int v170; // [xsp+24h] [xbp-4BCh]
  char *v171; // [xsp+28h] [xbp-4B8h]
  char *v172; // [xsp+28h] [xbp-4B8h]
  char *v173; // [xsp+28h] [xbp-4B8h]
  int v174; // [xsp+3Ch] [xbp-4A4h]
  __int64 v175; // [xsp+40h] [xbp-4A0h]
  char v176; // [xsp+40h] [xbp-4A0h]
  char v177; // [xsp+40h] [xbp-4A0h]
  char v178; // [xsp+40h] [xbp-4A0h]
  int *v179; // [xsp+48h] [xbp-498h]
  int *v180; // [xsp+48h] [xbp-498h]
  int *v181; // [xsp+48h] [xbp-498h]
  char *v182; // [xsp+50h] [xbp-490h]
  unsigned int v183; // [xsp+50h] [xbp-490h]
  __int64 v185; // [xsp+60h] [xbp-480h]
  __int64 v186; // [xsp+60h] [xbp-480h]
  void *p; // [xsp+68h] [xbp-478h] BYREF
  int v188; // [xsp+70h] [xbp-470h] BYREF
  int v189; // [xsp+74h] [xbp-46Ch] BYREF
  int v190; // [xsp+78h] [xbp-468h] BYREF
  int v191; // [xsp+7Ch] [xbp-464h] BYREF
  int v192; // [xsp+80h] [xbp-460h] BYREF
  int v193; // [xsp+84h] [xbp-45Ch] BYREF
  int v194; // [xsp+88h] [xbp-458h] BYREF
  int v195; // [xsp+8Ch] [xbp-454h] BYREF
  char v196[8]; // [xsp+90h] [xbp-450h] BYREF
  char v197[4]; // [xsp+98h] [xbp-448h] BYREF
  __int16 v198; // [xsp+9Ch] [xbp-444h] BYREF
  char v199[98]; // [xsp+9Eh] [xbp-442h] BYREF
  char v200[256]; // [xsp+100h] [xbp-3E0h] BYREF
  char v201[12]; // [xsp+200h] [xbp-2E0h] BYREF
  _BYTE v202[160]; // [xsp+20Ch] [xbp-2D4h] BYREF
  char v203; // [xsp+2ACh] [xbp-234h] BYREF
  char v204[16]; // [xsp+310h] [xbp-1D0h] BYREF
  __int128 v205; // [xsp+320h] [xbp-1C0h]
  __int128 v206; // [xsp+330h] [xbp-1B0h]
  __int128 v207; // [xsp+340h] [xbp-1A0h]
  __int128 v208; // [xsp+350h] [xbp-190h]
  __int128 v209; // [xsp+360h] [xbp-180h]
  int v210; // [xsp+370h] [xbp-170h]
  char v211[100]; // [xsp+374h] [xbp-16Ch] BYREF
  _BYTE v212[160]; // [xsp+3D8h] [xbp-108h] BYREF
  __int64 v213; // [xsp+478h] [xbp-68h]

  v213 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v189 = 0;
  v200[0] = 0;
  if ( __strlen(a1) )
    _uloc_canonicalize_58(a1);
  if ( _locale_getKeywordsStart_58(v200) != v200 )
    goto LABEL_4;
  v12 = _uloc_openKeywords_58(v200, &v189);
  if ( !v12 )
    goto LABEL_4;
  v13 = v12;
  if ( _uenum_count_58(v12, &v189) != 1 )
  {
    _uenum_close_58(v13);
LABEL_4:
    v9 = 0;
    goto LABEL_5;
  }
  v188 = 0;
  v14 = _uenum_next_58(v13, &v188, &v189);
  if ( v188 == 1 && *v14 == 120 )
  {
    v198 = 11640;
    KeywordValue_58 = _uloc_getKeywordValue_58(a1, v14, v199, 98, &v189);
    v188 = KeywordValue_58;
    if ( v189 > 0 )
    {
LABEL_12:
      v9 = 0;
      v16 = 1;
      *a5 = 1;
      goto LABEL_352;
    }
    if ( _isPrivateuseValueSubtags(v199, KeywordValue_58) )
    {
      v9 = v188 + 2;
      v160 = _uprv_min_58((v188 + 2), a3);
      __memcpy(a2, &v198, v160);
      _u_terminateChars_58(a2, a3, v9, a5);
      v16 = 1;
      goto LABEL_352;
    }
    if ( a4 )
      goto LABEL_12;
  }
  v9 = 0;
  v16 = 0;
LABEL_352:
  _uenum_close_58(v13);
  if ( v16 )
    return v9;
LABEL_5:
  v190 = 0;
  v10 = *a5;
  v174 = a3;
  if ( *a5 > 0 )
  {
    v11 = 0;
    goto LABEL_37;
  }
  Language_58 = _uloc_getLanguage_58(v200, v201, 12, &v190);
  if ( v190 > 0 || v190 == -124 )
  {
    if ( a4 )
    {
      v10 = 1;
      v11 = 0;
      *a5 = 1;
      goto LABEL_37;
    }
  }
  else
  {
    v11 = Language_58;
    if ( Language_58 )
    {
      if ( (Language_58 & 0x80000000) != 0 )
        Language_58 = ____strlen_chk(v201, 0xCu);
      if ( Language_58 - 2 <= 6 )
      {
        v18 = Language_58;
        v19 = v201;
        do
        {
          if ( !_uprv_isASCIILetter_58(*v19) )
            goto LABEL_29;
          --v18;
          ++v19;
        }
        while ( v18 );
        if ( !__strcmp(v201, DEPRECATEDLANGS) )
        {
          a3 = v174;
          v20 = 1;
        }
        else
        {
          a3 = v174;
          if ( !__strcmp(v201, "ji") )
          {
            v20 = 3;
          }
          else
          {
            if ( __strcmp(v201, "in") )
            {
LABEL_348:
              if ( a3 < 1 )
                goto LABEL_36;
              v21 = _uprv_min_58(v11, a3);
              v22 = v201;
              goto LABEL_34;
            }
            v20 = 5;
          }
        }
        ____strcpy_chk(v201, &DEPRECATEDLANGS[4 * v20], 12);
        v11 = ____strlen_chk(v201, 0xCu);
        goto LABEL_348;
      }
LABEL_29:
      if ( a4 )
      {
        a3 = v174;
        v11 = 0;
        v10 = 1;
        *a5 = 1;
        goto LABEL_37;
      }
      a3 = v174;
    }
  }
  if ( a3 < 1 )
  {
    v11 = 3;
  }
  else
  {
    v11 = 3;
    v21 = _uprv_min_58(3, a3);
    v22 = LANG_UND;
LABEL_34:
    __memcpy(a2, v22, v21);
  }
LABEL_36:
  _u_terminateChars_58(a2, a3, v11, a5);
  v10 = *a5;
LABEL_37:
  v23 = 0;
  v24 = v11 + v9;
  v191 = 0;
  if ( v10 > 0 )
    goto LABEL_38;
  Script_58 = _uloc_getScript_58(v200, v196, 6, &v191);
  if ( v191 <= 0 && v191 != -124 )
  {
    v34 = Script_58;
    v35 = &a2[v24];
    v36 = a3 - v24;
    if ( Script_58 < 1 )
    {
      v23 = 0;
LABEL_259:
      _u_terminateChars_58(&a2[v24], v36, v23, a5);
      goto LABEL_38;
    }
    if ( _isScriptSubtag(v196, Script_58) )
    {
      if ( v36 >= 1 )
      {
        *v35 = 45;
        if ( v36 != 1 )
        {
          v37 = _uprv_min_58(v34, v36 - 1);
          __memcpy(v35 + 1, v196, v37);
        }
      }
      v23 = v34 + 1;
      goto LABEL_259;
    }
  }
  v23 = 0;
  if ( a4 )
    *a5 = 1;
LABEL_38:
  v192 = 0;
  v25 = 0;
  v26 = v23 + v24;
  if ( *a5 > 0 )
    goto LABEL_39;
  Country_58 = _uloc_getCountry_58(v200, v197, 4, &v192);
  if ( v192 <= 0 && v192 != -124 )
  {
    v39 = Country_58;
    v40 = &a2[v26];
    v41 = a3 - v26;
    if ( Country_58 < 1 )
    {
      v25 = 0;
LABEL_261:
      _u_terminateChars_58(&a2[v26], v41, v25, a5);
      goto LABEL_39;
    }
    if ( _isRegionSubtag(v197, Country_58) )
    {
      if ( v41 >= 1 )
      {
        *v40 = 45;
        if ( v41 != 1 )
        {
          v42 = _uprv_min_58(v39, v41 - 1);
          __memcpy(v40 + 1, v197, v42);
        }
      }
      v25 = v39 + 1;
      goto LABEL_261;
    }
  }
  v25 = 0;
  if ( a4 )
    *a5 = 1;
LABEL_39:
  v193 = 0;
  v27 = v25 + v26;
  if ( *a5 > 0 )
    goto LABEL_40;
  Variant_58 = _uloc_getVariant_58(v200, v202, 157, &v193);
  if ( v193 > 0 || v193 == -124 )
  {
    if ( a4 )
    {
      v28 = 0;
      v29 = 0;
      *a5 = 1;
      goto LABEL_42;
    }
LABEL_40:
    v28 = 0;
    goto LABEL_41;
  }
  v186 = &a2[v27];
  v44 = v174 - v27;
  if ( Variant_58 < 1 )
  {
    v28 = 0;
    v29 = 0;
LABEL_370:
    _u_terminateChars_58(v186, v44, v29, a5);
    goto LABEL_42;
  }
  v172 = a2;
  v180 = a5;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v49 = v202;
  v50 = 1;
  v183 = v27;
  v175 = Variant_58;
  v51 = v202[0];
  if ( v202[0] )
    goto LABEL_175;
LABEL_187:
  v50 = v51;
  if ( !v46 )
  {
LABEL_188:
    if ( a4 )
      goto LABEL_342;
LABEL_215:
    v46 = 0;
    goto LABEL_173;
  }
  while ( 1 )
  {
    v91 = *v46;
    if ( *v46 )
    {
      v92 = v46 + 1;
      do
      {
        v93 = _uprv_asciitolower_58(v91);
        v91 = *v92;
        *(v92++ - 1) = v93;
      }
      while ( v91 );
    }
    v94 = __strlen(v46);
    if ( v94 - 5 <= 3 )
    {
      v95 = v94;
      v96 = v46;
      while ( _uprv_isASCIILetter_58(*v96) || *v96 - 48 <= 9 )
      {
        --v95;
        ++v96;
        if ( !v95 )
          goto LABEL_198;
      }
LABEL_201:
      if ( a4 )
        goto LABEL_342;
      v97 = __strlen(v46);
      if ( v97 - 1 <= 7 )
      {
        v98 = v97;
        while ( _uprv_isASCIILetter_58(*v46) || *v46 - 48 <= 9 )
        {
          --v98;
          ++v46;
          if ( !v98 )
            goto LABEL_356;
        }
      }
      goto LABEL_215;
    }
    if ( v94 != 4
      || *v46 - 48 > 9
      || !_uprv_isASCIILetter_58(v46[1]) && v46[1] - 48 > 9
      || !_uprv_isASCIILetter_58(v46[2]) && v46[2] - 48 > 9
      || !_uprv_isASCIILetter_58(v46[3]) && v46[3] - 48 >= 0xA )
    {
      goto LABEL_201;
    }
LABEL_198:
    if ( !__strcmp(v46, POSIX_VALUE) && ____strlen_chk(POSIX_VALUE, 6u) == v175 )
    {
      v46 = 0;
      v45 = 1;
      goto LABEL_173;
    }
    v99 = _uprv_malloc_58(0x10u);
    if ( !v99 )
    {
      v159 = 7;
      goto LABEL_355;
    }
    v100 = v99;
    v101 = v47;
    *v99 = v46;
    if ( v47 )
      break;
    v46 = 0;
    *(v99 + 1) = 0;
    v48 = v99;
    v47 = v99;
    while ( 1 )
    {
LABEL_173:
      ++v49;
      if ( !v50 )
        goto LABEL_356;
      v51 = *v49;
      if ( !*v49 )
        goto LABEL_187;
LABEL_175:
      if ( v51 == 95 || v51 == 45 )
        break;
      if ( !v46 )
        v46 = v49;
    }
    *v49 = 0;
    if ( !v46 )
      goto LABEL_188;
  }
  while ( 1 )
  {
    v102 = v101;
    if ( !__strcmp(v46, *v101) )
      break;
    v101 = v102[1];
    if ( !v101 )
    {
      v46 = 0;
      v102[1] = v100;
      *(v100 + 1) = 0;
      goto LABEL_173;
    }
  }
  _uprv_free_58(v100);
  if ( !a4 )
    goto LABEL_215;
LABEL_342:
  v159 = 1;
LABEL_355:
  *v180 = v159;
LABEL_356:
  v29 = 0;
  v178 = v45;
  if ( v47 && *v180 <= 0 )
  {
    v29 = 0;
    v161 = v47;
    if ( v44 <= 0 )
      goto LABEL_363;
LABEL_362:
    *(v186 + v29) = 45;
    while ( 1 )
    {
LABEL_363:
      v162 = v29 + 1LL;
      v163 = __strlen(*v161);
      v164 = v163;
      if ( v44 > v162 )
      {
        v165 = *v161;
        v166 = _uprv_min_58(v163, v44 - v162);
        __memcpy((v186 + v162), v165, v166);
      }
      v161 = v161[1];
      v29 = v162 + v164;
      if ( !v161 )
        break;
      if ( v29 < v44 )
        goto LABEL_362;
    }
  }
  for ( ; v47; v48 = v47 )
  {
    v47 = v47[1];
    _uprv_free_58(v48);
  }
  a5 = v180;
  v28 = v178;
  v27 = v183;
  if ( *v180 <= 0 )
  {
    a2 = v172;
    goto LABEL_370;
  }
  a2 = v172;
LABEL_41:
  v29 = 0;
LABEL_42:
  v30 = v29 + v27;
  v210 = 0;
  v208 = 0u;
  v209 = 0u;
  v206 = 0u;
  v207 = 0u;
  *v204 = 0u;
  v205 = 0u;
  v182 = _uloc_openKeywords_58(v200, a5);
  if ( !v28 && *a5 >= 1 )
  {
    _uenum_close_58(v182);
    goto LABEL_270;
  }
  v185 = &a2[v30];
  v179 = a5;
  v171 = a2;
  v31 = v174 - v30;
  if ( !v28 && !v182 )
  {
    v32 = 0;
    goto LABEL_271;
  }
  v52 = 0;
  v53 = 0;
  v169 = &v203;
  v170 = v30;
  v176 = v28;
  p = 0;
  v194 = 0;
  v168 = 100;
  while ( 2 )
  {
    while ( 2 )
    {
      _58 = _uenum_next_58(v182, 0, v179);
      if ( !_58 )
        goto LABEL_218;
      v55 = _58;
LABEL_74:
      v56 = _uloc_getKeywordValue_58(v200, v55, v211, 100, &v194);
      if ( v194 > 0 || v194 == -124 )
      {
        if ( a4 )
          goto LABEL_219;
        v194 = 0;
        goto LABEL_73;
      }
      v57 = v56;
      v58 = __strlen(v55);
      if ( __strcmp(v55, LOCALE_ATTRIBUTE_KEY) )
      {
        if ( v58 >= 2 )
        {
          v80 = _uloc_toUnicodeLocaleKey_58(v55);
          if ( v80 )
          {
            a2 = v80;
            v87 = _uloc_toUnicodeLocaleType_58(v55, v211);
            if ( v87 )
            {
              if ( v87 != v211 )
              {
                v82 = v169;
                v167 = v87;
                goto LABEL_154;
              }
              v88 = ____strlen_chk(v211, 0x64u);
              if ( v168 > v88 )
              {
                v89 = __strcpy(v169, v211);
                v90 = _T_CString_toLowerCase_58(v89);
                v82 = &v90[v88 + 1];
                v167 = v90;
                v168 -= v88 + 1;
                goto LABEL_154;
              }
              v167 = v211;
              if ( a4 )
                goto LABEL_219;
            }
            else
            {
              v167 = 0;
              if ( a4 )
                goto LABEL_219;
            }
          }
          else
          {
            a2 = 0;
            if ( a4 )
              goto LABEL_219;
          }
          continue;
        }
        if ( *v55 == 120 )
        {
          if ( _isPrivateuseValueSubtags(v211, v57) )
          {
LABEL_147:
            v81 = v168 <= v57 + 1;
            v168 -= v57 + 1;
            if ( v81 )
              goto LABEL_219;
            __memcpy(v169, v211, v57);
            v169[v57] = 0;
            v82 = &v169[v57 + 1];
            a2 = v55;
            v167 = v169;
            goto LABEL_154;
          }
          if ( a4 )
            goto LABEL_219;
          goto LABEL_73;
        }
        if ( v58 < 0 )
        {
          if ( __strlen(v55) == 1 )
          {
LABEL_88:
            if ( _uprv_isASCIILetter_58(*v55) && _uprv_asciitolower_58(*v55) != 120 )
            {
              v59 = v57;
              if ( v57 < 0 )
                v59 = ____strlen_chk(v211, 0x64u);
              if ( v59 >= 1 )
              {
                v60 = 0;
                v61 = v59;
                v62 = v211;
                while ( *v62 != 45 )
                {
                  if ( !v60 )
                    v60 = v62;
LABEL_96:
                  if ( ++v62 - v211 >= v61 )
                  {
                    if ( v60 )
                    {
                      v65 = v62 - v60;
                      if ( v62 - v60 < 0 )
                        v65 = __strlen(v60);
                      if ( v65 - 2 <= 6 )
                      {
                        v66 = v65;
                        while ( _uprv_isASCIILetter_58(*v60) || *v60 - 48 <= 9 )
                        {
                          --v66;
                          ++v60;
                          if ( !v66 )
                            goto LABEL_147;
                        }
                      }
                    }
                    goto LABEL_72;
                  }
                }
                if ( v60 )
                {
                  v63 = v62 - v60;
                  if ( v62 - v60 < 0 )
                    v63 = __strlen(v60);
                  if ( v63 - 2 <= 6 )
                  {
                    v64 = v63;
                    while ( _uprv_isASCIILetter_58(*v60) || *v60 - 48 <= 9 )
                    {
                      --v64;
                      ++v60;
                      if ( !v64 )
                      {
                        v60 = 0;
                        goto LABEL_96;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else if ( v58 == 1 )
        {
          goto LABEL_88;
        }
LABEL_72:
        if ( a4 )
          goto LABEL_219;
LABEL_73:
        v55 = _uenum_next_58(v182, 0, v179);
        if ( !v55 )
        {
LABEL_218:
          v103 = v179;
          goto LABEL_221;
        }
        goto LABEL_74;
      }
      break;
    }
    if ( v57 < 1 )
    {
      v82 = v169;
    }
    else
    {
      v67 = 0;
      v68 = v57;
      while ( 1 )
      {
        v69 = 0;
        do
        {
          v70 = v211[v67 + v69];
          if ( v70 == 45 )
          {
            v67 += v69 + 1;
            LODWORD(v68) = v69;
            if ( !v69 )
              goto LABEL_121;
LABEL_130:
            v204[v68] = 0;
            goto LABEL_131;
          }
          v71 = v69 + 1;
          v72 = v68 == v69 + 1;
          v204[v69++] = v70;
        }
        while ( !v72 );
        v67 += v71;
        if ( v68 )
          goto LABEL_130;
LABEL_121:
        if ( v67 >= v57 )
        {
          v167 = 0;
          goto LABEL_153;
        }
        LODWORD(v68) = 0;
LABEL_131:
        v73 = _uprv_malloc_58(0x10u);
        if ( !v73 )
          break;
        v74 = v73;
        v75 = _uprv_malloc_58((v68 + 1));
        if ( !v75 )
          break;
        v76 = v75;
        *v74 = __strcpy(v75, v204);
        if ( !v53 || (v77 = __strcmp(v76, *v53), v78 = v53, v77 < 0) )
        {
          v74[1] = v53;
          v52 = v74;
          v53 = v74;
          v68 = (v57 - v67);
          if ( v57 <= v67 )
            goto LABEL_121;
        }
        else
        {
LABEL_135:
          if ( !v77 )
          {
            _uprv_free_58(v74);
            _uprv_free_58(v76);
            if ( a4 )
            {
              v85 = v179;
              v86 = 1;
              goto LABEL_150;
            }
            goto LABEL_120;
          }
          v79 = v78;
          v78 = v78[1];
          if ( !v78 )
          {
            v79[1] = v74;
            v74[1] = 0;
LABEL_120:
            v68 = (v57 - v67);
            if ( v57 > v67 )
              continue;
            goto LABEL_121;
          }
          v77 = __strcmp(v76, *v78);
          if ( (v77 & 0x80000000) == 0 )
            goto LABEL_135;
          v79[1] = v74;
          v74[1] = v78;
          v68 = (v57 - v67);
          if ( v57 <= v67 )
            goto LABEL_121;
        }
      }
      v85 = v179;
      v86 = 7;
LABEL_150:
      v167 = 0;
      *v85 = v86;
LABEL_153:
      v82 = v169;
      a2 = LOCALE_ATTRIBUTE_KEY;
    }
LABEL_154:
    v83 = _uprv_malloc_58(0x18u);
    if ( v83 )
    {
      v84 = v83;
      *v83 = a2;
      v83[1] = v167;
      v169 = v82;
      if ( !_addExtensionToList(&p, v83, 1) )
      {
        _uprv_free_58(v84);
        v169 = v82;
        if ( a4 )
        {
LABEL_219:
          v104 = 1;
          goto LABEL_220;
        }
      }
      continue;
    }
    break;
  }
  v104 = 7;
LABEL_220:
  v103 = v179;
  *v179 = v104;
LABEL_221:
  if ( v176 )
  {
    v105 = _uprv_malloc_58(0x18u);
    if ( v105 )
    {
      *&v106 = "va";
      v107 = v105;
      *(&v106 + 1) = POSIX_VALUE;
      *v105 = v106;
      if ( !_addExtensionToList(&p, v105, 1) )
        _uprv_free_58(v107);
      goto LABEL_225;
    }
    v32 = 0;
    *v103 = 7;
LABEL_264:
    v128 = p;
    v30 = v170;
    if ( p )
    {
      do
      {
        v129 = v128[2];
        _uprv_free_58(v128);
        v128 = v129;
      }
      while ( v129 );
    }
    if ( v53 )
      goto LABEL_267;
  }
  else
  {
LABEL_225:
    if ( *v103 > 0 )
    {
      v32 = 0;
      goto LABEL_264;
    }
    v108 = p;
    if ( p )
    {
      v32 = 0;
      v177 = 0;
      do
      {
        if ( !v177 )
        {
          if ( __strlen(*v108) < 2 )
          {
            v177 = 0;
          }
          else
          {
            if ( v32 < v31 )
              *(v185 + v32) = 45;
            v109 = v32 + 1LL;
            if ( v109 < v31 )
              *(v185 + v109) = 117;
            v32 += 2;
            v177 = 1;
          }
        }
        v110 = *v108;
        if ( !__strcmp(*v108, LOCALE_ATTRIBUTE_KEY) )
        {
          if ( v53 )
          {
            v122 = v53;
            if ( v32 >= v31 )
              goto LABEL_256;
LABEL_255:
            *(v185 + v32) = 45;
            while ( 1 )
            {
LABEL_256:
              v123 = v32 + 1LL;
              v124 = __strlen(*v122);
              v125 = v124;
              if ( v31 > v123 )
              {
                v126 = *v122;
                v127 = _uprv_min_58(v124, v31 - v123);
                __memcpy((v185 + v123), v126, v127);
              }
              v122 = v122[1];
              v32 = v123 + v125;
              if ( !v122 )
                break;
              if ( v32 < v31 )
                goto LABEL_255;
            }
          }
        }
        else
        {
          if ( v32 < v31 )
          {
            *(v185 + v32) = 45;
            v110 = *v108;
          }
          v111 = v32 + 1LL;
          v112 = __strlen(v110);
          v113 = v112;
          if ( v31 > v111 )
          {
            v114 = *v108;
            v115 = _uprv_min_58(v112, v31 - v111);
            __memcpy((v185 + v111), v114, v115);
          }
          v116 = v111 + v113;
          if ( v116 < v31 )
            *(v185 + v116) = 45;
          v117 = v116 + 1;
          v118 = __strlen(v108[1]);
          v119 = v118;
          if ( v31 > v117 )
          {
            v120 = v108[1];
            v121 = _uprv_min_58(v118, v31 - v117);
            __memcpy((v185 + v117), v120, v121);
          }
          v32 = v117 + v119;
        }
        v108 = v108[2];
      }
      while ( v108 );
      goto LABEL_264;
    }
    v30 = v170;
    v32 = 0;
    if ( v53 )
    {
      do
      {
LABEL_267:
        v130 = v53[1];
        _uprv_free_58(*v53);
        _uprv_free_58(v52);
        v53 = v130;
        v52 = v130;
      }
      while ( v130 );
    }
  }
  _uenum_close_58(v182);
  if ( *v179 <= 0 )
  {
LABEL_271:
    a5 = v179;
    v131 = _u_terminateChars_58(v185, v31, v32, v179);
    a2 = v171;
    goto LABEL_272;
  }
  a2 = v171;
  a5 = v179;
LABEL_270:
  v131 = 0;
LABEL_272:
  v195 = 0;
  LODWORD(v132) = 0;
  v133 = v131 + v30;
  if ( *a5 <= 0 )
  {
    v135 = _uloc_getVariant_58(v200, v202, 157, &v195);
    if ( v195 > 0 || v195 == -124 )
    {
      LODWORD(v132) = 0;
      if ( a4 )
        *a5 = 1;
    }
    else
    {
      v136 = v174 - v133;
      if ( v135 < 1 )
      {
        v157 = *a5;
        LODWORD(v132) = 0;
      }
      else
      {
        v173 = a2;
        v181 = a5;
        v137 = 0;
        LODWORD(v132) = 0;
        v138 = 1;
        v139 = v202;
        v140 = 1;
        v141 = v202[0];
        if ( v202[0] )
          goto LABEL_286;
LABEL_305:
        v140 = v141;
        if ( v137 )
        {
LABEL_289:
          v142 = *v137;
          if ( *v137 )
          {
            v143 = v137 + 1;
            do
            {
              v144 = _uprv_asciitolower_58(v142);
              v142 = *v143;
              *(v143++ - 1) = v144;
            }
            while ( v142 );
          }
          v145 = __strlen(v137);
          if ( v145 - 1 <= 7 )
          {
            v146 = 0;
            v147 = v145;
            while ( _uprv_isASCIILetter_58(v137[v146]) || v137[v146] - 48 <= 9 )
            {
              if ( v147 == ++v146 )
              {
                if ( v138 )
                {
                  v148 = __strlen(v137);
                  if ( v148 - 5 > 3 )
                  {
                    if ( v148 == 4
                      && *v137 - 48 <= 9
                      && (_uprv_isASCIILetter_58(v137[1]) || v137[1] - 48 <= 9)
                      && (_uprv_isASCIILetter_58(v137[2]) || v137[2] - 48 <= 9)
                      && (_uprv_isASCIILetter_58(v137[3]) || v137[3] - 48 < 0xA) )
                    {
LABEL_315:
                      v137 = 0;
                      goto LABEL_284;
                    }
                  }
                  else
                  {
                    v149 = v148;
                    v150 = v137;
                    while ( _uprv_isASCIILetter_58(*v150) || *v150 - 48 <= 9 )
                    {
                      --v149;
                      ++v150;
                      if ( !v149 )
                        goto LABEL_315;
                    }
                  }
                }
                if ( v132 < v136 )
                {
                  v212[v132] = 45;
                  LODWORD(v132) = v132 + 1;
                }
                if ( v138 )
                {
                  if ( v132 < v136 )
                  {
                    v212[v132] = 120;
                    LODWORD(v132) = v132 + 1;
                  }
                  if ( v132 < v136 )
                  {
                    v212[v132] = 45;
                    LODWORD(v132) = v132 + 1;
                  }
                  v151 = ____strlen_chk(PRIVUSE_VARIANT_PREFIX, 9u);
                  v152 = v151;
                  if ( v136 > v132 )
                  {
                    v153 = _uprv_min_58(v151, v136 - v132);
                    __memcpy(&v212[v132], PRIVUSE_VARIANT_PREFIX, v153);
                  }
                  v132 = v132 + v152;
                  if ( v132 < v136 )
                  {
                    v212[v132] = 45;
                    LODWORD(v132) = v132 + 1;
                  }
                }
                v154 = __strlen(v137);
                v155 = v154;
                if ( v136 > v132 )
                {
                  v156 = _uprv_min_58(v154, v136 - v132);
                  __memcpy(&v212[v132], v137, v156);
                }
                v137 = 0;
                v138 = 0;
                LODWORD(v132) = v132 + v155;
                goto LABEL_284;
              }
            }
          }
          if ( a4 )
          {
            LODWORD(v132) = 0;
            *v181 = 1;
            return (v132 + v133);
          }
        }
        else
        {
LABEL_284:
          while ( 1 )
          {
            ++v139;
            if ( !v140 )
              break;
            v141 = *v139;
            if ( !*v139 )
              goto LABEL_305;
LABEL_286:
            if ( v141 == 95 || v141 == 45 )
            {
              *v139 = 0;
              if ( v137 )
                goto LABEL_289;
            }
            else if ( !v137 )
            {
              v137 = v139;
            }
          }
        }
        a5 = v181;
        a2 = v173;
        v157 = *v181;
        if ( *v181 > 0 )
        {
          LODWORD(v132) = 0;
          return (v132 + v133);
        }
      }
      if ( v157 <= 0 && v136 > v132 )
      {
        v158 = _uprv_min_58(v132, v136 - v132);
        __memcpy(&a2[v133], v212, v158);
      }
      _u_terminateChars_58(&a2[v133], v136, v132, a5);
    }
  }
  return (v132 + v133);
}
// 41D644: conditional instruction was optimized away because %var_46C.4==0
// 41DD40: conditional instruction was optimized away because w20.4>=1
// 41DF10: variable 'v167' is possibly undefined
// 182A00: using guessed type __int64 __fastcall ____strcpy_chk(_QWORD, _QWORD, _QWORD);
