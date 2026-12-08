//
// Group: icu_58RBBIRuleScanner
// Total functions: 13
//

//----- (00000000001C5EEC) ----------------------------------------------------
bool __fastcall icu_58::RBBIRuleScanner::doParseActions(__int64 a1, int a2)
{
  _BOOL8 result; // x0
  __int64 v4; // x8
  int *v5; // x9
  int v6; // w10
  __int64 v7; // x8
  int v8; // w2
  int v9; // w20
  int v10; // w8
  __int64 v11; // x9
  int *v12; // x8
  int v13; // w10
  __int64 v14; // x0
  __int64 v15; // x20
  _BYTE *v16; // x0
  int v17; // w8
  __int64 v18; // x9
  int v19; // w11
  __int64 *v20; // x10
  __int64 v21; // x11
  __int64 v22; // t1
  __int64 v23; // x10
  int *v24; // x9
  int v25; // w11
  __int64 v26; // x12
  __int64 v27; // x13
  __int64 v28; // x9
  int *v29; // x8
  int v30; // w10
  __int64 v31; // x9
  __int64 v32; // x11
  int v33; // w10
  __int64 v34; // x0
  __int64 v35; // x20
  int v36; // w1
  int v37; // w10
  __int64 v38; // x0
  __int64 v39; // x20
  __int64 v40; // x20
  int v41; // w10
  __int64 v42; // x8
  int *v43; // x20
  __int64 v44; // x23
  __int64 v45; // x21
  __int64 v46; // x8
  __int64 v47; // x8
  __int64 v48; // x9
  __int64 v49; // x8
  int *v50; // x10
  __int64 v51; // x9
  _DWORD *v52; // x23
  __int64 v53; // x24
  __int64 v54; // x8
  __int64 v55; // x11
  __int64 v56; // x21
  int v57; // w9
  int v58; // w8
  __int64 v59; // x9
  int v60; // w11
  __int64 *v61; // x10
  __int64 v62; // x11
  __int64 v63; // t1
  int v64; // w11
  __int64 v65; // x12
  __int64 v66; // x13
  int v67; // w10
  __int64 v68; // x0
  int v69; // w10
  __int64 v70; // x0
  _DWORD *v71; // x20
  __int64 v72; // x8
  int v73; // w2
  __int64 v74; // x10
  __int64 v75; // x21
  __int64 v76; // x0
  __int64 v77; // x20
  int v78; // w1
  __int64 v79; // x8
  int *v80; // x9
  int v81; // w10
  int v82; // w10
  __int64 v83; // x0
  int v84; // w10
  __int64 v85; // x0
  __int64 v86; // x20
  __int64 v87; // x10
  __int64 v88; // x0
  __int64 v89; // x10
  __int64 v90; // x9
  __int64 v91; // x11
  __int64 v92; // x8
  __int64 v93; // x9
  __int64 v94; // x8
  __int64 v95; // x9
  int v96; // w2
  int v97; // w20
  int v98; // w8
  __int64 v99; // x10
  __int64 v100; // x11
  __int64 v101; // x0
  __int64 v102; // x20
  __int64 v103; // x0
  int v104; // w2
  int v105; // w20
  int v106; // w8
  __int64 v107; // x0
  __int64 v108; // x20
  __int64 v109; // x10
  __int64 v110; // x0
  __int64 v111; // x21
  __int64 v112; // x8
  int v113; // w8
  __int64 *v114; // x21
  __int64 v115; // x25
  __int64 v116; // x0
  __int64 v117; // x20
  int v118; // w2
  int v119; // w20
  int v120; // w8
  int v121; // w2
  int v122; // w20
  int v123; // w8
  int v124; // w2
  int v125; // w20
  int v126; // w8
  int v127; // w2
  int v128; // w20
  int v129; // w8
  __int64 v130; // x8
  int *v131; // x9
  __int64 v132; // x8
  __int64 v133; // x9
  char v134[8]; // [xsp+8h] [xbp-2C8h] BYREF
  unsigned __int16 v135; // [xsp+10h] [xbp-2C0h]
  int v136; // [xsp+14h] [xbp-2BCh]
  char v137[8]; // [xsp+48h] [xbp-288h] BYREF
  unsigned __int16 v138; // [xsp+50h] [xbp-280h]
  int v139; // [xsp+54h] [xbp-27Ch]
  char v140[8]; // [xsp+88h] [xbp-248h] BYREF
  unsigned __int16 v141; // [xsp+90h] [xbp-240h]
  int v142; // [xsp+94h] [xbp-23Ch]
  char v143[8]; // [xsp+C8h] [xbp-208h] BYREF
  unsigned __int16 v144; // [xsp+D0h] [xbp-200h]
  int v145; // [xsp+D4h] [xbp-1FCh]
  char v146[8]; // [xsp+108h] [xbp-1C8h] BYREF
  unsigned __int16 v147; // [xsp+110h] [xbp-1C0h]
  int v148; // [xsp+114h] [xbp-1BCh]
  char v149[8]; // [xsp+148h] [xbp-188h] BYREF
  unsigned __int16 v150; // [xsp+150h] [xbp-180h]
  int v151; // [xsp+154h] [xbp-17Ch]
  char v152[8]; // [xsp+188h] [xbp-148h] BYREF
  unsigned __int16 v153; // [xsp+190h] [xbp-140h]
  int v154; // [xsp+194h] [xbp-13Ch]
  char v155[8]; // [xsp+1C8h] [xbp-108h] BYREF
  unsigned __int16 v156; // [xsp+1D0h] [xbp-100h]
  int v157; // [xsp+1D4h] [xbp-FCh]
  _BYTE v158[64]; // [xsp+208h] [xbp-C8h] BYREF
  _BYTE v159[64]; // [xsp+248h] [xbp-88h] BYREF
  __int64 v160; // [xsp+288h] [xbp-48h]

  v160 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = 0;
  switch ( a2 )
  {
    case 0:
      if ( *(*(a1 + 8LL * *(a1 + 1128) + 328) + 16LL) )
        return **(*(a1 + 8) + 16LL) < 1;
      v4 = *(a1 + 8);
      v5 = *(v4 + 16);
      if ( *v5 > 0 )
        return 0;
      v6 = 9;
      goto LABEL_114;
    case 1:
      v11 = *(a1 + 8);
      v12 = *(v11 + 16);
      if ( *v12 > 0 )
        return **(*(a1 + 8) + 16LL) < 1;
      v13 = *(a1 + 1128);
      *(a1 + 1128) = v13 + 1;
      if ( v13 >= 99 )
        goto LABEL_109;
      v14 = icu_58::UMemory::operator new(0xA0u);
      if ( !v14 )
        goto LABEL_186;
      v15 = v14;
      icu_58::RBBINode::RBBINode(v14, 0);
      *(a1 + 8LL * *(a1 + 1128) + 328) = v15;
      if ( **(*(a1 + 8) + 16LL) > 0 )
        return **(*(a1 + 8) + 16LL) < 1;
      icu_58::UnicodeString::UnicodeString(v158, 1, kAny, 3);
      icu_58::RBBIRuleScanner::findSetFor(a1, v158, v15, 0);
      v16 = v158;
      goto LABEL_76;
    case 2:
      icu_58::RBBIRuleScanner::fixOpStack(a1, 1);
      v42 = *(a1 + 1128);
      v43 = *(a1 + 328 + 8LL * (v42 - 2));
      v44 = *(a1 + 328 + 8 * v42);
      v45 = *(a1 + 328 + 8LL * (v42 - 1));
      *(v44 + 112) = v43[28];
      *(v44 + 116) = *(a1 + 16);
      (*(**(*(a1 + 8) + 32LL) + 24LL))(*(*(a1 + 8) + 32LL));
      *(v45 + 16) = v44;
      *(v44 + 8) = v45;
      (*(**(a1 + 1136) + 48LL))(*(a1 + 1136), v45 + 48, v45, *(*(a1 + 8) + 16LL));
      v46 = *(a1 + 8);
      if ( **(v46 + 16) >= 1 )
      {
        v47 = *(v46 + 24);
        if ( v47 )
        {
          v48 = *(a1 + 28);
          *(v47 + 8) = 0;
          *(v47 + 40) = 0;
          *v47 = v48;
        }
      }
      if ( v43 )
      {
        icu_58::RBBINode::~RBBINode(v43);
        icu_58::UMemory::operator delete(v43);
      }
      *(a1 + 1128) -= 3;
      return **(*(a1 + 8) + 16LL) < 1;
    case 3:
      icu_58::RBBIRuleScanner::fixOpStack(a1, 1);
      v49 = *(a1 + 8);
      v50 = *(v49 + 16);
      if ( *v50 > 0 )
        return **(*(a1 + 8) + 16LL) < 1;
      v51 = *(a1 + 1128);
      v52 = (a1 + 1128);
      v53 = *(a1 + 8 * v51 + 328);
      if ( !*(a1 + 1133) )
        goto LABEL_176;
      *v52 = v51 + 1;
      if ( v51 >= 99 )
        goto LABEL_55;
      v107 = icu_58::UMemory::operator new(0xA0u);
      if ( !v107 )
        goto LABEL_186;
      v108 = v107;
      icu_58::RBBINode::RBBINode(v107, 6);
      v109 = *(a1 + 1128);
      *(a1 + 8 * v109 + 328) = v108;
      v11 = *(a1 + 8);
      v12 = *(v11 + 16);
      if ( *v12 > 0 )
        return **(*(a1 + 8) + 16LL) < 1;
      *v52 = v109 + 1;
      if ( v109 >= 99 )
      {
LABEL_109:
        *v12 = 66048;
        v90 = *(v11 + 24);
        if ( v90 )
        {
          v91 = *(a1 + 28);
          *(v90 + 8) = 0;
          *(v90 + 40) = 0;
          *v90 = v91;
        }
        *v12 = 66048;
        return **(*(a1 + 8) + 16LL) < 1;
      }
      v110 = icu_58::UMemory::operator new(0xA0u);
      if ( !v110 )
        goto LABEL_186;
      v111 = v110;
      icu_58::RBBINode::RBBINode(v110, 8);
      v112 = *(a1 + 1128);
      *(a1 + 8 * v112 + 328) = v111;
      if ( **(*(a1 + 8) + 16LL) > 0 )
        return **(*(a1 + 8) + 16LL) < 1;
      LODWORD(v51) = v112 - 2;
      *(a1 + 1128) = v112 - 2;
      *(v111 + 16) = v53;
      *(v111 + 24) = v108;
      *(a1 + 8 * (v112 - 2) + 328) = v111;
      v113 = *(a1 + 2032);
      *(v108 + 128) = 1;
      v53 = v111;
      *(v108 + 124) = v113;
      v49 = *(a1 + 8);
LABEL_176:
      *(v53 + 129) = 1;
      if ( *(v49 + 88) && !*(a1 + 1134) )
        *(v53 + 130) = 1;
      if ( !*(a1 + 1132) )
      {
        v114 = *(v49 + 80);
        v115 = *v114;
        if ( *v114 )
          goto LABEL_181;
LABEL_193:
        *v114 = *(a1 + 8LL * v51 + 328);
        goto LABEL_194;
      }
      v114 = (v49 + 56);
      v115 = *(v49 + 56);
      if ( !v115 )
        goto LABEL_193;
LABEL_181:
      v50 = *(v49 + 16);
      if ( *v50 > 0 )
        return **(*(a1 + 8) + 16LL) < 1;
      *v52 = v51 + 1;
      if ( v51 >= 99 )
      {
LABEL_55:
        *v50 = 66048;
        v54 = *(v49 + 24);
        if ( v54 )
        {
          v55 = *(a1 + 28);
          *(v54 + 8) = 0;
          *(v54 + 40) = 0;
          *v54 = v55;
        }
        *v50 = 66048;
        return **(*(a1 + 8) + 16LL) < 1;
      }
      v116 = icu_58::UMemory::operator new(0xA0u);
      if ( !v116 )
      {
LABEL_186:
        *(a1 + 8LL * *(a1 + 1128) + 328) = 0;
        **(*(a1 + 8) + 16LL) = 7;
        return **(*(a1 + 8) + 16LL) < 1;
      }
      v117 = v116;
      icu_58::RBBINode::RBBINode(v116, 9);
      *(a1 + 8LL * *(a1 + 1128) + 328) = v117;
      if ( **(*(a1 + 8) + 16LL) > 0 )
        return **(*(a1 + 8) + 16LL) < 1;
      *(v117 + 16) = v115;
      *(v115 + 8) = v117;
      *(v117 + 24) = v53;
      *(v53 + 8) = v117;
      *v114 = v117;
LABEL_194:
      *(a1 + 1131) = 0;
      *v52 = 0;
      return **(*(a1 + 8) + 16LL) < 1;
    case 4:
      v56 = *(a1 + 8LL * *(a1 + 1128) + 328);
      if ( v56 && *v56 == 2 )
      {
        v57 = *(v56 + 112);
        *(v56 + 116) = *(a1 + 16);
        (*(**(*(a1 + 8) + 32LL) + 24LL))(*(*(a1 + 8) + 32LL), (v57 + 1));
        *(v56 + 16) = (*(**(a1 + 1136) + 40LL))(*(a1 + 1136), v56 + 48);
      }
      else
      {
        v79 = *(a1 + 8);
        v80 = *(v79 + 16);
        if ( *v80 <= 0 )
        {
          v81 = 66048;
LABEL_120:
          *v80 = v81;
          v94 = *(v79 + 24);
          if ( v94 )
          {
            v95 = *(a1 + 28);
            *(v94 + 8) = 0;
            *(v94 + 40) = 0;
            *v94 = v95;
          }
        }
      }
      return **(*(a1 + 8) + 16LL) < 1;
    case 5:
      return result;
    case 6:
      v58 = *(a1 + 1128);
      v59 = *(a1 + 8LL * (v58 - 1) + 328);
      v60 = *(v59 + 40);
      if ( !v60 )
        goto LABEL_65;
      v61 = (a1 + 8LL * (v58 - 1) + 320);
      do
      {
        if ( v60 < 4 )
        {
          v23 = *(a1 + 8);
          v24 = *(v23 + 16);
          v64 = *v24;
          goto LABEL_141;
        }
        v62 = a1 + 8LL * v58--;
        *(v59 + 24) = *(v62 + 328);
        *(*(v62 + 328) + 8LL) = v59;
        *(a1 + 1128) = v58;
        v63 = *v61--;
        v59 = v63;
        v60 = *(v63 + 40);
      }
      while ( v60 );
LABEL_65:
      v23 = *(a1 + 8);
      v24 = *(v23 + 16);
      v64 = *v24;
      if ( *v24 <= 0 )
      {
        v64 = 66048;
        *v24 = 66048;
        v65 = *(v23 + 24);
        if ( v65 )
        {
          v66 = *(a1 + 28);
          *(v65 + 8) = 0;
          *(v65 + 40) = 0;
          *v65 = v66;
        }
      }
LABEL_141:
      *(a1 + 1128) = v58 - 1;
      v75 = *(a1 + 8LL * v58 + 328);
      if ( v64 > 0 )
        goto LABEL_142;
      *(a1 + 1128) = v58;
      if ( v58 - 1 >= 99 )
        goto LABEL_144;
      v77 = icu_58::UMemory::operator new(0xA0u);
      if ( !v77 )
        goto LABEL_169;
      v78 = 8;
      goto LABEL_156;
    case 7:
    case 12:
      return **(*(a1 + 8) + 16LL) < 1;
    case 8:
      v17 = *(a1 + 1128);
      v18 = *(a1 + 8LL * (v17 - 1) + 328);
      v19 = *(v18 + 40);
      if ( !v19 )
        goto LABEL_26;
      v20 = (a1 + 8LL * (v17 - 1) + 320);
      do
      {
        if ( v19 < 4 )
        {
          v23 = *(a1 + 8);
          v24 = *(v23 + 16);
          v25 = *v24;
          goto LABEL_136;
        }
        v21 = a1 + 8LL * v17--;
        *(v18 + 24) = *(v21 + 328);
        *(*(v21 + 328) + 8LL) = v18;
        *(a1 + 1128) = v17;
        v22 = *v20--;
        v18 = v22;
        v19 = *(v22 + 40);
      }
      while ( v19 );
LABEL_26:
      v23 = *(a1 + 8);
      v24 = *(v23 + 16);
      v25 = *v24;
      if ( *v24 <= 0 )
      {
        v25 = 66048;
        *v24 = 66048;
        v26 = *(v23 + 24);
        if ( v26 )
        {
          v27 = *(a1 + 28);
          *(v26 + 8) = 0;
          *(v26 + 40) = 0;
          *v26 = v27;
        }
      }
LABEL_136:
      *(a1 + 1128) = v17 - 1;
      v75 = *(a1 + 8LL * v17 + 328);
      if ( v25 > 0 )
      {
LABEL_142:
        v77 = 0;
      }
      else
      {
        *(a1 + 1128) = v17;
        if ( v17 - 1 >= 99 )
        {
LABEL_144:
          *v24 = 66048;
          v99 = *(v23 + 24);
          if ( v99 )
          {
            v100 = *(a1 + 28);
            *(v99 + 8) = 0;
            *(v99 + 40) = 0;
            *v99 = v100;
          }
          v77 = 0;
          *v24 = 66048;
        }
        else
        {
          v77 = icu_58::UMemory::operator new(0xA0u);
          if ( v77 )
          {
            v78 = 9;
LABEL_156:
            icu_58::RBBINode::RBBINode(v77, v78);
            *(a1 + 8LL * *(a1 + 1128) + 328) = v77;
          }
          else
          {
LABEL_169:
            *(a1 + 8LL * *(a1 + 1128) + 328) = 0;
            **(*(a1 + 8) + 16LL) = 7;
          }
        }
      }
      if ( **(*(a1 + 8) + 16LL) <= 0 )
      {
        *(v77 + 16) = v75;
        *(v75 + 8) = v77;
      }
      return **(*(a1 + 8) + 16LL) < 1;
    case 9:
      icu_58::RBBIRuleScanner::fixOpStack(a1, 2);
      return **(*(a1 + 8) + 16LL) < 1;
    case 10:
      v28 = *(a1 + 8);
      v29 = *(v28 + 16);
      if ( *v29 <= 0 )
      {
        v30 = *(a1 + 1128);
        *(a1 + 1128) = v30 + 1;
        if ( v30 < 99 )
        {
          v101 = icu_58::UMemory::operator new(0xA0u);
          if ( v101 )
          {
            v102 = v101;
            icu_58::RBBINode::RBBINode(v101, 7);
            *(a1 + 8LL * *(a1 + 1128) + 328) = v102;
          }
          else
          {
            *(a1 + 8LL * *(a1 + 1128) + 328) = 0;
            **(*(a1 + 8) + 16LL) = 7;
          }
        }
        else
        {
          *v29 = 66048;
          v31 = *(v28 + 24);
          if ( v31 )
          {
            v32 = *(a1 + 28);
            *(v31 + 8) = 0;
            *(v31 + 40) = 0;
            *v31 = v32;
          }
          *v29 = 66048;
        }
      }
      ++*(a1 + 2032);
      return **(*(a1 + 8) + 16LL) < 1;
    case 11:
      v11 = *(a1 + 8);
      v12 = *(v11 + 16);
      if ( *v12 > 0 )
        return **(*(a1 + 8) + 16LL) < 1;
      v33 = *(a1 + 1128);
      *(a1 + 1128) = v33 + 1;
      if ( v33 >= 99 )
        goto LABEL_109;
      v34 = icu_58::UMemory::operator new(0xA0u);
      if ( !v34 )
        goto LABEL_186;
      v35 = v34;
      v36 = 15;
      goto LABEL_95;
    case 13:
      *(a1 + 1134) = 1;
      return **(*(a1 + 8) + 16LL) < 1;
    case 14:
      icu_58::UnicodeString::UnicodeString(v155, *(*(a1 + 8) + 32LL), *(a1 + 2036), *(a1 + 16) - *(a1 + 2036));
      icu_58::UnicodeString::UnicodeString(v152, 1, "c", 5);
      if ( (v156 & 1) != 0 )
      {
        v9 = v153 & 1;
      }
      else
      {
        if ( (v156 & 0x8000u) == 0 )
          v8 = v156 >> 5;
        else
          v8 = v157;
        v9 = 0;
        if ( (v153 & 0x8000u) == 0 )
          v10 = v153 >> 5;
        else
          v10 = v154;
        if ( (v153 & 1) == 0 && v8 == v10 )
          v9 = icu_58::UnicodeString::doEquals(v155, v152, v8);
      }
      icu_58::UnicodeString::~UnicodeString(v152);
      if ( v9 )
      {
        *(*(a1 + 8) + 88LL) = 1;
      }
      else
      {
        icu_58::UnicodeString::UnicodeString(v149, 1, L"LBCMNoChain", 11);
        if ( (v156 & 1) != 0 )
        {
          v97 = v150 & 1;
        }
        else
        {
          if ( (v156 & 0x8000u) == 0 )
            v96 = v156 >> 5;
          else
            v96 = v157;
          v97 = 0;
          if ( (v150 & 0x8000u) == 0 )
            v98 = v150 >> 5;
          else
            v98 = v151;
          if ( (v150 & 1) == 0 && v96 == v98 )
            v97 = icu_58::UnicodeString::doEquals(v155, v149, v96);
        }
        icu_58::UnicodeString::~UnicodeString(v149);
        if ( v97 )
        {
          *(*(a1 + 8) + 89LL) = 1;
        }
        else
        {
          icu_58::UnicodeString::UnicodeString(v146, 1, "f", 7);
          if ( (v156 & 1) != 0 )
          {
            v105 = v147 & 1;
          }
          else
          {
            if ( (v156 & 0x8000u) == 0 )
              v104 = v156 >> 5;
            else
              v104 = v157;
            v105 = 0;
            if ( (v147 & 0x8000u) == 0 )
              v106 = v147 >> 5;
            else
              v106 = v148;
            if ( (v147 & 1) == 0 && v104 == v106 )
              v105 = icu_58::UnicodeString::doEquals(v155, v146, v104);
          }
          icu_58::UnicodeString::~UnicodeString(v146);
          if ( v105 )
          {
            *(*(a1 + 8) + 80LL) = *(a1 + 8) + 48LL;
          }
          else
          {
            icu_58::UnicodeString::UnicodeString(v143, 1, "r", 7);
            if ( (v156 & 1) != 0 )
            {
              v119 = v144 & 1;
            }
            else
            {
              if ( (v156 & 0x8000u) == 0 )
                v118 = v156 >> 5;
              else
                v118 = v157;
              v119 = 0;
              if ( (v144 & 0x8000u) == 0 )
                v120 = v144 >> 5;
              else
                v120 = v145;
              if ( (v144 & 1) == 0 && v118 == v120 )
                v119 = icu_58::UnicodeString::doEquals(v155, v143, v118);
            }
            icu_58::UnicodeString::~UnicodeString(v143);
            if ( v119 )
            {
              *(*(a1 + 8) + 80LL) = *(a1 + 8) + 56LL;
            }
            else
            {
              icu_58::UnicodeString::UnicodeString(v140, 1, L"safe_forward", 12);
              if ( (v156 & 1) != 0 )
              {
                v122 = v141 & 1;
              }
              else
              {
                if ( (v156 & 0x8000u) == 0 )
                  v121 = v156 >> 5;
                else
                  v121 = v157;
                v122 = 0;
                if ( (v141 & 0x8000u) == 0 )
                  v123 = v141 >> 5;
                else
                  v123 = v142;
                if ( (v141 & 1) == 0 && v121 == v123 )
                  v122 = icu_58::UnicodeString::doEquals(v155, v140, v121);
              }
              icu_58::UnicodeString::~UnicodeString(v140);
              if ( v122 )
              {
                *(*(a1 + 8) + 80LL) = *(a1 + 8) + 64LL;
              }
              else
              {
                icu_58::UnicodeString::UnicodeString(v137, 1, L"safe_reverse", 12);
                if ( (v156 & 1) != 0 )
                {
                  v125 = v138 & 1;
                }
                else
                {
                  if ( (v156 & 0x8000u) == 0 )
                    v124 = v156 >> 5;
                  else
                    v124 = v157;
                  v125 = 0;
                  if ( (v138 & 0x8000u) == 0 )
                    v126 = v138 >> 5;
                  else
                    v126 = v139;
                  if ( (v138 & 1) == 0 && v124 == v126 )
                    v125 = icu_58::UnicodeString::doEquals(v155, v137, v124);
                }
                icu_58::UnicodeString::~UnicodeString(v137);
                if ( v125 )
                {
                  *(*(a1 + 8) + 80LL) = *(a1 + 8) + 72LL;
                }
                else
                {
                  icu_58::UnicodeString::UnicodeString(v134, 1, "l", 18);
                  if ( (v156 & 1) != 0 )
                  {
                    v128 = v135 & 1;
                  }
                  else
                  {
                    if ( (v156 & 0x8000u) == 0 )
                      v127 = v156 >> 5;
                    else
                      v127 = v157;
                    v128 = 0;
                    if ( (v135 & 0x8000u) == 0 )
                      v129 = v135 >> 5;
                    else
                      v129 = v136;
                    if ( (v135 & 1) == 0 && v127 == v129 )
                      v128 = icu_58::UnicodeString::doEquals(v155, v134, v127);
                  }
                  icu_58::UnicodeString::~UnicodeString(v134);
                  v130 = *(a1 + 8);
                  if ( v128 )
                  {
                    *(v130 + 90) = 1;
                  }
                  else
                  {
                    v131 = *(v130 + 16);
                    if ( *v131 <= 0 )
                    {
                      *v131 = 66060;
                      v132 = *(v130 + 24);
                      if ( v132 )
                      {
                        v133 = *(a1 + 28);
                        *(v132 + 8) = 0;
                        *(v132 + 40) = 0;
                        *v132 = v133;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      icu_58::UnicodeString::~UnicodeString(v155);
      return **(*(a1 + 8) + 16LL) < 1;
    case 15:
      *(a1 + 2036) = *(a1 + 16);
      return **(*(a1 + 8) + 16LL) < 1;
    case 16:
      *(a1 + 1132) = 1;
      return **(*(a1 + 8) + 16LL) < 1;
    case 17:
      v11 = *(a1 + 8);
      v12 = *(v11 + 16);
      if ( *v12 > 0 )
        return **(*(a1 + 8) + 16LL) < 1;
      v67 = *(a1 + 1128);
      *(a1 + 1128) = v67 + 1;
      if ( v67 >= 99 )
        goto LABEL_109;
      v68 = icu_58::UMemory::operator new(0xA0u);
      if ( !v68 )
        goto LABEL_186;
      v15 = v68;
      icu_58::RBBINode::RBBINode(v68, 0);
      *(a1 + 8LL * *(a1 + 1128) + 328) = v15;
      if ( **(*(a1 + 8) + 16LL) > 0 )
        return **(*(a1 + 8) + 16LL) < 1;
      icu_58::UnicodeString::UnicodeString(v159, *(a1 + 40));
      icu_58::RBBIRuleScanner::findSetFor(a1, v159, v15, 0);
      v16 = v159;
LABEL_76:
      icu_58::UnicodeString::~UnicodeString(v16);
      *(v15 + 112) = *(a1 + 16);
      *(v15 + 116) = *(a1 + 20);
      (*(**(*(a1 + 8) + 32LL) + 24LL))(*(*(a1 + 8) + 32LL));
      return **(*(a1 + 8) + 16LL) < 1;
    case 18:
      v4 = *(a1 + 8);
      v5 = *(v4 + 16);
      if ( *v5 > 0 )
        return 0;
      v41 = 66051;
      goto LABEL_115;
    case 19:
      v4 = *(a1 + 8);
      v5 = *(v4 + 16);
      if ( *v5 > 0 )
        return 0;
      v6 = 5;
      goto LABEL_114;
    case 20:
      icu_58::RBBIRuleScanner::scanSet(a1);
      return **(*(a1 + 8) + 16LL) < 1;
    case 21:
      v11 = *(a1 + 8);
      v12 = *(v11 + 16);
      if ( *v12 > 0 )
        return **(*(a1 + 8) + 16LL) < 1;
      v69 = *(a1 + 1128);
      *(a1 + 1128) = v69 + 1;
      if ( v69 >= 99 )
        goto LABEL_109;
      v70 = icu_58::UMemory::operator new(0xA0u);
      if ( !v70 )
        goto LABEL_186;
      v71 = v70;
      icu_58::RBBINode::RBBINode(v70, 4);
      *(a1 + 8LL * *(a1 + 1128) + 328) = v71;
      v72 = *(a1 + 8);
      if ( **(v72 + 16) <= 0 )
      {
        v71[31] = *(a1 + 2032);
        v73 = *(a1 + 20);
        v71[28] = *(a1 + 16);
        v71[29] = v73;
        (*(**(v72 + 32) + 24LL))(*(v72 + 32));
        *(a1 + 1133) = 1;
      }
      return **(*(a1 + 8) + 16LL) < 1;
    case 22:
      v82 = *(a1 + 1128);
      *(*(a1 + 8LL * (v82 - 1) + 328) + 112LL) = *(a1 + 20);
      v11 = *(a1 + 8);
      v12 = *(v11 + 16);
      if ( *v12 > 0 )
        return **(*(a1 + 8) + 16LL) < 1;
      *(a1 + 1128) = v82 + 1;
      if ( v82 >= 99 )
        goto LABEL_109;
      v83 = icu_58::UMemory::operator new(0xA0u);
      if ( !v83 )
        goto LABEL_186;
      v35 = v83;
      v36 = 7;
LABEL_95:
      icu_58::RBBINode::RBBINode(v35, v36);
      *(a1 + 8LL * *(a1 + 1128) + 328) = v35;
      return **(*(a1 + 8) + 16LL) < 1;
    case 23:
      v11 = *(a1 + 8);
      v12 = *(v11 + 16);
      if ( *v12 > 0 )
        return **(*(a1 + 8) + 16LL) < 1;
      v84 = *(a1 + 1128);
      *(a1 + 1128) = v84 + 1;
      if ( v84 >= 99 )
        goto LABEL_109;
      v85 = icu_58::UMemory::operator new(0xA0u);
      if ( !v85 )
        goto LABEL_186;
      v86 = v85;
      icu_58::RBBINode::RBBINode(v85, 5);
      *(a1 + 8LL * *(a1 + 1128) + 328) = v86;
      if ( **(*(a1 + 8) + 16LL) <= 0 )
      {
        *(v86 + 124) = 0;
        *(v86 + 112) = *(a1 + 16);
      }
      return **(*(a1 + 8) + 16LL) < 1;
    case 24:
      v11 = *(a1 + 8);
      v12 = *(v11 + 16);
      if ( *v12 > 0 )
        return **(*(a1 + 8) + 16LL) < 1;
      v37 = *(a1 + 1128);
      *(a1 + 1128) = v37 + 1;
      if ( v37 >= 99 )
        goto LABEL_109;
      v38 = icu_58::UMemory::operator new(0xA0u);
      if ( !v38 )
        goto LABEL_186;
      v39 = v38;
      icu_58::RBBINode::RBBINode(v38, 2);
      *(a1 + 8LL * *(a1 + 1128) + 328) = v39;
      if ( **(*(a1 + 8) + 16LL) <= 0 )
        *(v39 + 112) = *(a1 + 16);
      return **(*(a1 + 8) + 16LL) < 1;
    case 25:
      v40 = *(a1 + 8LL * *(a1 + 1128) + 328);
      *(v40 + 124) = _u_charDigitValue_58(*(a1 + 40)) + 10 * *(v40 + 124);
      return **(*(a1 + 8) + 16LL) < 1;
    case 26:
      v4 = *(a1 + 8);
      v5 = *(v4 + 16);
      if ( *v5 > 0 )
        return 0;
      v6 = 13;
LABEL_114:
      v41 = v6 | 0x10200;
      goto LABEL_115;
    case 27:
      v7 = *(a1 + 8LL * *(a1 + 1128) + 328);
      *(v7 + 116) = *(a1 + 20);
      (*(**(*(a1 + 8) + 32LL) + 24LL))(*(*(a1 + 8) + 32LL), *(v7 + 112));
      return **(*(a1 + 8) + 16LL) < 1;
    case 28:
      v87 = *(a1 + 1128);
      v11 = *(a1 + 8);
      *(a1 + 1128) = v87 - 1;
      v12 = *(v11 + 16);
      if ( *v12 > 0 )
        return **(*(a1 + 8) + 16LL) < 1;
      v75 = *(a1 + 8 * v87 + 328);
      *(a1 + 1128) = v87;
      if ( v87 - 1 >= 99 )
        goto LABEL_109;
      v88 = icu_58::UMemory::operator new(0xA0u);
      if ( !v88 )
        goto LABEL_186;
      v77 = v88;
      v78 = 11;
      goto LABEL_156;
    case 29:
      v89 = *(a1 + 1128);
      v11 = *(a1 + 8);
      *(a1 + 1128) = v89 - 1;
      v12 = *(v11 + 16);
      if ( *v12 > 0 )
        return **(*(a1 + 8) + 16LL) < 1;
      v75 = *(a1 + 8 * v89 + 328);
      *(a1 + 1128) = v89;
      if ( v89 - 1 >= 99 )
        goto LABEL_109;
      v103 = icu_58::UMemory::operator new(0xA0u);
      if ( !v103 )
        goto LABEL_186;
      v77 = v103;
      v78 = 12;
      goto LABEL_156;
    case 30:
      v74 = *(a1 + 1128);
      v11 = *(a1 + 8);
      *(a1 + 1128) = v74 - 1;
      v12 = *(v11 + 16);
      if ( *v12 > 0 )
        return **(*(a1 + 8) + 16LL) < 1;
      v75 = *(a1 + 8 * v74 + 328);
      *(a1 + 1128) = v74;
      if ( v74 - 1 >= 99 )
        goto LABEL_109;
      v76 = icu_58::UMemory::operator new(0xA0u);
      if ( !v76 )
        goto LABEL_186;
      v77 = v76;
      v78 = 10;
      goto LABEL_156;
    case 31:
      v79 = *(a1 + 8);
      v80 = *(v79 + 16);
      if ( *v80 > 0 )
        return **(*(a1 + 8) + 16LL) < 1;
      v81 = 66051;
      goto LABEL_120;
    default:
      v4 = *(a1 + 8);
      v5 = *(v4 + 16);
      if ( *v5 > 0 )
        return 0;
      v41 = 66048;
LABEL_115:
      *v5 = v41;
      v92 = *(v4 + 24);
      if ( !v92 )
        return 0;
      v93 = *(a1 + 28);
      *(v92 + 8) = 0;
      *(v92 + 40) = 0;
      *v92 = v93;
      return 0;
  }
}
// 105B570: using guessed type __int16 kAny[4];

//----- (00000000002D9BFC) ----------------------------------------------------
void __fastcall icu_58::RBBIRuleScanner::scanSet(__int64 a1)
{
  unsigned int v1; // w21
  __int64 v3; // x0
  void *v4; // x20
  int v5; // w9
  char v6; // w8
  __int64 v7; // x10
  int *v8; // x11
  __int64 v9; // x9
  __int64 v10; // x10
  __int64 v11; // x8
  int *v12; // x9
  __int64 v13; // x8
  __int64 v14; // x9
  int v15; // w22
  __int64 v16; // x9
  int *v17; // x8
  int v18; // w10
  __int64 v19; // x9
  __int64 v20; // x11
  __int64 v21; // x0
  __int64 v22; // x22
  __int64 v23; // x8
  int v24; // w2
  int v25; // [xsp+4h] [xbp-4Ch] BYREF
  void (__fastcall **v26)(icu_58::ParsePosition *__hidden); // [xsp+8h] [xbp-48h] BYREF
  unsigned __int64 v27; // [xsp+10h] [xbp-40h]
  __int64 v28; // [xsp+18h] [xbp-38h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v26 = off_D59220;
  v27 = 0xFFFFFFFF00000000LL;
  if ( **(*(a1 + 8) + 16LL) > 0 )
    goto LABEL_17;
  v1 = *(a1 + 16);
  v25 = 0;
  LODWORD(v27) = v1;
  v3 = icu_58::UMemory::operator new(0x58u);
  v4 = v3;
  if ( !v3 )
  {
    v5 = 7;
    v25 = 7;
    v6 = 1;
    goto LABEL_6;
  }
  icu_58::UnicodeSet::UnicodeSet(v3);
  icu_58::UnicodeSet::applyPatternIgnoreSpace(v4, *(*(a1 + 8) + 32LL), &v26, *(a1 + 1136), &v25);
  v5 = v25;
  if ( v25 >= 1 )
  {
    v6 = 0;
    v3 = v4;
LABEL_6:
    v7 = *(a1 + 8);
    v8 = *(v7 + 16);
    if ( *v8 <= 0 )
    {
      *v8 = v5;
      v9 = *(v7 + 24);
      if ( v9 )
      {
        v10 = *(a1 + 28);
        *(v9 + 8) = 0;
        *(v9 + 40) = 0;
        *v9 = v10;
      }
    }
    if ( (v6 & 1) != 0 )
      goto LABEL_17;
LABEL_16:
    icu_58::UnicodeSet::~UnicodeSet(v3);
    icu_58::UMemory::operator delete(v4);
    goto LABEL_17;
  }
  if ( icu_58::UnicodeSet::isEmpty(v4) )
  {
    v11 = *(a1 + 8);
    v12 = *(v11 + 16);
    if ( *v12 <= 0 )
    {
      *v12 = 66059;
      v13 = *(v11 + 24);
      if ( v13 )
      {
        v14 = *(a1 + 28);
        *(v13 + 8) = 0;
        *(v13 + 40) = 0;
        *v13 = v14;
      }
    }
    v3 = v4;
    goto LABEL_16;
  }
  v15 = v27;
  while ( *(a1 + 20) < v15 )
    icu_58::RBBIRuleScanner::nextCharLL(a1);
  v16 = *(a1 + 8);
  v17 = *(v16 + 16);
  if ( *v17 <= 0 )
  {
    v18 = *(a1 + 1128);
    *(a1 + 1128) = v18 + 1;
    if ( v18 < 99 )
    {
      v21 = icu_58::UMemory::operator new(0xA0u);
      if ( v21 )
      {
        v22 = v21;
        icu_58::RBBINode::RBBINode(v21, 0);
        *(a1 + 8LL * *(a1 + 1128) + 328) = v22;
        v23 = *(a1 + 8);
        if ( **(v23 + 16) <= 0 )
        {
          v24 = *(a1 + 20);
          *(v22 + 112) = v1;
          *(v22 + 116) = v24;
          (*(**(v23 + 32) + 24LL))(*(v23 + 32), v1);
          icu_58::RBBIRuleScanner::findSetFor(a1, v22 + 48, v22, v4);
        }
      }
      else
      {
        *(a1 + 8LL * *(a1 + 1128) + 328) = 0;
        **(*(a1 + 8) + 16LL) = 7;
      }
    }
    else
    {
      *v17 = 66048;
      v19 = *(v16 + 24);
      if ( v19 )
      {
        v20 = *(a1 + 28);
        *(v19 + 8) = 0;
        *(v19 + 40) = 0;
        *v19 = v20;
      }
      *v17 = 66048;
    }
  }
LABEL_17:
  icu_58::ParsePosition::~ParsePosition(&v26);
}
// 879B5C: using guessed type void icu_58::ParsePosition::~ParsePosition(icu_58::ParsePosition *__hidden this);
// D59220: using guessed type void (__fastcall *off_D59220[2])(icu_58::ParsePosition *__hidden this);

//----- (0000000000327494) ----------------------------------------------------
__int64 __fastcall icu_58::RBBIRuleScanner::pushNewNode(__int64 a1, int a2)
{
  __int64 v2; // x9
  int *v3; // x8
  __int64 v4; // x20
  int v5; // w10
  __int64 v7; // x9
  __int64 v8; // x11
  __int64 v10; // x0

  v2 = *(a1 + 8);
  v3 = *(v2 + 16);
  if ( *v3 > 0 )
    return 0;
  v5 = *(a1 + 1128);
  *(a1 + 1128) = v5 + 1;
  if ( v5 < 99 )
  {
    v10 = icu_58::UMemory::operator new(0xA0u);
    v4 = v10;
    if ( v10 )
    {
      icu_58::RBBINode::RBBINode(v10, a2);
      *(a1 + 8LL * *(a1 + 1128) + 328) = v4;
    }
    else
    {
      *(a1 + 8LL * *(a1 + 1128) + 328) = 0;
      **(*(a1 + 8) + 16LL) = 7;
    }
  }
  else
  {
    *v3 = 66048;
    v7 = *(v2 + 24);
    if ( v7 )
    {
      v8 = *(a1 + 28);
      *(v7 + 8) = 0;
      *(v7 + 40) = 0;
      *v7 = v8;
    }
    v4 = 0;
    *v3 = 66048;
  }
  return v4;
}

//----- (000000000058D348) ----------------------------------------------------
void __fastcall icu_58::RBBIRuleScanner::findSetFor(__int64 a1, __int64 a2, __int64 a3, void *a4)
{
  __int64 _58; // x0
  __int64 v9; // x23
  unsigned int v10; // w8
  int v11; // w10
  int v12; // w8
  int v13; // w2
  int v14; // w23
  __int64 v15; // x0
  int v16; // w1
  int v17; // w2
  __int64 v18; // x0
  __int64 v19; // x23
  _QWORD *v20; // x22
  __int64 v21; // x0
  __int64 v22; // x24
  __int64 v23; // x8
  int *v24; // x9
  __int64 v25; // x8
  __int64 v26; // x9

  _58 = _uhash_get_58(*(a1 + 1144), a2);
  if ( _58 )
  {
    v9 = _58;
    if ( a4 )
    {
      icu_58::UnicodeSet::~UnicodeSet(a4);
      icu_58::UMemory::operator delete(a4);
    }
    *(a3 + 16) = *(v9 + 8);
    return;
  }
  if ( !a4 )
  {
    v10 = *(a2 + 8);
    v11 = v10;
    v12 = v10 >> 5;
    if ( v11 >= 0 )
      v13 = v12;
    else
      v13 = *(a2 + 12);
    if ( icu_58::UnicodeString::doCompare(a2, 0, v13, kAny, 0, -1) )
    {
      v14 = icu_58::UnicodeString::char32At(a2, 0);
      v15 = icu_58::UMemory::operator new(0x58u);
      a4 = v15;
      if ( v15 )
      {
        v16 = v14;
        v17 = v14;
LABEL_14:
        icu_58::UnicodeSet::UnicodeSet(v15, v16, v17);
      }
    }
    else
    {
      v15 = icu_58::UMemory::operator new(0x58u);
      a4 = v15;
      if ( v15 )
      {
        v17 = 1114111;
        v16 = 0;
        goto LABEL_14;
      }
    }
  }
  v18 = icu_58::UMemory::operator new(0xA0u);
  if ( v18 )
  {
    v19 = v18;
    icu_58::RBBINode::RBBINode(v18, 1);
    *(v19 + 32) = a4;
    *(v19 + 8) = a3;
    *(a3 + 16) = v19;
    icu_58::UnicodeString::operator=(v19 + 48, a2);
    icu_58::UVector::addElement(*(*(a1 + 8) + 104LL), v19, *(*(a1 + 8) + 16LL));
    v20 = _uprv_malloc_58(0x10u);
    v21 = icu_58::UMemory::operator new(0x40u);
    if ( v21 )
    {
      v22 = v21;
      icu_58::UnicodeString::UnicodeString(v21, a2);
      if ( a4 && v20 )
      {
        *v20 = v22;
        v20[1] = v19;
        _uhash_put_58(*(a1 + 1144), v22, v20, *(*(a1 + 8) + 16LL));
        return;
      }
      (*(*v22 + 8LL))(v22);
    }
    _uprv_free_58(v20);
    if ( a4 )
    {
      icu_58::UnicodeSet::~UnicodeSet(a4);
      icu_58::UMemory::operator delete(a4);
    }
  }
  v23 = *(a1 + 8);
  v24 = *(v23 + 16);
  if ( *v24 <= 0 )
  {
    *v24 = 7;
    v25 = *(v23 + 24);
    if ( v25 )
    {
      v26 = *(a1 + 28);
      *(v25 + 8) = 0;
      *(v25 + 40) = 0;
      *v25 = v26;
    }
  }
}
// 105B570: using guessed type __int16 kAny[4];

//----- (000000000058D758) ----------------------------------------------------
__int64 __fastcall icu_58::RBBIRuleScanner::error(__int64 result, int a2)
{
  __int64 v2; // x8
  int *v3; // x9
  __int64 v4; // x8
  __int64 v5; // x9

  v2 = *(result + 8);
  v3 = *(v2 + 16);
  if ( *v3 <= 0 )
  {
    *v3 = a2;
    v4 = *(v2 + 24);
    if ( v4 )
    {
      v5 = *(result + 28);
      *(v4 + 8) = 0;
      *(v4 + 40) = 0;
      *v4 = v5;
    }
  }
  return result;
}

//----- (00000000005E29F8) ----------------------------------------------------
__int64 __fastcall icu_58::RBBIRuleScanner::nextCharLL(__int64 a1)
{
  int v2; // w1
  __int64 v3; // x0
  int v4; // w20
  int v5; // w9
  unsigned int v6; // w8
  __int64 v7; // x9
  int *v8; // x10
  __int64 v9; // x9

  v2 = *(a1 + 20);
  v3 = *(*(a1 + 8) + 32LL);
  if ( *(v3 + 8) < 0 )
  {
    if ( v2 < *(v3 + 12) )
    {
LABEL_3:
      v4 = icu_58::UnicodeString::char32At(v3, v2);
      *(a1 + 20) = icu_58::UnicodeString::moveIndex32(*(*(a1 + 8) + 32LL), *(a1 + 20), 1);
      if ( v4 > 132 )
      {
        if ( v4 != 133 && v4 != 8232 )
          goto LABEL_11;
      }
      else if ( v4 == 10 )
      {
        if ( *(a1 + 36) == 13 )
          goto LABEL_18;
      }
      else if ( v4 != 13 )
      {
LABEL_11:
        ++*(a1 + 32);
LABEL_18:
        *(a1 + 36) = v4;
        return v4;
      }
      v5 = *(a1 + 24);
      v6 = *(a1 + 28) + 1;
      *(a1 + 28) = v6;
      if ( v5 )
      {
        v7 = *(a1 + 8);
        v8 = *(v7 + 16);
        if ( *v8 <= 0 )
        {
          *v8 = 66056;
          v9 = *(v7 + 24);
          if ( v9 )
          {
            *v9 = v6;
            *(v9 + 4) = 0;
            *(v9 + 8) = 0;
            *(v9 + 40) = 0;
          }
        }
        *(a1 + 24) = 0;
      }
      goto LABEL_18;
    }
  }
  else if ( v2 < *(v3 + 8) >> 5 )
  {
    goto LABEL_3;
  }
  return -1;
}

//----- (0000000000603A94) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815RBBIRuleScannerD1Ev'
void __fastcall icu_58::RBBIRuleScanner::~RBBIRuleScanner(__int64 a1)
{
  __int64 v2; // x0
  char **v3; // x0
  int v4; // w8
  __int64 v5; // x9
  void *v6; // x20

  v2 = *(a1 + 1136);
  *a1 = off_D33E90;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 1144);
  if ( v3 )
  {
    _uhash_close_58(v3);
    *(a1 + 1144) = 0;
  }
  v4 = *(a1 + 1128);
  if ( v4 >= 1 )
  {
    do
    {
      v5 = a1 + 8LL * v4;
      v6 = *(v5 + 328);
      if ( v6 )
      {
        icu_58::RBBINode::~RBBINode(*(v5 + 328));
        icu_58::UMemory::operator delete(v6);
        v4 = *(a1 + 1128);
      }
      *(a1 + 1128) = --v4;
    }
    while ( v4 > 0 );
  }
  icu_58::UnicodeSet::~UnicodeSet(a1 + 1944);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 1856);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 1768);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 1680);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 1592);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 1504);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 1416);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 1328);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 1240);
  icu_58::UnicodeSet::~UnicodeSet(a1 + 1152);
  icu_58::UnicodeString::~UnicodeString(a1 + 48);
}
// D33E90: using guessed type void (__fastcall *off_D33E90[2])(icu_58::RBBIRuleScanner *__hidden this);

//----- (00000000006996D0) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815RBBIRuleScannerC1EPNS_15RBBIRuleBuilderE'
void __fastcall icu_58::RBBIRuleScanner::RBBIRuleScanner(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  int *v9; // x8
  _QWORD *v10; // x0
  _QWORD *v11; // x21
  int32x2_t *v12; // x0
  _BYTE v13[88]; // [xsp+8h] [xbp-2B8h] BYREF
  _BYTE v14[88]; // [xsp+60h] [xbp-260h] BYREF
  _BYTE v15[88]; // [xsp+B8h] [xbp-208h] BYREF
  _BYTE v16[88]; // [xsp+110h] [xbp-1B0h] BYREF
  _BYTE v17[64]; // [xsp+168h] [xbp-158h] BYREF
  _BYTE v18[64]; // [xsp+1A8h] [xbp-118h] BYREF
  _BYTE v19[64]; // [xsp+1E8h] [xbp-D8h] BYREF
  _BYTE v20[64]; // [xsp+228h] [xbp-98h] BYREF
  __int64 v21; // [xsp+268h] [xbp-58h]

  v2 = a1 + 1152;
  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = off_D33E90;
  *(a1 + 40) = 0;
  *(a1 + 44) = 0;
  *(a1 + 48) = off_D73458;
  *(a1 + 56) = 2;
  icu_58::UnicodeSet::UnicodeSet(a1 + 1152);
  icu_58::UnicodeSet::UnicodeSet(a1 + 1240);
  icu_58::UnicodeSet::UnicodeSet(a1 + 1328);
  icu_58::UnicodeSet::UnicodeSet(a1 + 1416);
  icu_58::UnicodeSet::UnicodeSet(a1 + 1504);
  icu_58::UnicodeSet::UnicodeSet(a1 + 1592);
  icu_58::UnicodeSet::UnicodeSet(a1 + 1680);
  icu_58::UnicodeSet::UnicodeSet(a1 + 1768);
  icu_58::UnicodeSet::UnicodeSet(a1 + 1856);
  icu_58::UnicodeSet::UnicodeSet(a1 + 1944);
  *(a1 + 8) = a2;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 28) = 1;
  *(a1 + 36) = 0;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  *(a1 + 320) = 0;
  *(a1 + 328) = 0;
  *(a1 + 2032) = 0;
  *(a1 + 1131) = 0;
  *(a1 + 1128) = 0;
  *(a1 + 1136) = 0u;
  if ( **(a2 + 16) <= 0 )
  {
    icu_58::UnicodeString::UnicodeString(v20, gRuleSet_rule_char_pattern);
    icu_58::UnicodeSet::UnicodeSet(v16, v20, *(a2 + 16));
    icu_58::UnicodeSet::operator=(a1 + 1416, v16);
    icu_58::UnicodeSet::~UnicodeSet(v16);
    icu_58::UnicodeString::~UnicodeString(v20);
    v5 = icu_58::UnicodeSet::add(a1 + 1504, 9, 13);
    v6 = icu_58::UnicodeSet::add(v5, 32);
    v7 = icu_58::UnicodeSet::add(v6, 133);
    v8 = icu_58::UnicodeSet::add(v7, 8206, 8207);
    icu_58::UnicodeSet::add(v8, 8232, 8233);
    icu_58::UnicodeString::UnicodeString(v19, gRuleSet_name_char_pattern);
    icu_58::UnicodeSet::UnicodeSet(v15, v19, *(a2 + 16));
    icu_58::UnicodeSet::operator=(a1 + 1240, v15);
    icu_58::UnicodeSet::~UnicodeSet(v15);
    icu_58::UnicodeString::~UnicodeString(v19);
    icu_58::UnicodeString::UnicodeString(v18, gRuleSet_name_start_char_pattern);
    icu_58::UnicodeSet::UnicodeSet(v14, v18, *(a2 + 16));
    icu_58::UnicodeSet::operator=(a1 + 1328, v14);
    icu_58::UnicodeSet::~UnicodeSet(v14);
    icu_58::UnicodeString::~UnicodeString(v18);
    icu_58::UnicodeString::UnicodeString(v17, gRuleSet_digit_char_pattern);
    icu_58::UnicodeSet::UnicodeSet(v13, v17, *(a2 + 16));
    icu_58::UnicodeSet::operator=(v2, v13);
    icu_58::UnicodeSet::~UnicodeSet(v13);
    icu_58::UnicodeString::~UnicodeString(v17);
    v9 = *(a2 + 16);
    if ( *v9 == 1 )
    {
      *v9 = 66058;
    }
    else if ( *v9 <= 0 )
    {
      v10 = icu_58::UMemory::operator new(0x70u);
      if ( v10 )
      {
        v11 = v10;
        icu_58::RBBISymbolTable::RBBISymbolTable(v10, a1, *(a2 + 32), *(a2 + 16));
        *(a1 + 1136) = v11;
        v12 = _uhash_open_58(_uhash_hashUnicodeString_58, _uhash_compareUnicodeString_58, 0, *(a2 + 16));
        *(a1 + 1144) = v12;
        if ( **(a2 + 16) <= 0 )
          _uhash_setValueDeleter_58(v12, RBBISetTable_deleter);
      }
      else
      {
        *(a1 + 1136) = 0;
        **(a2 + 16) = 7;
      }
    }
  }
}
// D33E90: using guessed type void (__fastcall *[2])(icu_58::RBBIRuleScanner *__hidden this);
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);
// D9002C: using guessed type __int16 gRuleSet_name_char_pattern[14];

//----- (00000000008D972C) ----------------------------------------------------
__int64 __fastcall icu_58::RBBIRuleScanner::nextChar(__int64 a1, __int64 a2)
{
  int *v2; // x21
  __int64 result; // x0
  int v6; // w22
  int v7; // w8
  __int64 v8; // x9
  int *v9; // x10
  __int64 v10; // x9
  __int64 v11; // x10
  int v12; // w9

  v2 = (a1 + 20);
  *(a1 + 16) = *(a1 + 20);
  result = icu_58::RBBIRuleScanner::nextCharLL(a1);
  *a2 = result;
  *(a2 + 4) = 0;
  if ( result == 39 )
  {
    result = icu_58::UnicodeString::char32At(*(*(a1 + 8) + 32LL), *(a1 + 20));
    if ( result != 39 )
    {
      if ( *(a1 + 24) )
        v12 = 41;
      else
        v12 = 40;
      *(a1 + 24) = *(a1 + 24) == 0;
      *a2 = v12;
      *(a2 + 4) = 0;
      return result;
    }
    result = icu_58::RBBIRuleScanner::nextCharLL(a1);
    *a2 = result;
    *(a2 + 4) = 1;
  }
  if ( *(a1 + 24) )
  {
    *(a2 + 4) = 1;
  }
  else
  {
    if ( result == 35 )
    {
      do
      {
        result = icu_58::RBBIRuleScanner::nextCharLL(a1);
        *a2 = result;
      }
      while ( ((result + 1) > 0xE || ((1 << (result + 1)) & 0x4801) == 0) && result != 8232 && result != 133 );
    }
    if ( result == 92 )
    {
      *(a2 + 4) = 1;
      v6 = *(a1 + 20);
      result = icu_58::UnicodeString::unescapeAt(*(*(a1 + 8) + 32LL), v2);
      *a2 = result;
      v7 = *(a1 + 20) - v6;
      if ( !v7 )
      {
        v8 = *(a1 + 8);
        v9 = *(v8 + 16);
        if ( *v9 <= 0 )
        {
          *v9 = 66049;
          v10 = *(v8 + 24);
          if ( v10 )
          {
            v11 = *(a1 + 28);
            *(v10 + 8) = 0;
            *(v10 + 40) = 0;
            *v10 = v11;
          }
        }
      }
      *(a1 + 32) += v7;
    }
  }
  return result;
}

//----- (00000000008EACB8) ----------------------------------------------------
void __fastcall icu_58::RBBIRuleScanner::fixOpStack(__int64 a1, int a2)
{
  int v2; // w8
  int v3; // w9
  __int64 v4; // x10
  __int64 v5; // x19
  int v6; // w11
  __int64 v8; // x11
  int *v9; // x12
  __int64 v10; // x11
  __int64 v11; // x12
  _QWORD *v12; // x10
  __int64 v13; // x11
  __int64 v14; // x8
  int *v15; // x9
  __int64 v16; // x8
  __int64 v17; // x9

  v2 = *(a1 + 1128);
  v3 = v2 - 1;
  v4 = a1 + 8LL * (v2 - 1);
  v5 = *(v4 + 328);
  v6 = *(v5 + 40);
  if ( v6 )
  {
    if ( v6 < a2 || v6 < 3 )
    {
      v12 = (v4 + 328);
      if ( a2 <= 2 )
      {
LABEL_8:
        if ( v6 != a2 )
        {
          v8 = *(a1 + 8);
          v9 = *(v8 + 16);
          if ( *v9 <= 0 )
          {
            *v9 = 66055;
            v10 = *(v8 + 24);
            if ( v10 )
            {
              v11 = *(a1 + 28);
              *(v10 + 8) = 0;
              *(v10 + 40) = 0;
              *v10 = v11;
            }
          }
        }
        *v12 = *(a1 + 8LL * v2 + 328);
        *(a1 + 1128) = v3;
        if ( v5 )
        {
          icu_58::RBBINode::~RBBINode(v5);
          icu_58::UMemory::operator delete(v5);
        }
      }
    }
    else
    {
      v12 = (a1 + 8LL * v3 + 328);
      do
      {
        v13 = a1 + 8LL * v2;
        *(v5 + 24) = *(v13 + 328);
        *(*(v13 + 328) + 8LL) = v5;
        v5 = *(v12 - 1);
        v6 = *(v5 + 40);
        if ( !v6 )
        {
          *(a1 + 1128) = v2 - 1;
          goto LABEL_20;
        }
        --v3;
        --v2;
        --v12;
      }
      while ( v6 >= a2 && v6 >= 3 );
      *(a1 + 1128) = v2;
      if ( a2 <= 2 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_20:
    v14 = *(a1 + 8);
    v15 = *(v14 + 16);
    if ( *v15 <= 0 )
    {
      *v15 = 66048;
      v16 = *(v14 + 24);
      if ( v16 )
      {
        v17 = *(a1 + 28);
        *(v16 + 8) = 0;
        *(v16 + 40) = 0;
        *v16 = v17;
      }
    }
  }
}

//----- (0000000000911818) ----------------------------------------------------
__int64 __usercall icu_58::RBBIRuleScanner::stripRules@<X0>(__int64 result@<X0>, __int64 a2@<X8>)
{
  unsigned int v3; // w10
  unsigned int v4; // w8
  int v5; // w9
  int v6; // w10
  int v7; // w22
  __int64 v8; // x19
  unsigned int v9; // w10
  __int64 v10; // x23
  __int64 v11; // x25
  __int64 v12; // x9
  int v13; // w26
  int v14; // w10
  __int16 v15; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v16; // [xsp+8h] [xbp-48h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a2 = off_D73458;
  *(a2 + 8) = 2;
  v3 = *(result + 8);
  v4 = *(result + 12);
  v5 = v3;
  v6 = v3 >> 5;
  if ( v5 >= 0 )
    v7 = v6;
  else
    v7 = *(result + 12);
  if ( v7 >= 1 )
  {
    v8 = result;
    v9 = 0;
    v10 = result + 10;
    while ( 1 )
    {
      if ( (v5 & 0x8000u) == 0 )
        v4 = v5 >> 5;
      LODWORD(v11) = v9 + 1;
      if ( v4 <= v9 )
      {
        LOWORD(v13) = -1;
      }
      else
      {
        if ( (v5 & 2) != 0 )
          v12 = v10;
        else
          v12 = *(v8 + 24);
        v13 = *(v12 + 2LL * v9);
        if ( v13 == 35 )
        {
          if ( v11 >= v7 )
          {
            LOWORD(v13) = 35;
          }
          else
          {
            v11 = v11;
            LOWORD(v13) = 35;
            while ( v13 != 10 && v13 != 13 && v13 != 133 )
            {
              v14 = v11 + 1;
              if ( v4 > v11 )
                LOWORD(v13) = *(v12 + 2 * v11);
              else
                LOWORD(v13) = -1;
              ++v11;
              if ( v7 == v14 )
              {
                LODWORD(v11) = v14;
                break;
              }
            }
          }
        }
      }
      result = _u_isISOControl_58(v13);
      if ( !result )
      {
        v15 = v13;
        result = icu_58::UnicodeString::doAppend(a2, &v15, 0, 1);
      }
      if ( v11 >= v7 )
        break;
      LOWORD(v5) = *(v8 + 8);
      v4 = *(v8 + 12);
      v9 = v11;
    }
  }
  return result;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (000000000093BD04) ----------------------------------------------------
void __fastcall icu_58::RBBIRuleScanner::parse(__int64 a1)
{
  int *v1; // x20
  int v3; // w9
  _BYTE *v4; // x27
  __int64 v5; // x8
  __int16 v6; // w8
  int v7; // w10
  int v8; // w9
  __int64 v9; // x11
  int *v10; // x12
  __int64 v11; // x10
  __int64 v12; // x11
  __int64 v13; // x8
  __int64 v14; // x10
  int *v15; // x11
  __int64 v16; // x10
  __int64 v17; // x11
  _QWORD *v18; // x8
  int *v19; // x10
  int v20; // w11
  int v21; // w9
  __int64 v22; // x9
  __int64 v23; // x11
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x0
  __int64 v27; // x20
  _QWORD *v28; // x9
  int *v29; // x8
  int v30; // w10
  int v31; // w10
  __int64 v32; // x9
  __int64 v33; // x10
  __int64 v34; // x8
  __int64 v35; // x0
  __int64 v36; // x20
  __int64 v37; // x8
  _BYTE v38[64]; // [xsp+8h] [xbp-98h] BYREF
  __int64 v39; // [xsp+48h] [xbp-58h]

  v39 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( **(*(a1 + 8) + 16LL) <= 0 )
  {
    v1 = (a1 + 40);
    icu_58::RBBIRuleScanner::nextChar(a1, a1 + 40);
    if ( **(*(a1 + 8) + 16LL) <= 0 )
    {
      LOWORD(v3) = 1;
      while ( 1 )
      {
        v4 = &ZN6icu_58L20gRuleParseStateTableE + 8 * v3 + 7;
        while ( 2 )
        {
          v5 = *(v4 - 3);
          if ( v5 > 0x7E || *(a1 + 44) || *v1 != v5 )
          {
            switch ( *(v4 - 3) )
            {
              case 0xFC:
                if ( *v1 != -1 )
                  goto LABEL_6;
                break;
              case 0xFD:
                if ( !*(a1 + 44) || (*v1 | 0x20) != 0x70 )
                  goto LABEL_6;
                break;
              case 0xFE:
                if ( !*(a1 + 44) )
                  goto LABEL_6;
                break;
              case 0xFF:
                break;
              default:
                if ( (v5 & 0x80000000) == 0
                  || v5 > 0xEF
                  || *(a1 + 44)
                  || *v1 == -1
                  || !icu_58::UnicodeSet::contains(a1 + 88 * v5 - 10112, *v1) )
                {
LABEL_6:
                  v4 += 8;
                  continue;
                }
                break;
            }
          }
          break;
        }
        if ( !icu_58::RBBIRuleScanner::doParseActions(a1, *(v4 - 7)) )
          break;
        v6 = *(v4 - 1);
        if ( *(v4 - 1) )
        {
          v7 = *(a1 + 320);
          v8 = v7 + 1;
          *(a1 + 320) = v7 + 1;
          if ( v7 >= 99 )
          {
            v9 = *(a1 + 8);
            v10 = *(v9 + 16);
            v8 = v7;
            if ( *v10 <= 0 )
            {
              *v10 = 66048;
              v11 = *(v9 + 24);
              if ( v11 )
              {
                v12 = *(a1 + 28);
                *(v11 + 8) = 0;
                *(v11 + 40) = 0;
                *v11 = v12;
              }
            }
            *(a1 + 320) = v8;
          }
          *(a1 + 2LL * v8 + 120) = v6;
        }
        if ( *v4 )
          icu_58::RBBIRuleScanner::nextChar(a1, v1);
        v3 = *(v4 - 2);
        if ( v3 == 255 )
        {
          v13 = *(a1 + 320);
          v3 = *(a1 + 2 * v13 + 120);
          *(a1 + 320) = v13 - 1;
          if ( v13 <= 0 )
          {
            v14 = *(a1 + 8);
            v15 = *(v14 + 16);
            if ( *v15 <= 0 )
            {
              *v15 = 66048;
              v16 = *(v14 + 24);
              if ( v16 )
              {
                v17 = *(a1 + 28);
                *(v16 + 8) = 0;
                *(v16 + 40) = 0;
                *v16 = v17;
              }
            }
            *(a1 + 320) = v13;
          }
        }
        v18 = *(a1 + 8);
        v19 = v18[2];
        v20 = *v19;
        if ( !v3 || v20 >= 1 )
          goto LABEL_41;
      }
      v18 = *(a1 + 8);
      v19 = v18[2];
      v20 = *v19;
LABEL_41:
      if ( v20 <= 0 )
      {
        if ( v18[6] )
        {
          if ( !v18[7] )
          {
            v21 = *(a1 + 1128);
            *(a1 + 1128) = v21 + 1;
            if ( v21 < 99 )
            {
              v26 = icu_58::UMemory::operator new(0xA0u);
              if ( v26 )
              {
                v27 = v26;
                icu_58::RBBINode::RBBINode(v26, 10);
                *(a1 + 8LL * *(a1 + 1128) + 328) = v27;
                v28 = *(a1 + 8);
                v29 = v28[2];
                v30 = *v29;
                v28[7] = v27;
                if ( v30 <= 0 )
                {
                  v31 = *(a1 + 1128);
                  *(a1 + 1128) = v31 + 1;
                  if ( v31 < 99 )
                  {
                    v35 = icu_58::UMemory::operator new(0xA0u);
                    if ( v35 )
                    {
                      v36 = v35;
                      icu_58::RBBINode::RBBINode(v35, 0);
                      *(a1 + 8LL * *(a1 + 1128) + 328) = v36;
                      if ( **(*(a1 + 8) + 16LL) <= 0 )
                      {
                        icu_58::UnicodeString::UnicodeString(v38, 1, kAny, 3);
                        icu_58::RBBIRuleScanner::findSetFor(a1, v38, v36, 0);
                        icu_58::UnicodeString::~UnicodeString(v38);
                        v37 = *(*(a1 + 8) + 56LL);
                        *(v37 + 16) = v36;
                        *(v36 + 8) = v37;
                        *(a1 + 1128) -= 2;
                      }
                    }
                    else
                    {
                      *(a1 + 8LL * *(a1 + 1128) + 328) = 0;
                      **(*(a1 + 8) + 16LL) = 7;
                    }
                  }
                  else
                  {
                    *v29 = 66048;
                    v32 = v28[3];
                    if ( v32 )
                    {
                      v33 = *(a1 + 28);
                      *(v32 + 8) = 0;
                      *(v32 + 40) = 0;
                      *v32 = v33;
                    }
                    *v29 = 66048;
                  }
                }
              }
              else
              {
                *(a1 + 8LL * *(a1 + 1128) + 328) = 0;
                v34 = *(a1 + 8);
                **(v34 + 16) = 7;
                *(v34 + 56) = 0;
              }
            }
            else
            {
              *v19 = 66048;
              v22 = v18[3];
              if ( v22 )
              {
                v23 = *(a1 + 28);
                *(v22 + 8) = 0;
                *(v22 + 40) = 0;
                *v22 = v23;
              }
              *v19 = 66048;
              v18[7] = 0;
            }
          }
        }
        else
        {
          *v19 = 66051;
          v24 = v18[3];
          if ( v24 )
          {
            v25 = *(a1 + 28);
            *(v24 + 8) = 0;
            *(v24 + 40) = 0;
            *v24 = v25;
          }
        }
      }
    }
  }
}
// 105B570: using guessed type __int16 kAny[4];

//----- (000000000093FCBC) ----------------------------------------------------
void __fastcall icu_58::RBBIRuleScanner::~RBBIRuleScanner(void *a1)
{
  icu_58::RBBIRuleScanner::~RBBIRuleScanner(a1);
  icu_58::UMemory::operator delete(a1);
}
