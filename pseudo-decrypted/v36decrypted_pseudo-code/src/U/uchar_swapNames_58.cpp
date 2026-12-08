//
// Group: uchar_swapNames_58
// Total functions: 1
//

//----- (000000000050B0F0) ----------------------------------------------------
__int64 __fastcall _uchar_swapNames_58(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v10; // w23
  int v13; // w0
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v19; // x2
  __int64 v20; // x3
  int v21; // w21
  __int64 v22; // x27
  unsigned int *v23; // x25
  __int64 v24; // x23
  unsigned int v25; // w0
  int v26; // w8
  unsigned int v27; // w23
  int v28; // w0
  unsigned int v29; // w26
  int v30; // w20
  char *v31; // x28
  unsigned int *v32; // x24
  unsigned __int16 v33; // w27
  __int64 v34; // x25
  unsigned __int64 v35; // x23
  char *v36; // x27
  unsigned __int64 v37; // x24
  __int64 v38; // x28
  __int16 Int16_58; // w0
  unsigned __int16 v40; // w2
  size_t v41; // x23
  void *v42; // x0
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7
  __int64 v48; // x2
  void *v49; // x25
  void *v50; // x8
  unsigned __int64 v51; // x28
  unsigned __int64 v52; // x24
  int v53; // w8
  __int64 v54; // x27
  __int64 v55; // x26
  __int64 v56; // x2
  __int64 v57; // x3
  __int64 v58; // x4
  __int64 v59; // x5
  __int64 v60; // x6
  __int64 v61; // x7
  unsigned __int16 v62; // w0
  unsigned int i; // w8
  unsigned __int8 *v64; // x14
  unsigned __int8 *v65; // x12
  unsigned __int8 *v66; // x13
  unsigned int v67; // w16
  int v68; // w15
  int v69; // w17
  char *v70; // x0
  char *v71; // x1
  unsigned int v72; // w2
  unsigned int v73; // t1
  int v74; // w4
  char *v75; // x2
  char *v76; // x3
  int v77; // w4
  unsigned __int8 *v78; // x14
  unsigned int v79; // w8
  int v80; // w14
  __int64 v81; // x15
  __int64 v82; // x16
  unsigned int *v83; // x24
  int v84; // w27
  __int64 v85; // x4
  __int64 v86; // x5
  __int64 v87; // x6
  __int64 v88; // x7
  __int64 v89; // x2
  unsigned int *v90; // x23
  unsigned int v91; // w25
  __int64 v92; // x27
  char *v93; // x24
  __int64 v94; // x4
  __int64 v95; // x5
  __int64 v96; // x6
  __int64 v97; // x7
  __int64 v98; // x2
  void (__fastcall *v99)(__int64, const char *, size_t, char *, int *); // x23
  const char *v100; // x27
  size_t v101; // x0
  __int64 v102; // x3
  unsigned int *v103; // x28
  __int64 v104; // x23
  __int64 v105; // x27
  __int64 v106; // x1
  __int64 v107; // x8
  int v108; // w2
  char v109; // [xsp+0h] [xbp-730h]
  void *v110; // [xsp+0h] [xbp-730h]
  unsigned int v111; // [xsp+Ch] [xbp-724h]
  __int64 v112; // [xsp+10h] [xbp-720h]
  unsigned int v113; // [xsp+1Ch] [xbp-714h]
  unsigned int v114; // [xsp+20h] [xbp-710h]
  unsigned int v115; // [xsp+24h] [xbp-70Ch]
  int v116; // [xsp+28h] [xbp-708h]
  unsigned int *v117; // [xsp+30h] [xbp-700h]
  __int64 v118; // [xsp+38h] [xbp-6F8h]
  char *v119; // [xsp+40h] [xbp-6F0h]
  char *v120; // [xsp+40h] [xbp-6F0h]
  char v121; // [xsp+48h] [xbp-6E8h] BYREF
  unsigned __int16 v122; // [xsp+86h] [xbp-6AAh]
  char v123; // [xsp+8Ch] [xbp-6A4h] BYREF
  unsigned __int16 v124; // [xsp+CAh] [xbp-666h]
  _BYTE v125[256]; // [xsp+D0h] [xbp-660h] BYREF
  _BYTE v126[256]; // [xsp+1D0h] [xbp-560h] BYREF
  __int16 v127[256]; // [xsp+2D0h] [xbp-460h] BYREF
  _QWORD v128[66]; // [xsp+4D0h] [xbp-260h] BYREF

  v10 = a3;
  v128[64] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v13 = _udata_swapDataHeader_58(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( !a5 || *a5 > 0 )
    return 0;
  v19 = *(a2 + 12);
  v20 = *(a2 + 13);
  if ( __PAIR64__(v20, v19) != 0x6E00000075LL )
    goto LABEL_13;
  if ( *(a2 + 14) != 97 || *(a2 + 15) != 109 || *(a2 + 16) != 1 )
  {
    v20 = 110;
LABEL_13:
    _udata_printError_58(
      a1,
      "uchar_swapNames(): data format %02x.%02x.%02x.%02x (format version %02x) is not recognized as unames.icu\n",
      v19,
      v20,
      *(a2 + 14),
      *(a2 + 15),
      *(a2 + 16),
      v17,
      v109);
    v26 = 16;
    goto LABEL_14;
  }
  v21 = v13;
  v22 = v13;
  v23 = (a2 + v13);
  if ( v10 < 0 )
  {
    v27 = (*(a1 + 16))(v23[3]);
    v28 = (*(a1 + 16))(*(v23 + v27));
    v29 = v27 + 4;
    if ( v28 )
    {
      v30 = v28;
      do
      {
        --v30;
        v29 += (*(a1 + 8))(*(v23 + v29 + 10));
      }
      while ( v30 );
    }
    return v29 + v21;
  }
  v24 = (v10 - v13);
  if ( v24 < 20 || (v25 = (*(a1 + 16))(v23[3]), v24 < v25) )
  {
    _udata_printError_58(
      a1,
      "uchar_swapNames(): too few bytes (%d after header) for unames.icu\n",
      v24,
      v20,
      v14,
      v15,
      v16,
      v17,
      v109);
    v26 = 8;
LABEL_14:
    *a5 = v26;
    return 0;
  }
  v31 = a4 + v22;
  v113 = v25;
  v112 = v22;
  if ( a2 != a4 )
    __memcpy(a4 + v22, v23, v24);
  v118 = v24;
  v114 = (*(a1 + 16))(*v23);
  v115 = (*(a1 + 16))(v23[1]);
  v111 = (*(a1 + 16))(v23[2]);
  (*(a1 + 56))(a1, v23, 16, a4 + v22, a5);
  v117 = v23;
  v32 = v23 + 4;
  v33 = (*(a1 + 8))(*(v23 + 8));
  (*(a1 + 48))(a1, v23 + 4, 2, v31 + 16, a5);
  v34 = v33;
  if ( v33 >= 0x200u )
    v35 = 512;
  else
    v35 = v33;
  v36 = v32 + 2;
  if ( v35 )
  {
    v37 = 0;
    v119 = v31;
    do
    {
      v38 = v37;
      Int16_58 = _udata_readInt16_58(a1, *&v36[2 * v37++]);
      v127[v38] = Int16_58;
    }
    while ( v37 < v35 );
    v31 = v119;
    if ( v37 > 0x1FF )
      goto LABEL_31;
  }
  else
  {
    LODWORD(v37) = 0;
  }
  __memset(&v127[v37], 0, 2LL * (511 - v37) + 2);
LABEL_31:
  makeTokenMap(a1, v127, v34, v126, a5);
  if ( v34 <= 0x100 )
    v40 = 0;
  else
    v40 = v34 - 256;
  makeTokenMap(a1, v128, v40, v125, a5);
  if ( *a5 > 0 )
    return 0;
  v41 = (2 * v34);
  v42 = _uprv_malloc_58(v41);
  v48 = v34;
  if ( !v42 )
  {
    _udata_printError_58(a1, "out of memory swapping %u unames.icu tokens\n", v34, v43, v44, v45, v46, v47, v109);
    v53 = 7;
    goto LABEL_42;
  }
  v49 = v42;
  v120 = v31;
  v50 = v31 + 18;
  v51 = v48;
  v110 = v50;
  if ( v48 )
  {
    v52 = 0;
    do
    {
      (*(a1 + 48))(a1, v36, 2, v49 + 2 * v126[v52++], a5);
      if ( v52 >= v51 )
        break;
      v36 += 2;
    }
    while ( v52 < 0x100 );
  }
  else
  {
    LODWORD(v52) = 0;
  }
  if ( v52 < v51 )
  {
    v54 = v52;
    v55 = v112 + 2LL * v52 + a2 + 18;
    do
    {
      (*(a1 + 48))(a1, v55, 2, v49 + 2 * (v54 & 0xFFFFFF00) + 2 * v125[v54], a5);
      ++v54;
      v55 += 2;
    }
    while ( v51 != v54 );
  }
  __memcpy(v110, v49, v41);
  _uprv_free_58(v49);
  _udata_swapInvStringBlock_58(a1, v117 + v114, v115 - v114, &v120[v114], a5);
  if ( *a5 >= 1 )
  {
    _udata_printError_58(a1, "uchar_swapNames(token strings) failed\n", v56, v57, v58, v59, v60, v61, v110);
    return 0;
  }
  v62 = (*(a1 + 8))(*(v117 + v115));
  (*(a1 + 48))(a1, v117 + v115, 6 * v62 + 2, &v120[v115], a5);
  if ( *(a1 + 1) != *(a1 + 3) )
  {
    i = v113 - v111;
    if ( v113 - v111 >= 0x21 )
    {
      v64 = v117 + v111;
      v65 = &v120[v111];
      v66 = v64;
      do
      {
        LOWORD(v67) = 0;
        v68 = 0;
        v69 = 0;
        v70 = &v121;
        v71 = &v123;
        do
        {
          v73 = *v66++;
          v72 = v73;
          v74 = v73 >> 4;
          if ( v67 < 0xCu )
          {
            if ( v72 >= 0xC0 )
            {
              v74 = (v72 & 0x3F) + 12;
              v67 = v72;
              goto LABEL_61;
            }
          }
          else
          {
            v74 = (v74 & 0xFFFFFFCF | (16 * (v67 & 3))) + 12;
          }
          v67 = v72 & 0xF;
LABEL_61:
          *v71 = v68;
          v75 = v71 + 2;
          *v70 = v74;
          v76 = v70 + 2;
          v68 += v74;
          v77 = v69 + 1;
          if ( v67 > 0xF )
          {
            LOWORD(v67) = 0;
          }
          else if ( v67 <= 0xB )
          {
            v75 = v71 + 4;
            *(v71 + 1) = v68;
            v76 = v70 + 4;
            v68 += v67;
            v77 = v69 + 2;
            *(v70 + 1) = v67;
          }
          v69 = v77;
          v70 = v76;
          v71 = v75;
        }
        while ( v77 < 0x20u );
        v78 = (v66 - v64);
        v79 = i - v78;
        v65 = &v78[v65];
        v80 = v122 + v124;
        for ( i = v79 - v80; v80; --v80 )
        {
          while ( 1 )
          {
            v82 = *v66;
            *v65 = v126[v82];
            if ( v127[v82] != -2 )
              break;
            v81 = v66[1];
            v66 += 2;
            v65[1] = v125[v81];
            v65 += 2;
            v80 -= 2;
            if ( !v80 )
              goto LABEL_52;
          }
          ++v66;
          ++v65;
        }
LABEL_52:
        v64 = v66;
      }
      while ( i >= 0x21 );
    }
  }
  v83 = (v117 + v113);
  v84 = (*(a1 + 16))(*v83);
  (*(a1 + 56))(a1, v83, 4, &v120[v113], a5);
  v29 = v113 + 4;
  v116 = v84;
  if ( !v84 )
    return v29 + v21;
  v90 = v117;
  v89 = v118;
  v91 = 0;
  if ( v29 > v118 )
  {
LABEL_84:
    _udata_printError_58(
      a1,
      "uchar_swapNames(): too few bytes (%d after header) for unames.icu algorithmic range %u\n",
      v89,
      v91,
      v85,
      v86,
      v87,
      v88,
      v110);
    v53 = 8;
    goto LABEL_42;
  }
  while ( 1 )
  {
    v92 = v90 + v29;
    v93 = &v120[v29];
    v29 += (*(a1 + 8))(*(v92 + 10));
    (*(a1 + 56))(a1, v92, 8, v93, a5);
    (*(a1 + 48))(a1, v92 + 10, 2, v93 + 10, a5);
    v98 = *(v92 + 8);
    if ( v98 == 1 )
    {
      v103 = v90;
      v104 = *(v92 + 9);
      v105 = v92 + 12;
      (*(a1 + 48))(a1, v105, (2 * v104), v93 + 12, a5);
      v106 = v105 + 2 * v104;
      v107 = v103 + v29 - v106;
      v90 = v103;
      do
      {
        v108 = v107;
        if ( !v107 )
          break;
        --v107;
      }
      while ( *(v106 + (v108 - 1)) );
      (*(a1 + 72))(a1);
      v89 = v118;
      goto LABEL_74;
    }
    if ( *(v92 + 8) )
      break;
    v99 = *(a1 + 72);
    v100 = (v92 + 12);
    v101 = __strlen(v100);
    v99(a1, v100, v101, v93 + 12, a5);
    v90 = v117;
    v89 = v118;
    if ( *a5 >= 1 )
    {
      _udata_printError_58(
        a1,
        "uchar_swapNames(prefix string of algorithmic range %u) failed\n",
        v91,
        v102,
        v85,
        v86,
        v87,
        v88,
        v110);
      return 0;
    }
LABEL_74:
    if ( ++v91 == v116 )
      return v29 + v21;
    if ( v29 > v89 )
      goto LABEL_84;
  }
  _udata_printError_58(
    a1,
    "uchar_swapNames(): unknown type %u of algorithmic range %u\n",
    v98,
    v91,
    v94,
    v95,
    v96,
    v97,
    v110);
  v53 = 16;
LABEL_42:
  *a5 = v53;
  return 0;
}
// 50B1C8: variable 'v20' is possibly undefined
// 50B1C8: variable 'v14' is possibly undefined
// 50B1C8: variable 'v15' is possibly undefined
// 50B1C8: variable 'v16' is possibly undefined
// 50B1C8: variable 'v17' is possibly undefined
// 50B1C8: variable 'v109' is possibly undefined
// 50B474: variable 'v43' is possibly undefined
// 50B474: variable 'v44' is possibly undefined
// 50B474: variable 'v45' is possibly undefined
// 50B474: variable 'v46' is possibly undefined
// 50B474: variable 'v47' is possibly undefined
// 50B53C: variable 'v56' is possibly undefined
// 50B53C: variable 'v57' is possibly undefined
// 50B53C: variable 'v58' is possibly undefined
// 50B53C: variable 'v59' is possibly undefined
// 50B53C: variable 'v60' is possibly undefined
// 50B53C: variable 'v61' is possibly undefined
// 50B8D0: variable 'v102' is possibly undefined
// 50B8D0: variable 'v85' is possibly undefined
// 50B8D0: variable 'v86' is possibly undefined
// 50B8D0: variable 'v87' is possibly undefined
// 50B8D0: variable 'v88' is possibly undefined
// 50B8B4: variable 'v94' is possibly undefined
// 50B8B4: variable 'v95' is possibly undefined
// 50B8B4: variable 'v96' is possibly undefined
// 50B8B4: variable 'v97' is possibly undefined
