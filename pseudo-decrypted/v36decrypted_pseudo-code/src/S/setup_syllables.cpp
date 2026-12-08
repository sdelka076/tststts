//
// Group: setup_syllables
// Total functions: 3
//

//----- (000000000019EA40) ----------------------------------------------------
void __fastcall setup_syllables(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // w8
  __int64 v4; // x9
  int v5; // w12
  unsigned int v6; // w13
  unsigned int v7; // w11
  int v8; // w10
  __int64 v9; // x14
  __int64 v10; // x12
  char *v11; // x16
  __int64 v12; // x1
  __int64 v13; // x15
  __int64 v14; // x17
  __int64 v15; // x12
  __int64 v16; // x17
  __int64 v17; // x14
  char v18; // w14
  int v19; // kr00_4
  unsigned int v20; // w14
  unsigned __int64 v21; // x17
  char v22; // w15
  unsigned __int64 v23; // x16
  unsigned __int64 v24; // x17
  char v25; // w15
  unsigned __int64 v26; // x16
  unsigned __int64 v27; // x17
  char v28; // w15
  unsigned __int64 v29; // x16
  unsigned __int64 v30; // x17
  unsigned __int64 v31; // x16
  unsigned int v32; // w15
  unsigned __int64 v33; // x17
  unsigned __int64 v34; // x16
  unsigned int v35; // w14
  unsigned __int64 v36; // x17
  char v37; // w15
  unsigned __int64 v38; // x16
  unsigned __int64 v39; // x17
  char v40; // w15
  unsigned __int64 v41; // x16
  unsigned __int64 v42; // x17
  char v43; // w15
  unsigned __int64 v44; // x16
  _BYTE *v45; // x1
  unsigned __int64 v46; // x2
  unsigned __int64 v47; // x13
  _BYTE *v48; // x16
  _BYTE *v49; // x1
  unsigned __int64 v50; // x2
  unsigned __int64 v51; // x13
  _BYTE *v52; // x16
  _BYTE *v53; // x1
  unsigned __int64 v54; // x2
  unsigned __int64 v55; // x13
  _BYTE *v56; // x16
  _BYTE *v57; // x1
  unsigned __int64 v58; // x2
  unsigned __int64 v59; // x13
  _BYTE *v60; // x16
  _BYTE *v61; // x1
  unsigned __int64 v62; // x2
  unsigned __int64 v63; // x13
  _BYTE *v64; // x16
  _BYTE *v65; // x1
  unsigned __int64 v66; // x2
  unsigned __int64 v67; // x13
  _BYTE *v68; // x16
  _BYTE *v69; // x1
  unsigned __int64 v70; // x2
  unsigned __int64 v71; // x13
  _BYTE *v72; // x16
  _BYTE *v73; // x1
  unsigned __int64 v74; // x2
  unsigned __int64 v75; // x13
  _BYTE *v76; // x16

  v3 = *(a3 + 152);
  v4 = *(a3 + 168);
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 1;
  if ( !v3 )
    goto LABEL_93;
LABEL_2:
  v9 = v5;
  v10 = 2LL * v5;
  v11 = &_myanmar_syllable_machine_trans_keys[v10];
  v12 = *(&_myanmar_syllable_machine_index_offsets + v10);
  v13 = *(v4 + 20LL * v7 + 18);
  v14 = _myanmar_syllable_machine_trans_keys[v10];
  v15 = _myanmar_syllable_machine_key_spans[v9];
  if ( v13 >= v14 )
  {
    v16 = v13 - v14;
    if ( v13 <= v11[1] )
      v15 = v16;
  }
  v17 = _myanmar_syllable_machine_indicies[v12 + v15];
  while ( 1 )
  {
    v5 = _myanmar_syllable_machine_trans_targs[v17];
    if ( ((0x3FBFFFF6FFFE6uLL >> v17) & 1) == 0 )
    {
      v19 = _myanmar_syllable_machine_trans_actions[v17] - 3;
      v18 = 16 * v8;
      switch ( v19 )
      {
        case 0:
          v20 = v7 + 1;
          if ( v6 >= v7 + 1 )
            goto LABEL_79;
          v21 = v20 - v6;
          v22 = (16 * v8) | 3;
          if ( v21 <= 1 )
          {
            v23 = v6;
LABEL_35:
            v47 = v20 - v23;
            v48 = (v4 + 20 * v23 + 15);
            do
            {
              --v47;
              *v48 = v22;
              v48 += 20;
            }
            while ( v47 );
            goto LABEL_79;
          }
          v23 = (v21 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v45 = (v4 + 20LL * v6 + 35);
          v46 = v21 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v45 - 20) = v22;
            *v45 = v22;
            v45 += 40;
            v46 -= 2LL;
          }
          while ( v46 );
          if ( v21 != (v21 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_35;
          goto LABEL_79;
        case 1:
          v20 = v7 + 1;
          if ( v6 >= v7 + 1 )
            goto LABEL_79;
          v24 = v20 - v6;
          v25 = (16 * v8) | 2;
          if ( v24 <= 1 )
          {
            v26 = v6;
LABEL_41:
            v51 = v20 - v26;
            v52 = (v4 + 20 * v26 + 15);
            do
            {
              --v51;
              *v52 = v25;
              v52 += 20;
            }
            while ( v51 );
            goto LABEL_79;
          }
          v26 = (v24 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v49 = (v4 + 20LL * v6 + 35);
          v50 = v24 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v49 - 20) = v25;
            *v49 = v25;
            v49 += 40;
            v50 -= 2LL;
          }
          while ( v50 );
          if ( v24 != (v24 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_41;
          goto LABEL_79;
        case 2:
          v20 = v7 + 1;
          if ( v6 >= v7 + 1 )
            goto LABEL_79;
          v27 = v20 - v6;
          v28 = (16 * v8) | 3;
          if ( v27 <= 1 )
          {
            v29 = v6;
LABEL_47:
            v55 = v20 - v29;
            v56 = (v4 + 20 * v29 + 15);
            do
            {
              --v55;
              *v56 = v28;
              v56 += 20;
            }
            while ( v55 );
            goto LABEL_79;
          }
          v29 = (v27 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v53 = (v4 + 20LL * v6 + 35);
          v54 = v27 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v53 - 20) = v28;
            *v53 = v28;
            v53 += 40;
            v54 -= 2LL;
          }
          while ( v54 );
          if ( v27 != (v27 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_47;
          goto LABEL_79;
        case 3:
          if ( v6 >= v7 )
            goto LABEL_55;
          v30 = v7 - v6;
          if ( v30 <= 1 )
          {
            v31 = v6;
LABEL_53:
            v59 = v7 - v31;
            v60 = (v4 + 20 * v31 + 15);
            do
            {
              --v59;
              *v60 = v18;
              v60 += 20;
            }
            while ( v59 );
            goto LABEL_55;
          }
          v31 = (v30 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v57 = (v4 + 20LL * v6 + 35);
          v58 = v30 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v57 - 20) = v18;
            *v57 = v18;
            v57 += 40;
            v58 -= 2LL;
          }
          while ( v58 );
          if ( v30 != (v30 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_53;
LABEL_55:
          if ( v8 == 15 )
            v8 = 1;
          else
            ++v8;
          v6 = v7--;
          break;
        case 4:
          v32 = v7 + 1;
          if ( v6 >= v7 + 1 )
            goto LABEL_64;
          v33 = v32 - v6;
          if ( v33 <= 1 )
          {
            v34 = v6;
LABEL_62:
            v63 = v32 - v34;
            v64 = (v4 + 20 * v34 + 15);
            do
            {
              --v63;
              *v64 = v18;
              v64 += 20;
            }
            while ( v63 );
            goto LABEL_64;
          }
          v34 = (v33 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v61 = (v4 + 20LL * v6 + 35);
          v62 = v33 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v61 - 20) = v18;
            *v61 = v18;
            v61 += 40;
            v62 -= 2LL;
          }
          while ( v62 );
          if ( v33 != (v33 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_62;
LABEL_64:
          if ( v8 == 15 )
            v8 = 1;
          else
            ++v8;
          v6 = v7 + 1;
          break;
        case 5:
          v35 = v7 - 1;
          if ( v6 >= v7 )
            goto LABEL_88;
          v36 = v7 - v6;
          v37 = (16 * v8) | 2;
          if ( v36 <= 1 )
          {
            v38 = v6;
LABEL_71:
            v67 = v7 - v38;
            v68 = (v4 + 20 * v38 + 15);
            do
            {
              --v67;
              *v68 = v37;
              v68 += 20;
            }
            while ( v67 );
            goto LABEL_88;
          }
          v38 = (v36 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v65 = (v4 + 20LL * v6 + 35);
          v66 = v36 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v65 - 20) = v37;
            *v65 = v37;
            v65 += 40;
            v66 -= 2LL;
          }
          while ( v66 );
          if ( v36 != (v36 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_71;
          goto LABEL_88;
        case 6:
          v35 = v7 - 1;
          if ( v6 >= v7 )
            goto LABEL_88;
          v42 = v7 - v6;
          v43 = (16 * v8) | 3;
          if ( v42 <= 1 )
          {
            v44 = v6;
LABEL_86:
            v75 = v7 - v44;
            v76 = (v4 + 20 * v44 + 15);
            do
            {
              --v75;
              *v76 = v43;
              v76 += 20;
            }
            while ( v75 );
            goto LABEL_88;
          }
          v44 = (v42 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v73 = (v4 + 20LL * v6 + 35);
          v74 = v42 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v73 - 20) = v43;
            *v73 = v43;
            v73 += 40;
            v74 -= 2LL;
          }
          while ( v74 );
          if ( v42 != (v42 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_86;
LABEL_88:
          if ( v8 == 15 )
            v8 = 1;
          else
            ++v8;
          v6 = v7;
          v7 = v35;
          break;
        case 7:
          v20 = v7 + 1;
          if ( v6 >= v7 + 1 )
            goto LABEL_79;
          v39 = v20 - v6;
          v40 = (16 * v8) | 1;
          if ( v39 <= 1 )
          {
            v41 = v6;
LABEL_77:
            v71 = v20 - v41;
            v72 = (v4 + 20 * v41 + 15);
            do
            {
              --v71;
              *v72 = v40;
              v72 += 20;
            }
            while ( v71 );
            goto LABEL_79;
          }
          v41 = (v39 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v69 = (v4 + 20LL * v6 + 35);
          v70 = v39 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v69 - 20) = v40;
            *v69 = v40;
            v69 += 40;
            v70 -= 2LL;
          }
          while ( v70 );
          if ( v39 != (v39 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_77;
LABEL_79:
          if ( v8 == 15 )
            v8 = 1;
          else
            ++v8;
          v6 = v20;
          break;
        default:
          break;
      }
    }
    if ( ++v7 != v3 )
      goto LABEL_2;
LABEL_93:
    if ( !v5 )
      break;
    v17 = _myanmar_syllable_machine_eof_trans[v5] - 1LL;
    v7 = v3;
  }
}
// D92009: using guessed type unsigned __int8 _myanmar_syllable_machine_trans_keys[91];
// DF2B06: using guessed type __int16 _myanmar_syllable_machine_eof_trans[45];

//----- (00000000006A7268) ----------------------------------------------------
void __fastcall setup_syllables(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // w8
  __int64 v4; // x9
  int v5; // w13
  unsigned __int64 v6; // x15
  unsigned int v7; // w14
  unsigned int v8; // w11
  int v9; // w10
  int v10; // w12
  __int64 v11; // x16
  __int64 v12; // x12
  char *v13; // x0
  __int64 v14; // x3
  __int64 v15; // x17
  __int64 v16; // x1
  __int64 v17; // x12
  __int64 v18; // x1
  __int64 v19; // x12
  int v20; // w16
  char v21; // w16
  int v22; // kr00_4
  unsigned __int64 v23; // x0
  unsigned __int64 v24; // x17
  unsigned __int64 v25; // x0
  char v26; // w16
  unsigned __int64 v27; // x17
  unsigned __int64 v28; // x0
  char v29; // w16
  unsigned __int64 v30; // x17
  __int64 v31; // x1
  unsigned __int64 v32; // x17
  unsigned __int64 v33; // x0
  char v34; // w16
  unsigned __int64 v35; // x17
  unsigned __int64 v36; // x0
  char v37; // w16
  unsigned __int64 v38; // x17
  __int64 v39; // x2
  unsigned __int64 v40; // x0
  unsigned __int64 v41; // x0
  unsigned __int64 v42; // x17
  unsigned int v43; // w16
  unsigned __int64 v44; // x0
  char v45; // w14
  unsigned __int64 v46; // x17
  unsigned __int64 v47; // x0
  char v48; // w16
  unsigned __int64 v49; // x17
  unsigned __int64 v50; // x0
  char v51; // w14
  unsigned __int64 v52; // x17
  unsigned __int64 v53; // x0
  char v54; // w14
  unsigned __int64 v55; // x17
  unsigned __int64 v56; // x0
  char v57; // w16
  unsigned __int64 v58; // x17
  unsigned __int64 v59; // x0
  char v60; // w16
  unsigned __int64 v61; // x17
  unsigned __int64 v62; // x0
  char v63; // w16
  unsigned __int64 v64; // x17
  unsigned __int64 v65; // x0
  char v66; // w16
  unsigned __int64 v67; // x17
  unsigned __int64 v68; // x0
  char v69; // w14
  unsigned __int64 v70; // x17
  unsigned __int64 v71; // x0
  char v72; // w14
  unsigned __int64 v73; // x17
  _BYTE *v74; // x2
  unsigned __int64 v75; // x3
  unsigned __int64 v76; // x15
  _BYTE *v77; // x17
  _BYTE *v78; // x2
  unsigned __int64 v79; // x3
  unsigned __int64 v80; // x15
  _BYTE *v81; // x17
  _BYTE *v82; // x2
  unsigned __int64 v83; // x3
  unsigned __int64 v84; // x15
  _BYTE *v85; // x17
  unsigned __int64 v86; // x17
  char v87; // w13
  unsigned __int64 v88; // x16
  unsigned __int64 v89; // x17
  char v90; // w13
  unsigned __int64 v91; // x16
  _BYTE *v92; // x2
  unsigned __int64 v93; // x3
  unsigned __int64 v94; // x15
  _BYTE *v95; // x17
  _BYTE *v96; // x2
  unsigned __int64 v97; // x3
  unsigned __int64 v98; // x15
  _BYTE *v99; // x17
  _BYTE *v100; // x2
  unsigned __int64 v101; // x3
  unsigned __int64 v102; // x14
  _BYTE *v103; // x15
  _BYTE *v104; // x2
  unsigned __int64 v105; // x3
  unsigned __int64 v106; // x15
  _BYTE *v107; // x17
  _BYTE *v108; // x2
  unsigned __int64 v109; // x3
  unsigned __int64 v110; // x15
  _BYTE *v111; // x17
  _BYTE *v112; // x2
  unsigned __int64 v113; // x3
  unsigned __int64 v114; // x15
  _BYTE *v115; // x17
  _BYTE *v116; // x2
  unsigned __int64 v117; // x3
  unsigned __int64 v118; // x15
  _BYTE *v119; // x17
  _BYTE *v120; // x2
  unsigned __int64 v121; // x3
  unsigned __int64 v122; // x15
  _BYTE *v123; // x17
  _BYTE *v124; // x2
  unsigned __int64 v125; // x3
  unsigned __int64 v126; // x15
  _BYTE *v127; // x17
  _BYTE *v128; // x2
  unsigned __int64 v129; // x3
  unsigned __int64 v130; // x15
  _BYTE *v131; // x17
  _BYTE *v132; // x2
  unsigned __int64 v133; // x3
  unsigned __int64 v134; // x15
  _BYTE *v135; // x17
  _BYTE *v136; // x2
  unsigned __int64 v137; // x3
  unsigned __int64 v138; // x15
  _BYTE *v139; // x17
  _BYTE *v140; // x2
  unsigned __int64 v141; // x3
  unsigned __int64 v142; // x15
  _BYTE *v143; // x17
  _BYTE *v144; // x2
  unsigned __int64 v145; // x3
  unsigned __int64 v146; // x15
  _BYTE *v147; // x17
  _BYTE *v148; // x1
  unsigned __int64 v149; // x2
  unsigned __int64 v150; // x13
  _BYTE *v151; // x15
  _BYTE *v152; // x1
  unsigned __int64 v153; // x2
  unsigned __int64 v154; // x15
  _BYTE *v155; // x16
  _BYTE *v156; // x1
  unsigned __int64 v157; // x2
  unsigned __int64 v158; // x15
  _BYTE *v159; // x16

  v3 = *(a3 + 152);
  v4 = *(a3 + 168);
  v5 = 0;
  LODWORD(v6) = 0;
  v7 = 0;
  v8 = 0;
  v9 = 1;
  v10 = 178;
  if ( !v3 )
    goto LABEL_187;
LABEL_2:
  v11 = v10;
  v12 = 2LL * v10;
  v13 = &_indic_syllable_machine_trans_keys[v12];
  v14 = *(&_indic_syllable_machine_index_offsets + v12);
  v15 = *(v4 + 20LL * v8 + 18);
  v16 = _indic_syllable_machine_trans_keys[v12];
  v17 = _indic_syllable_machine_key_spans[v11];
  if ( v15 >= v16 )
  {
    v18 = v15 - v16;
    if ( v15 <= v13[1] )
      v17 = v18;
  }
  v19 = _indic_syllable_machine_indicies[v14 + v17];
  while ( 1 )
  {
    v20 = _indic_syllable_machine_trans_actions[v19];
    v10 = _indic_syllable_machine_trans_targs[v19];
    if ( v20 )
    {
      v22 = v20 - 1;
      v21 = 16 * v9;
      switch ( v22 )
      {
        case 0:
          v8 = v7 - 1;
          if ( v6 >= v7 )
            goto LABEL_167;
          v23 = v7 - v6;
          if ( v23 <= 1 )
          {
            v24 = v6;
LABEL_72:
            v76 = v7 - v24;
            v77 = (v4 + 20 * v24 + 15);
            do
            {
              --v76;
              *v77 = v21;
              v77 += 20;
            }
            while ( v76 );
            goto LABEL_167;
          }
          v24 = (v23 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v74 = (v4 + 20LL * v6 + 35);
          v75 = v23 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v74 - 20) = v21;
            *v74 = v21;
            v74 += 40;
            v75 -= 2LL;
          }
          while ( v75 );
          if ( v23 != (v23 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_72;
          goto LABEL_167;
        case 1:
          v7 = v8 + 1;
          break;
        case 2:
          v8 = v7 - 1;
          if ( v6 >= v7 )
            goto LABEL_167;
          v25 = v7 - v6;
          v26 = (16 * v9) | 1;
          if ( v25 <= 1 )
          {
            v27 = v6;
LABEL_78:
            v80 = v7 - v27;
            v81 = (v4 + 20 * v27 + 15);
            do
            {
              --v80;
              *v81 = v26;
              v81 += 20;
            }
            while ( v80 );
            goto LABEL_167;
          }
          v27 = (v25 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v78 = (v4 + 20LL * v6 + 35);
          v79 = v25 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v78 - 20) = v26;
            *v78 = v26;
            v78 += 40;
            v79 -= 2LL;
          }
          while ( v79 );
          if ( v25 != (v25 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_78;
          goto LABEL_167;
        case 3:
          v8 = v7 - 1;
          if ( v6 >= v7 )
            goto LABEL_167;
          v28 = v7 - v6;
          v29 = (16 * v9) | 4;
          if ( v28 <= 1 )
          {
            v30 = v6;
LABEL_84:
            v84 = v7 - v30;
            v85 = (v4 + 20 * v30 + 15);
            do
            {
              --v84;
              *v85 = v29;
              v85 += 20;
            }
            while ( v84 );
            goto LABEL_167;
          }
          v30 = (v28 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v82 = (v4 + 20LL * v6 + 35);
          v83 = v28 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v82 - 20) = v29;
            *v82 = v29;
            v82 += 40;
            v83 -= 2LL;
          }
          while ( v83 );
          if ( v28 != (v28 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_84;
          goto LABEL_167;
        case 4:
          if ( v5 != 6 )
          {
            if ( v5 != 5 )
            {
              if ( v5 != 1 )
                break;
              v8 = v7 - 1;
              if ( v6 >= v7 )
                goto LABEL_195;
              v31 = v6;
              v32 = v7 - v6;
              if ( v32 > 1 )
              {
                v6 = (v32 & 0xFFFFFFFFFFFFFFFELL) + v6;
                v148 = (v4 + 20 * v31 + 35);
                v149 = v32 & 0xFFFFFFFFFFFFFFFELL;
                do
                {
                  *(v148 - 20) = v21;
                  *v148 = v21;
                  v148 += 40;
                  v149 -= 2LL;
                }
                while ( v149 );
                if ( v32 == (v32 & 0xFFFFFFFFFFFFFFFELL) )
                {
LABEL_195:
                  v5 = 1;
                  if ( v9 == 15 )
                    v9 = 1;
                  else
                    ++v9;
                  LODWORD(v6) = v7;
                  break;
                }
              }
              else
              {
                v6 = v6;
              }
              v150 = v7 - v6;
              v151 = (v4 + 20 * v6 + 15);
              do
              {
                --v150;
                *v151 = v21;
                v151 += 20;
              }
              while ( v150 );
              goto LABEL_195;
            }
            v8 = v7 - 1;
            if ( v6 >= v7 )
              goto LABEL_213;
            v89 = v7 - v6;
            v90 = (16 * v9) | 4;
            if ( v89 > 1 )
            {
              v91 = (v89 & 0xFFFFFFFFFFFFFFFELL) + v6;
              v156 = (v4 + 20LL * v6 + 35);
              v157 = v89 & 0xFFFFFFFFFFFFFFFELL;
              do
              {
                *(v156 - 20) = v90;
                *v156 = v90;
                v156 += 40;
                v157 -= 2LL;
              }
              while ( v157 );
              if ( v89 == (v89 & 0xFFFFFFFFFFFFFFFELL) )
              {
LABEL_213:
                if ( v9 == 15 )
                  v9 = 1;
                else
                  ++v9;
                v5 = 5;
                LODWORD(v6) = v7;
                break;
              }
            }
            else
            {
              v91 = v6;
            }
            v158 = v7 - v91;
            v159 = (v4 + 20 * v91 + 15);
            do
            {
              --v158;
              *v159 = v90;
              v159 += 20;
            }
            while ( v158 );
            goto LABEL_213;
          }
          v8 = v7 - 1;
          if ( v6 >= v7 )
            goto LABEL_204;
          v86 = v7 - v6;
          v87 = (16 * v9) | 5;
          if ( v86 <= 1 )
          {
            v88 = v6;
LABEL_202:
            v154 = v7 - v88;
            v155 = (v4 + 20 * v88 + 15);
            do
            {
              --v154;
              *v155 = v87;
              v155 += 20;
            }
            while ( v154 );
            goto LABEL_204;
          }
          v88 = (v86 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v152 = (v4 + 20LL * v6 + 35);
          v153 = v86 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v152 - 20) = v87;
            *v152 = v87;
            v152 += 40;
            v153 -= 2LL;
          }
          while ( v153 );
          if ( v86 != (v86 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_202;
LABEL_204:
          if ( v9 == 15 )
            v9 = 1;
          else
            ++v9;
          v5 = 6;
          LODWORD(v6) = v7;
          break;
        case 5:
          v7 = v8 + 1;
          v5 = 5;
          break;
        case 6:
          v8 = v7 - 1;
          if ( v6 >= v7 )
            goto LABEL_167;
          v33 = v7 - v6;
          v34 = (16 * v9) | 2;
          if ( v33 <= 1 )
          {
            v35 = v6;
LABEL_96:
            v94 = v7 - v35;
            v95 = (v4 + 20 * v35 + 15);
            do
            {
              --v94;
              *v95 = v34;
              v95 += 20;
            }
            while ( v94 );
            goto LABEL_167;
          }
          v35 = (v33 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v92 = (v4 + 20LL * v6 + 35);
          v93 = v33 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v92 - 20) = v34;
            *v92 = v34;
            v92 += 40;
            v93 -= 2LL;
          }
          while ( v93 );
          if ( v33 != (v33 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_96;
          goto LABEL_167;
        case 7:
          v7 = v8 + 1;
          v5 = 1;
          break;
        case 8:
          v8 = v7 - 1;
          if ( v6 >= v7 )
            goto LABEL_167;
          v62 = v7 - v6;
          v63 = (16 * v9) | 3;
          if ( v62 <= 1 )
          {
            v64 = v6;
LABEL_159:
            v134 = v7 - v64;
            v135 = (v4 + 20 * v64 + 15);
            do
            {
              --v134;
              *v135 = v63;
              v135 += 20;
            }
            while ( v134 );
            goto LABEL_167;
          }
          v64 = (v62 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v132 = (v4 + 20LL * v6 + 35);
          v133 = v62 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v132 - 20) = v63;
            *v132 = v63;
            v132 += 40;
            v133 -= 2LL;
          }
          while ( v133 );
          if ( v62 != (v62 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_159;
          goto LABEL_167;
        case 11:
          v7 = v8 + 1;
          if ( v6 >= v8 + 1 )
            goto LABEL_167;
          v36 = v7 - v6;
          v37 = (16 * v9) | 5;
          if ( v36 <= 1 )
          {
            v38 = v6;
LABEL_102:
            v98 = v7 - v38;
            v99 = (v4 + 20 * v38 + 15);
            do
            {
              --v98;
              *v99 = v37;
              v99 += 20;
            }
            while ( v98 );
            goto LABEL_167;
          }
          v38 = (v36 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v96 = (v4 + 20LL * v6 + 35);
          v97 = v36 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v96 - 20) = v37;
            *v96 = v37;
            v96 += 40;
            v97 -= 2LL;
          }
          while ( v97 );
          if ( v36 != (v36 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_102;
          goto LABEL_167;
        case 12:
          v7 = v8 + 1;
          v5 = 6;
          break;
        case 13:
          if ( v6 >= v8 )
            goto LABEL_110;
          v39 = v6;
          v40 = v8 - v6;
          if ( v40 <= 1 )
          {
            v6 = v6;
LABEL_108:
            v102 = v8 - v6;
            v103 = (v4 + 20 * v6 + 15);
            do
            {
              --v102;
              *v103 = v21;
              v103 += 20;
            }
            while ( v102 );
            goto LABEL_110;
          }
          v6 = (v40 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v100 = (v4 + 20 * v39 + 35);
          v101 = v40 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v100 - 20) = v21;
            *v100 = v21;
            v100 += 40;
            v101 -= 2LL;
          }
          while ( v101 );
          if ( v40 != (v40 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_108;
LABEL_110:
          if ( v9 == 15 )
            v9 = 1;
          else
            ++v9;
          LODWORD(v6) = v8;
          v7 = v8--;
          break;
        case 14:
          v7 = v8 + 1;
          if ( v6 >= v8 + 1 )
            goto LABEL_167;
          v41 = v7 - v6;
          if ( v41 <= 1 )
          {
            v42 = v6;
LABEL_117:
            v106 = v7 - v42;
            v107 = (v4 + 20 * v42 + 15);
            do
            {
              --v106;
              *v107 = v21;
              v107 += 20;
            }
            while ( v106 );
            goto LABEL_167;
          }
          v42 = (v41 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v104 = (v4 + 20LL * v6 + 35);
          v105 = v41 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v104 - 20) = v21;
            *v104 = v21;
            v104 += 40;
            v105 -= 2LL;
          }
          while ( v105 );
          if ( v41 != (v41 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_117;
          goto LABEL_167;
        case 15:
          v43 = v8 - 1;
          if ( v6 >= v8 )
            goto LABEL_182;
          v44 = v8 - v6;
          v45 = (16 * v9) | 1;
          if ( v44 <= 1 )
          {
            v46 = v6;
LABEL_123:
            v110 = v8 - v46;
            v111 = (v4 + 20 * v46 + 15);
            do
            {
              --v110;
              *v111 = v45;
              v111 += 20;
            }
            while ( v110 );
            goto LABEL_182;
          }
          v46 = (v44 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v108 = (v4 + 20LL * v6 + 35);
          v109 = v44 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v108 - 20) = v45;
            *v108 = v45;
            v108 += 40;
            v109 -= 2LL;
          }
          while ( v109 );
          if ( v44 != (v44 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_123;
          goto LABEL_182;
        case 16:
          v7 = v8 + 1;
          if ( v6 >= v8 + 1 )
            goto LABEL_167;
          v47 = v7 - v6;
          v48 = (16 * v9) | 1;
          if ( v47 <= 1 )
          {
            v49 = v6;
LABEL_129:
            v114 = v7 - v49;
            v115 = (v4 + 20 * v49 + 15);
            do
            {
              --v114;
              *v115 = v48;
              v115 += 20;
            }
            while ( v114 );
            goto LABEL_167;
          }
          v49 = (v47 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v112 = (v4 + 20LL * v6 + 35);
          v113 = v47 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v112 - 20) = v48;
            *v112 = v48;
            v112 += 40;
            v113 -= 2LL;
          }
          while ( v113 );
          if ( v47 != (v47 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_129;
          goto LABEL_167;
        case 17:
          v43 = v8 - 1;
          if ( v6 >= v8 )
            goto LABEL_182;
          v50 = v8 - v6;
          v51 = (16 * v9) | 4;
          if ( v50 <= 1 )
          {
            v52 = v6;
LABEL_135:
            v118 = v8 - v52;
            v119 = (v4 + 20 * v52 + 15);
            do
            {
              --v118;
              *v119 = v51;
              v119 += 20;
            }
            while ( v118 );
            goto LABEL_182;
          }
          v52 = (v50 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v116 = (v4 + 20LL * v6 + 35);
          v117 = v50 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v116 - 20) = v51;
            *v116 = v51;
            v116 += 40;
            v117 -= 2LL;
          }
          while ( v117 );
          if ( v50 != (v50 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_135;
          goto LABEL_182;
        case 18:
          v7 = v8 + 1;
          if ( v6 >= v8 + 1 )
            goto LABEL_167;
          v65 = v7 - v6;
          v66 = (16 * v9) | 4;
          if ( v65 <= 1 )
          {
            v67 = v6;
LABEL_165:
            v138 = v7 - v67;
            v139 = (v4 + 20 * v67 + 15);
            do
            {
              --v138;
              *v139 = v66;
              v139 += 20;
            }
            while ( v138 );
            goto LABEL_167;
          }
          v67 = (v65 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v136 = (v4 + 20LL * v6 + 35);
          v137 = v65 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v136 - 20) = v66;
            *v136 = v66;
            v136 += 40;
            v137 -= 2LL;
          }
          while ( v137 );
          if ( v65 != (v65 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_165;
          goto LABEL_167;
        case 19:
          v43 = v8 - 1;
          if ( v6 >= v8 )
            goto LABEL_182;
          v68 = v8 - v6;
          v69 = (16 * v9) | 5;
          if ( v68 <= 1 )
          {
            v70 = v6;
LABEL_174:
            v142 = v8 - v70;
            v143 = (v4 + 20 * v70 + 15);
            do
            {
              --v142;
              *v143 = v69;
              v143 += 20;
            }
            while ( v142 );
            goto LABEL_182;
          }
          v70 = (v68 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v140 = (v4 + 20LL * v6 + 35);
          v141 = v68 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v140 - 20) = v69;
            *v140 = v69;
            v140 += 40;
            v141 -= 2LL;
          }
          while ( v141 );
          if ( v68 != (v68 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_174;
          goto LABEL_182;
        case 20:
          v43 = v8 - 1;
          if ( v6 >= v8 )
            goto LABEL_182;
          v53 = v8 - v6;
          v54 = (16 * v9) | 2;
          if ( v53 <= 1 )
          {
            v55 = v6;
LABEL_141:
            v122 = v8 - v55;
            v123 = (v4 + 20 * v55 + 15);
            do
            {
              --v122;
              *v123 = v54;
              v123 += 20;
            }
            while ( v122 );
            goto LABEL_182;
          }
          v55 = (v53 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v120 = (v4 + 20LL * v6 + 35);
          v121 = v53 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v120 - 20) = v54;
            *v120 = v54;
            v120 += 40;
            v121 -= 2LL;
          }
          while ( v121 );
          if ( v53 != (v53 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_141;
          goto LABEL_182;
        case 21:
          v7 = v8 + 1;
          if ( v6 >= v8 + 1 )
            goto LABEL_167;
          v56 = v7 - v6;
          v57 = (16 * v9) | 2;
          if ( v56 <= 1 )
          {
            v58 = v6;
LABEL_147:
            v126 = v7 - v58;
            v127 = (v4 + 20 * v58 + 15);
            do
            {
              --v126;
              *v127 = v57;
              v127 += 20;
            }
            while ( v126 );
            goto LABEL_167;
          }
          v58 = (v56 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v124 = (v4 + 20LL * v6 + 35);
          v125 = v56 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v124 - 20) = v57;
            *v124 = v57;
            v124 += 40;
            v125 -= 2LL;
          }
          while ( v125 );
          if ( v56 != (v56 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_147;
          goto LABEL_167;
        case 22:
          v43 = v8 - 1;
          if ( v6 >= v8 )
            goto LABEL_182;
          v71 = v8 - v6;
          v72 = (16 * v9) | 3;
          if ( v71 <= 1 )
          {
            v73 = v6;
LABEL_180:
            v146 = v8 - v73;
            v147 = (v4 + 20 * v73 + 15);
            do
            {
              --v146;
              *v147 = v72;
              v147 += 20;
            }
            while ( v146 );
            goto LABEL_182;
          }
          v73 = (v71 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v144 = (v4 + 20LL * v6 + 35);
          v145 = v71 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v144 - 20) = v72;
            *v144 = v72;
            v144 += 40;
            v145 -= 2LL;
          }
          while ( v145 );
          if ( v71 != (v71 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_180;
LABEL_182:
          if ( v9 == 15 )
            v9 = 1;
          else
            ++v9;
          LODWORD(v6) = v8;
          v7 = v8;
          v8 = v43;
          break;
        case 23:
          v7 = v8 + 1;
          if ( v6 >= v8 + 1 )
            goto LABEL_167;
          v59 = v7 - v6;
          v60 = (16 * v9) | 3;
          if ( v59 <= 1 )
          {
            v61 = v6;
LABEL_153:
            v130 = v7 - v61;
            v131 = (v4 + 20 * v61 + 15);
            do
            {
              --v130;
              *v131 = v60;
              v131 += 20;
            }
            while ( v130 );
            goto LABEL_167;
          }
          v61 = (v59 & 0xFFFFFFFFFFFFFFFELL) + v6;
          v128 = (v4 + 20LL * v6 + 35);
          v129 = v59 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v128 - 20) = v60;
            *v128 = v60;
            v128 += 40;
            v129 -= 2LL;
          }
          while ( v129 );
          if ( v59 != (v59 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_153;
LABEL_167:
          if ( v9 == 15 )
            v9 = 1;
          else
            ++v9;
          LODWORD(v6) = v7;
          break;
        default:
          break;
      }
    }
    if ( ++v8 != v3 )
      goto LABEL_2;
LABEL_187:
    if ( v10 == 178 )
      break;
    v19 = _indic_syllable_machine_eof_trans[v10] - 1LL;
    v8 = v3;
  }
}
// DDC5D7: using guessed type unsigned __int8 _indic_syllable_machine_trans_keys[1079];
// 10701BE: using guessed type __int16 _indic_syllable_machine_eof_trans[539];
// 107299A: using guessed type __int16 _indic_syllable_machine_indicies[5908];
// 11E02B0: using guessed type __int16 _indic_syllable_machine_trans_targs[556];

//----- (000000000088D87C) ----------------------------------------------------
__int64 __fastcall setup_syllables(__int64 result, __int64 a2, __int64 a3)
{
  unsigned int v3; // w8
  __int64 v4; // x9
  __int64 v6; // x20
  unsigned __int64 v7; // x14
  unsigned int v8; // w13
  unsigned int v9; // w11
  int v10; // w12
  int v11; // w10
  __int64 v12; // x15
  __int64 v13; // x12
  char *v14; // x17
  __int64 v15; // x2
  __int64 v16; // x16
  __int64 v17; // x12
  __int64 v18; // x15
  char v19; // w15
  int v20; // kr00_4
  unsigned __int64 v21; // x17
  char v22; // w15
  unsigned __int64 v23; // x16
  unsigned __int64 v24; // x17
  char v25; // w15
  unsigned __int64 v26; // x16
  unsigned __int64 v27; // x17
  char v28; // w15
  unsigned __int64 v29; // x16
  __int64 v30; // x1
  unsigned __int64 v31; // x17
  unsigned __int64 v32; // x17
  unsigned __int64 v33; // x16
  unsigned int v34; // w15
  unsigned __int64 v35; // x17
  char v36; // w13
  unsigned __int64 v37; // x16
  unsigned __int64 v38; // x17
  char v39; // w15
  unsigned __int64 v40; // x16
  unsigned __int64 v41; // x17
  char v42; // w13
  unsigned __int64 v43; // x16
  unsigned __int64 v44; // x17
  char v45; // w13
  unsigned __int64 v46; // x16
  unsigned __int64 v47; // x17
  char v48; // w13
  unsigned __int64 v49; // x16
  unsigned __int64 v50; // x17
  char v51; // w13
  unsigned __int64 v52; // x16
  unsigned __int64 v53; // x17
  char v54; // w13
  unsigned __int64 v55; // x16
  unsigned __int64 v56; // x17
  char v57; // w13
  unsigned __int64 v58; // x16
  _BYTE *v59; // x1
  unsigned __int64 v60; // x2
  unsigned __int64 v61; // x14
  _BYTE *v62; // x16
  _BYTE *v63; // x1
  unsigned __int64 v64; // x2
  unsigned __int64 v65; // x14
  _BYTE *v66; // x16
  _BYTE *v67; // x1
  unsigned __int64 v68; // x2
  unsigned __int64 v69; // x14
  _BYTE *v70; // x16
  _BYTE *v71; // x1
  unsigned __int64 v72; // x2
  unsigned __int64 v73; // x13
  _BYTE *v74; // x14
  _BYTE *v75; // x1
  unsigned __int64 v76; // x2
  unsigned __int64 v77; // x14
  _BYTE *v78; // x16
  _BYTE *v79; // x1
  unsigned __int64 v80; // x2
  unsigned __int64 v81; // x14
  _BYTE *v82; // x16
  _BYTE *v83; // x1
  unsigned __int64 v84; // x2
  unsigned __int64 v85; // x14
  _BYTE *v86; // x16
  _BYTE *v87; // x1
  unsigned __int64 v88; // x2
  unsigned __int64 v89; // x14
  _BYTE *v90; // x16
  _BYTE *v91; // x1
  unsigned __int64 v92; // x2
  unsigned __int64 v93; // x14
  _BYTE *v94; // x16
  _BYTE *v95; // x1
  unsigned __int64 v96; // x2
  unsigned __int64 v97; // x14
  _BYTE *v98; // x16
  _BYTE *v99; // x1
  unsigned __int64 v100; // x2
  unsigned __int64 v101; // x14
  _BYTE *v102; // x16
  _BYTE *v103; // x1
  unsigned __int64 v104; // x2
  unsigned __int64 v105; // x14
  _BYTE *v106; // x16
  _BYTE *v107; // x1
  unsigned __int64 v108; // x2
  unsigned __int64 v109; // x14
  _BYTE *v110; // x16
  int *v111; // x8
  int v112; // w9
  unsigned int v113; // w10
  __int64 v114; // x11
  __int64 v115; // x16
  unsigned __int8 *v116; // x14
  int v117; // w15
  int v118; // t1
  unsigned int v119; // w14
  unsigned int v120; // w17
  int v121; // w0
  __int64 v122; // x1
  int v123; // w17
  unsigned int v124; // w17
  unsigned __int64 v125; // x2
  __int64 v126; // x0
  int *v127; // x1
  unsigned __int64 v128; // x4
  int v129; // w6
  __int64 v130; // x17
  _DWORD *v131; // x0
  unsigned int v132; // w1
  _DWORD *v133; // x0
  int v134; // w8
  size_t v135; // x2
  int v136; // w9
  int v137; // w21
  _DWORD *v138; // x0
  int v139; // w8
  size_t v140; // x2
  int v141; // w9
  int v142; // w21
  _DWORD *v143; // x0
  int v144; // w8
  size_t v145; // x2
  int v146; // w9
  int v147; // w21
  int v148; // w8
  int v149; // w10
  unsigned int v150; // w8
  __int64 v151; // x9
  __int64 v152; // x13
  int v153; // w10
  int v154; // w5
  unsigned __int8 *v155; // x12
  int v156; // w14
  int v157; // t1
  unsigned int v158; // w11
  unsigned __int64 v159; // x7
  unsigned int v160; // w6
  __int64 v161; // x12
  __int64 v162; // x13
  int v163; // w4
  unsigned int v164; // w5
  unsigned int v165; // w3
  _BOOL4 v166; // w6
  __int64 v167; // x4
  int v168; // w4
  __int64 v169; // x21
  unsigned __int64 v170; // x19
  int *v171; // x21
  unsigned __int64 v172; // x22
  int v173; // w24
  unsigned __int64 v174; // x19
  int *v175; // x7
  int v176; // w6
  unsigned __int64 v177; // x20
  unsigned __int64 v178; // x19
  int *v179; // x5
  unsigned __int64 v180; // x22
  int v181; // w24
  unsigned __int64 v182; // x5
  int *v183; // x7
  unsigned int v184; // w7
  _DWORD v185[4]; // [xsp+Ch] [xbp-44h]
  int key; // [xsp+1Ch] [xbp-34h] BYREF

  v3 = *(a3 + 152);
  v4 = *(a3 + 168);
  v6 = result;
  LODWORD(v7) = 0;
  v8 = 0;
  v9 = 0;
  v10 = 1;
  v11 = 1;
  if ( !v3 )
    goto LABEL_136;
LABEL_2:
  v12 = v10;
  v13 = 2LL * v10;
  v14 = &_use_syllable_machine_trans_keys[v13];
  v15 = *(&_use_syllable_machine_index_offsets + v13);
  v16 = *(v4 + 20LL * v9 + 18);
  result = _use_syllable_machine_trans_keys[v13];
  v17 = _use_syllable_machine_key_spans[v12];
  if ( v16 >= result )
  {
    result = v16 - result;
    if ( v16 <= v14[1] )
      v17 = result;
  }
  v18 = _use_syllable_machine_indicies[v15 + v17];
  while ( 1 )
  {
    v10 = _use_syllable_machine_trans_targs[v18];
    if ( ((0x1899FFFFC3F3FEACuLL >> v18) & 1) == 0 )
    {
      v20 = _use_syllable_machine_trans_actions[v18] - 1;
      v19 = 16 * v11;
      switch ( v20 )
      {
        case 0:
          v9 = v8 - 1;
          if ( v7 >= v8 )
            goto LABEL_92;
          v21 = v8 - v7;
          v22 = (16 * v11) | 6;
          if ( v21 <= 1 )
          {
            v23 = v7;
LABEL_51:
            v61 = v8 - v23;
            v62 = (v4 + 20 * v23 + 15);
            do
            {
              --v61;
              *v62 = v22;
              v62 += 20;
            }
            while ( v61 );
            goto LABEL_92;
          }
          result = v21 & 0xFFFFFFFFFFFFFFFELL;
          v23 = (v21 & 0xFFFFFFFFFFFFFFFELL) + v7;
          v59 = (v4 + 20LL * v7 + 35);
          v60 = v21 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v59 - 20) = v22;
            *v59 = v22;
            v59 += 40;
            v60 -= 2LL;
          }
          while ( v60 );
          if ( v21 != result )
            goto LABEL_51;
          goto LABEL_92;
        case 1:
          v8 = v9 + 1;
          break;
        case 4:
          v8 = v9 + 1;
          if ( v7 >= v9 + 1 )
            goto LABEL_92;
          v24 = v8 - v7;
          v25 = (16 * v11) | 7;
          if ( v24 <= 1 )
          {
            v26 = v7;
LABEL_57:
            v65 = v8 - v26;
            v66 = (v4 + 20 * v26 + 15);
            do
            {
              --v65;
              *v66 = v25;
              v66 += 20;
            }
            while ( v65 );
            goto LABEL_92;
          }
          result = v24 & 0xFFFFFFFFFFFFFFFELL;
          v26 = (v24 & 0xFFFFFFFFFFFFFFFELL) + v7;
          v63 = (v4 + 20LL * v7 + 35);
          v64 = v24 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v63 - 20) = v25;
            *v63 = v25;
            v63 += 40;
            v64 -= 2LL;
          }
          while ( v64 );
          if ( v24 != result )
            goto LABEL_57;
          goto LABEL_92;
        case 5:
          v8 = v9 + 1;
          if ( v7 >= v9 + 1 )
            goto LABEL_92;
          v27 = v8 - v7;
          v28 = (16 * v11) | 6;
          if ( v27 <= 1 )
          {
            v29 = v7;
LABEL_63:
            v69 = v8 - v29;
            v70 = (v4 + 20 * v29 + 15);
            do
            {
              --v69;
              *v70 = v28;
              v70 += 20;
            }
            while ( v69 );
            goto LABEL_92;
          }
          result = v27 & 0xFFFFFFFFFFFFFFFELL;
          v29 = (v27 & 0xFFFFFFFFFFFFFFFELL) + v7;
          v67 = (v4 + 20LL * v7 + 35);
          v68 = v27 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v67 - 20) = v28;
            *v67 = v28;
            v67 += 40;
            v68 -= 2LL;
          }
          while ( v68 );
          if ( v27 != result )
            goto LABEL_63;
          goto LABEL_92;
        case 6:
          if ( v7 >= v9 )
            goto LABEL_71;
          v30 = v7;
          v31 = v9 - v7;
          if ( v31 <= 1 )
          {
            v7 = v7;
LABEL_69:
            v73 = v9 - v7;
            v74 = (v4 + 20 * v7 + 15);
            do
            {
              --v73;
              *v74 = v19;
              v74 += 20;
            }
            while ( v73 );
            goto LABEL_71;
          }
          result = v31 & 0xFFFFFFFFFFFFFFFELL;
          v7 = (v31 & 0xFFFFFFFFFFFFFFFELL) + v7;
          v71 = (v4 + 20 * v30 + 35);
          v72 = v31 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v71 - 20) = v19;
            *v71 = v19;
            v71 += 40;
            v72 -= 2LL;
          }
          while ( v72 );
          if ( v31 != result )
            goto LABEL_69;
LABEL_71:
          if ( v11 == 15 )
            v11 = 1;
          else
            ++v11;
          LODWORD(v7) = v9;
          v8 = v9--;
          break;
        case 7:
          v8 = v9 + 1;
          if ( v7 >= v9 + 1 )
            goto LABEL_92;
          v32 = v8 - v7;
          if ( v32 <= 1 )
          {
            v33 = v7;
LABEL_78:
            v77 = v8 - v33;
            v78 = (v4 + 20 * v33 + 15);
            do
            {
              --v77;
              *v78 = v19;
              v78 += 20;
            }
            while ( v77 );
            goto LABEL_92;
          }
          result = v32 & 0xFFFFFFFFFFFFFFFELL;
          v33 = (v32 & 0xFFFFFFFFFFFFFFFELL) + v7;
          v75 = (v4 + 20LL * v7 + 35);
          v76 = v32 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v75 - 20) = v19;
            *v75 = v19;
            v75 += 40;
            v76 -= 2LL;
          }
          while ( v76 );
          if ( v32 != result )
            goto LABEL_78;
          goto LABEL_92;
        case 8:
          v34 = v9 - 1;
          if ( v7 >= v9 )
            goto LABEL_131;
          v35 = v9 - v7;
          v36 = (16 * v11) | 2;
          if ( v35 <= 1 )
          {
            v37 = v7;
LABEL_84:
            v81 = v9 - v37;
            v82 = (v4 + 20 * v37 + 15);
            do
            {
              --v81;
              *v82 = v36;
              v82 += 20;
            }
            while ( v81 );
            goto LABEL_131;
          }
          result = v35 & 0xFFFFFFFFFFFFFFFELL;
          v37 = (v35 & 0xFFFFFFFFFFFFFFFELL) + v7;
          v79 = (v4 + 20LL * v7 + 35);
          v80 = v35 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v79 - 20) = v36;
            *v79 = v36;
            v79 += 40;
            v80 -= 2LL;
          }
          while ( v80 );
          if ( v35 != result )
            goto LABEL_84;
          goto LABEL_131;
        case 9:
          v8 = v9 + 1;
          if ( v7 >= v9 + 1 )
            goto LABEL_92;
          v38 = v8 - v7;
          v39 = (16 * v11) | 2;
          if ( v38 <= 1 )
          {
            v40 = v7;
LABEL_90:
            v85 = v8 - v40;
            v86 = (v4 + 20 * v40 + 15);
            do
            {
              --v85;
              *v86 = v39;
              v86 += 20;
            }
            while ( v85 );
            goto LABEL_92;
          }
          result = v38 & 0xFFFFFFFFFFFFFFFELL;
          v40 = (v38 & 0xFFFFFFFFFFFFFFFELL) + v7;
          v83 = (v4 + 20LL * v7 + 35);
          v84 = v38 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v83 - 20) = v39;
            *v83 = v39;
            v83 += 40;
            v84 -= 2LL;
          }
          while ( v84 );
          if ( v38 != result )
            goto LABEL_90;
LABEL_92:
          if ( v11 == 15 )
            v11 = 1;
          else
            ++v11;
          LODWORD(v7) = v8;
          break;
        case 10:
          v34 = v9 - 1;
          if ( v7 >= v9 )
            goto LABEL_131;
          v41 = v9 - v7;
          v42 = (16 * v11) | 1;
          if ( v41 <= 1 )
          {
            v43 = v7;
LABEL_99:
            v89 = v9 - v43;
            v90 = (v4 + 20 * v43 + 15);
            do
            {
              --v89;
              *v90 = v42;
              v90 += 20;
            }
            while ( v89 );
            goto LABEL_131;
          }
          result = v41 & 0xFFFFFFFFFFFFFFFELL;
          v43 = (v41 & 0xFFFFFFFFFFFFFFFELL) + v7;
          v87 = (v4 + 20LL * v7 + 35);
          v88 = v41 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v87 - 20) = v42;
            *v87 = v42;
            v87 += 40;
            v88 -= 2LL;
          }
          while ( v88 );
          if ( v41 != result )
            goto LABEL_99;
          goto LABEL_131;
        case 11:
          v34 = v9 - 1;
          if ( v7 >= v9 )
            goto LABEL_131;
          v44 = v9 - v7;
          v45 = (16 * v11) | 4;
          if ( v44 <= 1 )
          {
            v46 = v7;
LABEL_105:
            v93 = v9 - v46;
            v94 = (v4 + 20 * v46 + 15);
            do
            {
              --v93;
              *v94 = v45;
              v94 += 20;
            }
            while ( v93 );
            goto LABEL_131;
          }
          result = v44 & 0xFFFFFFFFFFFFFFFELL;
          v46 = (v44 & 0xFFFFFFFFFFFFFFFELL) + v7;
          v91 = (v4 + 20LL * v7 + 35);
          v92 = v44 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v91 - 20) = v45;
            *v91 = v45;
            v91 += 40;
            v92 -= 2LL;
          }
          while ( v92 );
          if ( v44 != result )
            goto LABEL_105;
          goto LABEL_131;
        case 12:
          v34 = v9 - 1;
          if ( v7 >= v9 )
            goto LABEL_131;
          v47 = v9 - v7;
          v48 = (16 * v11) | 3;
          if ( v47 <= 1 )
          {
            v49 = v7;
LABEL_111:
            v97 = v9 - v49;
            v98 = (v4 + 20 * v49 + 15);
            do
            {
              --v97;
              *v98 = v48;
              v98 += 20;
            }
            while ( v97 );
            goto LABEL_131;
          }
          result = v47 & 0xFFFFFFFFFFFFFFFELL;
          v49 = (v47 & 0xFFFFFFFFFFFFFFFELL) + v7;
          v95 = (v4 + 20LL * v7 + 35);
          v96 = v47 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v95 - 20) = v48;
            *v95 = v48;
            v95 += 40;
            v96 -= 2LL;
          }
          while ( v96 );
          if ( v47 != result )
            goto LABEL_111;
          goto LABEL_131;
        case 13:
          v34 = v9 - 1;
          if ( v7 >= v9 )
            goto LABEL_131;
          v50 = v9 - v7;
          v51 = (16 * v11) | 6;
          if ( v50 <= 1 )
          {
            v52 = v7;
LABEL_117:
            v101 = v9 - v52;
            v102 = (v4 + 20 * v52 + 15);
            do
            {
              --v101;
              *v102 = v51;
              v102 += 20;
            }
            while ( v101 );
            goto LABEL_131;
          }
          result = v50 & 0xFFFFFFFFFFFFFFFELL;
          v52 = (v50 & 0xFFFFFFFFFFFFFFFELL) + v7;
          v99 = (v4 + 20LL * v7 + 35);
          v100 = v50 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v99 - 20) = v51;
            *v99 = v51;
            v99 += 40;
            v100 -= 2LL;
          }
          while ( v100 );
          if ( v50 != result )
            goto LABEL_117;
          goto LABEL_131;
        case 14:
          v34 = v9 - 1;
          if ( v7 >= v9 )
            goto LABEL_131;
          v53 = v9 - v7;
          v54 = (16 * v11) | 7;
          if ( v53 <= 1 )
          {
            v55 = v7;
LABEL_123:
            v105 = v9 - v55;
            v106 = (v4 + 20 * v55 + 15);
            do
            {
              --v105;
              *v106 = v54;
              v106 += 20;
            }
            while ( v105 );
            goto LABEL_131;
          }
          result = v53 & 0xFFFFFFFFFFFFFFFELL;
          v55 = (v53 & 0xFFFFFFFFFFFFFFFELL) + v7;
          v103 = (v4 + 20LL * v7 + 35);
          v104 = v53 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v103 - 20) = v54;
            *v103 = v54;
            v103 += 40;
            v104 -= 2LL;
          }
          while ( v104 );
          if ( v53 != result )
            goto LABEL_123;
          goto LABEL_131;
        case 15:
          v34 = v9 - 1;
          if ( v7 >= v9 )
            goto LABEL_131;
          v56 = v9 - v7;
          v57 = (16 * v11) | 5;
          if ( v56 <= 1 )
          {
            v58 = v7;
LABEL_129:
            v109 = v9 - v58;
            v110 = (v4 + 20 * v58 + 15);
            do
            {
              --v109;
              *v110 = v57;
              v110 += 20;
            }
            while ( v109 );
            goto LABEL_131;
          }
          result = v56 & 0xFFFFFFFFFFFFFFFELL;
          v58 = (v56 & 0xFFFFFFFFFFFFFFFELL) + v7;
          v107 = (v4 + 20LL * v7 + 35);
          v108 = v56 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            *(v107 - 20) = v57;
            *v107 = v57;
            v107 += 40;
            v108 -= 2LL;
          }
          while ( v108 );
          if ( v56 != result )
            goto LABEL_129;
LABEL_131:
          if ( v11 == 15 )
            v11 = 1;
          else
            ++v11;
          LODWORD(v7) = v9;
          v8 = v9;
          v9 = v34;
          break;
        default:
          break;
      }
    }
    if ( ++v9 != v3 )
      goto LABEL_2;
LABEL_136:
    if ( v10 == 1 )
      break;
    v18 = _use_syllable_machine_eof_trans[v10] - 1LL;
    v9 = v3;
  }
  v111 = *(v6 + 1064);
  v112 = *v111;
  if ( *v111 )
  {
    v113 = *(a3 + 152);
    if ( v113 )
    {
      v114 = *(a3 + 168);
      v115 = 0;
      v116 = (v114 + 35);
      do
      {
        v117 = v115;
        if ( v113 - 1 == v115 )
          break;
        v118 = *v116;
        v116 += 20;
        ++v115;
      }
      while ( *(v114 + 15) == v118 );
      v119 = 0;
      v120 = v117 + 1;
      while ( 1 )
      {
        v121 = *(v114 + 20LL * v119 + 18);
        v122 = v119;
        v119 = v120;
        if ( v121 == 18 )
        {
          v123 = 1;
        }
        else
        {
          v123 = v120 - v122;
          if ( v119 - v122 >= 3 )
            v123 = 3;
        }
        v124 = v123 + v122;
        if ( v122 >= v124 )
          goto LABEL_157;
        v125 = v124 - v122;
        if ( v125 <= 2 )
          break;
        v126 = (v125 & 0xFFFFFFFFFFFFFFFELL) + v122;
        v127 = (v114 + 24 + 20 * v122);
        v128 = v125 & 0xFFFFFFFFFFFFFFFELL;
        do
        {
          v128 -= 2LL;
          v129 = *v127 | v112;
          *(v127 - 5) |= v112;
          *v127 = v129;
          v127 += 10;
        }
        while ( v128 );
        if ( v125 != (v125 & 0xFFFFFFFFFFFFFFFELL) )
          goto LABEL_155;
LABEL_157:
        result = *(v114 + 20LL * v119 + 15);
        v132 = v119 + 1;
        do
        {
          v120 = v132;
          if ( v132 >= v113 )
            break;
          ++v132;
        }
        while ( result == *(v114 + 20LL * v120 + 15) );
        if ( v119 >= v113 )
          goto LABEL_161;
      }
      v126 = v122;
LABEL_155:
      v130 = v124 - v126;
      v131 = (v114 + 4 + 20 * v126);
      do
      {
        --v130;
        *v131 |= v112;
        v131 += 5;
      }
      while ( v130 );
      goto LABEL_157;
    }
  }
LABEL_161:
  if ( !*(v111 + 1) )
  {
    key = 1769172844;
    v133 = __bsearch(&key, *(v6 + 64), *(v6 + 56), 0x24u, hb_ot_map_t::feature_map_t::cmp);
    if ( v133 )
      v134 = v133[7];
    else
      v134 = 0;
    v136 = *(v6 + 52);
    v135 = *(v6 + 56);
    key = 1768843636;
    if ( v134 == v136 )
      v137 = 0;
    else
      v137 = v134;
    v185[0] = v137;
    v138 = __bsearch(&key, *(v6 + 64), v135, 0x24u, hb_ot_map_t::feature_map_t::cmp);
    if ( v138 )
      v139 = v138[7];
    else
      v139 = 0;
    v141 = *(v6 + 52);
    v140 = *(v6 + 56);
    key = 1835361385;
    if ( v139 == v141 )
      v139 = 0;
    v185[1] = v139;
    v142 = v139 | v137;
    v143 = __bsearch(&key, *(v6 + 64), v140, 0x24u, hb_ot_map_t::feature_map_t::cmp);
    if ( v143 )
      v144 = v143[7];
    else
      v144 = 0;
    v146 = *(v6 + 52);
    v145 = *(v6 + 56);
    key = 1718185569;
    if ( v144 == v146 )
      v144 = 0;
    v185[2] = v144;
    v147 = v142 | v144;
    result = __bsearch(&key, *(v6 + 64), v145, 0x24u, hb_ot_map_t::feature_map_t::cmp);
    if ( result )
      v148 = *(result + 28);
    else
      v148 = 0;
    if ( v148 == *(v6 + 52) )
      v148 = 0;
    v149 = v147 | v148;
    v185[3] = v148;
    if ( v147 | v148 )
    {
      v150 = *(a3 + 152);
      if ( v150 )
      {
        v151 = *(a3 + 168);
        v152 = 0;
        v153 = ~v149;
        v154 = *(v151 + 15);
        v155 = (v151 + 35);
        do
        {
          v156 = v152;
          if ( v150 - 1 == v152 )
            break;
          v157 = *v155;
          v155 += 20;
          ++v152;
        }
        while ( v154 == v157 );
        v158 = 0;
        LODWORD(v159) = 0;
        v160 = v156 + 1;
        v161 = v151 + 24;
        v162 = v151 + 4;
        result = 8;
        v163 = 4;
        do
        {
          v164 = v154 & 0xF;
          v165 = v158;
          v158 = v160;
          if ( v164 > 7 )
            goto LABEL_218;
          if ( ((1 << v164) & 0x5E) == 0 )
          {
            v163 = 4;
            goto LABEL_218;
          }
          v166 = v163 == 3 || v163 == 0;
          if ( (v163 == 3 || !v163) && v159 < v165 )
          {
            if ( v163 == 3 )
              v167 = 2;
            else
              v167 = 1;
            v168 = v185[v167];
            v169 = v159;
            v170 = v165 - v159;
            if ( v170 >= 3 )
            {
              v159 = (v170 & 0xFFFFFFFFFFFFFFFELL) + v159;
              v171 = (v161 + 20 * v169);
              v172 = v170 & 0xFFFFFFFFFFFFFFFELL;
              do
              {
                v172 -= 2LL;
                v173 = *v171 & v153 | v168;
                *(v171 - 5) = *(v171 - 5) & v153 | v168;
                *v171 = v173;
                v171 += 10;
              }
              while ( v172 );
              if ( v170 == (v170 & 0xFFFFFFFFFFFFFFFELL) )
                goto LABEL_207;
            }
            else
            {
              v159 = v159;
            }
            v174 = v165 - v159;
            v175 = (v162 + 20 * v159);
            do
            {
              --v174;
              *v175 = *v175 & v153 | v168;
              v175 += 5;
            }
            while ( v174 );
          }
LABEL_207:
          if ( v166 )
            v163 = 3;
          else
            v163 = 0;
          if ( v165 >= v158 )
            goto LABEL_218;
          v176 = v185[v163];
          v177 = v158 - v165;
          if ( v177 < 3 )
          {
            v178 = v165;
LABEL_216:
            v182 = v158 - v178;
            v183 = (v162 + 20 * v178);
            do
            {
              --v182;
              *v183 = *v183 & v153 | v176;
              v183 += 5;
            }
            while ( v182 );
            goto LABEL_218;
          }
          v178 = (v177 & 0xFFFFFFFFFFFFFFFELL) + v165;
          v179 = (v161 + 20LL * v165);
          v180 = v177 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            v180 -= 2LL;
            v181 = *v179 & v153 | v176;
            *(v179 - 5) = *(v179 - 5) & v153 | v176;
            *v179 = v181;
            v179 += 10;
          }
          while ( v180 );
          if ( v177 != (v177 & 0xFFFFFFFFFFFFFFFELL) )
            goto LABEL_216;
LABEL_218:
          v154 = *(v151 + 20LL * v158 + 15);
          v184 = v158 + 1;
          do
          {
            v160 = v184;
            if ( v184 >= v150 )
              break;
            ++v184;
          }
          while ( v154 == *(v151 + 20LL * v160 + 15) );
          LODWORD(v159) = v165;
        }
        while ( v158 < v150 );
      }
    }
  }
  return result;
}
// D8F980: using guessed type __int16 _use_syllable_machine_eof_trans[49];
// DF6158: using guessed type unsigned __int8 _use_syllable_machine_trans_keys[99];
