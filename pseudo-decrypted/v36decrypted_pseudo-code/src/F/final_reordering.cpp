//
// Group: final_reordering
// Total functions: 2
//

//----- (0000000000396884) ----------------------------------------------------
void __fastcall final_reordering(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  _BYTE *v6; // x11
  __int64 v7; // x12
  __int64 v8; // x8
  _BYTE *v9; // x9

  v3 = *(a3 + 152);
  if ( v3 )
  {
    v4 = *(a3 + 168);
    if ( v3 == 1 )
    {
      v5 = 0;
LABEL_7:
      v8 = v3 - v5;
      v9 = (v4 + 20 * v5 + 15);
      do
      {
        --v8;
        *v9 = 0;
        v9 += 20;
      }
      while ( v8 );
      return;
    }
    v5 = v3 & 0xFFFFFFFE;
    v6 = (v4 + 35);
    v7 = v5;
    do
    {
      *(v6 - 20) = 0;
      *v6 = 0;
      v6 += 40;
      v7 -= 2;
    }
    while ( v7 );
    if ( v5 != v3 )
      goto LABEL_7;
  }
}

//----- (00000000008A1D44) ----------------------------------------------------
__int64 __fastcall final_reordering(__int64 result, __int64 a2, __int64 a3)
{
  __int64 v3; // x20
  __int64 v4; // x28
  __int64 v5; // x26
  __int64 v6; // x10
  int v7; // w12
  unsigned int v8; // w4
  unsigned int v9; // w8
  _DWORD *v10; // x17
  unsigned int v11; // w5
  __int64 v12; // x6
  int v13; // w8
  unsigned __int64 v14; // x9
  __int16 *v15; // x10
  __int16 v16; // w11
  int v17; // w11
  _BOOL4 v18; // w15
  unsigned int v19; // w27
  _BYTE *v20; // x8
  unsigned int v21; // w12
  unsigned int v22; // w9
  unsigned __int8 *v23; // x10
  unsigned int v24; // w22
  unsigned int v25; // w13
  __int64 v26; // x9
  unsigned int v27; // w10
  _DWORD *v28; // x12
  __int64 v29; // x11
  __int16 v30; // w12
  unsigned int v31; // w9
  unsigned int v32; // w10
  __int64 v33; // x11
  int v34; // w12
  __int64 v35; // x11
  __int64 v36; // x9
  int v37; // w9
  int v38; // w10
  unsigned int v39; // w25
  unsigned int v40; // w28
  char *v41; // x23
  _BYTE *v42; // x24
  unsigned int v43; // w26
  unsigned int v44; // w19
  _DWORD *v45; // x27
  unsigned int v46; // w21
  unsigned int v47; // w2
  __int64 v48; // x8
  _BYTE *v49; // x9
  __int64 v50; // x9
  unsigned int v51; // w1
  unsigned int v52; // w2
  _BYTE *v53; // x23
  _BYTE *v54; // x1
  int v55; // w8
  unsigned __int64 v56; // x25
  _BYTE *v57; // x9
  unsigned int v58; // w8
  unsigned int v59; // w10
  int v60; // w8
  _DWORD *v61; // x13
  unsigned int v62; // w14
  __int128 *v63; // x24
  int v64; // w11
  unsigned int v65; // w23
  unsigned __int8 *v66; // x12
  int v67; // w13
  _BYTE *v68; // x9
  int v69; // w11
  _DWORD *v70; // x23
  __int64 v71; // x24
  unsigned int v72; // w19
  unsigned int v73; // w21
  unsigned __int64 v74; // x8
  char *v75; // x10
  char v76; // t1
  _BYTE *v77; // x9
  unsigned int v78; // w8
  __int64 v79; // x26
  __int64 v80; // x26
  unsigned int v81; // w19
  _DWORD *v82; // x27
  _BYTE *v83; // x24
  unsigned int v84; // w21
  unsigned int v85; // w21
  __int64 v86; // x9
  unsigned int v87; // w9
  __int64 v88; // x9
  unsigned int v89; // w25
  unsigned int v90; // w21
  unsigned int v91; // w19
  _DWORD *v92; // x27
  unsigned int v93; // w9
  _DWORD *v94; // x23
  int v95; // w8
  unsigned int v96; // w19
  unsigned int v97; // w11
  unsigned int v98; // w19
  unsigned int v99; // w20
  _DWORD *v100; // x27
  unsigned int v101; // w21
  bool v102; // w28
  unsigned int v103; // w24
  _BYTE *v104; // x19
  unsigned int v105; // w9
  unsigned __int64 v106; // x8
  unsigned __int8 *v107; // x9
  int v108; // t1
  unsigned int v109; // [xsp+0h] [xbp-F0h]
  unsigned int v110; // [xsp+0h] [xbp-F0h]
  unsigned int v111; // [xsp+4h] [xbp-ECh]
  __int64 v112; // [xsp+8h] [xbp-E8h]
  unsigned int v113; // [xsp+14h] [xbp-DCh]
  __int64 v115; // [xsp+20h] [xbp-D0h]
  __int64 v116; // [xsp+20h] [xbp-D0h]
  __int64 v117; // [xsp+20h] [xbp-D0h]
  unsigned int v118; // [xsp+2Ch] [xbp-C4h]
  __int64 v119; // [xsp+30h] [xbp-C0h]
  unsigned int v120; // [xsp+38h] [xbp-B8h]
  _BOOL4 v121; // [xsp+3Ch] [xbp-B4h]
  bool v122; // [xsp+3Ch] [xbp-B4h]
  __int128 v123; // [xsp+40h] [xbp-B0h]
  int v124; // [xsp+50h] [xbp-A0h]
  __int128 v125; // [xsp+60h] [xbp-90h]
  int v126; // [xsp+70h] [xbp-80h]
  __int128 v127; // [xsp+80h] [xbp-70h]
  int v128; // [xsp+90h] [xbp-60h]

  v120 = *(a3 + 152);
  if ( v120 )
  {
    v3 = *(a3 + 168);
    v4 = a3;
    v5 = result;
    v6 = 0;
    do
    {
      v7 = v6;
      if ( v120 - 1 == v6 )
        break;
      ++v6;
    }
    while ( *(v3 + 15) == *(v3 + 20LL * (v7 + 1) + 15) );
    v8 = 0;
    v9 = v7 + 1;
    v112 = result;
    while ( 1 )
    {
      v10 = *(v5 + 1064);
      v11 = v9;
      v12 = v3 + 20LL * v8;
      if ( v9 > v8 )
      {
        v13 = v10[3];
        if ( v13 )
        {
          v14 = v11 - v8;
          v15 = (v12 + 12);
          do
          {
            if ( *(v15 - 3) == v13 )
            {
              v16 = *v15;
              if ( (~*v15 & 0x60) == 0 )
              {
                *(v15 + 6) = 4;
                *v15 = v16 & 0xFF9F;
              }
            }
            --v14;
            v15 += 10;
          }
          while ( v14 );
        }
      }
      v17 = v10[24];
      v18 = v17 != 0;
      v19 = v11 - v8;
      if ( v11 > v8 )
        break;
      v25 = v8 + 1;
      if ( v8 + 1 >= v11 )
      {
        v24 = v8;
LABEL_122:
        if ( !v18 )
          goto LABEL_185;
        goto LABEL_123;
      }
      v26 = v8;
      v24 = v8;
LABEL_106:
      v53 = (v3 + 20 * v26);
      if ( v53[19] != 1 || (v53[18] == 15) == ((*(v3 + 20 * v26 + 12) & 0x60) == 32) )
        goto LABEL_122;
      v54 = (v3 + 20LL * v25);
      v55 = *(*v10 + 16LL);
      if ( v55 == 12 )
        goto LABEL_147;
      if ( v25 < v24 )
      {
        LODWORD(v56) = v25;
        v57 = v54 + 18;
        if ( (v54[12] & 0x20) == 0 )
          goto LABEL_113;
        while ( 1 )
        {
          do
          {
            LODWORD(v56) = v56 + 1;
            v57 += 20;
            if ( v24 == v56 )
              goto LABEL_115;
          }
          while ( (*(v57 - 6) & 0x20) != 0 );
LABEL_113:
          if ( ((1 << *v57) & 0x4010) != 0 )
          {
            if ( ((1 << *(v3 + 20LL * v56 + 18)) & 0x4010) != 0 )
              goto LABEL_153;
            break;
          }
        }
      }
LABEL_115:
      if ( v55 == 9 )
      {
        v74 = v24;
        v75 = (v3 + 20LL * v24 + 39);
        do
        {
          if ( v74 >= v11 )
            goto LABEL_147;
          v76 = *v75;
          v75 += 20;
          ++v74;
        }
        while ( ((1 << v76) & 0x5800) == 0 );
        LODWORD(v56) = v74 - 1;
        goto LABEL_164;
      }
      if ( v55 == 5 )
      {
        v58 = v24;
        do
          LODWORD(v56) = v58++;
        while ( v58 < v11 && *(v3 + 20LL * v58 + 19) < 6u );
        if ( v56 < v11 )
          goto LABEL_164;
      }
LABEL_147:
      if ( v25 < v24 )
      {
        LODWORD(v56) = v25;
        v77 = v54 + 18;
        if ( (v54[12] & 0x20) == 0 )
        {
LABEL_151:
          if ( ((1 << *v77) & 0x4010) != 0 )
          {
            if ( ((1 << *(v3 + 20LL * v56 + 18)) & 0x4010) != 0 )
            {
LABEL_153:
              if ( v56 + 1 < v24
                && (*(v3 + 20LL * (v56 + 1) + 12) & 0x20) == 0
                && ((1 << *(v3 + 20LL * (v56 + 1) + 18)) & 0x60) != 0 )
              {
                LODWORD(v56) = v56 + 1;
              }
              goto LABEL_164;
            }
            goto LABEL_157;
          }
        }
        while ( 1 )
        {
          LODWORD(v56) = v56 + 1;
          v77 += 20;
          if ( v24 == v56 )
            break;
          if ( (*(v77 - 6) & 0x20) == 0 )
            goto LABEL_151;
        }
      }
LABEL_157:
      v78 = v11 - 1;
      do
      {
        LODWORD(v56) = v78;
        v79 = v3 + 20LL * v78;
        if ( v78 <= v8 )
          break;
        --v78;
      }
      while ( *(v79 + 19) == 14 );
      if ( hb_options )
      {
        if ( (hb_options & 2) == 0 )
          goto LABEL_162;
      }
      else
      {
        v117 = v12;
        v110 = v19;
        v100 = v10;
        v101 = v8;
        v102 = v18;
        v103 = v11;
        v104 = (v3 + 20LL * v25);
        _hb_options_init();
        LOBYTE(v18) = v102;
        v10 = v100;
        v19 = v110;
        v4 = a3;
        v12 = v117;
        v54 = v104;
        v11 = v103;
        v8 = v101;
        if ( (hb_options & 2) == 0 )
        {
LABEL_162:
          if ( (*(v79 + 12) & 0x20) == 0 && ((1 << *(v3 + 20LL * v56 + 18)) & 0x4010) != 0 )
          {
            v105 = v24 + 1;
            if ( v24 + 1 < v56 )
            {
              v106 = v105;
              v107 = (v3 + 20LL * v105 + 18);
              do
              {
                v108 = *v107;
                v107 += 20;
                ++v106;
                v56 = v56 - (v108 == 7);
              }
              while ( v106 < v56 );
            }
          }
        }
      }
LABEL_164:
      v80 = v12;
      v81 = v19;
      v82 = v10;
      v111 = v11;
      v122 = v18;
      if ( v56 + 1 - v8 >= 2 )
      {
        v83 = v54;
        v84 = v8;
        hb_buffer_t::merge_clusters_impl(v4, v8, v56 + 1);
        v54 = v83;
        v8 = v84;
      }
      v126 = *(v53 + 4);
      v125 = *v53;
      v85 = v8;
      result = __memmove(v53, v54, 20LL * (v56 - v8));
      v86 = v3 + 20LL * v56;
      *(v86 + 16) = v126;
      v11 = v111;
      v12 = v80;
      v5 = v112;
      v8 = v85;
      *v86 = v125;
      v10 = v82;
      v19 = v81;
      if ( !v122 )
        goto LABEL_185;
      v24 -= v24 > v85 && v24 <= v56;
LABEL_123:
      v59 = v24 + 1;
      if ( v24 + 1 < v11 )
      {
        v60 = 0;
        v61 = (v3 + 20LL * v59 + 4);
        v62 = v24 + 1;
        while ( (*v61 & v10[24]) == 0 )
        {
          ++v60;
          ++v62;
          v61 += 5;
          if ( !(v24 - v11 + 1 + v60) )
            goto LABEL_185;
        }
        v63 = (v3 + 20LL * v62);
        if ( (*(v63 + 6) & 0x60) == 0x20 )
        {
          v64 = *(v4 + 116);
          v65 = v24;
          if ( v64 != 1298954605 )
          {
            v65 = v24;
            if ( v64 != 1415671148 )
            {
              v65 = v24;
              if ( v24 > v8 )
              {
                v66 = (v3 + 20LL * (v24 - 1) + 18);
                v65 = v24;
                if ( (*(v3 + 20LL * (v24 - 1) + 12) & 0x20) == 0 )
                  goto LABEL_135;
                do
                {
                  do
                  {
                    --v65;
                    v66 -= 20;
                    if ( v65 <= v8 )
                      goto LABEL_175;
                  }
                  while ( (*(v66 - 6) & 0x20) != 0 );
LABEL_135:
                  v67 = *v66;
                }
                while ( ((1 << v67) & 0x4090) == 0 );
                if ( v59 < v24 + v60 + 1 && v67 == 7 )
                {
                  v68 = (v3 + 20LL * v59 + 18);
                  v69 = v60;
                  while ( *v68 != 7 )
                  {
                    --v69;
                    v68 += 20;
                    if ( !v69 )
                      goto LABEL_175;
                  }
                  --v65;
                }
              }
            }
          }
LABEL_175:
          v109 = v19;
          v116 = v12;
          if ( v65 > v8 )
          {
            v88 = v65 - 1;
            if ( (*(v3 + 20LL * v88 + 12) & 0x20) == 0
              && v65 < v11
              && ((1 << *(v3 + 20 * v88 + 18)) & 0x4010) != 0
              && (*(v3 + 20LL * v65 + 12) & 0x20) == 0
              && ((1 << *(v3 + 20LL * v65 + 18)) & 0x60) != 0 )
            {
              ++v65;
            }
          }
          v89 = v24 - v65 + v60;
          v90 = v11;
          v91 = v8;
          v92 = v10;
          if ( v89 < 0xFFFFFFFE )
            hb_buffer_t::merge_clusters_impl(v4, v65, v24 + v60 + 2);
          v93 = v65 + 1;
          v94 = (v3 + 20LL * v65);
          v124 = *(v63 + 4);
          v123 = *v63;
          result = __memmove((v3 + 20LL * v93), v94, 20LL * (v89 + 1));
          v10 = v92;
          v19 = v109;
          v12 = v116;
          *v94 = v123;
          v94[4] = v124;
          v8 = v91;
          v11 = v90;
        }
      }
LABEL_185:
      if ( *(v12 + 19) == 2 && (!v8 || ((1 << *(v3 + 20LL * (v8 - 1) + 16)) & 0x1FFE) == 0) )
        *(v3 + 20LL * v8 + 4) |= v10[32];
      if ( hb_options )
      {
        if ( (hb_options & 2) != 0 )
          goto LABEL_191;
      }
      else
      {
        v98 = v8;
        v99 = v11;
        result = _hb_options_init();
        v11 = v99;
        v8 = v98;
        if ( (hb_options & 2) != 0 )
        {
LABEL_191:
          v95 = *(v5 + 4);
          if ( v95 != 1399418472 && v95 != 1415671148 && v19 >= 2 )
          {
            v96 = v11;
            result = hb_buffer_t::merge_clusters_impl(v4, v8, v11);
            v11 = v96;
          }
        }
      }
      v3 = *(v4 + 168);
      v97 = v11 + 1;
      do
      {
        v9 = v97;
        if ( v97 >= *(v4 + 152) )
          break;
        ++v97;
      }
      while ( *(v3 + 20LL * v11 + 15) == *(v3 + 20LL * v9 + 15) );
      v8 = v11;
      if ( v11 >= v120 )
        return result;
    }
    v20 = (v12 + 19);
    result = v8;
    v21 = v8 + 1;
    v22 = v19 - 2;
    v23 = (v12 + 19);
    v24 = v8;
    while ( *v23 < 4u )
    {
      ++v24;
      v23 += 20;
      ++v21;
      --v22;
      if ( v11 == v24 )
      {
        v24 = v11;
        goto LABEL_61;
      }
    }
    if ( v17 )
    {
      v27 = v24 + 1;
      if ( v24 + 1 >= v11 )
      {
        v18 = 1;
      }
      else
      {
        v28 = (v3 + 20LL * v21 + 4);
        while ( (*v28 & v17) == 0 )
        {
          ++v27;
          v28 += 5;
          --v22;
          if ( v11 == v27 )
            goto LABEL_40;
        }
        v29 = v27;
        v30 = *(v3 + 20LL * v27 + 12);
        if ( (v30 & 0x70) != 0x30 )
        {
          if ( v11 > v27 )
          {
            if ( (v30 & 0x20) == 0 )
            {
              while ( 1 )
              {
                if ( ((1 << *(v3 + 20LL * v27 + 18)) & 0x4010) == 0 )
                  goto LABEL_38;
                if ( !v22 )
                  break;
                ++v27;
                --v22;
                if ( (*(v3 + 20LL * v27 + 12) & 0x20) != 0 )
                  goto LABEL_38;
              }
              v27 = v11;
            }
LABEL_38:
            v29 = v27;
          }
          v18 = 0;
          *(v3 + 20 * v29 + 19) = 4;
          v24 = v27;
        }
      }
    }
    else
    {
      v18 = 0;
    }
LABEL_40:
    if ( *(v4 + 116) == 1298954605 )
    {
      v31 = v24 + 1;
      if ( v24 + 1 < v11 )
      {
        do
        {
          if ( v31 < v11 )
          {
            while ( (*(v3 + 20LL * v31 + 12) & 0x20) == 0 && ((1 << *(v3 + 20LL * v31 + 18)) & 0x60) != 0 )
            {
              if ( v11 == ++v31 )
                goto LABEL_58;
            }
          }
          if ( v31 == v11 || (*(v3 + 20LL * v31 + 12) & 0x20) != 0 || ((1 << *(v3 + 20LL * v31 + 18)) & 0x4010) == 0 )
            break;
          do
          {
            v32 = v31++;
            if ( v31 >= v11 || (*(v3 + 20LL * v31 + 12) & 0x20) != 0 )
              goto LABEL_43;
            v33 = v3 + 20LL * v31;
            v34 = 1 << *(v33 + 18);
          }
          while ( (v34 & 0x60) != 0 );
          if ( (v34 & 0x31806) != 0 )
          {
            v35 = v33 + 16;
            if ( *(v35 + 3) == 8 )
            {
              v24 = v31;
              *(v35 + 3) = 4;
            }
          }
LABEL_43:
          v31 = v32 + 2;
        }
        while ( v32 + 2 < v11 );
      }
    }
LABEL_58:
    v18 = v18;
    if ( v24 > v8 )
      v24 -= *(v3 + 20LL * v24 + 19) > 4u;
    if ( v24 == v11 )
    {
LABEL_61:
      if ( v24 > v8 )
      {
        v36 = v11 - 1;
        v24 = v11;
        if ( (*(v3 + 20LL * v36 + 12) & 0x20) != 0 )
        {
LABEL_71:
          v119 = v8;
          v121 = v18;
          v118 = v8 + 1;
          if ( v8 + 1 >= v11 || v24 <= v8 )
            goto LABEL_105;
          v37 = *(v4 + 116);
          if ( v24 == v11 )
            v38 = -2;
          else
            v38 = -1;
          v39 = v38 + v24;
          if ( v37 == 1298954605 || v37 == 1415671148 )
            goto LABEL_78;
          if ( v39 > v8 )
          {
            v49 = (v3 + 20LL * v39 + 18);
            if ( (*(v3 + 20LL * v39 + 12) & 0x20) == 0 )
              goto LABEL_93;
            while ( 1 )
            {
              --v39;
              v49 -= 20;
              if ( v39 <= v8 )
                break;
              if ( (*(v49 - 6) & 0x20) == 0 )
              {
LABEL_93:
                if ( ((1 << *v49) & 0x4090) != 0 )
                  break;
              }
            }
          }
          if ( (*(v3 + 20LL * v39 + 12) & 0x20) != 0 )
            goto LABEL_97;
          v50 = v3 + 20LL * v39;
          if ( ((1 << *(v50 + 18)) & 0x4010) == 0 || *(v50 + 19) == 2 )
            goto LABEL_97;
          v87 = v39 + 1;
          if ( v39 + 1 >= v11 || (*(v3 + 20LL * v87 + 12) & 0x20) != 0 )
          {
LABEL_78:
            if ( v39 <= v8 )
              goto LABEL_97;
          }
          else
          {
            if ( ((1 << *(v3 + 20LL * v87 + 18)) & 0x60) != 0 )
              ++v39;
            if ( v39 <= v8 )
              goto LABEL_97;
          }
          if ( *(v3 + 20LL * v39 + 19) != 2 )
          {
            v40 = 1 - v39;
            v41 = (v3 + 20LL * v39);
            v42 = (v3 + 20LL * (v39 - 1));
            v43 = v39;
            v113 = v8;
            v115 = v3 + 20LL * v8;
            do
            {
              --v39;
              if ( v42[19] == 2 )
              {
                v44 = v19;
                v45 = v10;
                v24 -= v24 <= v43 && v39 < v24;
                v128 = *(v42 + 4);
                v127 = *v42;
                v46 = v11;
                result = __memmove(v42, v41, 20LL * (v43 + v40));
                if ( v24 + 1 <= v46 )
                  v47 = v24 + 1;
                else
                  v47 = v46;
                v11 = v46;
                v48 = v3 + 20LL * v43;
                *v48 = v127;
                *(v48 + 16) = v128;
                if ( v47 - v43 >= 2 )
                {
                  result = hb_buffer_t::merge_clusters_impl(a3, v43, v47);
                  v11 = v46;
                }
                v8 = v113;
                v12 = v115;
                --v43;
                v10 = v45;
                v19 = v44;
              }
              v41 -= 20;
              ++v40;
              v42 -= 20;
            }
            while ( v39 > v8 );
LABEL_105:
            v25 = v118;
            v4 = a3;
            v5 = v112;
            v18 = v121;
            v26 = v119;
            if ( v118 >= v11 )
              goto LABEL_122;
            goto LABEL_106;
          }
LABEL_97:
          v51 = v8;
          while ( *v20 != 2 )
          {
            ++v51;
            v20 += 20;
            if ( v24 == v51 )
              goto LABEL_105;
          }
          if ( v24 + 1 <= v11 )
            v52 = v24 + 1;
          else
            v52 = v11;
          if ( v52 - v51 >= 2 )
          {
            v70 = v10;
            v71 = v3 + 20LL * v8;
            v72 = v8;
            v73 = v11;
            result = hb_buffer_t::merge_clusters_impl(v4, v51, v52);
            v5 = v112;
            v18 = v121;
            v26 = v119;
            v25 = v118;
            v11 = v73;
            v8 = v72;
            v12 = v71;
            v10 = v70;
            goto LABEL_106;
          }
          goto LABEL_105;
        }
        if ( *(v3 + 20 * v36 + 18) == 6 )
          v24 = v11 - 1;
        else
          v24 = v11;
      }
    }
    if ( v24 < v11 && v24 > v8 )
    {
      do
      {
        if ( (*(v3 + 20LL * v24 + 12) & 0x20) != 0 )
          break;
        if ( ((1 << *(v3 + 20LL * v24 + 18)) & 0x4018) == 0 )
          break;
        --v24;
      }
      while ( v24 > v8 );
    }
    goto LABEL_71;
  }
  return result;
}
