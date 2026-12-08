//
// Group: ubidi_getRuns_58
// Total functions: 1
//

//----- (0000000000505088) ----------------------------------------------------
__int64 __fastcall _ubidi_getRuns_58(__int64 a1, _DWORD *a2)
{
  __int64 v5; // x24
  int v6; // w25
  unsigned __int8 *v7; // x22
  __int64 v8; // x9
  unsigned int v9; // w26
  int v10; // w8
  int v11; // w10
  unsigned int v12; // w11
  int v13; // w10
  int v14; // w11
  unsigned __int8 *v15; // x12
  __int64 v16; // x13
  int v17; // w14
  unsigned __int8 v18; // w15
  int v19; // t1
  __int64 v20; // x10
  unsigned __int8 *v21; // x9
  char v22; // w11
  int v23; // t1
  int v24; // w9
  unsigned int v25; // w23
  __int64 *v26; // x8
  __int64 v27; // x9
  unsigned __int8 v28; // w10
  int v29; // w14
  unsigned __int8 v30; // w11
  char v31; // w17
  _DWORD *v32; // x0
  __int64 v33; // x17
  unsigned __int8 *v34; // x0
  unsigned int v35; // w1
  int v36; // w15
  __int64 v37; // x14
  __int64 v38; // x16
  _DWORD *v39; // x13
  unsigned __int8 v40; // w12
  unsigned __int8 v41; // w11
  _BOOL4 v42; // w15
  bool v43; // cf
  int v44; // w10
  __int64 v45; // x13
  int v46; // w15
  __int64 v47; // x3
  __int64 v48; // x2
  __int64 v49; // x1
  int *v50; // x4
  int v51; // w5
  __int64 v52; // x1
  __int64 v53; // x5
  int *v54; // x4
  __int64 v55; // x7
  int v56; // w3
  __int64 v57; // x6
  __int64 v58; // t1
  __int64 *v59; // x2
  __int64 v60; // x5
  __int64 *v61; // x4
  bool v62; // cc
  __int64 v63; // x7
  int v64; // w11
  __int64 v65; // x10
  __int64 v66; // x12
  __int64 *v67; // x11
  __int64 *v68; // x13
  __int64 v69; // x15
  int v70; // w10
  __int64 v71; // x11
  _DWORD *v72; // x12
  int v73; // w10
  __int64 v74; // x11
  int *v75; // x8
  __int64 v76; // x10
  int *v77; // x11
  __int64 v78; // x13
  int v79; // w14
  __int64 v80; // x14
  int v81; // w15
  int v82; // w17
  int *v83; // x16
  int v84; // w0
  int v85; // w1
  __int64 v86; // x12
  char *v87; // x8
  unsigned __int64 v88; // x12
  char *v89; // x14
  unsigned int v90; // w15
  unsigned int v91; // w15
  __int64 v92; // x17
  __int64 v93; // x15
  __int64 v94; // x16
  int v95; // w2
  unsigned __int64 v96; // x0
  int *v97; // x1
  int v98; // w3
  int v99; // w4
  __int64 v100; // [xsp+0h] [xbp-60h]
  __int64 v101; // [xsp+0h] [xbp-60h]
  int v102; // [xsp+8h] [xbp-58h]
  int v103; // [xsp+8h] [xbp-58h]

  if ( (*(a1 + 304) & 0x80000000) == 0 )
    return 1;
  if ( *(a1 + 192) != 2 )
  {
    v11 = *(a1 + 149);
    v12 = *(a1 + 28);
    *(a1 + 304) = 1;
    *(a1 + 312) = a1 + 320;
    *(a1 + 320) = v11 << 31;
    *(a1 + 324) = v12;
LABEL_72:
    v74 = *(a1 + 428);
    if ( v74 >= 1 )
    {
      v75 = *(a1 + 440);
      v76 = *(a1 + 312);
      v77 = &v75[2 * v74];
      do
      {
        v80 = *(a1 + 304);
        if ( v80 < 1 )
        {
LABEL_74:
          *a2 = 27;
          v76 = *(a1 + 312);
          LODWORD(v78) = 0;
        }
        else
        {
          v81 = *v75;
          v78 = 0;
          v82 = 0;
          v83 = (v76 + 4);
          while ( 1 )
          {
            v84 = *v83;
            v85 = *(v83 - 1) & 0x7FFFFFFF;
            if ( v85 <= v81 && v84 - v82 + v85 > v81 )
              break;
            ++v78;
            v83 += 3;
            v82 = v84;
            if ( v80 == v78 )
              goto LABEL_74;
          }
        }
        v79 = v75[1];
        v75 += 2;
        *(v76 + 12LL * v78 + 8) |= v79;
      }
      while ( v75 < v77 );
    }
    if ( *(a1 + 448) >= 1 )
    {
      v86 = *(a1 + 28);
      if ( v86 >= 1 )
      {
        v87 = *(a1 + 16);
        v88 = &v87[2 * v86];
        v89 = v87;
        do
        {
          v90 = *v89;
          if ( v90 >> 2 == 2051 || (v91 = v90 - 8234, v91 <= 0x3F) && ((1LL << v91) & 0xF00000000000001FLL) != 0 )
          {
            v92 = *(a1 + 304);
            if ( v92 < 1 )
            {
LABEL_94:
              *a2 = 27;
              v93 = *(a1 + 312);
              LODWORD(v94) = 0;
            }
            else
            {
              v93 = *(a1 + 312);
              v94 = 0;
              v95 = 0;
              v96 = (v89 - v87) >> 1;
              v97 = (v93 + 4);
              while ( 1 )
              {
                v98 = *v97;
                v99 = *(v97 - 1) & 0x7FFFFFFF;
                if ( v99 <= v96 && v98 - v95 + v99 > v96 )
                  break;
                ++v94;
                v97 += 3;
                v95 = v98;
                if ( v92 == v94 )
                  goto LABEL_94;
              }
            }
            --*(v93 + 12LL * v94 + 8);
          }
          v89 += 2;
        }
        while ( v89 < v88 );
      }
    }
    return 1;
  }
  v5 = *(a1 + 204);
  v6 = *(a1 + 28);
  v7 = *(a1 + 128);
  if ( v5 < 1 )
  {
    v9 = 0;
    goto LABEL_23;
  }
  if ( v5 == 1 )
  {
    v8 = 0;
    v9 = 0;
    LOBYTE(v10) = -2;
LABEL_16:
    v20 = v5 - v8;
    v21 = &v7[v8];
    do
    {
      v23 = *v21++;
      v22 = v23;
      if ( v23 != v10 )
        ++v9;
      --v20;
      LOBYTE(v10) = v22;
    }
    while ( v20 );
    goto LABEL_20;
  }
  v8 = v5 & 0xFFFFFFFE;
  v13 = 0;
  v14 = 0;
  v15 = v7 + 1;
  LOBYTE(v10) = -2;
  v16 = v8;
  do
  {
    v17 = *(v15 - 1);
    v18 = v10;
    v19 = *v15;
    v15 += 2;
    v10 = v19;
    if ( v17 != v18 )
      ++v13;
    if ( v10 != v17 )
      ++v14;
    v16 -= 2;
  }
  while ( v16 );
  v9 = v14 + v13;
  if ( v8 != v5 )
    goto LABEL_16;
LABEL_20:
  if ( v6 == v5 && v9 == 1 )
  {
    v24 = *v7;
    *(a1 + 312) = a1 + 320;
    *(a1 + 304) = 1;
    *(a1 + 320) = v24 << 31;
    *(a1 + 324) = v6;
    *(a1 + 328) = 0;
    goto LABEL_72;
  }
LABEL_23:
  if ( v6 <= v5 )
    v25 = v9;
  else
    v25 = v9 + 1;
  if ( _ubidi_getMemory_58((a1 + 96), (a1 + 52), *(a1 + 113), 12 * v25) )
  {
    v26 = *(a1 + 96);
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 126;
    do
    {
      v33 = v29;
      v34 = &v7[v29];
      v35 = *v34;
      v36 = v29;
      v37 = 1;
      if ( v35 < v30 )
        v30 = *v34;
      if ( v35 > v28 )
        v28 = *v34;
      do
      {
        v38 = v37;
        if ( v33 + v37 >= v5 )
        {
          v31 = 0;
          goto LABEL_29;
        }
        ++v37;
      }
      while ( v34[v38] == v35 );
      v31 = 1;
LABEL_29:
      v29 = v36 + v38;
      v32 = v26 + 3 * v27++;
      *v32 = v36;
      v32[1] = v38;
      v32[2] = 0;
    }
    while ( (v31 & 1) != 0 );
    if ( v6 > v5 )
    {
      v39 = v26 + 3 * v27;
      *v39 = v5;
      v39[1] = v6 - v5;
      if ( *(a1 + 149) < v30 )
        v30 = *(a1 + 149);
    }
    *(a1 + 312) = v26;
    *(a1 + 304) = v25;
    if ( (v30 | 1u) < v28 )
    {
      v40 = v28 - 1;
      v41 = v30 + 1;
      v42 = *(a1 + 204) < *(a1 + 28);
      v43 = (v28 - 1) >= v41;
      v44 = v25 - v42;
      if ( v43 )
      {
        v45 = *(a1 + 128);
        v46 = v9 + (v6 > v5) - v42;
        if ( v44 >= 1 )
          goto LABEL_46;
LABEL_44:
        while ( --v40 >= v41 )
        {
          if ( v44 >= 1 )
          {
LABEL_46:
            v47 = 0;
            do
            {
              v48 = v47;
              v49 = v47 << 32;
              v50 = v26 + 3 * v47;
              v51 = v47 + 1;
              while ( *(v45 + *v50) < v40 )
              {
                ++v48;
                v49 += 0x100000000LL;
                v50 += 3;
                v47 = (v47 + 1);
                ++v51;
                if ( v48 >= v44 )
                  goto LABEL_44;
              }
              v52 = v49 >> 32;
              v53 = v47 << 32;
              v54 = v26 + 3 * v47 + 3;
              v55 = v47 + 1LL;
              do
              {
                v56 = v55;
                v57 = v53;
                if ( v55 >= v44 )
                  break;
                v58 = *v54;
                v54 += 3;
                v53 += 0x100000000LL;
                ++v55;
              }
              while ( *(v45 + v58) >= v40 );
              if ( v48 < v56 - 1 )
              {
                v59 = (v26 + 12 * v52);
                v60 = (v57 >> 32) - 1;
                v61 = (v26 + 12 * (v57 >> 32));
                do
                {
                  v62 = ++v52 < v60;
                  v102 = *(v59 + 2);
                  v100 = *v59;
                  v63 = *v61;
                  --v60;
                  *(v59 + 2) = *(v61 + 2);
                  *v59 = v63;
                  v59 = (v59 + 12);
                  *(v61 + 2) = v102;
                  *v61 = v100;
                  v61 = (v61 - 12);
                }
                while ( v62 );
              }
              if ( v46 == v56 )
                break;
              v47 = (v56 + 1);
            }
            while ( v47 < v44 );
          }
        }
      }
      if ( (v41 & 1) == 0 )
      {
        v64 = v44 - (*(a1 + 204) == *(a1 + 28));
        if ( v64 >= 1 )
        {
          v65 = 0;
          v66 = v64 - 1LL;
          v67 = (v26 + 12 * v64);
          v68 = v26;
          do
          {
            v62 = ++v65 < v66;
            v103 = *(v68 + 2);
            v101 = *v68;
            v69 = *v67;
            --v66;
            *(v68 + 2) = *(v67 + 2);
            *v68 = v69;
            v68 = (v68 + 12);
            *(v67 + 2) = v103;
            *v67 = v101;
            v67 = (v67 - 12);
          }
          while ( v62 );
        }
      }
    }
    if ( v25 )
    {
      v70 = 0;
      v71 = v25;
      v72 = v26 + 1;
      do
      {
        --v71;
        v70 += *v72;
        *(v72 - 1) |= v7[*(v72 - 1)] << 31;
        *v72 = v70;
        v72 += 3;
      }
      while ( v71 );
    }
    if ( v25 > v27 )
    {
      v73 = *(a1 + 149);
      v27 = v27;
      if ( (v73 & 1) != 0 )
        v27 = 0;
      *(v26 + 3 * v27) |= v73 << 31;
    }
    goto LABEL_72;
  }
  return 0;
}
