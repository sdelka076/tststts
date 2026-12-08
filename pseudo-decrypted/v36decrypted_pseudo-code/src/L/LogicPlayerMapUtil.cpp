//
// Group: LogicPlayerMapUtil
// Total functions: 17
//

//----- (00000000001B3B10) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapUtil::isValidTileCode(int a1, int a2)
{
  int v2; // w8
  __int64 result; // x0
  bool v6; // zf
  __int64 OpenTileData; // x0
  __int64 v8; // x20
  unsigned int v9; // w21
  bool v10; // cc
  __int64 v11; // x22

  v2 = a1 - 49;
  result = 1;
  switch ( v2 )
  {
    case 0:
      return result;
    case 1:
      v6 = a2 == 6;
      return !v6;
    case 3:
      return a2 == 9 || a2 == 6;
    case 5:
    case 6:
      return a2 == 5;
    case 7:
      if ( (a2 - 2) >= 0x10 )
        return 0;
      return (0x8201u >> (a2 - 2)) & 1;
    case 22:
    case 23:
    case 26:
    case 27:
    case 30:
    case 31:
    case 36:
    case 41:
      goto LABEL_2;
    default:
      if ( (a1 - 99) <= 3 )
        goto LABEL_2;
      if ( a1 == 103 )
        return 1;
      OpenTileData = LogicDataTables::getOpenTileData();
      if ( LogicTileData::getTileCode(OpenTileData) == a1 )
        return 1;
      result = 1;
      if ( a1 > 117 )
      {
        if ( a1 == 118 || a1 == 121 )
          return result;
      }
      else
      {
        if ( a1 == 74 )
          return result;
        if ( a1 == 87 )
        {
LABEL_2:
          v6 = a2 == 5;
          return !v6;
        }
      }
      result = LogicDataTables::getTable(27);
      if ( result )
      {
        v8 = result;
        if ( (*(*result + 32LL))(result) < 1 )
        {
          return 0;
        }
        else
        {
          v9 = 0;
          do
          {
            v11 = (*(*v8 + 40LL))(v8, v9);
            if ( LogicTileData::getTileCode(v11) == a1 && LogicTileData::getMapEditorVisible(v11) )
              return 1;
            v10 = ++v9 < (*(*v8 + 32LL))(v8);
            result = 0;
          }
          while ( v10 );
        }
      }
      return result;
  }
}

//----- (0000000000219984) ----------------------------------------------------
_QWORD *__fastcall LogicPlayerMapUtil::fixPlayerMapData(__int64 a1, unsigned int a2, int a3)
{
  _QWORD *v3; // x19
  char **v6; // x25
  int v7; // w26
  __int64 v8; // x19
  int v9; // w0
  unsigned __int64 v10; // x8
  int v11; // w21
  __int64 v12; // x0
  int v13; // w20
  __int64 i; // x22
  __int64 v15; // x26
  char *v16; // x8
  __int64 v17; // x9
  char *v18; // x26
  __int64 v19; // x20
  char *v20; // x22
  int v21; // w27
  _DWORD *v22; // x20
  __int64 j; // x24
  __int64 k; // x25
  __int64 v25; // x0
  int64x2_t v26; // q1
  int64x2_t v27; // q3
  _DWORD *v28; // x17
  unsigned __int64 v29; // x8
  __int64 v30; // x10
  __int64 v31; // x15
  unsigned __int64 v32; // x0
  __int64 v33; // x0
  unsigned __int64 v34; // x5
  unsigned __int64 v35; // x0
  __int64 v36; // x1
  int v37; // w6
  _BOOL4 v38; // w4
  int v39; // w3
  _DWORD *v40; // x2
  int v41; // w3
  unsigned __int64 v42; // x0
  int v43; // w1
  int64x2_t v44; // q5
  int64x2_t v45; // q4
  __int64 v46; // x0
  int64x2_t v47; // q6
  int32x2_t *v48; // x1
  int32x2_t v49; // d7
  unsigned __int64 v50; // d16
  unsigned __int64 v51; // d7
  int64x2_t v52; // q6
  unsigned __int64 v53; // x5
  unsigned __int64 v54; // x0
  __int64 v55; // x1
  int v56; // w6
  _BOOL4 v57; // w4
  int v58; // w3
  _DWORD *v59; // x2
  int v60; // w3
  int v61; // w1
  int *v62; // x24
  __int64 v63; // x20
  __int64 v64; // x9
  char *v65; // x10
  __int64 v66; // x12
  int32x2_t v67; // d1
  unsigned __int64 v68; // d2
  unsigned __int64 v69; // d1
  __int64 v70; // x8
  _DWORD *v71; // x9
  int *v72; // x23
  int *v73; // x0
  int *v74; // x0
  int *v75; // x0
  int *v76; // x0
  int *v77; // x0
  unsigned int *v78; // x25
  __int64 m; // x20
  unsigned int *v80; // x26
  __int64 v81; // x27
  unsigned int v82; // t1
  int v84; // [xsp+0h] [xbp-90h]
  int v86; // [xsp+14h] [xbp-7Ch]
  _DWORD *v87; // [xsp+20h] [xbp-70h]
  _BYTE v88[16]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v89; // [xsp+38h] [xbp-58h]

  v3 = 0;
  v89 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 > 0xF || ((1 << a2) & 0x8120) == 0 )
    return v3;
  String::String(v88, "\n");
  v6 = LogicStringUtil::split(a1, v88, 0);
  String::~String(v88);
  v86 = LogicStringUtil::convertToInt(*v6);
  v7 = LogicStringUtil::convertToInt(*v6 + 16);
  v8 = v7;
  v9 = LogicStringUtil::convertToInt(*v6 + 32);
  v10 = v9 * v7;
  v84 = v9 * v7;
  v11 = v9;
  if ( v10 >> 62 )
    v12 = -1;
  else
    v12 = 4 * v10;
  v87 = ___Znam(v12);
  if ( v11 < 1 || v7 < 1 )
  {
    if ( !v6 )
      goto LABEL_20;
  }
  else
  {
    v13 = 0;
    for ( i = 0; i != v11; ++i )
    {
      v15 = 0;
      do
      {
        v87[v13 + v15] = String::charAt(&(*v6)[16 * i + 48], v15);
        ++v15;
      }
      while ( v8 != v15 );
      v13 += v8;
    }
  }
  v16 = *v6;
  if ( *v6 )
  {
    v18 = v16 - 8;
    v17 = *(v16 - 1);
    if ( v17 )
    {
      v19 = 16 * v17;
      v20 = v16 - 16;
      do
      {
        String::~String(&v20[v19]);
        v19 -= 16;
      }
      while ( v19 );
    }
    ___ZdaPv(v18);
  }
  ___ZdlPv(v6);
LABEL_20:
  if ( a2 == 5 )
  {
    v21 = v86;
    if ( v84 >= 1 )
    {
      v62 = v87;
      v63 = v84;
      do
      {
        if ( (LogicPlayerMapUtil::isValidTileCode(*v62, a3) & 1) == 0 )
          *v62 = 46;
        --v63;
        ++v62;
      }
      while ( v63 );
    }
    goto LABEL_130;
  }
  v21 = v86;
  if ( a2 != 15 )
  {
    if ( a2 == 8 && v11 >= 1 && v8 >= 1 )
    {
      v22 = v87;
      for ( j = 0; j != v11; ++j )
      {
        for ( k = 0; k != v8; ++k )
        {
          v25 = LogicPlayerMapUtil::tileCodeToTileData(v22[k], 0);
          if ( LogicPlayerMapUtil::isInsideRestrictedArea(v25, k, j, v8, v11, a3) )
            v22[k] = 46;
        }
        v22 += v8;
      }
    }
    goto LABEL_130;
  }
  if ( a3 != 5 )
  {
    if ( v84 < 1 )
      goto LABEL_130;
    if ( v84 > 3 )
    {
      v64 = v84 & 0x7FFFFFFC;
      v65 = (v87 + 2);
      v66 = v84 & 0xFFFFFFFC;
      do
      {
        v67.n64_u64[0] = *v65;
        v68 = vceq_s32(*(v65 - 8), 0x4A0000004ALL).n64_u64[0];
        if ( (v68 & 1) != 0 )
          *(v65 - 2) = 46;
        if ( (v68 & 0x100000000LL) != 0 )
          *(v65 - 1) = 46;
        v69 = vceq_s32(v67, 0x4A0000004ALL).n64_u64[0];
        if ( (v69 & 1) != 0 )
          *v65 = 46;
        if ( (v69 & 0x100000000LL) != 0 )
          *(v65 + 1) = 46;
        v66 -= 4;
        v65 += 16;
      }
      while ( v66 );
      if ( v64 == v84 )
        goto LABEL_130;
    }
    else
    {
      v64 = 0;
    }
    v70 = v84 - v64;
    v71 = &v87[v64];
    do
    {
      if ( *v71 == 74 )
        *v71 = 46;
      --v70;
      ++v71;
    }
    while ( v70 );
    goto LABEL_130;
  }
  if ( v11 < 1 )
    goto LABEL_130;
  v26 = vdupq_n_s64(2u);
  v27 = vdupq_n_s64(4u);
  v28 = v87;
  v29 = 0;
  v30 = v8 & 0xFFFFFFFE;
  v31 = v8 - 7;
  if ( v8 < 1 )
    goto LABEL_34;
LABEL_36:
  if ( v29 > 3 )
  {
    if ( v29 < v11 - 4 )
    {
      if ( v8 >= 4 )
      {
        v44 = xmmword_B995B0;
        v45 = vdupq_n_s64(v29 * v8);
        v46 = v8 & 0xFFFFFFFC;
        do
        {
          v47 = vaddq_s64(v44, v45);
          v48 = &v87[v47.n128_u64[0]];
          v49.n64_u64[0] = v48[1].n64_u64[0];
          v50 = vceq_s32(v48->n64_u64[0], 0x4A0000004ALL).n64_u64[0];
          if ( (v50 & 1) != 0 )
            v48->n64_u32[0] = 46;
          if ( (v50 & 0x100000000LL) != 0 )
            v87[v47.n128_u64[1]] = 46;
          v51 = vceq_s32(v49, 0x4A0000004ALL).n64_u64[0];
          v52 = vaddq_s64(v47, v26);
          if ( (v51 & 1) != 0 )
            v87[v52.n128_u64[0]] = 46;
          if ( (v51 & 0x100000000LL) != 0 )
            v87[v52.n128_u64[1]] = 46;
          v46 -= 4;
          v44 = vaddq_s64(v44, v27);
        }
        while ( v46 );
        v33 = v8 & 0x7FFFFFFC;
        if ( (v8 & 0xFFFFFFFC) == v8 )
          goto LABEL_34;
      }
      else
      {
        v33 = 0;
      }
      do
      {
        if ( v28[v33] == 74 )
          v28[v33] = 46;
        ++v33;
      }
      while ( v8 != v33 );
      goto LABEL_34;
    }
    if ( v8 < 2 )
    {
      v42 = 0;
      goto LABEL_103;
    }
    v53 = 0;
    while ( 1 )
    {
      v54 = v53 + 1;
      v55 = v53;
      v56 = (v53 + 1) < v31;
      v57 = v53 > 6 && v53 < v31;
      v58 = (v53 + 1 > 6) & v56;
      v59 = &v28[v53];
      if ( v53 < 7 || v53 >= v31 )
      {
        v28[v53] = 74;
        if ( ((v53 + 1 > 6) & v56) != 0 )
        {
LABEL_83:
          if ( v53 > 6 && v53 < v31 )
            goto LABEL_92;
          goto LABEL_84;
        }
      }
      else if ( ((v53 + 1 > 6) & v56) != 0 )
      {
        goto LABEL_83;
      }
      v59[1] = 74;
      if ( v53 > 6 && v53 < v31 )
      {
LABEL_92:
        LODWORD(v53) = v28[v53];
        if ( !v58 )
          goto LABEL_86;
LABEL_85:
        v56 = v59[1];
        goto LABEL_86;
      }
LABEL_84:
      if ( ((v53 + 1 > 6) & v56) != 0 )
        goto LABEL_85;
LABEL_86:
      v60 = (v56 == 74) & v58;
      if ( v53 == 74 && v57 )
        v28[v55] = 46;
      if ( v60 )
        v59[1] = 46;
      v53 = v54 + 1;
      if ( v54 + 1 == v30 )
      {
        v42 = v8 & 0xFFFFFFFE;
        if ( v30 == v8 )
          goto LABEL_34;
LABEL_103:
        while ( 2 )
        {
          v61 = 74;
          if ( v42 < 7 || v42 >= v31 )
          {
LABEL_101:
            v28[v42] = v61;
          }
          else if ( v28[v42] == 74 )
          {
            v61 = 46;
            goto LABEL_101;
          }
          if ( v8 == ++v42 )
            goto LABEL_34;
          continue;
        }
      }
    }
  }
  if ( v8 < 2 )
  {
    v32 = 0;
    while ( 1 )
    {
LABEL_64:
      v43 = 74;
      if ( v32 >= 7 && v32 < v31 )
      {
        if ( v28[v32] != 74 )
          goto LABEL_63;
        v43 = 46;
      }
      v28[v32] = v43;
LABEL_63:
      if ( v8 == ++v32 )
        goto LABEL_34;
    }
  }
  v34 = 0;
  do
  {
    v35 = v34 + 1;
    v36 = v34;
    v37 = (v34 + 1) < v31;
    v38 = v34 > 6 && v34 < v31;
    v39 = (v34 + 1 > 6) & v37;
    v40 = &v28[v34];
    if ( v34 < 7 || v34 >= v31 )
    {
      v28[v34] = 74;
      if ( ((v34 + 1 > 6) & v37) != 0 )
      {
LABEL_47:
        if ( v34 <= 6 || v34 >= v31 )
          goto LABEL_48;
        goto LABEL_56;
      }
    }
    else if ( ((v34 + 1 > 6) & v37) != 0 )
    {
      goto LABEL_47;
    }
    v40[1] = 74;
    if ( v34 <= 6 || v34 >= v31 )
    {
LABEL_48:
      if ( ((v34 + 1 > 6) & v37) == 0 )
        goto LABEL_50;
LABEL_49:
      v37 = v40[1];
      goto LABEL_50;
    }
LABEL_56:
    LODWORD(v34) = v28[v34];
    if ( v39 )
      goto LABEL_49;
LABEL_50:
    v41 = (v37 == 74) & v39;
    if ( v34 == 74 && v38 )
      v28[v36] = 46;
    if ( v41 )
      v40[1] = 46;
    v34 = v35 + 1;
  }
  while ( v35 + 1 != v30 );
  v32 = v8 & 0xFFFFFFFE;
  if ( v30 != v8 )
    goto LABEL_64;
LABEL_34:
  while ( 1 )
  {
    ++v29;
    v28 += v8;
    if ( v29 == v11 )
      break;
    if ( v8 >= 1 )
      goto LABEL_36;
  }
LABEL_130:
  v72 = ___Znwm(0x10u);
  StringBuilder::StringBuilder(v72);
  v73 = StringBuilder::append(v72, v21);
  v74 = StringBuilder::append(v73, "\n");
  v75 = StringBuilder::append(v74, v8);
  v76 = StringBuilder::append(v75, "\n");
  v77 = StringBuilder::append(v76, v11);
  StringBuilder::append(v77, "\n");
  if ( v11 >= 1 )
  {
    if ( v8 <= 0 )
    {
      do
      {
        StringBuilder::append(v72, "\n");
        --v11;
      }
      while ( v11 );
    }
    else
    {
      v78 = v87;
      for ( m = 0; m != v11; ++m )
      {
        v80 = v78;
        v81 = v8;
        do
        {
          v82 = *v80++;
          StringBuilder::appendCodePoint(v72, v82);
          --v81;
        }
        while ( v81 );
        StringBuilder::append(v72, "\n");
        v78 += v8;
      }
    }
  }
  ___ZdaPv(v87);
  v3 = ___Znwm(0x10u);
  StringBuilder::toString(v72, v3);
  StringBuilder::~StringBuilder(v72);
  ___ZdlPv(v72);
  return v3;
}
// 219EA8: mask 0xFFFFFFFC is shortened because x19.8 <= 0x7FFFFFFF
// 219F84: mask 0xFFFFFFFC is shortened because %var_90.8 <= 0x7FFFFFFF
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B995B0: using guessed type __int128 xmmword_B995B0;

//----- (0000000000245CEC) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapUtil::getPlayerDraftMapNumLimit(__int64 result)
{
  if ( result )
    return LogicConfData::getIntValue(result, 10029);
  return result;
}

//----- (0000000000289FF8) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapUtil::isValidPlayerMap(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  int v7; // w21
  int v8; // w22
  int v9; // w12
  int v10; // w13
  int v11; // w27
  int v12; // w24
  int v13; // w28
  char **v14; // x26
  char *v15; // x8
  __int64 v16; // x9
  char *v17; // x20
  __int64 v18; // x19
  char *v19; // x21
  int MapWidth; // w21
  int MapHeight; // w0
  unsigned int v23; // w22
  __int64 v24; // x19
  __int64 v25; // x21
  char *v26; // x8
  __int64 v27; // x9
  char *v28; // x20
  __int64 v29; // x19
  char *v30; // x21
  char *v31; // x8
  __int64 v32; // x9
  char *v33; // x20
  __int64 v34; // x19
  char *v35; // x21
  unsigned __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x0
  unsigned __int64 v39; // x13
  __int64 v40; // x22
  signed __int64 v41; // x8
  __int64 v42; // x21
  signed __int64 v43; // x9
  char *v44; // x8
  __int64 v45; // x19
  unsigned __int64 v46; // x25
  int v47; // w26
  __int64 v48; // x0
  int v49; // w8
  int *v50; // x9
  int v51; // w10
  char *v52; // x8
  unsigned int v53; // w8
  char *v54; // x8
  __int64 v55; // x9
  char *v56; // x20
  __int64 v57; // x19
  char *v58; // x21
  char *v59; // x8
  __int64 v60; // x9
  char *v61; // x20
  __int64 v62; // x19
  char *v63; // x21
  char **v64; // x22
  char *v65; // x8
  __int64 v66; // x9
  char *v67; // x20
  __int64 v68; // x19
  char *v69; // x21
  char *v70; // x8
  __int64 v71; // x9
  __int64 v72; // x19
  char *v73; // x21
  char *v74; // x8
  __int64 v75; // x9
  __int64 v76; // x19
  char *v77; // x21
  char *v78; // x8
  __int64 v79; // x9
  char *v80; // x20
  __int64 v81; // x19
  char *v82; // x21
  char *v83; // x8
  __int64 v84; // x9
  __int64 v85; // x19
  char *v86; // x21
  char *v87; // x8
  __int64 v88; // x9
  char *v89; // x20
  __int64 v90; // x19
  char *v91; // x21
  char *v92; // x8
  __int64 v93; // x9
  char *v94; // x20
  __int64 v95; // x19
  char *v96; // x21
  int v97; // w26
  _DWORD *v98; // x19
  __int64 v99; // x24
  char *v100; // x8
  __int64 v101; // x9
  char *v102; // x20
  __int64 v103; // x19
  char *v104; // x21
  __int64 v105; // x25
  char *v106; // x8
  __int64 v107; // x9
  char *v108; // x20
  __int64 v109; // x19
  char *v110; // x21
  char *v111; // x8
  __int64 v112; // x9
  char *v113; // x20
  __int64 v114; // x19
  char *v115; // x21
  char *v116; // x8
  __int64 v117; // x9
  __int64 v118; // x19
  char *v119; // x21
  int v120; // w11
  int v121; // w10
  __int64 v122; // x12
  char *v123; // x15
  __int64 v124; // x9
  bool v125; // w21
  __int64 v126; // x4
  char *v127; // x5
  int v128; // w7
  int v129; // w20
  int v130; // w22
  _DWORD *v131; // x19
  __int64 v132; // x21
  int v133; // w24
  __int64 i; // x8
  __int64 v135; // x8
  __int64 v136; // x19
  __int64 v137; // x21
  char *v138; // x8
  __int64 v139; // x19
  __int64 v140; // x25
  char *v141; // x21
  char *v142; // x28
  int v143; // w23
  int v144; // w30
  int v145; // w27
  int v146; // w21
  bool v147; // zf
  char *v148; // x27
  __int64 v149; // x19
  __int64 v150; // x21
  __int64 v151; // x25
  __int64 v152; // x23
  __int64 v153; // x28
  _DWORD *v154; // x30
  _DWORD *v155; // x21
  __int64 v156; // x19
  __int64 v157; // x25
  _DWORD *v158; // x27
  _DWORD *v159; // x28
  int v160; // w30
  int v161; // w8
  __int64 v162; // x19
  __int64 v163; // x21
  __int64 v164; // x25
  __int64 v165; // x27
  char *v166; // x28
  char *v167; // x23
  __int64 v168; // x8
  char *v169; // x21
  __int64 j; // x19
  __int64 v171; // x23
  _DWORD *v172; // x8
  __int64 v173; // x19
  __int64 v174; // x21
  __int64 v175; // x25
  __int64 v176; // x23
  __int64 v177; // x27
  int v178; // w28
  int v179; // w8
  __int64 v180; // x15
  __int64 v181; // x10
  __int64 v182; // x12
  __int64 v183; // x13
  __int64 v184; // x11
  __int64 v185; // x17
  char *v186; // x8
  __int64 v187; // x9
  char *v188; // x20
  __int64 v189; // x19
  char *v190; // x21
  char *v191; // x8
  __int64 v192; // x9
  __int64 v193; // x19
  char *v194; // x21
  char *v195; // x8
  __int64 v196; // x9
  __int64 v197; // x19
  char *v198; // x21
  char *v199; // x8
  __int64 v200; // x9
  __int64 v201; // x19
  char *v202; // x21
  char *v203; // x8
  __int64 v204; // x9
  __int64 v205; // x19
  char *v206; // x21
  char *v207; // x8
  __int64 v208; // x9
  __int64 v209; // x19
  char *v210; // x21
  char *v211; // x8
  __int64 v212; // x9
  __int64 v213; // x19
  char *v214; // x21
  char *v215; // x8
  __int64 v216; // x9
  __int64 v217; // x19
  char *v218; // x21
  char *v219; // x8
  __int64 v220; // x9
  __int64 v221; // x19
  char *v222; // x21
  char *v223; // x8
  __int64 v224; // x9
  __int64 v225; // x19
  char *v226; // x21
  char *v227; // x8
  __int64 v228; // x9
  __int64 v229; // x19
  char *v230; // x21
  __int64 v231; // x0
  __int64 v232; // x1
  __int64 v233; // x2
  __int64 v234; // x3
  __int64 v235; // x4
  char *v236; // x8
  __int64 v237; // x9
  __int64 v238; // x19
  char *v239; // x21
  __int64 v240; // x8
  int v241; // w8
  int v242; // w9
  char *v243; // x19
  __int64 v244; // x23
  __int64 v245; // x24
  char *v246; // x20
  __int64 v247; // x8
  char *v248; // x8
  __int64 v249; // x9
  char *v250; // x20
  __int64 v251; // x19
  char *v252; // x21
  char *v253; // x8
  __int64 v254; // x9
  char *v255; // x20
  __int64 v256; // x19
  char *v257; // x21
  char *v258; // x8
  __int64 v259; // x9
  char *v260; // x20
  __int64 v261; // x19
  char *v262; // x21
  char *v263; // x8
  __int64 v264; // x9
  __int64 v265; // x19
  char *v266; // x21
  char *v267; // x8
  __int64 v268; // x9
  __int64 v269; // x19
  char *v270; // x21
  int v271; // [xsp+8h] [xbp-158h]
  __int64 v272; // [xsp+10h] [xbp-150h]
  __int64 v273; // [xsp+18h] [xbp-148h]
  __int64 v274; // [xsp+20h] [xbp-140h]
  int v275; // [xsp+2Ch] [xbp-134h]
  signed __int64 v276; // [xsp+30h] [xbp-130h]
  unsigned __int64 v277; // [xsp+38h] [xbp-128h]
  int v278; // [xsp+44h] [xbp-11Ch]
  signed __int64 v279; // [xsp+48h] [xbp-118h]
  signed __int64 v280; // [xsp+58h] [xbp-108h]
  __int64 v281; // [xsp+60h] [xbp-100h]
  char *v282; // [xsp+68h] [xbp-F8h]
  int v283; // [xsp+74h] [xbp-ECh]
  __int64 v284; // [xsp+78h] [xbp-E8h]
  __int64 v285; // [xsp+80h] [xbp-E0h]
  __int64 v286; // [xsp+88h] [xbp-D8h]
  __int64 v287; // [xsp+90h] [xbp-D0h]
  __int64 v288; // [xsp+98h] [xbp-C8h]
  signed __int64 v289; // [xsp+A0h] [xbp-C0h]
  signed __int64 v290; // [xsp+A8h] [xbp-B8h]
  int v291; // [xsp+B0h] [xbp-B0h]
  int v292; // [xsp+B4h] [xbp-ACh]
  unsigned __int64 v293; // [xsp+B8h] [xbp-A8h]
  __int64 v294; // [xsp+C0h] [xbp-A0h]
  char **v295; // [xsp+C8h] [xbp-98h]
  __int64 v296; // [xsp+D0h] [xbp-90h]
  int v297; // [xsp+DCh] [xbp-84h]
  int v298; // [xsp+E0h] [xbp-80h]
  char *v299; // [xsp+E0h] [xbp-80h]
  _BYTE v301[16]; // [xsp+F0h] [xbp-70h] BYREF
  __int64 v302; // [xsp+100h] [xbp-60h]

  v302 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 10;
  switch ( a3 )
  {
    case 2u:
      v7 = 0;
      v8 = 0;
      v9 = 0;
      v11 = 0;
      v12 = 3;
      v10 = 2;
      v13 = 3;
      if ( !a1 )
        return 1;
      goto LABEL_11;
    case 5u:
      v7 = 0;
      v8 = 0;
      v9 = 0;
      v10 = 0;
      v11 = 3;
      goto LABEL_7;
    case 6u:
      goto LABEL_10;
    case 9u:
      v7 = 0;
      v8 = 0;
      v9 = 0;
      v10 = 0;
      v11 = 0;
      v13 = 0;
      v12 = 10;
LABEL_10:
      if ( a1 )
        goto LABEL_11;
      return 1;
    case 0xBu:
      v9 = 0;
      v11 = 0;
      v12 = 3;
      v10 = 2;
      v8 = 5;
      v7 = 10;
      v13 = 3;
      if ( !a1 )
        return 1;
      goto LABEL_11;
    case 0x11u:
      v7 = 0;
      v8 = 0;
      v11 = 0;
      v10 = 1;
      v9 = 3;
      goto LABEL_7;
    default:
      v7 = 0;
      v8 = 0;
      v9 = 0;
      v10 = 0;
      v11 = 0;
LABEL_7:
      v12 = 3;
      v13 = 3;
      if ( !a1 )
        return 1;
LABEL_11:
      v297 = v9;
      v298 = v10;
      String::String(v301, "\n");
      v14 = LogicStringUtil::split(a1, v301, 0);
      String::~String(v301);
      if ( LogicStringUtil::convertToInt(*v14) )
      {
        if ( !v14 )
          return 2;
        v15 = *v14;
        if ( *v14 )
        {
          v17 = v15 - 8;
          v16 = *(v15 - 1);
          if ( v16 )
          {
            v18 = 16 * v16;
            v19 = v15 - 16;
            do
            {
              String::~String(&v19[v18]);
              v18 -= 16;
            }
            while ( v18 );
          }
          ___ZdaPv(v17);
        }
        ___ZdlPv(v14);
        return 2;
      }
      if ( a3 > 0x11 || ((1 << a3) & 0x20A6D) == 0 )
      {
        if ( !v14 )
          return 13;
        v31 = *v14;
        if ( *v14 )
        {
          v33 = v31 - 8;
          v32 = *(v31 - 1);
          if ( v32 )
          {
            v34 = 16 * v32;
            v35 = v31 - 16;
            do
            {
              String::~String(&v35[v34]);
              v34 -= 16;
            }
            while ( v34 );
          }
          ___ZdaPv(v33);
        }
        ___ZdlPv(v14);
        return 13;
      }
      v292 = v8;
      v291 = v7;
      MapWidth = LogicLocationThemeData::getMapWidth(a2);
      MapHeight = LogicLocationThemeData::getMapHeight(a2);
      if ( MapWidth < 1
        || (v23 = MapHeight, MapHeight < 1)
        || (v24 = MapWidth, MapWidth > LogicLocationThemeData::getMapWidth(a2))
        || (v25 = v23, v23 > LogicLocationThemeData::getMapHeight(a2)) )
      {
        if ( !v14 )
          return 3;
        v26 = *v14;
        if ( *v14 )
        {
          v28 = v26 - 8;
          v27 = *(v26 - 1);
          if ( v27 )
          {
            v29 = 16 * v27;
            v30 = v26 - 16;
            do
            {
              String::~String(&v30[v29]);
              v29 -= 16;
            }
            while ( v29 );
          }
          ___ZdaPv(v28);
        }
        ___ZdlPv(v14);
        return 3;
      }
      v36 = (v23 * v24);
      v271 = v23 * v24;
      if ( v36 >> 62 )
        v37 = -1;
      else
        v37 = 4 * v36;
      v38 = ___Znam(v37);
      v289 = v24 - 7;
      v294 = v24 - 1;
      v39 = (v23 >> 1) + 2;
      v290 = (v23 - 4);
      v40 = v38;
      v272 = v25;
      v41 = ((v25 >> 1) - 2);
      v273 = 4LL * v24;
      v42 = v38 + v273;
      v43 = 0;
      v286 = 0;
      v287 = 0;
      v288 = 0;
      v283 = 0;
      v278 = 0;
      v284 = 0;
      v285 = 0;
      v277 = v39;
      v280 = v41;
      v281 = v24;
      v282 = v38;
      v295 = v14;
      v274 = v24;
      break;
  }
LABEL_47:
  v44 = *v14;
  v296 = (v43 + 3);
  if ( *&(*v14)[16 * v296] != v24 )
  {
    ___ZdaPv(v282);
    v78 = *v14;
    if ( *v14 )
    {
      v80 = v78 - 8;
      v79 = *(v78 - 1);
      if ( v79 )
      {
        v81 = 16 * v79;
        v82 = v78 - 16;
        do
        {
          String::~String(&v82[v81]);
          v81 -= 16;
        }
        while ( v81 );
      }
      ___ZdaPv(v80);
    }
    ___ZdlPv(v14);
    return 4;
  }
  v45 = 0;
  v46 = 0;
  v293 = v43;
  v279 = v43 * v281;
  v275 = v43 > v280;
  v276 = v43 + 1;
  while ( 2 )
  {
    *(v40 + v45) = 0;
    v47 = String::charAt(&v44[16 * v296], v46);
    switch ( v47 )
    {
      case '.':
        ++HIDWORD(v288);
        goto LABEL_51;
      case '1':
        LODWORD(v286) = v286 + 1;
        if ( a3 != 5 )
          goto LABEL_65;
        goto LABEL_52;
      case '2':
        LODWORD(v287) = v287 + 1;
        if ( a3 != 5 )
          goto LABEL_65;
        goto LABEL_52;
      case '6':
        ++HIDWORD(v287);
        if ( a3 != 5 )
          goto LABEL_65;
        goto LABEL_52;
      case '7':
        LODWORD(v288) = v288 + 1;
        if ( a3 != 5 )
          goto LABEL_65;
        goto LABEL_52;
      case '8':
        if ( (a3 == 11 || a3 == 2) && v293 >= v277 )
        {
          v278 += v275;
LABEL_65:
          if ( v47 == 74 )
          {
            ___ZdaPv(v282);
            v64 = v295;
            v65 = *v295;
            if ( !*v295 )
              goto LABEL_139;
            v67 = v65 - 8;
            v66 = *(v65 - 1);
            if ( v66 )
            {
              v68 = 16 * v66;
              v69 = v65 - 16;
              do
              {
                String::~String(&v69[v68]);
                v68 -= 16;
              }
              while ( v68 );
            }
            goto LABEL_138;
          }
          goto LABEL_66;
        }
        ++v283;
        if ( a3 != 5 )
          goto LABEL_65;
LABEL_52:
        if ( v293 <= 3 && (v46 < 7 || v46 >= v289) )
        {
          if ( v47 == 74 )
            goto LABEL_66;
          ___ZdaPv(v282);
          v64 = v295;
          v74 = *v295;
          if ( !*v295 )
            goto LABEL_139;
          v67 = v74 - 8;
          v75 = *(v74 - 1);
          if ( v75 )
          {
            v76 = 16 * v75;
            v77 = v74 - 16;
            do
            {
              String::~String(&v77[v76]);
              v76 -= 16;
            }
            while ( v76 );
          }
LABEL_138:
          ___ZdaPv(v67);
          goto LABEL_139;
        }
        if ( v293 < v290 || v46 >= 7 && v46 < v289 )
        {
          if ( v47 != 74 )
            goto LABEL_66;
          ___ZdaPv(v282);
          v64 = v295;
          v70 = *v295;
          if ( *v295 )
          {
            v67 = v70 - 8;
            v71 = *(v70 - 1);
            if ( v71 )
            {
              v72 = 16 * v71;
              v73 = v70 - 16;
              do
              {
                String::~String(&v73[v72]);
                v72 -= 16;
              }
              while ( v72 );
            }
            goto LABEL_138;
          }
LABEL_139:
          ___ZdlPv(v64);
          return 15;
        }
        if ( v47 != 74 )
        {
          ___ZdaPv(v282);
          v64 = v295;
          v83 = *v295;
          if ( !*v295 )
            goto LABEL_139;
          v67 = v83 - 8;
          v84 = *(v83 - 1);
          if ( v84 )
          {
            v85 = 16 * v84;
            v86 = v83 - 16;
            do
            {
              String::~String(&v86[v85]);
              v85 -= 16;
            }
            while ( v85 );
          }
          goto LABEL_138;
        }
LABEL_66:
        if ( (LogicPlayerMapUtil::isValidTileCode(v47, a3) & 1) == 0 )
        {
          ___ZdaPv(v282);
          v59 = *v295;
          if ( *v295 )
          {
            v61 = v59 - 8;
            v60 = *(v59 - 1);
            if ( v60 )
            {
              v62 = 16 * v60;
              v63 = v59 - 16;
              do
              {
                String::~String(&v63[v62]);
                v62 -= 16;
              }
              while ( v62 );
            }
            ___ZdaPv(v61);
          }
          ___ZdlPv(v295);
          return 5;
        }
        v48 = LogicPlayerMapUtil::tileCodeToTileData(v47, 0);
        v49 = LogicTileData::blocksMovement(v48) & 1 | (2 * (v47 == 87)) | *(v40 + v45);
        *(v40 + v45) = v49;
        if ( (v47 - 71) <= 0x32 && ((1LL << (v47 - 71)) & 0x40000F0084333LL) != 0 )
        {
          v50 = (v40 + v45);
          v51 = *(v40 + v45 + 4);
          *v50 = v49 | 4;
          v50[1] = v51 | 4;
          v14 = v295;
          *(v42 + 4 * v46) |= 4u;
          v52 = (v42 + v45 + 4);
LABEL_70:
          *v52 |= 4u;
          goto LABEL_71;
        }
        v53 = v47 - 49;
        v14 = v295;
        if ( v53 <= 1 )
        {
          v52 = &v282[4 * v46 + 4 * v279];
          goto LABEL_70;
        }
LABEL_71:
        if ( v294 != v46 )
        {
          v44 = *v14;
          ++v46;
          v45 += 4;
          continue;
        }
        LODWORD(v24) = v274;
        v42 += v273;
        v40 += v273;
        v43 = v276;
        if ( v276 != v272 )
          goto LABEL_47;
        if ( HIDWORD(v288) == v271 )
        {
          ___ZdaPv(v282);
          if ( (a4 & 1) != 0 )
          {
            v54 = *v14;
            if ( *v14 )
            {
              v56 = v54 - 8;
              v55 = *(v54 - 1);
              if ( v55 )
              {
                v57 = 16 * v55;
                v58 = v54 - 16;
                do
                {
                  String::~String(&v58[v57]);
                  v57 -= 16;
                }
                while ( v57 );
              }
              ___ZdaPv(v56);
              v14 = v295;
            }
            ___ZdlPv(v14);
            return 6;
          }
LABEL_396:
          v248 = *v14;
          if ( *v14 )
          {
            v250 = v248 - 8;
            v249 = *(v248 - 1);
            if ( v249 )
            {
              v251 = 16 * v249;
              v252 = v248 - 16;
              do
              {
                String::~String(&v252[v251]);
                v251 -= 16;
              }
              while ( v251 );
            }
            ___ZdaPv(v250);
            v14 = v295;
          }
          ___ZdlPv(v14);
          return 0;
        }
        if ( v288 != v11 || v287 != __PAIR64__(v11, v12) || v286 != v13 )
        {
          ___ZdaPv(v282);
          v92 = *v14;
          if ( *v14 )
          {
            v94 = v92 - 8;
            v93 = *(v92 - 1);
            if ( v93 )
            {
              v95 = 16 * v93;
              v96 = v92 - 16;
              do
              {
                String::~String(&v96[v95]);
                v95 -= 16;
              }
              while ( v95 );
            }
            ___ZdaPv(v94);
            v14 = v295;
          }
          ___ZdlPv(v14);
          return 7;
        }
        if ( v298 )
        {
          if ( a3 == 11 || a3 == 2 )
          {
            if ( v278 != 1 || v283 != 1 )
            {
              ___ZdaPv(v282);
              v87 = *v295;
              if ( *v295 )
              {
                v89 = v87 - 8;
                v88 = *(v87 - 1);
                if ( v88 )
                {
                  v90 = 16 * v88;
                  v91 = v87 - 16;
                  do
                  {
                    String::~String(&v91[v90]);
                    v90 -= 16;
                  }
                  while ( v90 );
                }
                goto LABEL_201;
              }
              goto LABEL_202;
            }
          }
          else if ( v283 < v298 || v283 > v297 )
          {
            ___ZdaPv(v282);
            v116 = *v295;
            if ( *v295 )
            {
              v89 = v116 - 8;
              v117 = *(v116 - 1);
              if ( v117 )
              {
                v118 = 16 * v117;
                v119 = v116 - 16;
                do
                {
                  String::~String(&v119[v118]);
                  v118 -= 16;
                }
                while ( v118 );
              }
LABEL_201:
              ___ZdaPv(v89);
            }
LABEL_202:
            ___ZdlPv(v295);
            return 12;
          }
        }
        if ( SHIDWORD(v286) > 2
          || HIDWORD(v286) == 1
          || SHIDWORD(v285) > 2
          || HIDWORD(v285) == 1
          || v285 > 2
          || v285 == 1
          || HIDWORD(v284) == 1
          || SHIDWORD(v284) >= 3 )
        {
          ___ZdaPv(v282);
          v100 = *v295;
          if ( *v295 )
          {
            v102 = v100 - 8;
            v101 = *(v100 - 1);
            if ( v101 )
            {
              v103 = 16 * v101;
              v104 = v100 - 16;
              do
              {
                String::~String(&v104[v103]);
                v103 -= 16;
              }
              while ( v103 );
            }
            ___ZdaPv(v102);
          }
          ___ZdlPv(v295);
          return 14;
        }
        if ( v292 && (v284 < v292 || v284 > v291) )
        {
          ___ZdaPv(v282);
          v111 = *v295;
          if ( *v295 )
          {
            v113 = v111 - 8;
            v112 = *(v111 - 1);
            if ( v112 )
            {
              v114 = 16 * v112;
              v115 = v111 - 16;
              do
              {
                String::~String(&v115[v114]);
                v114 -= 16;
              }
              while ( v114 );
            }
            ___ZdaPv(v113);
          }
          ___ZdlPv(v295);
          return 16;
        }
        v97 = v274 - 1;
        v98 = v282;
        v99 = 0;
        while ( 2 )
        {
          v105 = 0;
          if ( (*v98 & 1) != 0 )
            goto LABEL_183;
          while ( v274 != ++v105 )
          {
            if ( (v98[v105] & 1) != 0 )
            {
LABEL_183:
              if ( LogicPlayerMapUtil::isInsideRestrictedArea(0, v105, v99, v274, v272, a3) )
              {
                ___ZdaPv(v282);
                if ( !v295 )
                  return 8;
                v106 = *v295;
                if ( *v295 )
                {
                  v108 = v106 - 8;
                  v107 = *(v106 - 1);
                  if ( v107 )
                  {
                    v109 = 16 * v107;
                    v110 = v106 - 16;
                    do
                    {
                      String::~String(&v110[v109]);
                      v109 -= 16;
                    }
                    while ( v109 );
                  }
                  ___ZdaPv(v108);
                }
                ___ZdlPv(v295);
                return 8;
              }
            }
          }
          ++v99;
          v98 = (v98 + v273);
          if ( v99 != v272 )
            continue;
          break;
        }
        v120 = 0;
        v121 = v272 - 1;
        v122 = (v274 - 2);
        v123 = &v282[v273];
        v299 = v282 + 4;
        v124 = v281 << 32;
        v125 = v272 - 2 > 0;
        v126 = &v282[v273 + 8];
        v127 = &v282[8 * v281];
        v128 = 4 * (v272 - 1) * v274;
        v129 = v122 > 0 && v125;
        v130 = v274 > 0 && v125;
        do
        {
          v131 = v282;
          v132 = v272;
          if ( v120 )
            v133 = 2;
          else
            v133 = 1;
          do
          {
            if ( (v133 & ~*v131) != 0 && (v133 & ~v131[1]) == 0 )
            {
              ___ZdaPv(v282);
              if ( !v295 )
                return 9;
              v186 = *v295;
              if ( !*v295 )
                goto LABEL_353;
              v188 = v186 - 8;
              v187 = *(v186 - 1);
              if ( v187 )
              {
                v189 = 16 * v187;
                v190 = v186 - 16;
                do
                {
                  String::~String(&v190[v189]);
                  v189 -= 16;
                }
                while ( v189 );
              }
LABEL_352:
              ___ZdaPv(v188);
              goto LABEL_353;
            }
            if ( (v133 & ~v131[v97]) != 0 && (v133 & ~v131[v122]) == 0 )
            {
              ___ZdaPv(v282);
              if ( v295 )
              {
                v191 = *v295;
                if ( *v295 )
                {
                  v188 = v191 - 8;
                  v192 = *(v191 - 1);
                  if ( v192 )
                  {
                    v193 = 16 * v192;
                    v194 = v191 - 16;
                    do
                    {
                      String::~String(&v194[v193]);
                      v193 -= 16;
                    }
                    while ( v193 );
                  }
                  goto LABEL_352;
                }
                goto LABEL_353;
              }
              return 9;
            }
            --v132;
            v131 = (v131 + v273);
          }
          while ( v132 );
          for ( i = 0; i != v274; ++i )
          {
            if ( (v133 & ~*&v282[4 * i]) != 0 && (v133 & ~*&v123[4 * i]) == 0 )
            {
              ___ZdaPv(v282);
              if ( v295 )
              {
                v199 = *v295;
                if ( *v295 )
                {
                  v188 = v199 - 8;
                  v200 = *(v199 - 1);
                  if ( v200 )
                  {
                    v201 = 16 * v200;
                    v202 = v199 - 16;
                    do
                    {
                      String::~String(&v202[v201]);
                      v201 -= 16;
                    }
                    while ( v201 );
                  }
                  goto LABEL_352;
                }
                goto LABEL_353;
              }
              return 9;
            }
          }
          v135 = v274;
          v136 = 4LL * (v272 - 1) * v274;
          v137 = 4LL * (v272 - 2) * v274;
          do
          {
            if ( (v133 & ~*&v282[v136]) != 0 && (v133 & ~*&v282[v137]) == 0 )
            {
              ___ZdaPv(v282);
              if ( v295 )
              {
                v207 = *v295;
                if ( *v295 )
                {
                  v188 = v207 - 8;
                  v208 = *(v207 - 1);
                  if ( v208 )
                  {
                    v209 = 16 * v208;
                    v210 = v207 - 16;
                    do
                    {
                      String::~String(&v210[v209]);
                      v209 -= 16;
                    }
                    while ( v209 );
                  }
                  goto LABEL_352;
                }
                goto LABEL_353;
              }
              return 9;
            }
            --v135;
            v137 += 4;
            v136 += 4;
          }
          while ( v135 );
          if ( v97 >= 1 )
          {
            v138 = v282;
            v139 = 0;
            do
            {
              ++v139;
              v140 = -1;
              v141 = v138;
              while ( ++v140 < v121 )
              {
                v142 = &v141[v273];
                v143 = *&v141[v273];
                v144 = *v141 & v133;
                v145 = *(v141 + 1) & v133;
                v146 = *&v141[v273 + 4] & v133;
                if ( v146 != v133 || v144 != v133 || v145 == v133 || (v143 & v133) == v133 )
                {
                  v147 = v146 == v133;
                  v141 = v142;
                  if ( v147 || v144 == v133 || (v145 & v143) != v133 )
                    continue;
                }
                ___ZdaPv(v282);
                if ( v295 )
                {
                  v195 = *v295;
                  if ( *v295 )
                  {
                    v188 = v195 - 8;
                    v196 = *(v195 - 1);
                    if ( v196 )
                    {
                      v197 = 16 * v196;
                      v198 = v195 - 16;
                      do
                      {
                        String::~String(&v198[v197]);
                        v197 -= 16;
                      }
                      while ( v197 );
                    }
                    goto LABEL_352;
                  }
                  goto LABEL_353;
                }
                return 9;
              }
              v138 += 4;
            }
            while ( v139 != v97 );
          }
          if ( v122 >= 1 )
          {
            v148 = v282;
            v149 = 0;
            v150 = 0x100000000LL;
            v151 = 0x200000000LL;
            do
            {
              v152 = v272;
              v153 = 0;
              v154 = v148;
              do
              {
                if ( (v133 & ~*v154) == 0
                  && (v133 & ~*&v282[(v151 + v153) >> 30]) == 0
                  && (*&v282[(v150 + v153) >> 30] & v133) != v133 )
                {
                  ___ZdaPv(v282);
                  if ( v295 )
                  {
                    v203 = *v295;
                    if ( *v295 )
                    {
                      v188 = v203 - 8;
                      v204 = *(v203 - 1);
                      if ( v204 )
                      {
                        v205 = 16 * v204;
                        v206 = v203 - 16;
                        do
                        {
                          String::~String(&v206[v205]);
                          v205 -= 16;
                        }
                        while ( v205 );
                      }
                      goto LABEL_352;
                    }
                    goto LABEL_353;
                  }
                  return 9;
                }
                --v152;
                v153 += v124;
                v154 = (v154 + v273);
              }
              while ( v152 );
              ++v149;
              v150 += 0x100000000LL;
              v151 += 0x100000000LL;
              v148 += 4;
            }
            while ( v149 != v122 );
            v155 = v282 + 4;
            v156 = 0;
            do
            {
              ++v156;
              v157 = -1;
              v158 = v155;
              while ( ++v157 < v121 )
              {
                v159 = v158;
                v158 = (v158 + v273);
                v160 = *v159 & v133;
                v161 = *v158 & v133;
                if ( (v133 & ~v158[1]) == 0 && (*(v159 - 1) & v133) == v133 && v160 != v133 && v161 != v133 )
                {
                  ___ZdaPv(v282);
                  if ( v295 )
                  {
                    v223 = *v295;
                    if ( *v295 )
                    {
                      v188 = v223 - 8;
                      v224 = *(v223 - 1);
                      if ( v224 )
                      {
                        v225 = 16 * v224;
                        v226 = v223 - 16;
                        do
                        {
                          String::~String(&v226[v225]);
                          v225 -= 16;
                        }
                        while ( v225 );
                      }
                      goto LABEL_352;
                    }
                    goto LABEL_353;
                  }
                  return 9;
                }
                if ( (v133 & ~v159[v273 / 4 - 1]) == 0 && v161 != v133 && v160 != v133 && (v159[1] & v133) == v133 )
                {
                  ___ZdaPv(v282);
                  if ( v295 )
                  {
                    v227 = *v295;
                    if ( *v295 )
                    {
                      v188 = v227 - 8;
                      v228 = *(v227 - 1);
                      if ( v228 )
                      {
                        v229 = 16 * v228;
                        v230 = v227 - 16;
                        do
                        {
                          String::~String(&v230[v229]);
                          v229 -= 16;
                        }
                        while ( v229 );
                      }
                      goto LABEL_352;
                    }
                    goto LABEL_353;
                  }
                  return 9;
                }
              }
              ++v155;
            }
            while ( v156 != v122 );
            if ( v129 )
            {
              v162 = 0;
              v163 = 0;
              do
              {
                ++v163;
                v164 = v162;
                v165 = (v272 - 2);
                do
                {
                  v166 = &v299[v164];
                  if ( (v133 & ~*&v299[v164]) != 0 )
                  {
                    v167 = &v127[v164];
                    if ( (v133 & ~*&v127[v164 + 4]) != 0 )
                    {
                      v168 = v126 + v164;
                      if ( (*(v126 + v164) & v133) != v133
                        && (*(v168 - 4) & v133) != v133
                        && (*(v168 - 8) & v133) != v133 )
                      {
                        if ( (*(v166 - 1) & v133 & *(v167 + 2)) == v133 )
                        {
                          ___ZdaPv(v282);
                          if ( !v295 )
                            return 9;
                          v263 = *v295;
                          if ( !*v295 )
                            goto LABEL_353;
                          v188 = v263 - 8;
                          v264 = *(v263 - 1);
                          if ( v264 )
                          {
                            v265 = 16 * v264;
                            v266 = v263 - 16;
                            do
                            {
                              String::~String(&v266[v265]);
                              v265 -= 16;
                            }
                            while ( v265 );
                          }
                          goto LABEL_352;
                        }
                        if ( (*(v166 + 1) & v133 & *v167) == v133 )
                        {
                          ___ZdaPv(v282);
                          if ( v295 )
                          {
                            v267 = *v295;
                            if ( *v295 )
                            {
                              v188 = v267 - 8;
                              v268 = *(v267 - 1);
                              if ( v268 )
                              {
                                v269 = 16 * v268;
                                v270 = v267 - 16;
                                do
                                {
                                  String::~String(&v270[v269]);
                                  v269 -= 16;
                                }
                                while ( v269 );
                              }
                              goto LABEL_352;
                            }
                            goto LABEL_353;
                          }
                          return 9;
                        }
                      }
                    }
                  }
                  --v165;
                  v164 += v273;
                }
                while ( v165 );
                v162 += 4;
              }
              while ( v163 != v122 );
            }
          }
          if ( v130 )
          {
            v169 = v282;
            for ( j = 0; j != v274; ++j )
            {
              v171 = (v272 - 2);
              v172 = v169;
              do
              {
                if ( (v133 & ~*v172) == 0 && (v133 & ~v172[2 * v281]) == 0 && (v172[v273 / 4] & v133) != v133 )
                {
                  ___ZdaPv(v282);
                  if ( v295 )
                  {
                    v211 = *v295;
                    if ( *v295 )
                    {
                      v188 = v211 - 8;
                      v212 = *(v211 - 1);
                      if ( v212 )
                      {
                        v213 = 16 * v212;
                        v214 = v211 - 16;
                        do
                        {
                          String::~String(&v214[v213]);
                          v213 -= 16;
                        }
                        while ( v213 );
                      }
                      goto LABEL_352;
                    }
                    goto LABEL_353;
                  }
                  return 9;
                }
                --v171;
                v172 = (v172 + v273);
              }
              while ( v171 );
              v169 += 4;
            }
          }
          if ( v97 >= 1 )
          {
            v173 = 0;
            v174 = 0;
            do
            {
              ++v174;
              v175 = -1;
              v176 = v173;
              while ( ++v175 < v272 - 2 )
              {
                v177 = v176;
                v178 = *&v123[v176] & v133;
                v179 = *&v123[v176 + 4] & v133;
                if ( (v133 & ~*&v127[v176 + 4]) == 0 && (*&v282[v176] & v133) == v133 && v178 != v133 && v179 != v133 )
                {
                  ___ZdaPv(v282);
                  if ( v295 )
                  {
                    v215 = *v295;
                    if ( *v295 )
                    {
                      v188 = v215 - 8;
                      v216 = *(v215 - 1);
                      if ( v216 )
                      {
                        v217 = 16 * v216;
                        v218 = v215 - 16;
                        do
                        {
                          String::~String(&v218[v217]);
                          v217 -= 16;
                        }
                        while ( v217 );
                      }
                      goto LABEL_352;
                    }
                    goto LABEL_353;
                  }
                  return 9;
                }
                v176 += v273;
                if ( (v133 & ~*&v127[v177]) == 0 && v179 != v133 && v178 != v133 && (*&v282[v177 + 4] & v133) == v133 )
                {
                  ___ZdaPv(v282);
                  if ( v295 )
                  {
                    v219 = *v295;
                    if ( *v295 )
                    {
                      v188 = v219 - 8;
                      v220 = *(v219 - 1);
                      if ( v220 )
                      {
                        v221 = 16 * v220;
                        v222 = v219 - 16;
                        do
                        {
                          String::~String(&v222[v221]);
                          v221 -= 16;
                        }
                        while ( v221 );
                      }
                      goto LABEL_352;
                    }
                    goto LABEL_353;
                  }
                  return 9;
                }
              }
              v173 += 4;
            }
            while ( v174 != v97 );
          }
          ++v120;
        }
        while ( v120 != 2 );
        if ( v97 > 1 && v121 > 1 )
        {
          v180 = v121 - 1LL;
          v128 = v282;
          v181 = 4;
          v182 = v273 + 4;
          v183 = 1;
          v184 = (8 * v281) | 4;
          v185 = v281 << 32;
          do
          {
            v231 = v182;
            v232 = v185;
            v233 = v181;
            v234 = v184;
            v235 = v180;
            do
            {
              if ( (v282[v231] & 2) != 0
                && (v282[v233] & 2) == 0
                && ((*&v282[(v232 + 0x200000000LL) >> 30] | *&v282[v234] | *&v282[v232 >> 30]) & 2) == 0 )
              {
                ___ZdaPv(v282);
                if ( v295 )
                {
                  v236 = *v295;
                  if ( *v295 )
                  {
                    v188 = v236 - 8;
                    v237 = *(v236 - 1);
                    if ( v237 )
                    {
                      v238 = 16 * v237;
                      v239 = v236 - 16;
                      do
                      {
                        String::~String(&v239[v238]);
                        v238 -= 16;
                      }
                      while ( v238 );
                    }
                    goto LABEL_352;
                  }
LABEL_353:
                  ___ZdlPv(v295);
                  return 9;
                }
                return 9;
              }
              --v235;
              v232 += v124;
              v234 += v273;
              v233 += v273;
              v231 += v273;
            }
            while ( v235 );
            ++v183;
            v184 += 4;
            v181 += 4;
            v185 += 0x100000000LL;
            v182 += 4;
          }
          while ( v183 != v97 );
        }
        if ( v271 < 1 )
        {
LABEL_382:
          v241 = -1;
          v242 = -1;
        }
        else
        {
          v240 = 0;
          while ( *&v282[4 * v240] )
          {
            if ( v271 == ++v240 )
              goto LABEL_382;
          }
          v242 = v240 / v274;
          v241 = v240 % v274;
        }
        if ( (v242 & v241) == 0xFFFFFFFF )
        {
          ___ZdaPv(v282);
          if ( !v295 )
            return 10;
          v253 = *v295;
          if ( *v295 )
          {
            v255 = v253 - 8;
            v254 = *(v253 - 1);
            if ( v254 )
            {
              v256 = 16 * v254;
              v257 = v253 - 16;
              do
              {
                String::~String(&v257[v256]);
                v256 -= 16;
              }
              while ( v256 );
            }
            ___ZdaPv(v255);
          }
          ___ZdlPv(v295);
          return 10;
        }
        v243 = v282;
        v244 = 0;
        while ( 2 )
        {
          v245 = 0;
          v246 = v243;
          if ( (*v243 & 4) != 0 )
            goto LABEL_390;
          while ( 1 )
          {
            ++v245;
            v246 += v273;
            if ( v272 == v245 )
              break;
            if ( (*v246 & 4) != 0 )
LABEL_390:
              LogicPlayerMapUtil::floodfillBit(v282, v274, v272, v244, v245, 1, 8, v128);
          }
          ++v244;
          v243 += 4;
          if ( v244 != v274 )
            continue;
          break;
        }
        if ( v271 < 1 )
        {
LABEL_395:
          ___ZdaPv(v282);
          v14 = v295;
          if ( v295 )
            goto LABEL_396;
          return 0;
        }
        v247 = 0;
        while ( *&v282[4 * v247] )
        {
          if ( v271 == ++v247 )
            goto LABEL_395;
        }
        ___ZdaPv(v282);
        if ( !v295 )
          return 11;
        v258 = *v295;
        if ( *v295 )
        {
          v260 = v258 - 8;
          v259 = *(v258 - 1);
          if ( v259 )
          {
            v261 = 16 * v259;
            v262 = v258 - 16;
            do
            {
              String::~String(&v262[v261]);
              v261 -= 16;
            }
            while ( v261 );
          }
          ___ZdaPv(v260);
        }
        ___ZdlPv(v295);
        return 11;
      case 'c':
        ++HIDWORD(v284);
        if ( a3 != 5 )
          goto LABEL_65;
        goto LABEL_52;
      case 'd':
        LODWORD(v285) = v285 + 1;
        if ( a3 != 5 )
          goto LABEL_65;
        goto LABEL_52;
      case 'e':
        ++HIDWORD(v285);
        if ( a3 != 5 )
          goto LABEL_65;
        goto LABEL_52;
      case 'f':
        ++HIDWORD(v286);
        if ( a3 != 5 )
          goto LABEL_65;
        goto LABEL_52;
      case 'g':
        LODWORD(v284) = v284 + 1;
        if ( a3 != 5 )
          goto LABEL_65;
        goto LABEL_52;
      default:
LABEL_51:
        if ( a3 == 5 )
          goto LABEL_52;
        goto LABEL_65;
    }
  }
}
// 28A6A4: conditional instruction was optimized away because w23.4 is in (==2|==B)
// 28AA90: conditional instruction was optimized away because %var_140.4>=1
// 28AD30: conditional instruction was optimized away because %var_140.4>=1
// 28AD7C: conditional instruction was optimized away because %var_140.4>=1
// 28AEF8: conditional instruction was optimized away because w12.4>=1
// 28B628: conditional instruction was optimized away because %var_140.4>=1
// 28B698: variable 'v128' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002D596C) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapUtil::tileCodeToTileMetaData(int a1)
{
  if ( (a1 - 71) > 0x13 )
    return 0xFFFFFFFFLL;
  else
    return switch_table__ZN18LogicPlayerMapUtil22tileCodeToTileMetaDataEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11969[a1 - 71];
}
// DAA1F4: using guessed type unsigned int switch_table__ZN18LogicPlayerMapUtil22tileCodeToTileMetaDataEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11969[20];

//----- (000000000035BB40) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapUtil::getNumberOfTilesInMap(__int64 a1, __int64 a2)
{
  unsigned int v4; // w21
  int v5; // w22
  _QWORD *Tile; // x0

  if ( a1 && *(a1 + 148) * *(a1 + 144) >= 1 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      Tile = LogicTileMap::getTile(a1, v5++);
      if ( *Tile == a2 )
        ++v4;
    }
    while ( v5 < *(a1 + 148) * *(a1 + 144) );
  }
  else
  {
    return 0;
  }
  return v4;
}

//----- (000000000042182C) ----------------------------------------------------
bool __fastcall LogicPlayerMapUtil::isInsideRestrictedArea(__int64 a1, int a2, int a3, int a4, int a5, int a6)
{
  int v12; // w9
  int v13; // w8
  int v14; // w8
  int v15; // w9
  int v16; // w9
  int v17; // w8
  int v18; // w8
  int v19; // w9
  _BOOL8 result; // x0
  int v21; // w8
  int v22; // w8
  int v23; // w8
  int v24; // w8

  if ( LogicDataTables::getOpenTileData() == a1 )
    return 0;
  switch ( a6 )
  {
    case 0:
      if ( a4 >= 0 )
        v16 = a4;
      else
        v16 = a4 + 1;
      if ( a5 >= 0 )
        v17 = a5;
      else
        v17 = a5 + 1;
      v18 = v17 >> 1;
      if ( v18 + 2 >= a3 )
      {
        v19 = v16 >> 1;
        if ( v19 + 2 >= a2 && v19 - 2 <= a2 && v18 - 2 <= a3 )
          return 1;
      }
      goto LABEL_58;
    case 2:
      if ( LogicDataTables::getBaseTileData() == a1 )
      {
        result = 1;
        if ( !a2 || !a3 || a4 - 1 == a2 || a5 - 1 == a3 )
          return result;
      }
      goto LABEL_58;
    case 3:
    case 5:
      if ( a4 >= 0 )
        v12 = a4;
      else
        v12 = a4 + 1;
      if ( a5 >= 0 )
        v13 = a5;
      else
        v13 = a5 + 1;
      v14 = v13 >> 1;
      if ( v14 + 1 < a3 )
        goto LABEL_58;
      v15 = v12 >> 1;
      if ( v15 + 1 < a2 || v15 - 1 > a2 || v14 - 1 > a3 )
        goto LABEL_58;
      return 1;
    case 11:
      if ( a2 == 13 && (a3 | 0x20) == 0x23 )
        return LogicDataTables::getBaseTileData() != a1;
      if ( LogicDataTables::getSpawnPoint1TileData() == a1 )
      {
        if ( a5 >= 0 )
          v23 = a5;
        else
          v23 = a5 + 1;
        if ( a3 < v23 >> 1 )
          return 1;
        goto LABEL_58;
      }
      if ( LogicDataTables::getSpawnPoint2TileData() == a1 )
      {
        if ( a5 >= 0 )
          v24 = a5;
        else
          v24 = a5 + 1;
        if ( a3 > v24 >> 1 )
          return 1;
        goto LABEL_58;
      }
      if ( LogicDataTables::getSiegeBoltTileData() != a1
        || (a5 >= 0 ? (v21 = a5) : (v21 = a5 + 1), (v22 = v21 >> 1, result = 1, v22 - 4 <= a3) && v22 + 4 >= a3) )
      {
LABEL_58:
        if ( LogicDataTables::getSpringBoardTileData() == a1
          || LogicDataTables::getTeleport1TileData() == a1
          || LogicDataTables::getTeleport2TileData() == a1
          || LogicDataTables::getTeleport3TileData() == a1
          || LogicDataTables::getTeleport4TileData() == a1 )
        {
          result = 1;
          if ( !a2 || !a3 || a4 - 1 == a2 || a5 - 1 == a3 )
            return result;
        }
        if ( LogicDataTables::getInvisibleTileData() != a1 )
          return 0;
        if ( a6 == 5 )
        {
          if ( a3 <= 3 )
          {
            result = 0;
            if ( a2 < 7 || a4 - 7 <= a2 )
              return result;
          }
          if ( a5 - 4 <= a3 )
            return a2 > 6 && a4 - 7 > a2;
        }
        return 1;
      }
      return result;
    case 17:
      if ( LogicDataTables::getBaseTileData() == a1 )
      {
        result = 1;
        if ( a2 < 3 || a3 < 3 || a4 - 4 < a2 || a5 - 4 < a3 )
          return result;
      }
      goto LABEL_58;
    default:
      goto LABEL_58;
  }
}

//----- (000000000042659C) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapUtil::checkAndGetValidMapEnvironment(__int64 a1, int a2)
{
  __int64 v4; // x23
  __int64 Table; // x21
  __int64 LocationThemeForVariation; // x0
  int GlobalID; // w22
  __int64 v8; // x20
  unsigned int v9; // w21
  __int64 v10; // x0
  void *MapTemplateForVariation; // x24
  unsigned int v12; // w25
  __int64 v13; // x0
  __int64 v14; // x26
  int v15; // w27
  __int64 v16; // x0
  void *v17; // x0

  if ( a1 )
  {
    if ( *(a1 + 104) && LogicPlayerMapEnvironmentData::isValidForGameModeVariation(a1, a2) )
      return a1;
    Table = LogicDataTables::getTable(54);
    LocationThemeForVariation = LogicPlayerMapEnvironmentData::getLocationThemeForVariation(a1, a2);
    if ( LocationThemeForVariation )
      GlobalID = LogicData::getGlobalID(LocationThemeForVariation);
    else
      GlobalID = 0;
    MapTemplateForVariation = LogicPlayerMapEnvironmentData::getMapTemplateForVariation(a1, a2);
    if ( (*(*Table + 32LL))(Table) >= 1 )
    {
      v12 = 0;
      v4 = 0;
      while ( 1 )
      {
        v13 = (*(*Table + 40LL))(Table, v12);
        if ( *(v13 + 104) )
        {
          v14 = v13;
          v15 = LogicData::getGlobalID(v13);
          if ( v15 != LogicData::getGlobalID(a1) && LogicPlayerMapEnvironmentData::isValidForGameModeVariation(v14, a2) )
          {
            v16 = LogicPlayerMapEnvironmentData::getLocationThemeForVariation(v14, a2);
            if ( v16 )
            {
              if ( LogicData::getGlobalID(v16) == GlobalID )
              {
                v17 = LogicPlayerMapEnvironmentData::getMapTemplateForVariation(v14, a2);
                if ( String::equals(v17, MapTemplateForVariation) )
                  return v14;
              }
            }
            if ( !v4 )
              v4 = v14;
          }
        }
        if ( ++v12 >= (*(*Table + 32LL))(Table) )
          return v4;
      }
    }
    return 0;
  }
  v8 = LogicDataTables::getTable(54);
  if ( (*(*v8 + 32LL))(v8) < 1 )
    return 0;
  v9 = 0;
  while ( 1 )
  {
    v10 = (*(*v8 + 40LL))(v8, v9);
    if ( *(v10 + 104) )
    {
      v4 = v10;
      if ( LogicPlayerMapEnvironmentData::isValidForGameModeVariation(v10, a2) )
        break;
    }
    if ( ++v9 >= (*(*v8 + 32LL))(v8) )
      return 0;
  }
  return v4;
}

//----- (0000000000451934) ----------------------------------------------------
bool __fastcall LogicPlayerMapUtil::isPlayerEligibleToCreateMap(__int64 a1, __int64 a2)
{
  _BOOL8 result; // x0
  int v4; // w19

  result = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      v4 = *(a2 + 12);
      return v4 >= LogicConfData::getIntValue(a1, 10027);
    }
  }
  return result;
}

//----- (00000000004632D0) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapUtil::getModifiersFromMapData(__int64 a1)
{
  int *v2; // x19
  int v3; // w0
  __int64 v4; // x8
  __int64 v5; // x21
  __int64 v6; // x20
  __int64 v7; // x22
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x20
  __int64 v11; // x21
  int v12; // w22
  int v13; // w28
  __int64 v14; // x0
  _DWORD *v15; // x22
  int v16; // w27
  __int64 v17; // x26
  __int64 v18; // x9
  void *v19; // x21
  __int64 v20; // x22
  __int64 v21; // x23
  int v23; // w23
  int v24; // w0
  int v25; // w24
  __int64 v26; // x0
  unsigned __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x10
  __int64 v30; // x8
  int *v31; // x8
  _DWORD *v32; // x9
  int v33; // t1
  __int64 v34; // x9
  _OWORD *v35; // x12
  __int128 *v36; // x13
  __int64 v37; // x14
  __int128 v38; // q0
  __int128 v39; // q1
  __int64 v40; // x8
  __int64 v41; // x9
  void *v42; // x22
  __int64 v43; // x23
  __int64 v44; // x24
  unsigned __int64 v45; // [xsp+0h] [xbp-90h]
  void *v46; // [xsp+8h] [xbp-88h]
  __int64 v47; // [xsp+10h] [xbp-80h]
  _BYTE v48[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v49[16]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v50; // [xsp+38h] [xbp-58h]

  v50 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v49, "\n");
  v2 = LogicStringUtil::split(a1, v49, 0);
  String::~String(v49);
  if ( v2[3] < 6 )
  {
    v8 = 0;
    if ( !v2 )
      return v8;
LABEL_11:
    v9 = *v2;
    if ( !*v2 )
      goto LABEL_24;
LABEL_20:
    v19 = (v9 - 8);
    v18 = *(v9 - 8);
    if ( v18 )
    {
      v20 = 16 * v18;
      v21 = v9 - 16;
      do
      {
        String::~String(v21 + v20);
        v20 -= 16;
      }
      while ( v20 );
    }
    ___ZdaPv(v19);
    goto LABEL_24;
  }
  v3 = LogicStringUtil::convertToInt((*v2 + 32LL));
  if ( v3 >= 33 )
  {
    v4 = (v3 + 3);
    if ( v2[3] <= v4 )
    {
      v8 = 0;
      goto LABEL_11;
    }
    v5 = v4;
    v6 = v4 << 32;
    v7 = 16LL * v4;
    while ( String::charAt(*v2 + v7, 0) != 77 )
    {
      ++v5;
      v6 += 0x100000000LL;
      v7 += 16;
      if ( v5 >= v2[3] )
        goto LABEL_19;
    }
    if ( (v5 & 0x80000000) == 0 )
    {
      v10 = *v2 + (v6 >> 28);
      String::String(v48, " ");
      v11 = LogicStringUtil::split(v10, v48, 0);
      String::~String(v48);
      if ( *(v11 + 12) < 1 )
      {
        v8 = 0;
        if ( !v11 )
          goto LABEL_11;
      }
      else
      {
        if ( !String::equals(*v11, "M") )
        {
          v8 = 0;
          v40 = *v11;
          if ( !*v11 )
            goto LABEL_62;
          goto LABEL_58;
        }
        v12 = *(v11 + 12);
        if ( v12 < 2 )
        {
          v8 = 0;
        }
        else
        {
          v13 = v12 - 1;
          v8 = ___Znwm(0x10u);
          *v8 = 0;
          *(v8 + 8) = 0;
          *(v8 + 8) = v12 - 1;
          v14 = ___Znam(4LL * (v12 - 1));
          *v8 = v14;
          if ( *(v11 + 12) >= 2 )
          {
            v15 = v14;
            v16 = 0;
            v17 = 1;
            v45 = v14;
            v46 = v14;
            v47 = v14;
            do
            {
              v24 = LogicStringUtil::convertToInt((*v11 + 16 * v17));
              if ( v24 < 1 )
                goto LABEL_28;
              v25 = v24;
              if ( v16 == v13 )
              {
                if ( 2 * v13 )
                  v23 = 2 * v13;
                else
                  v23 = 5;
                if ( v13 < v23 )
                {
                  if ( v23 >> 62 )
                    v26 = -1;
                  else
                    v26 = 4LL * v23;
                  v27 = ___Znam(v26);
                  v28 = (v13 - 1);
                  v15 = v27;
                  if ( v13 >= 1 )
                  {
                    v29 = v28 + 1;
                    if ( (v28 + 1) < 8 || (v30 = 4 * v28, v27 < v47 + v30 + 4) && v45 < v27 + v30 + 4 )
                    {
                      v31 = v47;
                      v32 = v27;
                      goto LABEL_43;
                    }
                    v34 = 4 * (v29 & 0x1FFFFFFF8LL);
                    v35 = (v27 + 16);
                    v13 -= v29 & 0xFFFFFFF8;
                    v31 = (v47 + v34);
                    v32 = (v27 + v34);
                    v36 = (v47 + 16);
                    v37 = v29 & 0x1FFFFFFF8LL;
                    do
                    {
                      v38 = *(v36 - 1);
                      v39 = *v36;
                      v37 -= 8;
                      v36 += 2;
                      *(v35 - 1) = v38;
                      *v35 = v39;
                      v35 += 2;
                    }
                    while ( v37 );
                    if ( v29 != (v29 & 0x1FFFFFFF8LL) )
                    {
                      do
                      {
LABEL_43:
                        v33 = *v31++;
                        --v13;
                        *v32++ = v33;
                      }
                      while ( v13 > 0 );
                    }
                  }
                  if ( v47 )
                    ___ZdaPv(v46);
                  v16 = *(v8 + 12);
                  *v8 = v15;
                  *(v8 + 8) = v23;
                  goto LABEL_27;
                }
                v23 = v13;
                v16 = v13;
              }
              else
              {
                v23 = v13;
              }
LABEL_27:
              v15[v16++] = v25;
              v13 = v23;
              *(v8 + 12) = v16;
              v45 = v15;
              v46 = v15;
              v47 = v15;
LABEL_28:
              ++v17;
            }
            while ( v17 < *(v11 + 12) );
          }
        }
      }
      v40 = *v11;
      if ( !*v11 )
        goto LABEL_62;
LABEL_58:
      v42 = (v40 - 8);
      v41 = *(v40 - 8);
      if ( v41 )
      {
        v43 = 16 * v41;
        v44 = v40 - 16;
        do
        {
          String::~String(v44 + v43);
          v43 -= 16;
        }
        while ( v43 );
      }
      ___ZdaPv(v42);
LABEL_62:
      ___ZdlPv(v11);
      if ( !v2 )
        return v8;
      goto LABEL_11;
    }
  }
LABEL_19:
  v8 = 0;
  v9 = *v2;
  if ( *v2 )
    goto LABEL_20;
LABEL_24:
  ___ZdlPv(v2);
  return v8;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000636BD0) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapUtil::tileDataToTileCode(__int64 a1, int a2)
{
  if ( LogicDataTables::getSpawnPoint1TileData() == a1 )
    return 49;
  if ( LogicDataTables::getSpawnPoint2TileData() == a1 )
    return 50;
  if ( LogicDataTables::getReSpawnPoint1TileData() == a1 )
    return 54;
  if ( LogicDataTables::getReSpawnPoint2TileData() == a1 )
    return 55;
  if ( LogicDataTables::getCrateTileData() == a1 )
    return 52;
  if ( LogicDataTables::getBaseTileData() == a1 )
    return 56;
  if ( LogicDataTables::getTeleport1TileData() == a1 )
    return 99;
  if ( LogicDataTables::getTeleport2TileData() == a1 )
    return 100;
  if ( LogicDataTables::getTeleport3TileData() == a1 )
    return 101;
  if ( LogicDataTables::getTeleport4TileData() == a1 )
    return 102;
  if ( LogicDataTables::getSiegeBoltTileData() == a1 )
    return 103;
  if ( LogicDataTables::getSpringBoardTileData() == a1 )
  {
    if ( (a2 - 1) >= 7 )
      return 75;
    else
      return switch_table__ZN18LogicPlayerMapUtil18tileDataToTileCodeEPK13LogicTileDatai_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11968[a2 - 1];
  }
  else if ( LogicDataTables::getHealingTileData() == a1 )
  {
    return 121;
  }
  else if ( LogicDataTables::getIntervalDamageTileData() == a1 )
  {
    return 118;
  }
  else
  {
    return LogicTileData::getTileCode(a1);
  }
}
// DFBA6C: using guessed type unsigned int switch_table__ZN18LogicPlayerMapUtil18tileDataToTileCodeEPK13LogicTileDatai_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11968[7];

//----- (00000000006D9280) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapUtil::isOverlapping(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6)
{
  __int64 result; // x0
  int v12; // w9
  int v13; // w8
  int v14; // w23
  int v15; // w25
  int v16; // w24

  if ( a6 != 17 )
    return 0;
  if ( LogicDataTables::getBaseTileData() != a2 )
    return 0;
  v12 = *(a1 + 148);
  if ( v12 < 1 )
    return 0;
  v13 = *(a1 + 144);
  v14 = 0;
  v15 = -a3;
  if ( v13 >= 1 )
  {
LABEL_11:
    v16 = 0;
    while ( *LogicTileMap::getTile(a1, v16, v14) != a2
         || LogicMath::sqrt((v14 - a4) * (v14 - a4) + (v15 + v16) * (v15 + v16)) >= a5 )
    {
      v13 = *(a1 + 144);
      if ( ++v16 >= v13 )
      {
        v12 = *(a1 + 148);
        goto LABEL_9;
      }
    }
    return 1;
  }
  else
  {
LABEL_9:
    while ( 1 )
    {
      ++v14;
      result = 0;
      if ( v14 >= v12 )
        break;
      if ( v13 >= 1 )
        goto LABEL_11;
    }
  }
  return result;
}

//----- (00000000006F3BDC) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapUtil::tileCodeToTileData(int a1, char a2)
{
  __int64 Table; // x19
  unsigned int v6; // w22
  __int64 v7; // x21
  unsigned int v8; // w20
  int v9; // w22

  switch ( a1 )
  {
    case '.':
      return LogicDataTables::getOpenTileData();
    case '1':
      return LogicDataTables::getSpawnPoint1TileData();
    case '2':
      return LogicDataTables::getSpawnPoint2TileData();
    case '4':
      return LogicDataTables::getCrateTileData();
    case '6':
      return LogicDataTables::getReSpawnPoint1TileData();
    case '7':
      return LogicDataTables::getReSpawnPoint2TileData();
    case '8':
      return LogicDataTables::getBaseTileData();
    case 'G':
    case 'H':
    case 'K':
    case 'L':
    case 'O':
    case 'P':
    case 'U':
    case 'Z':
      return LogicDataTables::getSpringBoardTileData();
    case 'c':
      return LogicDataTables::getTeleport1TileData();
    case 'd':
      return LogicDataTables::getTeleport2TileData();
    case 'e':
      return LogicDataTables::getTeleport3TileData();
    case 'f':
      return LogicDataTables::getTeleport4TileData();
    case 'g':
      return LogicDataTables::getSiegeBoltTileData();
    case 'v':
      return LogicDataTables::getIntervalDamageTileData();
    case 'y':
      return LogicDataTables::getHealingTileData();
    default:
      Table = LogicDataTables::getTable(27);
      if ( (*(*Table + 32LL))(Table) < 1 )
        return LogicDataTables::getOpenTileData();
      if ( (a2 & 1) != 0 )
      {
        v6 = 0;
        while ( 1 )
        {
          v7 = (*(*Table + 40LL))(Table, v6);
          if ( LogicTileData::getTileCode(v7) == a1 )
            break;
          if ( ++v6 >= (*(*Table + 32LL))(Table) )
            return LogicDataTables::getOpenTileData();
        }
LABEL_27:
        LogicTileData::getMapEditorVisible(v7);
        return v7;
      }
      if ( a1 == 74 )
      {
        v8 = 0;
        while ( 1 )
        {
          v7 = (*(*Table + 40LL))(Table, v8);
          if ( LogicTileData::getTileCode(v7) == 74 )
            break;
          if ( ++v8 >= (*(*Table + 32LL))(Table) )
            return LogicDataTables::getOpenTileData();
        }
        goto LABEL_27;
      }
      v9 = 0;
      do
      {
        v7 = (*(*Table + 40LL))(Table, v9);
        if ( LogicTileData::getTileCode(v7) == a1 && LogicTileData::getMapEditorVisible(v7) )
          return v7;
        ++v9;
      }
      while ( v9 < (*(*Table + 32LL))(Table) );
      return LogicDataTables::getOpenTileData();
  }
}

//----- (00000000007103FC) ----------------------------------------------------
LogicPlayerMapUtil *__fastcall LogicPlayerMapUtil::floodfill(
        LogicPlayerMapUtil *result,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  __int64 v12; // x28
  LogicPlayerMapUtil *v15; // x25
  __int64 v16; // x26
  int v17; // w8
  int v18; // w7
  int v19; // w7
  bool v20; // cc

  if ( (a4 & 0x80000000) == 0 && a4 < a2 && a5 < a3 && (a5 & 0x80000000) == 0 )
  {
    v12 = a5;
    v15 = result;
    v16 = 4 * (a4 + a5 * a2);
    do
    {
      v17 = *(v15 + v16);
      if ( v17 != a6 )
        break;
      if ( v17 == a7 )
        break;
      *(v15 + v16) = a7;
      LogicPlayerMapUtil::floodfill(v15, a2, a3, a4 + 1, v12, a6, a7, a8);
      LogicPlayerMapUtil::floodfill(v15, a2, a3, a4 - 1, v12, a6, a7, v18);
      result = LogicPlayerMapUtil::floodfill(v15, a2, a3, a4, v12 + 1, a6, a7, v19);
      if ( a5 >= a3 )
        break;
      v20 = v12-- <= 0;
      v16 -= 4LL * a2;
    }
    while ( !v20 );
  }
  return result;
}
// 7104AC: variable 'a8' is possibly undefined
// 7104CC: variable 'v18' is possibly undefined
// 7104EC: variable 'v19' is possibly undefined

//----- (000000000072504C) ----------------------------------------------------
LogicPlayerMapUtil *__fastcall LogicPlayerMapUtil::floodfillBit(
        LogicPlayerMapUtil *result,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  __int64 v12; // x28
  LogicPlayerMapUtil *v15; // x25
  __int64 v16; // x26
  int v17; // w8
  int v18; // w7
  int v19; // w7
  bool v20; // cc

  if ( (a4 & 0x80000000) == 0 && a4 < a2 && a5 < a3 && (a5 & 0x80000000) == 0 )
  {
    v12 = a5;
    v15 = result;
    v16 = 4 * (a4 + a5 * a2);
    do
    {
      v17 = *(v15 + v16);
      if ( (a6 & ~v17) == 0 )
        break;
      if ( (v17 & a7) == a7 )
        break;
      *(v15 + v16) = v17 | a7;
      LogicPlayerMapUtil::floodfillBit(v15, a2, a3, a4 + 1, v12, a6, a7, a8);
      LogicPlayerMapUtil::floodfillBit(v15, a2, a3, a4 - 1, v12, a6, a7, v18);
      result = LogicPlayerMapUtil::floodfillBit(v15, a2, a3, a4, v12 + 1, a6, a7, v19);
      if ( a5 >= a3 )
        break;
      v20 = v12-- <= 0;
      v16 -= 4LL * a2;
    }
    while ( !v20 );
  }
  return result;
}
// 725104: variable 'a8' is possibly undefined
// 725124: variable 'v18' is possibly undefined
// 725144: variable 'v19' is possibly undefined

//----- (00000000007C0ACC) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapUtil::getPlayerSubmittedMapNumLimit(__int64 result)
{
  if ( result )
    return LogicConfData::getIntValue(result, 10030);
  return result;
}

//----- (000000000095B768) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapUtil::isValidPlayerMap(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  void *String; // x19
  unsigned int isValidPlayerMap; // w20

  String = LogicCompressedString::getString(a1);
  isValidPlayerMap = LogicPlayerMapUtil::isValidPlayerMap(String, a2, a3, a4 & 1);
  if ( String )
  {
    String::~String(String);
    ___ZdlPv(String);
  }
  return isValidPlayerMap;
}
