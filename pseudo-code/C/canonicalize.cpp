//
// Group: canonicalize
// Total functions: 1
//

//----- (000000000087AA1C) ----------------------------------------------------
__int64 __fastcall _canonicalize(char *a1, char *a2, int a3, char a4, int *a5)
{
  char *default_58; // x26
  int v11; // w0
  __int64 v12; // x8
  int v13; // w9
  __int64 v14; // x10
  char v15; // w12
  bool v16; // zf
  int v17; // w13
  _BOOL4 v18; // w10
  char *v19; // x28
  int v20; // w22
  __int64 v21; // x25
  char *v22; // x8
  int v23; // w9
  char *v24; // x1
  int Script_58; // w0
  char *v26; // x8
  int v27; // w9
  int v28; // w19
  __int64 v29; // x1
  int Country_58; // w0
  char *v31; // x8
  const char *v32; // x19
  int v33; // w0
  int v34; // w1
  int v35; // w9
  __int64 v36; // x2
  int Variant; // w0
  const char *v38; // x0
  __int64 v39; // x8
  char *v40; // x9
  char v41; // w11
  char v42; // t1
  char *v43; // x0
  const char *v44; // x20
  char *v45; // x26
  char *v46; // x0
  _BOOL4 v47; // w8
  char v48; // w10
  __int64 v49; // x9
  char *v50; // x11
  int v51; // t1
  char *v52; // x21
  const char *v53; // x20
  char *v54; // x8
  int v55; // w0
  unsigned int v56; // w19
  int v57; // w19
  char *v58; // x21
  int v59; // w22
  _BYTE *v60; // x20
  bool v61; // w8
  int i; // w9
  char v63; // w0
  char v64; // w8
  char *v65; // x8
  __int64 v66; // x19
  __int64 v67; // x2
  int v68; // w8
  __int64 v69; // x19
  int v70; // w9
  int v71; // w9
  __int64 v72; // x22
  int v73; // w9
  int v74; // w8
  __int64 v75; // x24
  const char *v76; // x20
  int v77; // w26
  int v78; // w0
  char *v79; // x23
  _BYTE *v80; // x28
  int v81; // w21
  int v82; // w22
  __int64 v83; // x8
  int v84; // w8
  int v85; // w8
  __int64 v86; // x8
  char **v87; // x8
  __int64 v88; // x23
  char *v89; // x22
  const char *v90; // x19
  int v91; // w0
  _BYTE *v92; // x8
  __int64 v93; // x19
  int v94; // w9
  __int64 v95; // x23
  int v96; // w10
  int v97; // w19
  int v98; // w0
  int v99; // w8
  int v100; // w19
  int v101; // w9
  __int64 v102; // x21
  int v103; // w9
  int v104; // w8
  int v105; // w8
  int v106; // [xsp+24h] [xbp-1FCh]
  int v107; // [xsp+28h] [xbp-1F8h]
  char *v108; // [xsp+30h] [xbp-1F0h]
  int v109; // [xsp+38h] [xbp-1E8h]
  char *v110; // [xsp+40h] [xbp-1E0h]
  char v111; // [xsp+4Ch] [xbp-1D4h]
  __int64 v112; // [xsp+50h] [xbp-1D0h]
  char *v113; // [xsp+58h] [xbp-1C8h]
  int v114; // [xsp+60h] [xbp-1C0h]
  char *v115; // [xsp+68h] [xbp-1B8h] BYREF
  char *v116; // [xsp+70h] [xbp-1B0h] BYREF
  char *v117; // [xsp+78h] [xbp-1A8h] BYREF
  char v118[160]; // [xsp+80h] [xbp-1A0h] BYREF
  _BYTE v119[160]; // [xsp+120h] [xbp-100h] BYREF
  __int64 v120; // [xsp+1C0h] [xbp-60h]

  v120 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a5 > 0 )
    return 0;
  default_58 = a1;
  if ( a1 )
  {
    if ( !__strchr(a1, 64) )
    {
      v11 = __strlen(default_58);
      if ( v11 >= 1 )
      {
        v12 = 0;
        v13 = 0;
        v14 = v11;
        v15 = 1;
        do
        {
          v17 = default_58[v12];
          if ( v17 == 45 || v17 == 95 )
          {
            v16 = v13 >= v11 || v13 == 0;
            if ( !v16 )
              v11 = v13;
            v15 = 1;
          }
          else
          {
            v16 = v15 == 0;
            v15 = 0;
            if ( v16 )
              ++v13;
            else
              v13 = 1;
          }
          ++v12;
        }
        while ( v14 != v12 );
        if ( v11 == 1 && _uloc_forLanguageTag_58(default_58, v118, 157, 0, a5) >= 1 && *a5 < 1 )
          default_58 = v118;
      }
    }
  }
  else
  {
    default_58 = _locale_get_default_58();
  }
  v18 = a2 == 0 || a3 < 157;
  if ( v18 )
    v19 = v119;
  else
    v19 = a2;
  if ( v18 )
    v20 = 157;
  else
    v20 = a3;
  v117 = default_58;
  LODWORD(v21) = _ulocimp_getLanguage_58(default_58, v19, v20, &v117);
  if ( v21 == 9 && !__strncmp(default_58, i_default, 9u) )
  {
    v32 = _locale_get_default_58();
    v33 = __strlen(v32);
    LODWORD(v21) = v33;
    if ( v19 )
      __strncpy(v19, v32, v33);
    goto LABEL_51;
  }
  v22 = v117;
  v23 = *v117;
  if ( v23 != 95 && v23 != 45 )
  {
LABEL_51:
    v113 = 0;
    v109 = 0;
    v107 = 0;
    v28 = 0;
    goto LABEL_73;
  }
  if ( v21 < v20 )
    v19[v21] = 95;
  v21 = v21 + 1LL;
  if ( v20 <= v21 )
    v24 = 0;
  else
    v24 = &v19[v21];
  Script_58 = _ulocimp_getScript_58(v22 + 1, v24, v20 - v21, &v116);
  v107 = Script_58;
  if ( Script_58 <= 0 )
  {
    v26 = v117;
    v28 = 1;
    goto LABEL_42;
  }
  v26 = v116;
  LODWORD(v21) = Script_58 + v21;
  v117 = v116;
  v27 = *v116;
  if ( v27 == 95 || v27 == 45 )
  {
    if ( v21 < v20 )
      v19[v21] = 95;
    LODWORD(v21) = v21 + 1;
    v28 = 2;
LABEL_42:
    v27 = *v26;
    if ( v27 == 95 )
      goto LABEL_44;
    goto LABEL_43;
  }
  v28 = 2;
LABEL_43:
  if ( v27 != 45 )
  {
LABEL_70:
    v113 = 0;
    v109 = 0;
    goto LABEL_73;
  }
LABEL_44:
  if ( v20 <= v21 )
    v29 = 0;
  else
    v29 = &v19[v21];
  Country_58 = _ulocimp_getCountry_58((v26 + 1), v29, v20 - v21, &v115);
  if ( Country_58 <= 0 )
  {
    v31 = v117;
  }
  else
  {
    v31 = v115;
    LODWORD(v21) = Country_58 + v21;
    v117 = v115;
  }
  v34 = *v31;
  if ( v34 != 95 && v34 != 45 )
    goto LABEL_70;
  if ( (Country_58 & 0x80000000) == 0 )
  {
    v35 = v31[1];
    if ( v35 != 45 && v35 != 95 )
    {
      ++v28;
      if ( v21 < v20 )
      {
        v19[v21] = 95;
        LOBYTE(v34) = *v31;
      }
      LODWORD(v21) = v21 + 1;
    }
  }
  if ( v20 <= v21 )
    v36 = 0;
  else
    v36 = &v19[v21];
  v113 = v36;
  Variant = _getVariantEx(v31 + 1, v34, v36, v20 - v21, 0);
  v109 = Variant;
  if ( Variant < 1 )
  {
    v113 = 0;
  }
  else
  {
    LODWORD(v21) = Variant + v21;
    v117 += Variant + 1;
  }
LABEL_73:
  v38 = v117;
  v112 = a2;
  if ( (a4 & 1) == 0 && *v117 == 46 )
  {
    v39 = v21;
    v40 = v117 + 1;
    v41 = 46;
    while ( (v41 | 0x40) != 0x40 )
    {
      if ( v39 < v20 )
        v19[v39] = v41;
      v117 = v40;
      v42 = *v40++;
      v41 = v42;
      ++v39;
      LODWORD(v21) = v21 + 1;
    }
    v38 = v40 - 1;
  }
  v43 = __strchr(v38, 64);
  v44 = v43;
  v117 = v43;
  if ( v43 )
  {
    v45 = __strchr(v43, 61);
    v46 = __strchr(v44, 59);
    v47 = v45 == 0;
    v108 = v46;
    v110 = v45;
    if ( !v45 && (a4 & 1) == 0 && v44 )
    {
      v48 = *v44;
      if ( *v44 )
      {
        v49 = v21;
        v50 = (v44 + 1);
        if ( v21 < v20 )
          goto LABEL_89;
        while ( 1 )
        {
          v117 = v50;
          v51 = *v50++;
          v48 = v51;
          ++v49;
          LODWORD(v21) = v21 + 1;
          if ( !v51 )
            break;
          if ( v49 < v20 )
LABEL_89:
            v19[v49] = v48;
        }
        v44 = v50 - 1;
      }
      else
      {
        v110 = 0;
      }
    }
  }
  else
  {
    v110 = 0;
    v108 = 0;
    v47 = 1;
  }
  v114 = v20;
  v111 = a4;
  if ( (a4 & 1) == 0 )
  {
    v52 = 0;
    v53 = 0;
    if ( (v111 & 2) != 0 )
      goto LABEL_204;
    goto LABEL_103;
  }
  if ( !v47 || v44 == 0 )
  {
    v56 = v109;
  }
  else
  {
    if ( v28 < 2 || v107 >= 1 && v28 == 2 )
    {
      v21 = v21;
      if ( v21 < v20 )
        goto LABEL_101;
      while ( 1 )
      {
        ++v28;
        ++v21;
        if ( v28 >= 2 )
          break;
        if ( v21 < v20 )
LABEL_101:
          v19[v21] = 95;
      }
    }
    v57 = 0;
    v58 = &v19[v21];
    v59 = v20 - v21;
    v60 = v44 + 1;
    v61 = v109 > 0;
    for ( i = *v60; *v60; i = *++v60 )
    {
      if ( i == 46 || i == 64 )
        break;
      if ( v61 )
      {
        if ( v57 < v59 )
          v58[v57] = 95;
        ++v57;
      }
      if ( v57 < v59 )
      {
        v63 = _uprv_toupper_58(*v60);
        if ( (v63 & 0xFE) == 0x2C )
          v64 = 95;
        else
          v64 = v63;
        v58[v57] = v64;
      }
      v61 = 0;
      ++v57;
    }
    if ( v57 < 1 )
    {
      v20 = v114;
      v56 = v109;
    }
    else
    {
      v65 = v113;
      v20 = v114;
      LODWORD(v21) = v57 + v21;
      if ( !v113 )
        v65 = v58;
      v113 = v65;
      v56 = v57 + v109;
    }
  }
  v106 = a3;
  if ( !v113 )
  {
    v52 = 0;
    v53 = 0;
    goto LABEL_177;
  }
  v75 = 0;
  while ( 1 )
  {
    v76 = ZL11VARIANT_MAP[3 * v75];
    v77 = __strlen(v76);
    v78 = _uprv_min_58(v56, v20 - v21);
    if ( v78 >= v77 )
      break;
LABEL_145:
    if ( ++v75 == 3 )
    {
      v52 = 0;
      v53 = 0;
      goto LABEL_173;
    }
  }
  v79 = v19;
  v80 = v113;
  v81 = v78;
  v82 = 0;
LABEL_148:
  while ( !__strncmp(v80, v76, v77) )
  {
    if ( v81 == v77 )
    {
      v84 = 0;
    }
    else
    {
      if ( v80[v77] != 95 )
        break;
      v84 = 1;
    }
    v85 = v84 + v77;
    v81 -= v85;
    v82 += v85;
    if ( v81 >= 1 )
      __memmove(v80, &v80[v85], v81);
    if ( v81 < v77 )
      goto LABEL_165;
  }
  if ( v81 )
  {
    v83 = 0;
    while ( v80[v83] )
    {
      if ( v80[v83] == 95 )
      {
        if ( &v80[v83] )
        {
          v86 = &v80[v83 + 1];
          v81 += v80 - v86;
          v80 = v86;
          if ( v81 >= v77 )
            goto LABEL_148;
        }
        break;
      }
      if ( v81 == ++v83 )
        break;
    }
  }
LABEL_165:
  LODWORD(v21) = v21 - v82;
  if ( v82 < 1 )
  {
    v20 = v114;
    v19 = v79;
    goto LABEL_145;
  }
  v20 = v114;
  v19 = v79;
  if ( v21 >= 1 && v79[v21 - 1] == 95 )
    LODWORD(v21) = v21 - 1;
  v87 = &ZL11VARIANT_MAP[3 * v75];
  v52 = v87[1];
  v53 = v87[2];
LABEL_173:
  if ( v21 >= 1 && v21 <= v20 && v19[v21 - 1] == 95 )
    LODWORD(v21) = v21 - 1;
LABEL_177:
  v88 = 0;
  v89 = &unk_D60830;
  while ( 1 )
  {
    v90 = *(v89 - 2);
    v91 = __strlen(v90);
    if ( v21 == v91 && !__strncmp(v19, v90, v91) )
      break;
    --v88;
    v89 += 32;
    if ( v88 == -46 )
      goto LABEL_184;
  }
  if ( !v21 && v117 )
  {
    LODWORD(v21) = 0;
LABEL_184:
    a3 = v106;
    goto LABEL_185;
  }
  v92 = *(v89 - 1);
  v93 = -v88;
  LOBYTE(v94) = *v92;
  if ( *v92 )
  {
    v95 = 0;
    v96 = v114;
    while ( v96 > 0 )
    {
      v19[v95] = v94;
      v94 = v92[v95 + 1];
      --v96;
      ++v95;
      if ( !v94 )
      {
        LODWORD(v21) = v95;
        goto LABEL_214;
      }
    }
    LODWORD(v21) = v95 + __strlen(&v92[v95]);
  }
  else
  {
    LODWORD(v21) = 0;
  }
LABEL_214:
  a3 = v106;
  if ( ((0x23BFFFFC0uLL >> v93) & 1) != 0 )
  {
    v52 = *v89;
    v53 = *(v89 + 1);
  }
LABEL_185:
  v20 = v114;
  if ( (v111 & 2) == 0 )
  {
LABEL_103:
    if ( v110 && (v54 = v117) != 0 && (!v108 || v108 > v110) )
    {
      if ( v20 > v21 )
        v19[v21] = 64;
      v66 = v21 + 1LL;
      if ( v20 <= v66 )
        v67 = 0;
      else
        v67 = &v19[v66];
      LODWORD(v21) = _getKeywords(v54 + 1, 64, v67, v20 - v66, 0, 0, 0, 1, v52, v53, a5) + v66;
    }
    else if ( v52 )
    {
      if ( v20 <= v21 )
      {
        v55 = ____strlen_chk("@", 2u);
      }
      else
      {
        v55 = 1;
        v19[v21] = 64;
      }
      LOBYTE(v68) = *v52;
      v69 = v21 + v55;
      v70 = v52;
      if ( *v52 )
      {
        v71 = v20;
        v72 = 0;
        v73 = v71 - v69;
        while ( v73 > 0 )
        {
          v19[v69 + v72] = v68;
          v68 = v52[v72 + 1];
          --v73;
          ++v72;
          if ( !v68 )
          {
            v70 = v52 + v72;
            v20 = v114;
            goto LABEL_141;
          }
        }
        v74 = v72 + __strlen(&v52[v72]);
        v20 = v114;
      }
      else
      {
LABEL_141:
        v74 = v70 - v52;
      }
      v97 = v69 + v74;
      if ( v20 <= v97 )
      {
        v98 = ____strlen_chk("=", 2u);
      }
      else
      {
        v98 = 1;
        v19[v97] = 61;
      }
      LOBYTE(v99) = *v53;
      v100 = v97 + v98;
      v101 = v53;
      if ( *v53 )
      {
        v102 = 0;
        v103 = v20 - v100;
        while ( v103 > 0 )
        {
          v19[v100 + v102] = v99;
          v99 = v53[v102 + 1];
          --v103;
          ++v102;
          if ( !v99 )
          {
            v101 = v53 + v102;
            goto LABEL_201;
          }
        }
        v104 = v102 + __strlen(&v53[v102]);
      }
      else
      {
LABEL_201:
        v104 = v101 - v53;
      }
      LODWORD(v21) = v100 + v104;
    }
  }
LABEL_204:
  if ( v19 == v119 && v112 && *a5 <= 0 )
  {
    if ( v21 <= a3 )
      v105 = v21;
    else
      v105 = a3;
    ____strncpy_chk2(v112, v119, v105, -1, 157);
  }
  return _u_terminateChars_58(v112, a3, v21, a5);
}
// 87AD48: conditional instruction was optimized away because w9.4 is in (<2Du|2E..5E|60..FF)
// 182760: using guessed type __int64 __fastcall ____strncpy_chk2(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// D35A78: using guessed type char *ZL11VARIANT_MAP[9];
