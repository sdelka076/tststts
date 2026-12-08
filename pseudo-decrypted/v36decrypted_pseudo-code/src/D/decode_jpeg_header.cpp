//
// Group: decode_jpeg_header
// Total functions: 1
//

//----- (000000000023DBC8) ----------------------------------------------------
__int64 __fastcall decode_jpeg_header(_DWORD *a1, int a2, _BYTE *a3)
{
  _BYTE *v3; // x23
  __int64 v4; // x24
  unsigned __int8 *v8; // x22
  int v9; // w0
  __int64 v10; // x8
  const char *v11; // x9
  int v13; // w8
  __int64 v14; // x24
  unsigned __int8 *v15; // x22
  int v16; // w0
  __int64 v17; // x8
  int v18; // w22
  int *v19; // x23
  unsigned __int64 v20; // x8
  _BYTE *v21; // x22
  int v22; // w9
  int v23; // w0
  __int64 v24; // x24
  unsigned __int8 *v25; // x22
  int v26; // w0
  __int64 v27; // x8
  int v28; // w21
  unsigned int v29; // w8
  int v30; // w0
  __int64 v31; // x8
  int v32; // w24
  int v33; // w0
  __int64 v34; // x8
  __int64 v35; // x25
  unsigned __int8 *v36; // x22
  int v37; // w0
  __int64 v38; // x8
  unsigned __int8 *v39; // x22
  int v40; // w0
  __int64 v41; // x22
  __int64 v42; // x25
  __int64 v43; // x8
  __int64 v44; // x8
  unsigned __int8 *v45; // x22
  __int64 v46; // x25
  int v47; // w0
  __int64 v48; // x25
  unsigned __int8 *v49; // x22
  int v50; // w0
  __int64 v51; // x8
  __int64 v52; // x24
  unsigned __int8 *v53; // x22
  int v54; // w0
  __int64 v55; // x8
  __int64 v56; // x8
  unsigned __int8 *v57; // x21
  unsigned __int64 v58; // x8
  unsigned __int8 *v59; // x9
  int v60; // w0
  int v61; // w10
  __int64 v62; // x8
  int v63; // w22
  int v64; // w8
  int v65; // w0
  __int64 v66; // x8
  int v67; // w8
  unsigned __int64 v68; // x8
  int v69; // w9
  int v70; // w0
  __int64 v71; // x8
  int v72; // w22
  int v73; // w8
  int v74; // w0
  __int64 v75; // x8
  int v76; // w8
  int v77; // w0
  __int64 v78; // x8
  unsigned __int8 *v79; // x8
  __int64 v80; // x9
  __int64 v81; // x10
  _QWORD *v82; // x11
  __int64 v83; // x12
  __int64 v84; // x11
  _QWORD *v85; // x10
  __int64 v86; // x25
  int *v87; // x21
  unsigned int *v88; // x22
  __int64 v89; // x9
  int v90; // w0
  __int64 v91; // x8
  __int64 v92; // x24
  unsigned int v93; // w9
  int v94; // w0
  __int64 v95; // x8
  int v96; // w9
  int v97; // w0
  __int64 v98; // x8
  unsigned int v99; // w10
  __int64 v100; // x10
  int v101; // w8
  unsigned int v102; // w9
  __int64 v103; // x11
  int v104; // w21
  int v105; // w20
  int v106; // w13
  int v107; // w14
  int v108; // w15
  int *v109; // x17
  __int64 v110; // x0
  int v111; // w16
  int v112; // w1
  int v113; // w3
  int v114; // w2
  int v115; // w4
  __int64 v116; // x12
  int *v117; // x11
  int v118; // w13
  int v119; // w14
  bool v120; // cc
  unsigned int v121; // w11
  unsigned int v122; // w10
  int v123; // w27
  __int64 v124; // x22
  int v125; // w26
  _DWORD *i; // x19
  int v127; // w10
  int v128; // w11
  unsigned int v129; // w8
  unsigned int v130; // w9
  int v131; // w10
  int v132; // w11
  void *v133; // x0

  v3 = a1 + 3506;
  *(a1 + 14024) = -1;
  v4 = *a1;
  v8 = *(*a1 + 184LL);
  if ( v8 >= *(*a1 + 192LL) )
  {
    if ( !*(v4 + 48) )
      goto LABEL_7;
    v8 = (v4 + 56);
    v9 = (*(v4 + 16))(*(v4 + 40), v4 + 56, *(v4 + 52));
    if ( v9 )
    {
      *(v4 + 184) = v8;
      *(v4 + 192) = v4 + v9 + 56;
    }
    else
    {
      v10 = *(v4 + 192);
      *(v4 + 48) = 0;
      *(v4 + 184) = v10 - 1;
      *(v10 - 1) = 0;
      v8 = *(v4 + 184);
    }
  }
  *(v4 + 184) = v8 + 1;
  if ( *v8 != 255 )
    goto LABEL_7;
  do
  {
    v14 = *a1;
    v15 = *(*a1 + 184LL);
    if ( v15 >= *(*a1 + 192LL) )
    {
      if ( !*(v14 + 48) )
        goto LABEL_7;
      v15 = (v14 + 56);
      v16 = (*(v14 + 16))(*(v14 + 40), v14 + 56, *(v14 + 52));
      if ( v16 )
      {
        *(v14 + 184) = v15;
        *(v14 + 192) = v14 + v16 + 56;
      }
      else
      {
        v17 = *(v14 + 192);
        *(v14 + 48) = 0;
        *(v14 + 184) = v17 - 1;
        *(v17 - 1) = 0;
        v15 = *(v14 + 184);
      }
    }
    *(v14 + 184) = v15 + 1;
    v13 = *v15;
  }
  while ( v13 == 255 );
  if ( v13 != 216 )
  {
LABEL_7:
    v11 = "no SOI";
    goto LABEL_8;
  }
  if ( a2 == 1 )
    return 1;
  v18 = *v3;
  if ( v18 == 255 )
  {
    v24 = *a1;
    v25 = *(*a1 + 184LL);
    if ( v25 >= *(*a1 + 192LL) )
    {
      if ( !*(v24 + 48) )
        goto LABEL_45;
      v25 = (v24 + 56);
      v26 = (*(v24 + 16))(*(v24 + 40), v24 + 56, *(v24 + 52));
      if ( v26 )
      {
        *(v24 + 184) = v25;
        *(v24 + 192) = v24 + v26 + 56;
      }
      else
      {
        v34 = *(v24 + 192);
        *(v24 + 48) = 0;
        *(v24 + 184) = v34 - 1;
        *(v34 - 1) = 0;
        v25 = *(v24 + 184);
      }
    }
    *(v24 + 184) = v25 + 1;
    if ( *v25 == 255 )
    {
      while ( 1 )
      {
        v52 = *a1;
        v53 = *(*a1 + 184LL);
        if ( v53 >= *(*a1 + 192LL) )
        {
          if ( !*(v52 + 48) )
          {
            v18 = 0;
            goto LABEL_46;
          }
          v53 = (v52 + 56);
          v54 = (*(v52 + 16))(*(v52 + 40), v52 + 56, *(v52 + 52));
          if ( v54 )
          {
            *(v52 + 184) = v53;
            *(v52 + 192) = v52 + v54 + 56;
          }
          else
          {
            v55 = *(v52 + 192);
            *(v52 + 48) = 0;
            *(v52 + 184) = v55 - 1;
            *(v55 - 1) = 0;
            v53 = *(v52 + 184);
          }
        }
        *(v52 + 184) = v53 + 1;
        v18 = *v53;
        if ( v18 != 255 )
          goto LABEL_20;
      }
    }
LABEL_45:
    v18 = 255;
    goto LABEL_46;
  }
  *v3 = -1;
LABEL_20:
  if ( (v18 | 1) == 0xC1 )
    goto LABEL_21;
LABEL_46:
  if ( !process_marker(a1, v18) )
    goto LABEL_90;
  while ( 2 )
  {
    v18 = *v3;
    if ( v18 != 255 )
    {
LABEL_48:
      *v3 = -1;
      goto LABEL_49;
    }
    v35 = *a1;
    v36 = *(*a1 + 184LL);
    if ( v36 >= *(*a1 + 192LL) )
    {
      if ( !*(v35 + 48) )
        goto LABEL_62;
      v36 = (v35 + 56);
      v37 = (*(v35 + 16))(*(v35 + 40), v35 + 56, *(v35 + 52));
      if ( v37 )
      {
        *(v35 + 184) = v36;
        *(v35 + 192) = v35 + v37 + 56;
      }
      else
      {
        v38 = *(v35 + 192);
        *(v35 + 48) = 0;
        *(v35 + 184) = v38 - 1;
        *(v38 - 1) = 0;
        v36 = *(v35 + 184);
      }
    }
    *(v35 + 184) = v36 + 1;
    if ( *v36 == 255 )
    {
      while ( 1 )
      {
        v46 = *a1;
        v45 = *(*a1 + 184LL);
        if ( v45 >= *(*a1 + 192LL) )
        {
          if ( !*(v46 + 48) )
            goto LABEL_83;
          v45 = (v46 + 56);
          v47 = (*(v46 + 16))(*(v46 + 40), v46 + 56, *(v46 + 52));
          if ( v47 )
          {
            *(v46 + 184) = v45;
            *(v46 + 192) = v46 + v47 + 56;
          }
          else
          {
            v44 = *(v46 + 192);
            *(v46 + 48) = 0;
            *(v46 + 184) = v44 - 1;
            *(v44 - 1) = 0;
            v45 = *(v46 + 184);
          }
        }
        *(v46 + 184) = v45 + 1;
        v18 = *v45;
        if ( v18 != 255 )
          goto LABEL_49;
      }
    }
    do
    {
      while ( 1 )
      {
LABEL_62:
        v41 = *a1;
        if ( *(*a1 + 16LL) )
        {
          if ( !(*(v41 + 32))(*(v41 + 40)) )
            goto LABEL_66;
          if ( !*(v41 + 48) )
            goto LABEL_93;
        }
        if ( *(v41 + 184) >= *(v41 + 192) )
        {
LABEL_93:
          v11 = "no SOF";
          goto LABEL_8;
        }
LABEL_66:
        v18 = *v3;
        if ( v18 != 255 )
          goto LABEL_48;
        v42 = *a1;
        v39 = *(*a1 + 184LL);
        if ( v39 < *(*a1 + 192LL) )
          break;
        if ( *(v42 + 48) )
        {
          v39 = (v42 + 56);
          v40 = (*(v42 + 16))(*(v42 + 40), v42 + 56, *(v42 + 52));
          if ( v40 )
          {
            *(v42 + 184) = v39;
            *(v42 + 192) = v42 + v40 + 56;
          }
          else
          {
            v43 = *(v42 + 192);
            *(v42 + 48) = 0;
            *(v42 + 184) = v43 - 1;
            *(v43 - 1) = 0;
            v39 = *(v42 + 184);
          }
          break;
        }
      }
      *(v42 + 184) = v39 + 1;
    }
    while ( *v39 != 255 );
    while ( 1 )
    {
      v48 = *a1;
      v49 = *(*a1 + 184LL);
      if ( v49 < *(*a1 + 192LL) )
        goto LABEL_78;
      if ( !*(v48 + 48) )
        break;
      v49 = (v48 + 56);
      v50 = (*(v48 + 16))(*(v48 + 40), v48 + 56, *(v48 + 52));
      if ( v50 )
      {
        *(v48 + 184) = v49;
        *(v48 + 192) = v48 + v50 + 56;
      }
      else
      {
        v51 = *(v48 + 192);
        *(v48 + 48) = 0;
        *(v48 + 184) = v51 - 1;
        *(v51 - 1) = 0;
        v49 = *(v48 + 184);
      }
LABEL_78:
      *(v48 + 184) = v49 + 1;
      v18 = *v49;
      if ( v18 != 255 )
        goto LABEL_49;
    }
LABEL_83:
    v18 = 0;
LABEL_49:
    if ( (v18 | 1) != 0xC1 )
    {
      if ( !process_marker(a1, v18) )
      {
LABEL_90:
        if ( v18 == 194 )
          *a3 = 1;
        return 0;
      }
      continue;
    }
    break;
  }
LABEL_21:
  v19 = *a1;
  v21 = *(*a1 + 184LL);
  v20 = *(*a1 + 192LL);
  if ( v21 < v20 )
  {
LABEL_30:
    *(v19 + 23) = v21 + 1;
    v22 = *v21++;
  }
  else
  {
    v22 = v19[12];
    if ( v22 )
    {
      v21 = v19 + 14;
      v23 = (*(v19 + 2))(*(v19 + 5), v19 + 14, v19[13]);
      if ( v23 )
      {
        v20 = v19 + v23 + 56;
        *(v19 + 23) = v21;
        *(v19 + 24) = v20;
      }
      else
      {
        v27 = *(v19 + 24);
        v19[12] = 0;
        *(v19 + 23) = v27 - 1;
        *(v27 - 1) = 0;
        v21 = *(v19 + 23);
        v20 = *(v19 + 24);
      }
      goto LABEL_30;
    }
  }
  v28 = v22 << 8;
  if ( v21 < v20 )
  {
LABEL_36:
    *(v19 + 23) = v21 + 1;
    v29 = *v21++;
  }
  else
  {
    v29 = v19[12];
    if ( v29 )
    {
      v21 = v19 + 14;
      v30 = (*(v19 + 2))(*(v19 + 5), v19 + 14, v19[13]);
      if ( v30 )
      {
        *(v19 + 23) = v21;
        *(v19 + 24) = v19 + v30 + 56;
      }
      else
      {
        v31 = *(v19 + 24);
        v19[12] = 0;
        *(v19 + 23) = v31 - 1;
        *(v31 - 1) = 0;
        v21 = *(v19 + 23);
      }
      goto LABEL_36;
    }
  }
  v32 = v28 | v29;
  if ( (v28 | v29) <= 0xA )
  {
LABEL_38:
    v11 = "bad SOF len";
    goto LABEL_8;
  }
  if ( v21 >= *(v19 + 24) )
  {
    if ( v19[12] )
    {
      v21 = v19 + 14;
      v33 = (*(v19 + 2))(*(v19 + 5), v19 + 14, v19[13]);
      if ( v33 )
      {
        *(v19 + 23) = v21;
        *(v19 + 24) = v19 + v33 + 56;
      }
      else
      {
        v56 = *(v19 + 24);
        v19[12] = 0;
        *(v19 + 23) = v56 - 1;
        *(v56 - 1) = 0;
        v21 = *(v19 + 23);
      }
      goto LABEL_97;
    }
LABEL_100:
    v11 = "only 8-bit";
    goto LABEL_8;
  }
LABEL_97:
  v57 = v21 + 1;
  *(v19 + 23) = v21 + 1;
  if ( *v21 != 8 )
    goto LABEL_100;
  v58 = *(v19 + 24);
  if ( v57 < v58 )
  {
    v59 = v21 + 2;
    goto LABEL_107;
  }
  if ( v19[12] )
  {
    v57 = (v19 + 14);
    v60 = (*(v19 + 2))(*(v19 + 5), v19 + 14, v19[13]);
    if ( v60 )
    {
      v58 = v19 + v60 + 56;
      *(v19 + 23) = v57;
      *(v19 + 24) = v58;
    }
    else
    {
      v62 = *(v19 + 24);
      v19[12] = 0;
      *(v19 + 23) = v62 - 1;
      *(v62 - 1) = 0;
      v57 = *(v19 + 23);
      v58 = *(v19 + 24);
    }
    v59 = v57 + 1;
LABEL_107:
    *(v19 + 23) = v59;
    v61 = *v57;
    v57 = v59;
  }
  else
  {
    v61 = 0;
  }
  v63 = v61 << 8;
  if ( v57 < v58 )
  {
LABEL_113:
    *(v19 + 23) = v57 + 1;
    v64 = *v57++;
  }
  else
  {
    v64 = v19[12];
    if ( v64 )
    {
      v57 = (v19 + 14);
      v65 = (*(v19 + 2))(*(v19 + 5), v19 + 14, v19[13]);
      if ( v65 )
      {
        *(v19 + 23) = v57;
        *(v19 + 24) = v19 + v65 + 56;
      }
      else
      {
        v66 = *(v19 + 24);
        v19[12] = 0;
        *(v19 + 23) = v66 - 1;
        *(v66 - 1) = 0;
        v57 = *(v19 + 23);
      }
      goto LABEL_113;
    }
  }
  v67 = v63 | v64;
  v19[1] = v67;
  if ( !v67 )
  {
    v11 = "no header height";
    goto LABEL_8;
  }
  v68 = *(v19 + 24);
  if ( v57 < v68 )
  {
LABEL_121:
    *(v19 + 23) = v57 + 1;
    v69 = *v57++;
  }
  else
  {
    v69 = v19[12];
    if ( v69 )
    {
      v57 = (v19 + 14);
      v70 = (*(v19 + 2))(*(v19 + 5), v19 + 14, v19[13]);
      if ( v70 )
      {
        v68 = v19 + v70 + 56;
        *(v19 + 23) = v57;
        *(v19 + 24) = v68;
      }
      else
      {
        v71 = *(v19 + 24);
        v19[12] = 0;
        *(v19 + 23) = v71 - 1;
        *(v71 - 1) = 0;
        v57 = *(v19 + 23);
        v68 = *(v19 + 24);
      }
      goto LABEL_121;
    }
  }
  v72 = v69 << 8;
  if ( v57 < v68 )
  {
LABEL_127:
    *(v19 + 23) = v57 + 1;
    v73 = *v57++;
  }
  else
  {
    v73 = v19[12];
    if ( v73 )
    {
      v57 = (v19 + 14);
      v74 = (*(v19 + 2))(*(v19 + 5), v19 + 14, v19[13]);
      if ( v74 )
      {
        *(v19 + 23) = v57;
        *(v19 + 24) = v19 + v74 + 56;
      }
      else
      {
        v75 = *(v19 + 24);
        v19[12] = 0;
        *(v19 + 23) = v75 - 1;
        *(v75 - 1) = 0;
        v57 = *(v19 + 23);
      }
      goto LABEL_127;
    }
  }
  v76 = v72 | v73;
  *v19 = v76;
  if ( !v76 )
  {
    v11 = "0 width";
    goto LABEL_8;
  }
  if ( v57 >= *(v19 + 24) )
  {
    if ( v19[12] )
    {
      v57 = (v19 + 14);
      v77 = (*(v19 + 2))(*(v19 + 5), v19 + 14, v19[13]);
      if ( v77 )
      {
        *(v19 + 23) = v57;
        *(v19 + 24) = v19 + v77 + 56;
      }
      else
      {
        v78 = *(v19 + 24);
        v19[12] = 0;
        *(v19 + 23) = v78 - 1;
        *(v78 - 1) = 0;
        v57 = *(v19 + 23);
      }
      goto LABEL_135;
    }
LABEL_139:
    v11 = "bad component count";
    goto LABEL_8;
  }
LABEL_135:
  v79 = v57 + 1;
  *(v19 + 23) = v57 + 1;
  v80 = *v57;
  if ( (v80 | 2) != 3 )
    goto LABEL_139;
  v19[2] = v80;
  if ( v80 )
  {
    if ( v80 == 1 )
    {
      v81 = 0;
      goto LABEL_143;
    }
    v81 = v80 & 0xFE;
    v82 = a1 + 3466;
    v83 = v81;
    do
    {
      *(v82 - 11) = 0;
      *(v82 - 2) = 0;
      *(v82 - 9) = 0;
      *v82 = 0;
      v82 += 18;
      v83 -= 2;
    }
    while ( v83 );
    if ( v81 != v80 )
    {
LABEL_143:
      v84 = v80 - v81;
      v85 = &a1[18 * v81 + 3448];
      do
      {
        *(v85 - 2) = 0;
        *v85 = 0;
        v85 += 9;
        --v84;
      }
      while ( v84 );
    }
  }
  if ( v32 != 3 * v80 + 8 )
    goto LABEL_38;
  if ( v80 )
  {
    v86 = 0;
    v87 = v19 + 14;
    v88 = a1 + 3435;
    while ( 1 )
    {
      if ( v79 < *(v19 + 24) )
        goto LABEL_153;
      v89 = v19[12];
      if ( v89 )
        break;
LABEL_154:
      v92 = v86 + 1;
      *(v88 - 3) = v89;
      if ( v86 + 1 != v89 && v86 != v89 )
      {
        v11 = "bad component ID";
        goto LABEL_8;
      }
      if ( v79 < *(v19 + 24) )
        goto LABEL_161;
      v93 = v19[12];
      if ( v93 )
      {
        v94 = (*(v19 + 2))(*(v19 + 5), v19 + 14, v19[13]);
        if ( v94 )
        {
          *(v19 + 23) = v87;
          *(v19 + 24) = v19 + v94 + 56;
          v79 = (v19 + 14);
        }
        else
        {
          v95 = *(v19 + 24);
          v19[12] = 0;
          *(v19 + 23) = v95 - 1;
          *(v95 - 1) = 0;
          v79 = *(v19 + 23);
        }
LABEL_161:
        *(v19 + 23) = v79 + 1;
        v93 = *v79++;
      }
      *(v88 - 2) = v93 >> 4;
      if ( v93 > 0x4F || !(v93 >> 4) )
      {
        v11 = "bad H";
        goto LABEL_8;
      }
      v96 = v93 & 0xF;
      *(v88 - 1) = v96;
      if ( (v96 - 1) >= 4 )
      {
        v11 = "bad V";
        goto LABEL_8;
      }
      if ( v79 >= *(v19 + 24) )
      {
        if ( !v19[12] )
        {
          *v88 = 0;
          goto LABEL_172;
        }
        v97 = (*(v19 + 2))(*(v19 + 5), v19 + 14, v19[13]);
        if ( v97 )
        {
          *(v19 + 23) = v87;
          *(v19 + 24) = v19 + v97 + 56;
          v79 = (v19 + 14);
        }
        else
        {
          v98 = *(v19 + 24);
          v19[12] = 0;
          *(v19 + 23) = v98 - 1;
          *(v98 - 1) = 0;
          v79 = *(v19 + 23);
        }
      }
      *(v19 + 23) = v79 + 1;
      v99 = *v79++;
      *v88 = v99;
      if ( v99 > 3 )
      {
        v11 = "bad TQ";
        goto LABEL_8;
      }
LABEL_172:
      v100 = v19[2];
      v88 += 18;
      ++v86;
      if ( v92 >= v100 )
        goto LABEL_175;
    }
    v90 = (*(v19 + 2))(*(v19 + 5), v19 + 14, v19[13]);
    if ( v90 )
    {
      *(v19 + 23) = v87;
      *(v19 + 24) = v19 + v90 + 56;
      v79 = (v19 + 14);
    }
    else
    {
      v91 = *(v19 + 24);
      v19[12] = 0;
      *(v19 + 23) = v91 - 1;
      *(v91 - 1) = 0;
      v79 = *(v19 + 23);
    }
LABEL_153:
    *(v19 + 23) = v79 + 1;
    v89 = *v79++;
    goto LABEL_154;
  }
  LODWORD(v100) = 0;
LABEL_175:
  if ( a2 )
    return 1;
  v101 = *v19;
  v102 = v19[1];
  if ( 0x40000000u / *v19 / v100 < v102 )
  {
    v11 = "too large";
    goto LABEL_8;
  }
  if ( v100 < 1 )
  {
    v105 = 1;
    v104 = 1;
  }
  else
  {
    if ( v100 == 1 )
    {
      v103 = 0;
      v104 = 1;
      v105 = 1;
      goto LABEL_203;
    }
    v103 = v100 & 0xFFFFFFFE;
    v106 = 1;
    v107 = 1;
    v108 = 1;
    v109 = a1 + 3452;
    v110 = v103;
    v111 = 1;
    do
    {
      v112 = *(v109 - 19);
      v113 = *(v109 - 18);
      v114 = *(v109 - 1);
      v115 = *v109;
      v109 += 36;
      if ( v112 > v108 )
        v108 = v112;
      if ( v114 > v111 )
        v111 = v114;
      if ( v113 > v106 )
        v106 = v113;
      if ( v115 > v107 )
        v107 = v115;
      v110 -= 2;
    }
    while ( v110 );
    if ( v108 <= v111 )
      v105 = v111;
    else
      v105 = v108;
    if ( v106 <= v107 )
      v104 = v107;
    else
      v104 = v106;
    if ( v103 != v100 )
    {
LABEL_203:
      v116 = v100 - v103;
      v117 = &a1[18 * v103 + 3434];
      do
      {
        v118 = *(v117 - 1);
        v119 = *v117;
        v117 += 18;
        if ( v118 > v105 )
          v105 = v118;
        if ( v119 > v104 )
          v104 = v119;
        --v116;
      }
      while ( v116 );
    }
  }
  v120 = v100 < 1;
  a1[3430] = 8 * v105;
  v121 = (v101 + 8 * v105 - 1) / (8 * v105);
  v122 = (v102 + 8 * v104 - 1) / (8 * v104);
  a1[3426] = v105;
  a1[3427] = v104;
  a1[3431] = 8 * v104;
  a1[3428] = v121;
  a1[3429] = v122;
  if ( v120 )
    return 1;
  v123 = 8 * v122;
  v124 = 0;
  v125 = 8 * v121;
  for ( i = a1 + 3428; ; i += 18 )
  {
    v127 = i[5];
    v128 = i[6];
    v129 = v105 - 1 + v127 * v101;
    v130 = v104 - 1 + v128 * v102;
    v131 = v127 * v125;
    v132 = v128 * v123;
    i[13] = v131;
    i[14] = v132;
    i[11] = v129 / v105;
    i[12] = v130 / v104;
    v133 = __malloc((v132 * v131) | 0xF);
    *(i + 9) = v133;
    if ( !v133 )
      break;
    *(i + 8) = (v133 + 15) & 0xFFFFFFFFFFFFFFF0LL;
    *(i + 10) = 0;
    if ( ++v124 >= v19[2] )
      return 1;
    v101 = *v19;
    v102 = v19[1];
  }
  if ( v124 )
  {
    do
    {
      --v124;
      __free(*i);
      *(i - 1) = 0;
      i -= 18;
    }
    while ( v124 > 0 );
  }
  v11 = "outofmem";
LABEL_8:
  failure_reason = v11;
  return 0;
}
// 11EF110: using guessed type __int64 failure_reason;
