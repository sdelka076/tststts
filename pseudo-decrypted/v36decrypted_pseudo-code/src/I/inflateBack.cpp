//
// Group: inflateBack
// Total functions: 1
//

//----- (00000000002AB3DC) ----------------------------------------------------
__int64 __fastcall _inflateBack(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64, unsigned __int8 **),
        __int64 a3,
        unsigned int (__fastcall *a4)(__int64, _OWORD *, _QWORD),
        __int64 a5)
{
  __int64 v5; // x28
  __int64 v6; // x23
  __int64 v7; // x19
  unsigned int v9; // w20
  __int64 result; // x0
  _BYTE *v11; // x25
  unsigned int v12; // w26
  unsigned __int64 v13; // x21
  unsigned __int64 v14; // x22
  _DWORD **v15; // x27
  int i; // w8
  int *v17; // x8
  int v18; // w9
  char v19; // w8
  unsigned __int8 *v20; // x8
  unsigned __int64 v21; // x8
  unsigned __int8 *v22; // x8
  unsigned __int64 v23; // x8
  unsigned int v24; // w19
  unsigned int v25; // w8
  size_t v26; // x27
  int v27; // w8
  bool v28; // zf
  unsigned int v29; // w9
  unsigned int v30; // w10
  unsigned int v31; // w11
  unsigned int v32; // w8
  unsigned int v33; // w9
  unsigned __int8 *v34; // x10
  char v35; // w11
  unsigned int v36; // w10
  __int16 v37; // w11
  const char *v38; // x8
  unsigned __int8 *v39; // x8
  unsigned __int64 v40; // x8
  __int64 v41; // x9
  unsigned __int16 *v42; // x11
  unsigned __int64 v43; // x12
  __int64 v44; // x13
  unsigned int v45; // t1
  __int64 v46; // x9
  int *v47; // x8
  unsigned int v48; // w2
  int v49; // w8
  char *v50; // x5
  __int64 v51; // x9
  int v52; // w9
  __int64 v53; // x8
  __int64 v54; // x10
  unsigned __int64 v55; // x27
  unsigned __int8 *v56; // x10
  unsigned int v57; // w8
  unsigned __int64 v58; // x19
  unsigned __int8 *v59; // x8
  unsigned __int64 v60; // x8
  unsigned __int64 v61; // x19
  unsigned __int8 *v62; // x8
  unsigned __int64 v63; // x8
  unsigned __int64 v64; // x19
  unsigned __int8 *v65; // x8
  unsigned __int64 v66; // x8
  int v67; // w10
  unsigned int v68; // w8
  unsigned int v69; // w10
  int v70; // w8
  int v71; // w10
  unsigned int v72; // w13
  unsigned int v73; // w9
  unsigned int v74; // w11
  unsigned int v75; // w12
  unsigned int v76; // w10
  int16x8_t v77; // q0
  int v78; // w15
  __int64 v79; // x16
  unsigned int v80; // w2
  __int64 v81; // x9
  unsigned __int8 *v82; // x8
  unsigned int v83; // w1
  int v84; // w9
  __int64 v85; // x8
  unsigned __int8 *v86; // x10
  unsigned __int64 v87; // x27
  unsigned __int8 *v88; // x10
  int v89; // w9
  int v90; // w19
  int v91; // w11
  unsigned __int64 v92; // x9
  int v93; // w10
  int v94; // w23
  unsigned __int8 *v95; // x8
  unsigned int v96; // w8
  unsigned __int8 *v97; // x9
  unsigned __int64 v98; // x9
  int v99; // w9
  int v100; // w9
  int v101; // w9
  __int64 v102; // x8
  _BYTE *v103; // x10
  unsigned __int64 v104; // x19
  unsigned __int8 *v105; // x10
  unsigned __int16 *v106; // x9
  char v107; // w10
  unsigned int v108; // w27
  int v109; // w11
  __int64 v110; // x10
  int v111; // w9
  int v112; // w23
  unsigned __int8 *v113; // x9
  char *v114; // x8
  unsigned int v115; // w8
  unsigned __int8 *v116; // x9
  unsigned __int64 v117; // x9
  int v118; // w9
  unsigned int v119; // w8
  unsigned int v120; // w9
  const char *v121; // x8
  _OWORD *v122; // x27
  __int64 v123; // x9
  unsigned int v124; // w10
  unsigned int v125; // w8
  int v126; // w12
  __int64 v127; // x11
  int v128; // w8
  int v129; // w9
  __int64 v130; // x10
  __int64 v131; // x12
  char *v132; // x9
  int v133; // w10
  char v134; // t1
  __int64 v135; // x14
  __int128 v136; // q1
  unsigned int v137; // w8
  unsigned __int8 *v138; // x8
  __int64 v139; // [xsp+0h] [xbp-D0h]
  unsigned __int16 *v140; // [xsp+28h] [xbp-A8h]
  unsigned int *v141; // [xsp+30h] [xbp-A0h]
  __int64 v142; // [xsp+38h] [xbp-98h]
  char *v145; // [xsp+50h] [xbp-80h]
  int *v146; // [xsp+58h] [xbp-78h]
  unsigned __int8 *v148; // [xsp+78h] [xbp-58h] BYREF

  if ( !a1 )
    return 4294967294LL;
  v5 = *(a1 + 56);
  v6 = a1;
  if ( !v5 )
    return 4294967294LL;
  *(a1 + 48) = 0;
  v7 = a3;
  *(v5 + 8) = &unk_3F3F;
  *(v5 + 64) = 0;
  v146 = (v5 + 8);
  v148 = *a1;
  if ( v148 )
    v9 = *(a1 + 8);
  else
    v9 = 0;
  v142 = v5 + 1368;
  v141 = (v5 + 120);
  v140 = (v5 + 152);
  v145 = (v5 + 792);
  v11 = *(v5 + 72);
  v12 = *(v5 + 60);
  v13 = 0;
  LODWORD(v14) = 0;
  v15 = (v5 + 144);
  for ( i = 16191; ; i = *v146 )
  {
LABEL_8:
    while ( 2 )
    {
      result = 4294967293LL;
      switch ( i )
      {
        case 16191:
          if ( !*(v5 + 12) )
          {
            if ( v14 <= 2 )
            {
              if ( !v9 )
              {
                v9 = a2(v7, &v148);
                if ( !v9 )
                {
LABEL_227:
                  v148 = 0;
                  goto LABEL_228;
                }
              }
              v39 = v148++;
              v13 += *v39 << v14;
            }
            *(v5 + 12) = v13 & 1;
            __asm { BR              X10 }
          }
          v13 >>= v14 & 7;
          LODWORD(v14) = v14 - (v14 & 7);
          v17 = (v5 + 8);
          v18 = 16208;
          goto LABEL_67;
        case 16193:
          v19 = v14 & 7;
          LODWORD(v14) = v14 - (v14 & 7);
          v13 >>= v19;
          if ( v14 > 0x1F )
            goto LABEL_23;
          v14 = v14;
          if ( v9 )
            goto LABEL_13;
LABEL_15:
          v9 = a2(v7, &v148);
          if ( !v9 )
            goto LABEL_227;
LABEL_13:
          while ( 1 )
          {
            v20 = v148;
            --v9;
            ++v148;
            v21 = *v20 << v14;
            v14 += 8LL;
            v13 += v21;
            if ( v14 >= 0x20 )
              break;
            if ( !v9 )
              goto LABEL_15;
          }
LABEL_23:
          if ( ((v13 >> 16) ^ 0xFFFF) != v13 )
          {
            v38 = "invalid stored block lengths";
            goto LABEL_66;
          }
          v24 = v13;
          *(v5 + 92) = v13;
          if ( !v13 )
          {
LABEL_68:
            v47 = (v5 + 8);
            v13 = 0;
            LODWORD(v14) = 0;
            goto LABEL_157;
          }
          if ( !v9 )
          {
LABEL_35:
            v9 = a2(a3, &v148);
            if ( v9 )
              goto LABEL_36;
            goto LABEL_227;
          }
LABEL_36:
          while ( 1 )
          {
            if ( !v12 )
            {
              v12 = *(v5 + 60);
              v11 = *(v5 + 72);
              *(v5 + 64) = v12;
              if ( a4(a5, v11, v12) )
                goto LABEL_228;
            }
            if ( v24 <= v9 )
              v25 = v24;
            else
              v25 = v9;
            if ( v25 <= v12 )
              v26 = v25;
            else
              v26 = v12;
            __memcpy(v11, v148, v26);
            v9 -= v26;
            v12 -= v26;
            v11 += v26;
            v148 += v26;
            v27 = *(v5 + 92);
            v24 = v27 - v26;
            v28 = v27 == v26;
            v15 = (v5 + 144);
            *(v5 + 92) = v24;
            if ( v28 )
              goto LABEL_68;
            if ( !v9 )
              goto LABEL_35;
          }
        case 16196:
          if ( v14 > 0xD )
            goto LABEL_39;
          v14 = v14;
          if ( v9 )
            goto LABEL_19;
          break;
        case 16200:
          goto LABEL_126;
        case 16208:
          v137 = *(v5 + 60);
          if ( v137 <= v12 )
          {
            result = 1;
          }
          else if ( a4(a5, *(v5 + 72), v137 - v12) )
          {
            result = 4294967291LL;
          }
          else
          {
            result = 1;
          }
          goto LABEL_229;
        case 16209:
          goto LABEL_229;
        default:
          result = 4294967294LL;
          goto LABEL_229;
      }
LABEL_21:
      v9 = a2(v7, &v148);
      if ( !v9 )
        goto LABEL_227;
LABEL_19:
      while ( 1 )
      {
        v22 = v148;
        --v9;
        ++v148;
        v23 = *v22 << v14;
        v14 += 8LL;
        v13 += v23;
        if ( v14 >= 0xE )
          break;
        if ( !v9 )
          goto LABEL_21;
      }
LABEL_39:
      v29 = (v13 >> 5) & 0x1F;
      v30 = (v13 >> 10) & 0xF;
      v31 = (v13 & 0x1F) + 257;
      v13 >>= 14;
      v32 = v30 + 4;
      LODWORD(v14) = v14 - 14;
      *(v5 + 128) = v30 + 4;
      *(v5 + 132) = v31;
      *(v5 + 136) = v29 + 1;
      if ( v31 > 0x11E || v29 >= 0x1E )
      {
        v38 = "too many length or distance symbols";
        goto LABEL_66;
      }
      v33 = 0;
      *(v5 + 140) = 0;
      if ( v14 <= 2 )
      {
LABEL_46:
        if ( !v9 )
        {
          v9 = a2(v7, &v148);
          if ( !v9 )
            goto LABEL_227;
          v33 = *(v5 + 140);
          v32 = *(v5 + 128);
        }
        v34 = v148;
        --v9;
        ++v148;
        v35 = v14;
        LODWORD(v14) = v14 + 8;
        v13 += *v34 << v35;
      }
      while ( 1 )
      {
        v36 = v33 + 1;
        *(v5 + 140) = v33 + 1;
        v37 = v13 & 7;
        v13 >>= 3;
        *(v5 + 2LL * inflateBack_order[v33] + 152) = v37;
        LODWORD(v14) = v14 - 3;
        v33 = v36;
        if ( v36 >= v32 )
          break;
        if ( v14 <= 2 )
          goto LABEL_46;
      }
      if ( v36 <= 0x12 )
      {
        v40 = v36;
        v41 = 19LL - v36;
        if ( v41 == 1 || v36 == 19 )
          goto LABEL_233;
        v40 = (v41 & 0xFFFFFFFFFFFFFFFELL) + v36;
        v42 = &inflateBack_order[v36 + 1];
        v43 = v41 & 0xFFFFFFFFFFFFFFFELL;
        do
        {
          v44 = *(v42 - 1);
          v45 = *v42;
          v42 += 2;
          v43 -= 2LL;
          *(v5 + 152 + 2 * v44) = 0;
          *(v5 + 152 + 2LL * v45) = 0;
        }
        while ( v43 );
        if ( v41 != (v41 & 0xFFFFFFFFFFFFFFFELL) )
        {
LABEL_233:
          do
          {
            v46 = inflateBack_order[v40++];
            *(v5 + 2 * v46 + 152) = 0;
          }
          while ( v40 != 19 );
        }
        *(v5 + 140) = 19;
      }
      *(v5 + 144) = v142;
      *(v5 + 104) = v142;
      *(v5 + 120) = 7;
      if ( _inflate_table(0, v140, 0x13u, v15, v141, v145) )
      {
        v38 = "invalid code lengths set";
        goto LABEL_66;
      }
      v48 = *(v5 + 132);
      v49 = *(v5 + 136);
      *(v5 + 140) = 0;
      if ( v49 + v48 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v52 = *(v5 + 120);
            v53 = *(v5 + 104);
            v54 = v53 + 4LL * (v13 & ~(-1 << v52));
            LODWORD(v55) = *(v54 + 1);
            if ( v14 < v55 )
            {
              v14 = v14;
              if ( !v9 )
                goto LABEL_79;
              while ( 1 )
              {
                v56 = v148;
                --v9;
                ++v148;
                v13 += *v56 << v14;
                v54 = v53 + 4LL * (v13 & ~(-1 << v52));
                v55 = *(v54 + 1);
                v14 += 8LL;
                if ( v14 >= v55 )
                  break;
                if ( !v9 )
                {
LABEL_79:
                  v9 = a2(v7, &v148);
                  if ( !v9 )
                    goto LABEL_227;
                  v53 = *(v5 + 104);
                  v52 = *(v5 + 120);
                }
              }
            }
            v57 = *(v54 + 2);
            v50 = (v5 + 792);
            if ( v57 > 0xF )
              break;
            v51 = *(v5 + 140);
            v13 >>= v55;
            LODWORD(v14) = v14 - v55;
            v15 = (v5 + 144);
            *(v5 + 140) = v51 + 1;
            *(v5 + 2 * v51 + 152) = v57;
            v48 = *(v5 + 132);
            if ( v51 + 1 >= *(v5 + 136) + v48 )
              goto LABEL_71;
          }
          if ( v57 == 16 )
            break;
          if ( v57 != 17 )
          {
            v64 = (v55 + 7);
            if ( v14 < v64 )
            {
              v14 = v14;
              if ( !v9 )
                goto LABEL_100;
              while ( 1 )
              {
                v65 = v148;
                --v9;
                ++v148;
                v66 = *v65 << v14;
                v14 += 8LL;
                v13 += v66;
                if ( v14 >= v64 )
                  break;
                if ( !v9 )
                {
LABEL_100:
                  v9 = a2(a3, &v148);
                  if ( !v9 )
                    goto LABEL_227;
                }
              }
            }
            v7 = a3;
            v71 = (v13 >> v55) & 0x7F;
            v68 = 0;
            v13 = v13 >> v55 >> 7;
            v69 = v71 + 11;
            LODWORD(v14) = v14 - v55 - 7;
            goto LABEL_106;
          }
          v58 = (v55 + 3);
          if ( v14 < v58 )
          {
            v14 = v14;
            if ( !v9 )
            {
LABEL_88:
              v9 = a2(a3, &v148);
              if ( !v9 )
                goto LABEL_227;
            }
            while ( 1 )
            {
              v59 = v148;
              --v9;
              ++v148;
              v60 = *v59 << v14;
              v14 += 8LL;
              v13 += v60;
              if ( v14 >= v58 )
                break;
              if ( !v9 )
                goto LABEL_88;
            }
          }
          v7 = a3;
          v67 = (v13 >> v55) & 7;
          v68 = 0;
          v13 = v13 >> v55 >> 3;
          v69 = v67 + 3;
          LODWORD(v14) = v14 - v55 - 3;
LABEL_106:
          v72 = *(v5 + 140);
          v48 = *(v5 + 132);
          v15 = (v5 + 144);
          v73 = *(v5 + 136) + v48;
          if ( v72 + v69 > v73 )
          {
            v38 = "invalid bit length repeat";
LABEL_66:
            *(v6 + 48) = v38;
            v17 = (v5 + 8);
            v18 = 16209;
LABEL_67:
            *v17 = v18;
            i = v18;
            goto LABEL_8;
          }
          if ( v69 > 0xF && v69 - 1 <= ~v72 )
          {
            v74 = v72 + (v69 & 0xF0);
            v75 = v69 - (v69 & 0xF0);
            v77 = vdupq_n_s16(v68);
            v78 = v69 & 0xF0;
            do
            {
              v79 = v5 + 2LL * v72;
              v78 -= 16;
              v72 += 16;
              *(v79 + 152) = v77;
              *(v79 + 168) = v77;
            }
            while ( v78 );
            if ( v69 == (v69 & 0xF0) )
              goto LABEL_112;
          }
          else
          {
            v74 = *(v5 + 140);
            v75 = v69;
          }
          v76 = v74;
          do
          {
            v74 = v76 + 1;
            --v75;
            *(v5 + 2LL * v76++ + 152) = v68;
          }
          while ( v75 );
LABEL_112:
          v50 = (v5 + 792);
          *(v5 + 140) = v74;
          if ( v74 >= v73 )
            goto LABEL_71;
        }
        v61 = (v55 + 2);
        if ( v14 < v61 )
        {
          v14 = v14;
          if ( !v9 )
            goto LABEL_94;
          while ( 1 )
          {
            v62 = v148;
            --v9;
            ++v148;
            v63 = *v62 << v14;
            v14 += 8LL;
            v13 += v63;
            if ( v14 >= v61 )
              break;
            if ( !v9 )
            {
LABEL_94:
              v9 = a2(a3, &v148);
              if ( !v9 )
                goto LABEL_227;
            }
          }
        }
        v70 = *(v5 + 140);
        v7 = a3;
        v13 >>= v55;
        LODWORD(v14) = v14 - v55;
        if ( !v70 )
        {
          v121 = "invalid bit length repeat";
          goto LABEL_197;
        }
        v68 = *(v5 + 2LL * (v70 - 1) + 152);
        v69 = (v13 & 3) + 3;
        v13 >>= 2;
        LODWORD(v14) = v14 - 2;
        goto LABEL_106;
      }
      v50 = (v5 + 792);
LABEL_71:
      if ( *v146 == 16209 )
      {
        i = *v146;
        continue;
      }
      break;
    }
    if ( !*(v5 + 664) )
    {
      v38 = "invalid code -- missing end-of-block";
      goto LABEL_66;
    }
    *(v5 + 144) = v142;
    *(v5 + 104) = v142;
    *(v5 + 120) = 9;
    if ( _inflate_table(1, v140, v48, v15, v141, v50) )
    {
      v38 = "invalid literal/lengths set";
      goto LABEL_66;
    }
    v81 = *(v5 + 132);
    v80 = *(v5 + 136);
    *(v5 + 112) = *(v5 + 144);
    *(v5 + 124) = 6;
    if ( _inflate_table(2, (v5 + 2 * v81 + 152), v80, v15, (v5 + 124), v145) )
    {
      v38 = "invalid distances set";
      goto LABEL_66;
    }
    *v146 = 16200;
LABEL_126:
    if ( v12 < 0x102 || v9 <= 5 )
      break;
    *(v6 + 24) = v11;
    *(v6 + 32) = v12;
    v82 = v148;
    *(v6 + 8) = v9;
    *v6 = v82;
    v83 = *(v5 + 60);
    LODWORD(v82) = *(v5 + 64);
    *(v5 + 80) = v13;
    *(v5 + 88) = v14;
    if ( v82 < v83 )
      *(v5 + 64) = v83 - v12;
    _inflate_fast(v6, v83);
    v11 = *(v6 + 24);
    v12 = *(v6 + 32);
    v148 = *v6;
    v9 = *(v6 + 8);
    v13 = *(v5 + 80);
    LODWORD(v14) = *(v5 + 88);
  }
  v84 = *(v5 + 120);
  v85 = *(v5 + 104);
  v86 = (v85 + 4LL * (v13 & ~(-1 << v84)));
  LODWORD(v87) = v86[1];
  if ( v14 < v87 )
  {
    v14 = v14;
    if ( !v9 )
      goto LABEL_135;
    while ( 1 )
    {
      v88 = v148;
      --v9;
      ++v148;
      v13 += *v88 << v14;
      v86 = (v85 + 4LL * (v13 & ~(-1 << v84)));
      v87 = v86[1];
      v14 += 8LL;
      if ( v14 >= v87 )
        break;
      if ( !v9 )
      {
LABEL_135:
        v9 = a2(v7, &v148);
        if ( !v9 )
          goto LABEL_227;
        v85 = *(v5 + 104);
        v84 = *(v5 + 120);
      }
    }
  }
  v89 = *v86;
  v90 = *(v86 + 1);
  if ( *v86 && (v89 & 0xF0) == 0 )
  {
    v91 = -1 << (v87 + v89);
    v92 = ((v13 & ~v91) >> v87) + v90;
    v93 = *(v85 + 4LL * v92 + 1);
    if ( v87 + v93 > v14 )
    {
      v139 = v6;
      v94 = ~v91;
      if ( !v9 )
        goto LABEL_143;
      while ( 1 )
      {
        v92 = v148;
        --v9;
        ++v148;
        v13 += *v92 << v14;
        LODWORD(v92) = ((v13 & v94) >> v87) + v90;
        v93 = *(v85 + 4LL * v92 + 1);
        LODWORD(v14) = v14 + 8;
        if ( v87 + v93 <= v14 )
          break;
        if ( !v9 )
        {
LABEL_143:
          v9 = a2(a3, &v148);
          if ( !v9 )
          {
LABEL_226:
            v6 = v139;
            goto LABEL_227;
          }
          v85 = *(v5 + 104);
        }
      }
      v6 = v139;
      v92 = v92;
    }
    v95 = (v85 + 4 * v92);
    v90 = *(v95 + 1);
    v89 = *v95;
    v13 >>= v87;
    LODWORD(v14) = v14 - v87;
    LODWORD(v87) = v93;
  }
  v47 = (v5 + 8);
  v13 >>= v87;
  LODWORD(v14) = v14 - v87;
  *(v5 + 92) = v90;
  if ( v89 )
  {
    v15 = (v5 + 144);
    if ( (v89 & 0x20) == 0 )
    {
      if ( (v89 & 0x40) == 0 )
      {
        v96 = v89 & 0xF;
        *(v5 + 100) = v96;
        if ( (v89 & 0xF) != 0 )
        {
          if ( v14 < v96 )
          {
            if ( !v9 )
              goto LABEL_155;
            while ( 1 )
            {
              v97 = v148;
              --v9;
              ++v148;
              v98 = *v97 << v14;
              LODWORD(v14) = v14 + 8;
              v13 += v98;
              if ( v14 >= v96 )
                break;
              if ( !v9 )
              {
LABEL_155:
                v9 = a2(a3, &v148);
                if ( !v9 )
                  goto LABEL_227;
                v96 = *(v5 + 100);
              }
            }
            v90 = *(v5 + 92);
          }
          v100 = v13 & ~(-1 << v96);
          v13 >>= v96;
          LODWORD(v14) = v14 - v96;
          *(v5 + 92) = v90 + v100;
        }
        v101 = *(v5 + 124);
        v102 = *(v5 + 112);
        v103 = (v102 + 4LL * (v13 & ~(-1 << v101)));
        LODWORD(v104) = v103[1];
        if ( v14 < v104 )
        {
          v14 = v14;
          if ( !v9 )
            goto LABEL_170;
          while ( 1 )
          {
            v105 = v148;
            --v9;
            ++v148;
            v13 += *v105 << v14;
            v103 = (v102 + 4LL * (v13 & ~(-1 << v101)));
            v104 = v103[1];
            v14 += 8LL;
            if ( v14 >= v104 )
              break;
            if ( !v9 )
            {
LABEL_170:
              v9 = a2(a3, &v148);
              if ( !v9 )
                goto LABEL_227;
              v102 = *(v5 + 112);
              v101 = *(v5 + 124);
            }
          }
        }
        v106 = (v103 + 2);
        v107 = *v103;
        v108 = *v106;
        if ( (v107 & 0xF0) == 0 )
        {
          v109 = -1 << (v104 + v107);
          v110 = ((v13 & ~v109) >> v104) + v108;
          v111 = *(v102 + 4LL * v110 + 1);
          if ( v104 + v111 > v14 )
          {
            v139 = v6;
            v112 = ~v109;
            if ( !v9 )
              goto LABEL_177;
            while ( 1 )
            {
              v113 = v148;
              --v9;
              ++v148;
              v13 += *v113 << v14;
              LODWORD(v110) = ((v13 & v112) >> v104) + v108;
              v111 = *(v102 + 4LL * v110 + 1);
              LODWORD(v14) = v14 + 8;
              if ( v104 + v111 <= v14 )
                break;
              if ( !v9 )
              {
LABEL_177:
                v9 = a2(a3, &v148);
                if ( !v9 )
                  goto LABEL_226;
                v102 = *(v5 + 112);
              }
            }
            v6 = v139;
            v110 = v110;
          }
          v114 = (v102 + 4 * v110);
          v108 = *(v114 + 1);
          v107 = *v114;
          v13 >>= v104;
          LODWORD(v14) = v14 - v104;
          LODWORD(v104) = v111;
        }
        v13 >>= v104;
        LODWORD(v14) = v14 - v104;
        if ( (v107 & 0x40) != 0 )
        {
          *(v6 + 48) = "invalid distance code";
          v7 = a3;
          v15 = (v5 + 144);
          *v146 = 16209;
          i = 16209;
          goto LABEL_8;
        }
        v115 = v107 & 0xF;
        *(v5 + 96) = v108;
        *(v5 + 100) = v115;
        v7 = a3;
        if ( (v107 & 0xF) != 0 )
        {
          if ( v14 < v115 )
          {
            do
            {
              if ( !v9 )
              {
                v9 = a2(a3, &v148);
                if ( !v9 )
                  goto LABEL_227;
                v115 = *(v5 + 100);
              }
              v116 = v148;
              --v9;
              ++v148;
              v117 = *v116 << v14;
              LODWORD(v14) = v14 + 8;
              v13 += v117;
            }
            while ( v14 < v115 );
            v108 = *(v5 + 96);
          }
          v118 = v13 & ~(-1 << v115);
          v13 >>= v115;
          v108 += v118;
          LODWORD(v14) = v14 - v115;
          *(v5 + 96) = v108;
        }
        v119 = *(v5 + 60);
        if ( *(v5 + 64) >= v119 )
          v120 = 0;
        else
          v120 = v12;
        if ( v108 > v119 - v120 )
        {
          v121 = "invalid distance too far back";
LABEL_197:
          *(v6 + 48) = v121;
          v15 = (v5 + 144);
          *v146 = 16209;
          i = 16209;
          goto LABEL_8;
        }
        while ( 2 )
        {
          v122 = v11;
          if ( !v12 )
          {
            v12 = *(v5 + 60);
            v122 = *(v5 + 72);
            *(v5 + 64) = v12;
            if ( a4(a5, v122, v12) )
              goto LABEL_228;
          }
          v124 = *(v5 + 92);
          v123 = *(v5 + 96);
          v125 = *(v5 + 60) - v123;
          if ( v12 <= v125 )
            v126 = 0;
          else
            v126 = *(v5 + 60) - v123;
          if ( v12 <= v125 )
            v127 = -v123;
          else
            v127 = (*(v5 + 60) - v123);
          v128 = v12 - v126;
          if ( v12 - v126 > v124 )
            v128 = *(v5 + 92);
          v129 = v124 - v128;
          v130 = (v128 - 1);
          v131 = v130 + 1;
          *(v5 + 92) = v129;
          v132 = v122 + v127;
          if ( (v130 + 1) < 0x20 || v122 < (v122 + v127 + v130 + 1) && v132 < v122 + v130 + 1 )
          {
            v11 = v122;
            v133 = v128;
            goto LABEL_213;
          }
          v11 = v122 + (v131 & 0x1FFFFFFE0LL);
          v133 = v128 - (v131 & 0xFFFFFFE0);
          v132 += v131 & 0x1FFFFFFE0LL;
          v135 = v131 & 0x1FFFFFFE0LL;
          do
          {
            v136 = *(v122 + v127 + 16);
            v135 -= 32;
            *v122 = *(v122 + v127);
            v122[1] = v136;
            v122 += 2;
          }
          while ( v135 );
          if ( v131 != (v131 & 0x1FFFFFFE0LL) )
          {
            do
            {
LABEL_213:
              v134 = *v132++;
              --v133;
              *v11++ = v134;
            }
            while ( v133 );
          }
          v12 -= v128;
          if ( !*(v5 + 92) )
          {
            v15 = (v5 + 144);
            i = *v146;
            goto LABEL_8;
          }
          continue;
        }
      }
      *(v6 + 48) = "invalid literal/length code";
      v99 = 16209;
LABEL_163:
      v7 = a3;
      *v47 = v99;
      i = v99;
      goto LABEL_8;
    }
LABEL_157:
    v99 = 16191;
    goto LABEL_163;
  }
  v15 = (v5 + 144);
  if ( v12 )
  {
LABEL_161:
    *v11++ = v90;
    --v12;
    v99 = 16200;
    goto LABEL_163;
  }
  v12 = *(v5 + 60);
  v11 = *(v5 + 72);
  *(v5 + 64) = v12;
  if ( !a4(a5, v11, v12) )
  {
    v90 = *(v5 + 92);
    v47 = (v5 + 8);
    goto LABEL_161;
  }
LABEL_228:
  result = 4294967291LL;
LABEL_229:
  v138 = v148;
  *(v6 + 8) = v9;
  *v6 = v138;
  return result;
}
// D9B53E: using guessed type unsigned __int16 inflateBack_order[19];
