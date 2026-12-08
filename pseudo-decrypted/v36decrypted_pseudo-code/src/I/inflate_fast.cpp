//
// Group: inflate_fast
// Total functions: 1
//

//----- (0000000000617E40) ----------------------------------------------------
unsigned __int8 **__fastcall _inflate_fast(unsigned __int8 **result, int a2)
{
  unsigned __int8 *v2; // x8
  int v3; // w11
  unsigned __int8 *v4; // x30
  unsigned int v5; // w2
  int v6; // w15
  unsigned int v7; // w1
  int v8; // w17
  unsigned __int64 v9; // x10
  unsigned __int64 v10; // x28
  unsigned __int8 *v11; // x9
  int v12; // w6
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x16
  unsigned __int64 v16; // x11
  unsigned __int8 *v17; // x12
  __int64 v18; // x22
  unsigned __int64 v19; // x24
  __int64 v20; // x27
  unsigned int v21; // w13
  const char *v22; // x21
  __int64 v23; // x23
  const char *v24; // x15
  __int64 v25; // x16
  __int64 v26; // x3
  unsigned __int64 i; // x16
  int v28; // w7
  int v29; // w3
  unsigned __int8 *v30; // x16
  char v31; // w7
  unsigned int v32; // w3
  unsigned int v33; // t1
  int v34; // w7
  __int64 v35; // x3
  __int64 v36; // x7
  unsigned __int64 j; // x3
  char *v38; // x7
  int v39; // w19
  char v40; // w3
  int v41; // w25
  unsigned int v42; // w3
  unsigned int v43; // w19
  __int64 v44; // x7
  int v45; // w20
  unsigned int v46; // w26
  unsigned int v47; // w29
  __int64 v48; // x19
  unsigned int v49; // w21
  __int64 v50; // x19
  unsigned int v51; // w29
  unsigned __int8 *v52; // x3
  int v53; // w7
  unsigned __int64 v54; // x16
  unsigned __int8 *v55; // x25
  __int64 v56; // x20
  const char *v57; // x29
  __int64 v58; // x3
  __int64 v59; // x19
  unsigned int v60; // w21
  __int64 v61; // x7
  unsigned __int8 *v62; // x26
  unsigned __int8 v63; // w25
  unsigned __int8 *v64; // x19
  __int64 v65; // x19
  int v66; // w16
  unsigned __int64 v67; // x25
  int v68; // w16
  unsigned __int64 v69; // x21
  __int64 v70; // x16
  unsigned __int8 v71; // t1
  unsigned __int8 v72; // w16
  __int64 v73; // x16
  __int64 v74; // x7
  __int128 *v75; // x19
  _OWORD *v76; // x30
  __int64 v77; // x20
  __int128 v78; // q0
  __int128 v79; // q1
  unsigned __int8 v80; // t1
  unsigned __int8 *v81; // x19
  unsigned __int8 *v82; // x7
  unsigned __int8 *v83; // x7
  __int128 *v84; // x19
  _OWORD *v85; // x25
  __int64 v86; // x7
  __int128 v87; // q0
  __int128 v88; // q1
  bool v89; // zf
  __int128 *v90; // x19
  _OWORD *v91; // x30
  __int64 v92; // x7
  __int128 v93; // q0
  __int128 v94; // q1
  unsigned __int8 v95; // t1
  unsigned int v96; // w3
  unsigned __int8 *v97; // x19
  unsigned __int8 v98; // t1
  __int128 *v99; // x19
  _OWORD *v100; // x3
  __int64 v101; // x7
  __int128 v102; // q0
  __int128 v103; // q1
  int v104; // w14
  __int64 v105; // x14
  int v106; // w13
  unsigned __int8 *v107; // x9
  unsigned int v108; // [xsp+4h] [xbp-9Ch]
  unsigned __int64 v109; // [xsp+20h] [xbp-80h]
  int v110; // [xsp+2Ch] [xbp-74h]
  unsigned __int64 v111; // [xsp+30h] [xbp-70h]
  int v112; // [xsp+3Ch] [xbp-64h]

  v2 = result[7];
  v3 = *(result + 8);
  v4 = result[3];
  v5 = *(v2 + 17);
  v6 = a2 - v3;
  v8 = *(v2 + 15);
  v7 = *(v2 + 16);
  v10 = *(v2 + 9);
  v9 = *(v2 + 10);
  v11 = *result;
  v12 = v4 - v6;
  v13 = *(v2 + 13);
  v14 = *(v2 + 14);
  v112 = v4 - v6 - 1;
  v15 = (v3 - 257);
  v16 = &(*result)[*(result + 2) - 5];
  v17 = &v4[v15];
  v111 = v10 + 1;
  v18 = ~(-1 << *(v2 + 30));
  v19 = v5 - 1 + 1LL;
  v110 = ~v5 + v4 - v6;
  v20 = v19 & 0x1FFFFFFE0LL;
  v21 = *(v2 + 22);
  v109 = v10 + 16;
  v22 = "invalid distance code";
  v23 = ~(-1 << *(v2 + 31));
  v24 = "invalid distance too far back";
  while ( 2 )
  {
    if ( v21 <= 0xE )
    {
      v25 = *v11;
      v26 = v11[1];
      v11 += 2;
      v9 += (v25 << v21) + (v26 << (v21 + 8));
      v21 += 16;
    }
    for ( i = v9 & v18; ; i = (v9 & ~(-1 << v29)) + v30 )
    {
      v30 = (v13 + 4 * i);
      v28 = v30[1];
      v29 = *v30;
      LOWORD(v30) = *(v30 + 1);
      v9 >>= v28;
      v21 -= v28;
      if ( !v29 )
        break;
      v31 = v29;
      if ( (v29 & 0x10) != 0 )
      {
        v32 = v29 & 0xF;
        LODWORD(v30) = v30;
        if ( (v31 & 0xF) != 0 )
        {
          if ( v21 < v32 )
          {
            v33 = *v11++;
            v9 += v33 << v21;
            v21 += 8;
          }
          v34 = v9 & ~(-1 << v32);
          v9 >>= v32;
          LODWORD(v30) = v34 + v30;
          v21 -= v32;
        }
        if ( v21 <= 0xE )
        {
          v35 = *v11;
          v36 = v11[1];
          v11 += 2;
          v9 += (v35 << v21) + (v36 << (v21 + 8));
          v21 += 16;
        }
        for ( j = v9 & v23; ; j = (v9 & ~(-1 << v40)) + v41 )
        {
          v38 = (v14 + 4 * j);
          v39 = v38[1];
          v40 = *v38;
          v41 = *(v38 + 1);
          v9 >>= v39;
          v21 -= v39;
          if ( (*v38 & 0x10) != 0 )
            break;
          if ( (*v38 & 0x40) != 0 )
          {
            v24 = v22;
            goto LABEL_105;
          }
        }
        v42 = v40 & 0xF;
        if ( v21 >= v42 )
        {
          v43 = v21;
        }
        else
        {
          v43 = v21 + 8;
          v9 += *v11 << v21;
          if ( v21 + 8 >= v42 )
          {
            ++v11;
          }
          else
          {
            v44 = v11[1];
            v11 += 2;
            v9 += v44 << v43;
            v43 = v21 + 16;
          }
        }
        v45 = v9 & ~(-1 << v42);
        v46 = v45 + v41;
        v9 >>= v42;
        v47 = v45 + v41 - (v4 - v12);
        v21 = v43 - v42;
        if ( v45 + v41 <= (v4 - v12) )
        {
          v56 = -v46;
          v57 = v22;
          v58 = 0;
          v59 = &v4[-v46 + 1];
          v60 = v30;
          do
          {
            v61 = v59 + v58;
            v62 = &v4[v58];
            v60 -= 3;
            *v62 = *(v59 + v58 - 1);
            v63 = *(v59 + v58);
            v58 += 3;
            v62[1] = v63;
            v62[2] = *(v61 + 1);
          }
          while ( v60 > 2 );
          v64 = &v4[v58];
          if ( v30 == v58 )
          {
            v4 += v58;
          }
          else
          {
            *v64 = v4[v56 + v58];
            if ( v30 - 1 != v58 )
            {
              v72 = v4[v56 + 1 + v58];
              v4 += v58 + 2;
              v22 = v57;
              v64[1] = v72;
              if ( v4 < v17 )
                goto LABEL_11;
              goto LABEL_107;
            }
            v4 = v64 + 1;
          }
          v22 = v57;
          if ( v4 < v17 )
            goto LABEL_11;
          goto LABEL_107;
        }
        if ( v47 > v7 && *(v2 + 1786) )
        {
LABEL_105:
          v104 = 16209;
          result[6] = v24;
          goto LABEL_106;
        }
        if ( v5 )
        {
          v48 = v5 - v47;
          if ( v5 < v47 )
          {
            v49 = v47 - v5;
            v50 = v5 + v8 - v47;
            v51 = v30 - (v47 - v5);
            v52 = (v10 + v50);
            if ( v30 > v49 )
            {
              v53 = v110 + v45 + v41;
              v54 = (v53 - v4) + 1LL;
              if ( v54 < 0x20 )
              {
                v55 = v4;
                goto LABEL_85;
              }
              v74 = (v53 - v4);
              if ( v4 < v111 + v50 + v74 && v52 < &v4[v74 + 1] )
              {
                v55 = v4;
                goto LABEL_85;
              }
              v55 = &v4[v54 & 0x1FFFFFFE0LL];
              v49 -= v54 & 0xFFFFFFE0;
              v90 = (v109 + v50);
              v52 += v54 & 0x1FFFFFFE0LL;
              v91 = v4 + 16;
              v92 = v54 & 0x1FFFFFFE0LL;
              do
              {
                v93 = *(v90 - 1);
                v94 = *v90;
                v92 -= 32;
                v90 += 2;
                *(v91 - 1) = v93;
                *v91 = v94;
                v91 += 2;
              }
              while ( v92 );
              if ( v54 != (v54 & 0x1FFFFFFE0LL) )
              {
                do
                {
LABEL_85:
                  v95 = *v52++;
                  --v49;
                  *v55++ = v95;
                }
                while ( v49 );
              }
              LODWORD(v30) = v51 - v5;
              if ( v51 > v5 )
              {
                v22 = "invalid distance code";
                if ( v19 < 0x20 || v55 < v10 + v19 && v10 < &v55[v19] )
                {
                  v4 = v55;
                  v96 = v5;
                  v97 = v10;
                  goto LABEL_91;
                }
                v99 = (v10 + 16);
                v4 = &v55[v20];
                v100 = v55 + 16;
                v101 = v19 & 0x1FFFFFFE0LL;
                do
                {
                  v102 = *(v99 - 1);
                  v103 = *v99;
                  v101 -= 32;
                  v99 += 2;
                  *(v100 - 1) = v102;
                  *v100 = v103;
                  v100 += 2;
                }
                while ( v101 );
                v96 = v5 - (v5 & 0xFFFFFFE0);
                v97 = (v10 + (v19 & 0x1FFFFFFE0LL));
                if ( v19 != v20 )
                {
                  do
                  {
LABEL_91:
                    v98 = *v97++;
                    --v96;
                    *v4++ = v98;
                  }
                  while ( v96 );
                }
                v52 = &v4[-v46];
                if ( v30 < 3 )
                {
LABEL_71:
                  if ( !v30 )
                    goto LABEL_10;
                  *v4 = *v52;
                  v83 = v4 + 1;
                  if ( v30 == 1 )
                  {
                    ++v4;
                    if ( v83 < v17 )
                      goto LABEL_11;
                  }
                  else
                  {
                    v4[1] = v52[1];
                    v4 += 2;
                    if ( v4 < v17 )
                      goto LABEL_11;
                  }
                  goto LABEL_107;
                }
                do
                {
LABEL_69:
                  v81 = v4 + 3;
                  LODWORD(v30) = v30 - 3;
                  *v4 = *v52;
                  v4[1] = v52[1];
                  v82 = v52 + 3;
                  v4[2] = v52[2];
                  v52 += 3;
                  v4 += 3;
                }
                while ( v30 > 2 );
                v4 = v81;
                v52 = v82;
                goto LABEL_71;
              }
              v4 = v55;
              LODWORD(v30) = v51;
              v52 = v10;
            }
            v22 = "invalid distance code";
            if ( v30 < 3 )
              goto LABEL_71;
            goto LABEL_69;
          }
          v52 = (v10 + v48);
          if ( v30 > v47 )
          {
            v108 = v30 - v47;
            v68 = v112 + v45 + v41;
            v69 = (v68 - v4) + 1LL;
            if ( v69 < 0x20 || (v70 = (v68 - v4), v4 < v111 + v48 + v70) && v52 < &v4[v70 + 1] )
            {
              v30 = v4;
              v22 = "invalid distance code";
              goto LABEL_52;
            }
            v47 -= v69 & 0xFFFFFFE0;
            v52 += v69 & 0x1FFFFFFE0LL;
            v84 = (v109 + v48);
            v30 = &v4[v69 & 0x1FFFFFFE0LL];
            v85 = v4 + 16;
            v86 = v69 & 0x1FFFFFFE0LL;
            do
            {
              v87 = *(v84 - 1);
              v88 = *v84;
              v86 -= 32;
              v84 += 2;
              *(v85 - 1) = v87;
              *v85 = v88;
              v85 += 2;
            }
            while ( v86 );
            v89 = v69 == (v69 & 0x1FFFFFFE0LL);
            v22 = "invalid distance code";
            if ( !v89 )
            {
              do
              {
LABEL_52:
                v71 = *v52++;
                --v47;
                *v30++ = v71;
              }
              while ( v47 );
            }
LABEL_67:
            v52 = &v30[-v46];
            v4 = v30;
            LODWORD(v30) = v108;
          }
        }
        else
        {
          v65 = v8 - v47;
          v52 = (v10 + v65);
          if ( v30 > v47 )
          {
            v108 = v30 - v47;
            v66 = v112 + v45 + v41;
            v67 = (v66 - v4) + 1LL;
            if ( v67 >= 0x20 )
            {
              v73 = (v66 - v4);
              if ( v4 >= v111 + v65 + v73 || v52 >= &v4[v73 + 1] )
              {
                v47 -= v67 & 0xFFFFFFE0;
                v52 += v67 & 0x1FFFFFFE0LL;
                v75 = (v109 + v65);
                v30 = &v4[v67 & 0x1FFFFFFE0LL];
                v76 = v4 + 16;
                v77 = v67 & 0x1FFFFFFE0LL;
                do
                {
                  v78 = *(v75 - 1);
                  v79 = *v75;
                  v77 -= 32;
                  v75 += 2;
                  *(v76 - 1) = v78;
                  *v76 = v79;
                  v76 += 2;
                }
                while ( v77 );
                if ( v67 == (v67 & 0x1FFFFFFE0LL) )
                  goto LABEL_67;
              }
              else
              {
                v30 = v4;
              }
            }
            else
            {
              v30 = v4;
            }
            do
            {
              v80 = *v52++;
              --v47;
              *v30++ = v80;
            }
            while ( v47 );
            goto LABEL_67;
          }
        }
        if ( v30 < 3 )
          goto LABEL_71;
        goto LABEL_69;
      }
      if ( (v29 & 0x40) != 0 )
      {
        if ( (v29 & 0x20) == 0 )
        {
          v24 = "invalid literal/length code";
          goto LABEL_105;
        }
        v104 = 16191;
LABEL_106:
        *(v2 + 2) = v104;
        goto LABEL_107;
      }
    }
    *v4++ = v30;
LABEL_10:
    if ( v4 < v17 )
    {
LABEL_11:
      if ( v11 < v16 )
        continue;
    }
    break;
  }
LABEL_107:
  v105 = v21 >> 3;
  v106 = v21 & 7;
  v107 = &v11[-v105];
  *result = v107;
  result[3] = v4;
  *(result + 8) = v17 - v4 + 257;
  *(result + 2) = v16 - v107 + 5;
  *(v2 + 10) = v9 & ~(-1 << v106);
  *(v2 + 22) = v106;
  return result;
}
