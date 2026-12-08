//
// Group: ktxUnpackETC
// Total functions: 1
//

//----- (0000000000946844) ----------------------------------------------------
__int64 __fastcall _ktxUnpackETC(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 *a5,
        int *a6,
        int *a7,
        int *a8,
        char a9,
        char a10)
{
  int v13; // w21
  int v14; // w27
  int v15; // w22
  int v16; // w8
  int v17; // w9
  int v18; // w10
  unsigned int v19; // w28
  unsigned int v20; // w20
  unsigned int v21; // w25
  unsigned int v22; // w24
  void *v23; // x0
  unsigned int v24; // w8
  int v25; // w20
  __int64 v26; // x28
  int v27; // w26
  int v28; // w27
  unsigned int v29; // w21
  int v30; // w10
  int v31; // w26
  int v32; // w27
  unsigned int v33; // w20
  __int64 v34; // x28
  __int64 v35; // x2
  __int64 v36; // x28
  __int64 v37; // x0
  unsigned int v38; // w1
  int v40; // w21
  _BYTE *v41; // x0
  __int64 v42; // x22
  unsigned int v43; // w8
  int v44; // w9
  int v45; // w10
  unsigned __int64 v46; // x12
  int v47; // w13
  __int64 v48; // x17
  int v49; // w16
  __int64 v50; // x2
  unsigned int v51; // w3
  int v52; // w4
  __int64 v53; // x5
  __int64 v54; // x6
  char v55; // w7
  int v56; // w20
  __int64 v57; // x6
  __int64 v58; // x7
  unsigned int v59; // w5
  int v60; // w6
  __int64 v61; // x7
  _OWORD *v62; // x20
  __int128 v63; // q1
  _OWORD *v64; // x23
  unsigned int v65; // [xsp+8h] [xbp-68h]
  unsigned int v68; // [xsp+14h] [xbp-5Ch]
  int v69; // [xsp+18h] [xbp-58h]
  int v70; // [xsp+18h] [xbp-58h]
  unsigned int v71; // [xsp+1Ch] [xbp-54h]

  v13 = 0;
  v14 = 1;
  v15 = 3;
  v16 = 5121;
  v17 = 6407;
  v18 = 32849;
  switch ( a2 )
  {
    case 37488:
      if ( (a9 & 1) == 0 )
        return 10;
      formatSigned = 0;
      v14 = 2;
      v15 = 1;
      v13 = 3;
      v16 = 5123;
      v17 = 6403;
      v18 = 33322;
      goto LABEL_21;
    case 37489:
      if ( (a9 & 2) == 0 )
        return 10;
      v15 = 1;
      v14 = 2;
      v13 = 3;
      v16 = 5122;
      v17 = 6403;
      v18 = 36760;
      formatSigned = 1;
      goto LABEL_21;
    case 37490:
      if ( (a9 & 1) == 0 )
        return 10;
      formatSigned = 0;
      v15 = 2;
      v13 = 3;
      v16 = 5123;
      v17 = 33319;
      v18 = 33324;
      goto LABEL_12;
    case 37491:
      if ( (a9 & 2) == 0 )
        return 10;
      v15 = 2;
      v13 = 3;
      v16 = 5122;
      v17 = 33319;
      v18 = 36761;
      formatSigned = 1;
LABEL_12:
      v14 = 2;
      goto LABEL_21;
    case 37492:
      goto LABEL_21;
    case 37493:
      if ( !a10 )
        return 10;
      v13 = 0;
      v14 = 1;
      v15 = 3;
      v16 = 5121;
      v17 = 6407;
      v18 = 35905;
      goto LABEL_21;
    case 37494:
      v15 = 4;
      v13 = 1;
      v16 = 5121;
      v17 = 6408;
      v18 = 32856;
      v14 = 1;
      goto LABEL_21;
    case 37495:
      if ( !a10 )
        return 10;
      v15 = 4;
      v13 = 1;
      v16 = 5121;
      v17 = 6408;
      v18 = 35907;
      v14 = 1;
      goto LABEL_21;
    case 37496:
      v14 = 1;
      v15 = 4;
      v13 = 2;
      v16 = 5121;
      v17 = 6408;
      v18 = 32856;
      goto LABEL_21;
    case 37497:
      if ( !a10 )
        return 10;
      v14 = 1;
      v15 = 4;
      v13 = 2;
      v16 = 5121;
      v17 = 6408;
      v18 = 35907;
LABEL_21:
      *a7 = v18;
      *a6 = v17;
      *a8 = v16;
LABEL_22:
      v19 = a3 + 3;
      v20 = a4 + 3;
      v21 = (a3 + 3) & 0xFFFFFFFC;
      v22 = (a4 + 3) & 0xFFFFFFFC;
      v65 = v14 * v15;
      v23 = __malloc(v14 * v15 * v21 * v22);
      *a5 = v23;
      if ( !v23 )
        return 7;
      v24 = v19 >> 2;
      v71 = v20 >> 2;
      v68 = v19 >> 2;
      if ( !v13 || (setupAlphaTable(), v24 = v19 >> 2, v13 != 3) )
      {
        if ( !v71 )
          goto LABEL_50;
        v30 = 0;
        if ( v24 )
          goto LABEL_41;
        while ( 1 )
        {
          do
          {
            if ( ++v30 == v71 )
              goto LABEL_50;
          }
          while ( !v24 );
LABEL_41:
          v31 = 4 * v30;
          v32 = 0;
          v33 = v24;
          v70 = v30;
          if ( v13 == 2 )
          {
            do
            {
              v34 = a1;
              decompressBlockAlphaC(a1, *a5 + 3, v21, v22, v32, v31, v15);
              decompressBlockETC2c(bswap32(*(a1 + 8)), bswap32(*(a1 + 12)), *a5, v21, v22, v32, v31, v15);
              --v33;
              v32 += 4;
              a1 += 16;
            }
            while ( v33 );
            a1 = v34 + 16;
          }
          else
          {
            do
            {
              v35 = *a5;
              v36 = a1;
              v37 = bswap32(*a1);
              v38 = bswap32(*(a1 + 4));
              if ( v13 == 1 )
                decompressBlockETC21BitAlphaC(v37, v38, v35, 0, v21, v22, v32, v31, v15);
              else
                decompressBlockETC2c(v37, v38, v35, v21, v22, v32, v31, v15);
              --v33;
              v32 += 4;
              a1 += 8;
            }
            while ( v33 );
            a1 = v36 + 8;
          }
          v24 = v68;
          v30 = v70;
        }
      }
      if ( v71 && v68 )
      {
        v25 = 0;
        v26 = v14;
        v69 = a2 | 1;
        do
        {
          v27 = 4 * v25;
          v28 = 0;
          v29 = v24;
          if ( v69 == 37491 )
          {
            do
            {
              decompressBlockAlpha16bitC(a1, *a5, v21, v22, v28, v27, v15);
              decompressBlockAlpha16bitC((a1 + 8), *a5 + v26, v21, v22, v28, v27, v15);
              a1 += 16;
              --v29;
              v28 += 4;
            }
            while ( v29 );
          }
          else
          {
            do
            {
              decompressBlockAlpha16bitC(a1, *a5, v21, v22, v28, v27, v15);
              a1 += 8;
              --v29;
              v28 += 4;
            }
            while ( v29 );
          }
          ++v25;
          v24 = v68;
        }
        while ( v25 != v71 );
      }
LABEL_50:
      if ( v21 == a3 && v22 == a4 )
        return 0;
      v40 = v65 * a3;
      v41 = __malloc(v65 * a3 * a4);
      if ( v41 )
      {
        v42 = v41;
        if ( !a4 || !a3 )
        {
LABEL_78:
          __free(*a5);
          *a5 = v42;
          return 0;
        }
        v43 = 0;
        v44 = 0;
        v45 = 0;
        v46 = v65 - 1LL;
        v47 = 4 * v65 * v68;
        if ( v65 < 1 )
        {
LABEL_59:
          do
          {
            ++v45;
            v44 += v40;
            v43 += v47;
            if ( v45 == a4 )
              goto LABEL_78;
          }
          while ( v65 < 1 );
        }
        v48 = *a5;
        v49 = 0;
        v50 = *a5 + v65;
        v51 = v43;
        v52 = v44;
        while ( 1 )
        {
          if ( v65 > 0x1F )
          {
            v57 = v40 * v45 + v65 * v49;
            v53 = 0;
            if ( ~v57 < v46 )
              goto LABEL_64;
            if ( HIDWORD(v46) )
              goto LABEL_64;
            v58 = v47 * v45 + v65 * v49;
            if ( ~v58 < v46 || HIDWORD(v46) )
              goto LABEL_64;
            if ( &v41[v57] >= v50 + v58 || v48 + v58 >= &v41[v65 + v57] )
            {
              v59 = v51;
              v60 = v52;
              v61 = v65 & 0xFFFFFFE0;
              do
              {
                v62 = (v48 + v59);
                v63 = v62[1];
                v64 = &v41[v60];
                v61 -= 32;
                v60 += 32;
                v59 += 32;
                *v64 = *v62;
                v64[1] = v63;
              }
              while ( v61 );
              v53 = v65 & 0xFFFFFFE0;
              if ( v53 == v65 )
                goto LABEL_66;
              goto LABEL_64;
            }
          }
          v53 = 0;
LABEL_64:
          v54 = v65 - v53;
          do
          {
            v55 = *(v48 + v51 + v53);
            v56 = v52 + v53;
            --v54;
            LODWORD(v53) = v53 + 1;
            v41[v56] = v55;
          }
          while ( v54 );
LABEL_66:
          ++v49;
          v52 += v65;
          v51 += v65;
          if ( v49 == a3 )
            goto LABEL_59;
        }
      }
      __free(*a5);
      return 7;
    default:
      if ( a2 != 36196 )
        goto LABEL_22;
      goto LABEL_21;
  }
}
// 946BEC: conditional instruction was optimized away because w21.4==2
// 11F03A8: using guessed type int formatSigned;
