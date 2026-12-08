//
// Group: stbi_hdr_load
// Total functions: 1
//

//----- (00000000002A9584) ----------------------------------------------------
float *__fastcall stbi_hdr_load(__int64 a1, int *a2, int *a3, _DWORD *a4, int a5)
{
  float *v10; // x25
  char *v12; // x0
  int v13; // w8
  int v14; // w22
  int v15; // w0
  char *v16; // x22
  int v17; // t1
  int v18; // w0
  int v19; // w22
  int v20; // w26
  int v21; // w24
  int v22; // w27
  float *v23; // x0
  int i; // w20
  _BYTE *v25; // x24
  __int64 v26; // x21
  char *v27; // x23
  __int64 v28; // x20
  __int64 v29; // x25
  unsigned __int64 v30; // x8
  int v31; // w0
  unsigned int v32; // w27
  __int64 v33; // x8
  int v34; // w0
  unsigned int v35; // w26
  __int64 v36; // x8
  int v37; // w0
  unsigned int v38; // w28
  __int64 v39; // x8
  int v40; // w8
  int v41; // w0
  __int64 v42; // x8
  int v43; // w28
  int v44; // w27
  _BYTE *v45; // x8
  int v46; // w0
  __int64 v47; // x8
  unsigned int v48; // w26
  _BYTE *v49; // x9
  int v50; // w21
  __int64 v51; // x8
  int v52; // w8
  int v53; // w0
  int v54; // w8
  int v55; // w0
  __int64 v56; // x8
  int v57; // w10
  __int64 v58; // x11
  __int64 v59; // x12
  int v60; // w9
  __int64 v61; // x11
  int v62; // w12
  int v63; // w10
  unsigned __int64 v64; // x11
  int v65; // w15
  bool v66; // zf
  int v67; // w11
  char v68; // w14
  bool v69; // cc
  int v70; // w13
  __int64 v71; // x14
  int v72; // w15
  float *v73; // x26
  __int64 v74; // x27
  int v75; // w21
  unsigned __int8 *v76; // x28
  float *v77; // x26
  __int64 v78; // x27
  int v79; // w21
  float v80; // s0
  char *v81; // x28
  float v82; // s0
  unsigned int v83; // s1
  unsigned int v84; // s1
  unsigned int v85; // s1
  float *v86; // x26
  __int64 v87; // x27
  int v88; // w21
  float v89; // s0
  unsigned __int8 *v90; // x28
  float *v91; // x26
  __int64 v92; // x27
  int v93; // w21
  float v94; // s0
  unsigned int v95; // s1
  unsigned int v96; // s1
  unsigned int v97; // s1
  char *v98; // x28
  int v99; // w0
  __int64 v100; // x8
  float v101; // s0
  int v102; // w23
  float *v103; // x21
  float v104; // s0
  unsigned int v105; // s1
  unsigned int v106; // s2
  int v107; // [xsp+4h] [xbp-4CCh]
  float *p; // [xsp+8h] [xbp-4C8h]
  __int64 v109; // [xsp+18h] [xbp-4B8h]
  int v110; // [xsp+30h] [xbp-4A0h]
  __int64 v111; // [xsp+38h] [xbp-498h]
  float *v112; // [xsp+40h] [xbp-490h]
  float *v113; // [xsp+48h] [xbp-488h]
  int v114; // [xsp+50h] [xbp-480h]
  unsigned __int8 v115; // [xsp+5Ch] [xbp-474h] BYREF
  unsigned __int8 v116; // [xsp+5Dh] [xbp-473h]
  unsigned __int8 v117; // [xsp+5Eh] [xbp-472h]
  unsigned __int8 v118; // [xsp+5Fh] [xbp-471h]
  char *v119; // [xsp+60h] [xbp-470h] BYREF
  _BYTE v120[3]; // [xsp+68h] [xbp-468h] BYREF
  char v121[1029]; // [xsp+6Bh] [xbp-465h] BYREF

  if ( strcmp(hdr_gettoken(a1, v120), "#?RADIANCE") )
    return 0;
  v12 = hdr_gettoken(a1, v120);
  v13 = *v12;
  v119 = v12;
  if ( !v13 )
    return 0;
  v14 = 0;
  do
  {
    if ( !strcmp(v12, "FORMAT=32-bit_rle_rgbe") )
      v14 = 1;
    v12 = hdr_gettoken(a1, v120);
  }
  while ( *v12 );
  v119 = v12;
  if ( !v14 )
    return 0;
  v119 = hdr_gettoken(a1, v120);
  if ( __memcmp(v119, "-Y ", 3u) )
    return 0;
  v119 = v121;
  v15 = __strtol(v121, &v119, 10);
  v16 = v119;
  v110 = v15;
  if ( *v119 == 32 )
  {
    do
      v17 = *++v16;
    while ( v17 == 32 );
    v119 = v16;
  }
  if ( __strncmp(v16, "+X ", 3u) )
    return 0;
  v119 = v16 + 3;
  v18 = __strtol(v16 + 3, 0, 10);
  v19 = v18;
  if ( a5 )
    v20 = a5;
  else
    v20 = 3;
  *a2 = v18;
  *a3 = v110;
  v21 = v110;
  v22 = v20 * v18;
  *a4 = 3;
  v23 = __malloc(4LL * v20 * v18 * v110);
  v10 = v23;
  if ( (v19 - 8) >> 3 <= 0xFFE )
  {
    p = v23;
    if ( v110 < 1 )
    {
      v27 = 0;
LABEL_127:
      __free(v27);
      return p;
    }
    v25 = *(a1 + 184);
    v112 = v23 + 1;
    v26 = 0;
    v27 = 0;
    v28 = a1 + 56;
    v29 = 4LL * v20;
    v109 = 4 * v20 * v19;
    v113 = v23;
    v114 = v20;
    v107 = v22;
    while ( 1 )
    {
      v30 = *(a1 + 192);
      if ( v25 >= v30 )
      {
        if ( !*(a1 + 48) )
        {
          v32 = 0;
          if ( v25 < v30 )
            goto LABEL_37;
          goto LABEL_31;
        }
        v31 = (*(a1 + 16))(*(a1 + 40), a1 + 56, *(a1 + 52));
        if ( v31 )
        {
          v30 = a1 + v31 + 56;
          v25 = (a1 + 56);
          *(a1 + 184) = v28;
          *(a1 + 192) = v30;
        }
        else
        {
          v33 = *(a1 + 192);
          *(a1 + 48) = 0;
          *(a1 + 184) = v33 - 1;
          *(v33 - 1) = 0;
          v25 = *(a1 + 184);
          v30 = *(a1 + 192);
        }
      }
      *(a1 + 184) = v25 + 1;
      v32 = *v25++;
      if ( v25 < v30 )
        goto LABEL_37;
LABEL_31:
      if ( !*(a1 + 48) )
      {
        v35 = 0;
        if ( v25 < v30 )
          goto LABEL_44;
        goto LABEL_38;
      }
      v34 = (*(a1 + 16))(*(a1 + 40), a1 + 56, *(a1 + 52));
      if ( v34 )
      {
        v30 = a1 + v34 + 56;
        v25 = (a1 + 56);
        *(a1 + 184) = v28;
        *(a1 + 192) = v30;
      }
      else
      {
        v36 = *(a1 + 192);
        *(a1 + 48) = 0;
        *(a1 + 184) = v36 - 1;
        *(v36 - 1) = 0;
        v25 = *(a1 + 184);
        v30 = *(a1 + 192);
      }
LABEL_37:
      *(a1 + 184) = v25 + 1;
      v35 = *v25++;
      if ( v25 < v30 )
        goto LABEL_44;
LABEL_38:
      if ( !*(a1 + 48) )
      {
        v38 = 0;
        if ( v32 != 2 )
          goto LABEL_128;
        goto LABEL_45;
      }
      v37 = (*(a1 + 16))(*(a1 + 40), a1 + 56, *(a1 + 52));
      if ( v37 )
      {
        v25 = (a1 + 56);
        *(a1 + 184) = v28;
        *(a1 + 192) = a1 + v37 + 56;
      }
      else
      {
        v39 = *(a1 + 192);
        *(a1 + 48) = 0;
        *(a1 + 184) = v39 - 1;
        *(v39 - 1) = 0;
        v25 = *(a1 + 184);
      }
LABEL_44:
      *(a1 + 184) = v25 + 1;
      v38 = *v25++;
      if ( v32 != 2 )
        goto LABEL_128;
LABEL_45:
      if ( v35 != 2 || (v38 & 0x80) != 0 )
      {
LABEL_128:
        v10 = p;
        if ( v25 < *(a1 + 192) )
          goto LABEL_134;
        if ( !*(a1 + 48) )
          goto LABEL_167;
        v99 = (*(a1 + 16))(*(a1 + 40), a1 + 56, *(a1 + 52));
        if ( v99 )
        {
          v25 = (a1 + 56);
          *(a1 + 184) = v28;
          *(a1 + 192) = a1 + v99 + 56;
        }
        else
        {
          v100 = *(a1 + 192);
          *(a1 + 48) = 0;
          *(a1 + 184) = v100 - 1;
          *(v100 - 1) = 0;
          v25 = *(a1 + 184);
        }
LABEL_134:
        *(a1 + 184) = v25 + 1;
        if ( *v25 )
        {
          v101 = __ldexpf(1.0, *v25 - 136);
          if ( v114 > 2 )
          {
            *p = v101 * v32;
            p[1] = v101 * v35;
            p[2] = v101 * v38;
          }
          else
          {
            *p = ((v35 + v32 + v38) * 0.33333) * v101;
          }
          v20 = v114;
          v21 = v110;
          v22 = v107;
          if ( v114 == 4 )
          {
            p[3] = 1.0;
          }
          else if ( v114 == 2 )
          {
            p[1] = 1.0;
          }
        }
        else
        {
LABEL_167:
          v20 = v114;
          v21 = v110;
          v22 = v107;
          switch ( v114 )
          {
            case 1:
              goto LABEL_139;
            case 2:
              p[1] = 1.0;
LABEL_139:
              *p = 0.0;
              break;
            case 3:
              goto LABEL_146;
            case 4:
              p[3] = 1.0;
LABEL_146:
              p[2] = 0.0;
              *p = 0;
              break;
            default:
              break;
          }
        }
        __free(v27);
        i = 0;
        v102 = 1;
        goto LABEL_151;
      }
      v111 = v26;
      if ( v25 < *(a1 + 192) )
        goto LABEL_52;
      v40 = *(a1 + 48);
      if ( v40 )
      {
        v41 = (*(a1 + 16))(*(a1 + 40), a1 + 56, *(a1 + 52));
        if ( v41 )
        {
          v25 = (a1 + 56);
          *(a1 + 184) = v28;
          *(a1 + 192) = a1 + v41 + 56;
        }
        else
        {
          v42 = *(a1 + 192);
          *(a1 + 48) = 0;
          *(a1 + 184) = v42 - 1;
          *(v42 - 1) = 0;
          v25 = *(a1 + 184);
        }
LABEL_52:
        *(a1 + 184) = v25 + 1;
        v40 = *v25++;
      }
      if ( ((v38 << 8) | v40) != v19 )
      {
        __free(p);
        __free(v27);
        return 0;
      }
      if ( !v27 )
        v27 = __malloc(4 * v19);
      v43 = 0;
      while ( 2 )
      {
        v44 = 0;
        do
        {
          if ( v25 >= *(a1 + 192) )
          {
            if ( !*(a1 + 48) )
              continue;
            v46 = (*(a1 + 16))(*(a1 + 40), a1 + 56, *(a1 + 52));
            if ( v46 )
            {
              *(a1 + 184) = v28;
              *(a1 + 192) = a1 + v46 + 56;
              v45 = (a1 + 56);
            }
            else
            {
              v47 = *(a1 + 192);
              *(a1 + 48) = 0;
              *(a1 + 184) = v47 - 1;
              *(v47 - 1) = 0;
              v45 = *(a1 + 184);
            }
          }
          else
          {
            v45 = v25;
          }
          v25 = v45 + 1;
          *(a1 + 184) = v45 + 1;
          v48 = *v45;
          if ( v48 <= 0x80 )
          {
            if ( !*v45 )
              continue;
            v50 = v43 + 4 * v44;
LABEL_75:
            if ( v25 < *(a1 + 192) )
            {
LABEL_73:
              *(a1 + 184) = v25 + 1;
              LOBYTE(v52) = *v25++;
            }
            else
            {
              v52 = *(a1 + 48);
              if ( v52 )
              {
                v53 = (*(a1 + 16))(*(a1 + 40), a1 + 56, *(a1 + 52));
                if ( v53 )
                {
                  v25 = (a1 + 56);
                  *(a1 + 184) = v28;
                  *(a1 + 192) = a1 + v53 + 56;
                }
                else
                {
                  v51 = *(a1 + 192);
                  *(a1 + 48) = 0;
                  *(a1 + 184) = v51 - 1;
                  *(v51 - 1) = 0;
                  v25 = *(a1 + 184);
                }
                goto LABEL_73;
              }
            }
            v27[v50] = v52;
            v50 += 4;
            --v48;
            ++v44;
            if ( !v48 )
              continue;
            goto LABEL_75;
          }
          if ( v25 >= *(a1 + 192) )
          {
            v54 = *(a1 + 48);
            if ( !v54 )
              goto LABEL_85;
            v55 = (*(a1 + 16))(*(a1 + 40), a1 + 56, *(a1 + 52));
            if ( v55 )
            {
              v25 = (a1 + 56);
              *(a1 + 184) = v28;
              *(a1 + 192) = a1 + v55 + 56;
            }
            else
            {
              v56 = *(a1 + 192);
              *(a1 + 48) = 0;
              *(a1 + 184) = v56 - 1;
              *(v56 - 1) = 0;
              v25 = *(a1 + 184);
            }
            v49 = v25 + 1;
          }
          else
          {
            v49 = v45 + 2;
          }
          *(a1 + 184) = v49;
          LOBYTE(v54) = *v25;
          v25 = v49;
LABEL_85:
          v57 = v48 ^ 0x80;
          if ( v48 != 0x80 )
          {
            v58 = (v57 - 1);
            v59 = v58 + 1;
            v60 = v44;
            if ( (v58 + 1) < 2 )
            {
              LODWORD(v61) = 0;
              goto LABEL_88;
            }
            v64 = 4 * v58;
            v65 = v43 + 4 * v44;
            v66 = HIDWORD(v64) == 0;
            v67 = v65 + v64;
            v68 = !v66;
            v69 = v67 < v65;
            LODWORD(v61) = 0;
            if ( v69 )
              goto LABEL_88;
            if ( (v68 & 1) != 0 )
              goto LABEL_88;
            v61 = v59 & 0x1FFFFFFFELL;
            v60 = (v59 & 0xFFFFFFFE) + v44;
            v70 = v43 + 4 * v44;
            v71 = v59 & 0x1FFFFFFFELL;
            do
            {
              v72 = v70 + 4;
              v27[v70] = v54;
              v71 -= 2;
              v70 += 8;
              v27[v72] = v54;
            }
            while ( v71 );
            if ( v59 != v61 )
            {
LABEL_88:
              v62 = v43 + 4 * v60;
              v63 = v57 - v61;
              do
              {
                ++v60;
                v27[v62] = v54;
                --v63;
                v62 += 4;
              }
              while ( v63 );
            }
            v44 = v60;
          }
        }
        while ( v44 < v19 );
        if ( ++v43 != 4 )
          continue;
        break;
      }
      if ( v114 >= 3 )
      {
        if ( v114 == 4 )
        {
          v77 = v113;
          v78 = v19;
          v79 = 0;
          do
          {
            v81 = &v27[v79 & 0xFFFFFFFC];
            if ( v81[3] )
            {
              v82 = __ldexpf(1.0, v81[3] - 136);
              LOBYTE(v83) = *v81;
              *&v84 = v82 * v83;
              *v77 = *&v84;
              LOBYTE(v84) = v81[1];
              *&v85 = v82 * v84;
              v77[1] = *&v85;
              LOBYTE(v85) = v81[2];
              v80 = v82 * v85;
            }
            else
            {
              v80 = 0.0;
              *v77 = 0;
            }
            v77[3] = 1.0;
            v77[2] = v80;
            --v78;
            v79 += 4;
            v77 = (v77 + v29);
          }
          while ( v78 );
        }
        else
        {
          v91 = v113;
          v92 = v19;
          v93 = 0;
          do
          {
            v98 = &v27[v93 & 0xFFFFFFFC];
            if ( v98[3] )
            {
              v94 = __ldexpf(1.0, v98[3] - 136);
              LOBYTE(v95) = *v98;
              *&v96 = v94 * v95;
              *v91 = *&v96;
              LOBYTE(v96) = v98[1];
              *&v97 = v94 * v96;
              v91[1] = *&v97;
              LOBYTE(v97) = v98[2];
              v91[2] = v94 * v97;
            }
            else if ( v114 == 3 )
            {
              v91[2] = 0.0;
              *v91 = 0;
            }
            --v92;
            v93 += 4;
            v91 = (v91 + v29);
          }
          while ( v92 );
        }
        goto LABEL_22;
      }
      if ( v114 != 2 )
      {
        v86 = v112;
        v87 = v19;
        v88 = 0;
        while ( 1 )
        {
          v90 = &v27[v88 & 0xFFFFFFFC];
          if ( v90[3] )
          {
            v89 = __ldexpf(1.0, v90[3] - 136) * (0.33333 * (v90[1] + *v90 + v90[2]));
          }
          else
          {
            v89 = 0.0;
            if ( v114 != 1 )
              goto LABEL_116;
          }
          *(v86 - 1) = v89;
LABEL_116:
          --v87;
          v88 += 4;
          v86 = (v86 + v29);
          if ( !v87 )
            goto LABEL_22;
        }
      }
      v73 = v113;
      v74 = v19;
      v75 = 0;
      do
      {
        v76 = &v27[v75 & 0xFFFFFFFC];
        if ( v76[3] )
        {
          *v73 = __ldexpf(1.0, v76[3] - 136) * (0.33333 * (v76[1] + *v76 + v76[2]));
          v73[1] = 1.0;
        }
        else
        {
          *v73 = 0x3F80000000000000LL;
        }
        --v74;
        v75 += 4;
        v73 = (v73 + v29);
      }
      while ( v74 );
LABEL_22:
      v113 = (v113 + v109);
      v26 = v111 + 1;
      v112 = (v112 + v109);
      if ( v111 + 1 == v110 )
        goto LABEL_127;
    }
  }
  for ( i = 0; i < v21; ++i )
  {
    v102 = 0;
    if ( v19 > 0 )
    {
      while ( 1 )
      {
LABEL_151:
        getn(a1, &v115, 4);
        v103 = &v10[i * v22 + v102 * v20];
        if ( !v118 )
        {
          switch ( v20 )
          {
            case 1:
              goto LABEL_158;
            case 2:
              v103[1] = 1.0;
LABEL_158:
              *v103 = 0.0;
              goto LABEL_163;
            case 3:
              goto LABEL_162;
            case 4:
              v103[3] = 1.0;
LABEL_162:
              v103[2] = 0.0;
              *v103 = 0;
              break;
            default:
              goto LABEL_163;
          }
          goto LABEL_163;
        }
        v104 = __ldexpf(1.0, v118 - 136);
        if ( v20 <= 2 )
          break;
        LOBYTE(v105) = v116;
        LOBYTE(v106) = v117;
        *v103 = v104 * v115;
        v103[1] = v104 * v105;
        v103[2] = v104 * v106;
        if ( v20 != 4 )
          goto LABEL_154;
        v103[3] = 1.0;
LABEL_163:
        if ( ++v102 >= v19 )
          goto LABEL_150;
      }
      *v103 = (v104 * 0.33333) * (v116 + v115 + v117);
LABEL_154:
      if ( v20 == 2 )
        v103[1] = 1.0;
      goto LABEL_163;
    }
LABEL_150:
    ;
  }
  return v10;
}
// 2A9D98: conditional instruction was optimized away because %var_480.4<0
// 2A9E18: conditional instruction was optimized away because %var_480.4 is in (==3|>=5)
// 2AA050: conditional instruction was optimized away because w26.4 is in (1..2|<0)
// 2A9CEC: variable 'v83' is possibly undefined
// 2A9DC4: variable 'v95' is possibly undefined
// 2AA0AC: variable 'v105' is possibly undefined
// 2AA0B0: variable 'v106' is possibly undefined
