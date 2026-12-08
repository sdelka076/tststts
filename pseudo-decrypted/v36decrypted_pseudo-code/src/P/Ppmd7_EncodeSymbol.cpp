//
// Group: Ppmd7_EncodeSymbol
// Total functions: 1
//

//----- (00000000005F1D90) ----------------------------------------------------
unsigned __int16 **__fastcall _Ppmd7_EncodeSymbol(unsigned __int16 **result, unsigned __int64 *a2, int a3)
{
  unsigned __int16 *v3; // x22
  unsigned __int16 **v6; // x19
  int v7; // w8
  int v8; // w11
  unsigned __int16 **v9; // x12
  int v10; // w9
  __int64 v11; // x8
  unsigned __int16 *v12; // x22
  unsigned int v13; // t1
  unsigned int v14; // w10
  char *v15; // x9
  int v16; // w11
  _WORD *v17; // x23
  unsigned int v18; // w9
  unsigned __int64 v19; // x8
  __int64 v20; // x10
  void (*i)(void); // x9
  __int64 v22; // x9
  unsigned __int16 *v23; // x23
  unsigned __int64 v24; // x8
  unsigned int v25; // w9
  __int64 v26; // x10
  void (*m)(void); // x9
  __int64 v28; // x9
  unsigned __int64 v29; // x12
  unsigned int v30; // w10
  unsigned __int64 v31; // x9
  __int64 v32; // x8
  __int64 v33; // x8
  int v34; // w9
  int v35; // w11
  __int64 v36; // x10
  unsigned int v37; // t1
  int v38; // w12
  __int128 v39; // q0
  __int64 v40; // x10
  __int64 v41; // x12
  unsigned int v42; // w8
  int v43; // w12
  int v44; // w8
  __int64 v45; // x10
  unsigned int v46; // w9
  unsigned __int64 v47; // x8
  __int64 v48; // x10
  __int64 (*n)(void); // x9
  __int64 v50; // x9
  unsigned int v51; // w8
  __int64 v52; // x10
  unsigned int v53; // w9
  unsigned __int64 v54; // x8
  __int64 v55; // x10
  void (*ii)(void); // x9
  __int64 v57; // x9
  __int128 v58; // q0
  unsigned __int16 *v59; // x9
  int v60; // w8
  unsigned int v61; // w1
  __int64 v62; // x9
  unsigned __int16 **v63; // x22
  int v64; // w8
  unsigned int v65; // w10
  __int64 v66; // x23
  __int64 v67; // x9
  int v68; // w24
  __int16 v69; // w10
  unsigned int v70; // w8
  unsigned int v71; // w9
  unsigned __int64 v72; // x8
  __int64 v73; // x10
  __int64 (*j)(void); // x9
  __int64 v75; // x9
  unsigned int v76; // w9
  unsigned __int64 v77; // x11
  unsigned __int8 *v78; // x10
  unsigned __int64 v79; // x9
  unsigned __int64 v80; // x15
  int v81; // w12
  __int64 v82; // x14
  char *v83; // x16
  __int64 v84; // x17
  __int64 v85; // x0
  char v86; // w1
  char v87; // t1
  __int64 v88; // x12
  unsigned __int8 v89; // w13
  unsigned int v90; // w9
  __int64 v91; // x8
  unsigned int v92; // w9
  unsigned __int64 v93; // x8
  __int64 v94; // x10
  void (*k)(void); // x9
  __int64 v96; // x9
  unsigned int v97; // w9
  __int16 v99; // w10
  int v100; // [xsp+Ch] [xbp-144h] BYREF
  __int128 v101; // [xsp+10h] [xbp-140h]
  __int128 v102; // [xsp+20h] [xbp-130h]
  __int128 v103; // [xsp+30h] [xbp-120h]
  __int128 v104; // [xsp+40h] [xbp-110h]
  __int128 v105; // [xsp+50h] [xbp-100h]
  __int128 v106; // [xsp+60h] [xbp-F0h]
  __int128 v107; // [xsp+70h] [xbp-E0h]
  __int128 v108; // [xsp+80h] [xbp-D0h]
  __int128 v109; // [xsp+90h] [xbp-C0h]
  __int128 v110; // [xsp+A0h] [xbp-B0h]
  __int128 v111; // [xsp+B0h] [xbp-A0h]
  __int128 v112; // [xsp+C0h] [xbp-90h]
  __int128 v113; // [xsp+D0h] [xbp-80h]
  __int128 v114; // [xsp+E0h] [xbp-70h]
  __int128 v115; // [xsp+F0h] [xbp-60h]
  __int128 v116; // [xsp+100h] [xbp-50h]

  v3 = *result;
  v6 = result;
  v7 = **result - 1;
  if ( **result == 1 )
  {
    v8 = *(result + *result[2] + 940);
    v9 = &result[16 * *(v3 + 3)];
    v10 = *(result + *(result[8] + *(v3 + 2)) + 683);
    *(result + 10) = v8;
    v13 = *(v3 + 2);
    v12 = v3 + 1;
    v11 = v13;
    v14 = *(a2 + 2);
    v15 = v9 + 4 * *(result + v13 + 940) + 2 * *(result + 8) + 2 * v10 + 2 * v8 + 2 * ((*(result + 11) >> 26) & 0x20u);
    v16 = *(v15 + 1336);
    v17 = v15 + 2672;
    v18 = (v14 >> 14) * v16;
    if ( v13 == a3 )
    {
      *(a2 + 2) = v18;
      if ( !HIBYTE(v18) )
      {
        v19 = *a2;
        do
        {
          v18 <<= 8;
          *(a2 + 2) = v18;
          if ( HIDWORD(v19) || BYTE3(v19) != 255 )
          {
            for ( i = *a2[3]; ; i = *a2[3] )
            {
              i();
              v19 = *a2;
              v22 = a2[2] - 1;
              a2[2] = v22;
              if ( !v22 )
                break;
            }
            v18 = *(a2 + 2);
            *(a2 + 12) = BYTE3(v19);
            v20 = 1;
          }
          else
          {
            v20 = a2[2] + 1;
          }
          a2[2] = v20;
          v19 = (v19 << 8);
          *a2 = v19;
        }
        while ( !HIBYTE(v18) );
        v16 = *v17;
      }
      *v17 = v16 - ((v16 + 32) >> 7) + 128;
      v6[2] = v12;
      return _Ppmd7_UpdateBin(v6);
    }
    v29 = *a2;
    v30 = v14 - v18;
    *(a2 + 2) = v30;
    v31 = v29 + v18;
    *a2 = v31;
    if ( !HIBYTE(v30) )
    {
      do
      {
        v30 <<= 8;
        *(a2 + 2) = v30;
        if ( HIDWORD(v31) || BYTE3(v31) != 255 )
        {
          do
          {
            result = (*a2[3])();
            v31 = *a2;
            v33 = a2[2] - 1;
            a2[2] = v33;
          }
          while ( v33 );
          v30 = *(a2 + 2);
          *(a2 + 12) = BYTE3(v31);
          v32 = 1;
        }
        else
        {
          v32 = a2[2] + 1;
        }
        a2[2] = v32;
        v31 = (v31 << 8);
        *a2 = v31;
      }
      while ( !HIBYTE(v30) );
      v16 = *v17;
      v11 = *v12;
    }
    *v17 = v16 - ((v16 + 32) >> 7);
    *&v58 = -1;
    *(&v58 + 1) = -1;
    *(v6 + 28) = PPMD7_kExpEscape[(v16 - ((v16 + 32) >> 7)) >> 10];
    v115 = v58;
    v116 = v58;
    v113 = v58;
    v114 = v58;
    v111 = v58;
    v112 = v58;
    v109 = v58;
    v110 = v58;
    v107 = v58;
    v108 = v58;
    v105 = v58;
    v106 = v58;
    v103 = v58;
    v104 = v58;
    v101 = v58;
    v102 = v58;
    *(&v101 + v11) = 0;
LABEL_64:
    v59 = *v6;
    v60 = *(v6 + 6);
    v61 = **v6;
    do
    {
      v62 = *(v59 + 2);
      ++v60;
      if ( !v62 )
      {
        *(v6 + 6) = v60;
        return result;
      }
      v59 = (v6[8] + v62);
      *v6 = v59;
    }
    while ( *v59 == v61 );
    *(v6 + 6) = v60;
    result = _Ppmd7_MakeEscFreq(v6, v61, &v100);
    v63 = result;
    v64 = 0;
    v65 = **v6 - 2;
    v66 = v6[8] + *(*v6 + 1) + 13;
    while ( 1 )
    {
      v67 = *(v66 - 13);
      v68 = v64 + (*(&v101 + v67) & *(v66 - 12));
      if ( v67 == a3 )
        break;
      --v65;
      v66 += 6;
      v64 = v68;
      *(&v101 + v67) = 0;
      if ( v65 == -2 )
      {
        v69 = v100;
        v70 = *(a2 + 2) / (v100 + v68);
        v71 = v70 * v100;
        v72 = *a2 + v70 * v68;
        *a2 = v72;
        *(a2 + 2) = v71;
        if ( !HIBYTE(v71) )
        {
          do
          {
            v71 <<= 8;
            *(a2 + 2) = v71;
            if ( HIDWORD(v72) || BYTE3(v72) != 255 )
            {
              for ( j = *a2[3]; ; j = *a2[3] )
              {
                result = j();
                v72 = *a2;
                v75 = a2[2] - 1;
                a2[2] = v75;
                if ( !v75 )
                  break;
              }
              v71 = *(a2 + 2);
              *(a2 + 12) = BYTE3(v72);
              v73 = 1;
            }
            else
            {
              v73 = a2[2] + 1;
            }
            a2[2] = v73;
            v72 = (v72 << 8);
            *a2 = v72;
          }
          while ( !HIBYTE(v71) );
          v69 = v100;
        }
        *v63 += v68 + v69;
        goto LABEL_64;
      }
    }
    v76 = v65 + 1;
    if ( v65 == -1 )
      goto LABEL_90;
    v77 = v65 + 1LL;
    if ( v77 >= 3 )
    {
      v79 = (v65 + 1) >> 1;
      v80 = v66 + 12 * v79;
      v81 = 0;
      v82 = 2 * v79;
      v76 = v65 - 2 * v79 + 1;
      v78 = (v80 - 7);
      v83 = v66;
      do
      {
        v84 = *(v83 - 7);
        v85 = *(v83 - 1);
        v86 = *(v83 - 6);
        v87 = *v83;
        v83 += 12;
        v82 -= 2;
        v68 += (*(&v101 + v84) & v86);
        v81 += (*(&v101 + v85) & v87);
      }
      while ( v82 );
      v68 += v81;
      if ( v77 == (v77 & 0x1FFFFFFFELL) )
        goto LABEL_90;
    }
    else
    {
      v78 = (v66 - 7);
    }
    do
    {
      v88 = *v78;
      v89 = v78[1];
      --v76;
      v78 += 6;
      v68 += (*(&v101 + v88) & v89);
    }
    while ( v76 );
LABEL_90:
    v90 = *(a2 + 2) / (v100 + v68);
    v91 = v90 * v64;
    v92 = v90 * *(v66 - 12);
    v93 = *a2 + v91;
    *a2 = v93;
    for ( *(a2 + 2) = v92; !HIBYTE(v92); *a2 = v93 )
    {
      v92 <<= 8;
      *(a2 + 2) = v92;
      if ( HIDWORD(v93) || BYTE3(v93) != 255 )
      {
        for ( k = *a2[3]; ; k = *a2[3] )
        {
          k();
          v93 = *a2;
          v96 = a2[2] - 1;
          a2[2] = v96;
          if ( !v96 )
            break;
        }
        v92 = *(a2 + 2);
        *(a2 + 12) = BYTE3(v93);
        v94 = 1;
      }
      else
      {
        v94 = a2[2] + 1;
      }
      a2[2] = v94;
      v93 = (v93 << 8);
    }
    v97 = *(v63 + 2);
    if ( v97 <= 6 && --*(v63 + 3) == 0 )
    {
      v99 = 2 * *v63;
      *(v63 + 2) = v97 + 1;
      *v63 = v99;
      *(v63 + 3) = 3 << v97;
    }
    v6[2] = (v66 - 13);
    return _Ppmd7_Update2(v6);
  }
  v23 = (result[8] + *(v3 + 1));
  if ( *v23 == a3 )
  {
    v24 = *a2;
    v25 = *(a2 + 2) / v3[1] * *(v23 + 1);
    for ( *(a2 + 2) = v25; !HIBYTE(v25); *a2 = v24 )
    {
      v25 <<= 8;
      *(a2 + 2) = v25;
      if ( HIDWORD(v24) || BYTE3(v24) != 255 )
      {
        for ( m = *a2[3]; ; m = *a2[3] )
        {
          m();
          v24 = *a2;
          v28 = a2[2] - 1;
          a2[2] = v28;
          if ( !v28 )
            break;
        }
        v25 = *(a2 + 2);
        *(a2 + 12) = BYTE3(v24);
        v26 = 1;
      }
      else
      {
        v26 = a2[2] + 1;
      }
      a2[2] = v26;
      v24 = (v24 << 8);
    }
    v6[2] = v23;
    return _Ppmd7_Update1_0(v6);
  }
  else
  {
    *(result + 8) = 0;
    v34 = *(v23 + 1);
    v35 = v7;
    while ( 1 )
    {
      v37 = *(v23 + 6);
      v23 += 3;
      v36 = v37;
      v38 = *(v23 + 1);
      if ( v37 == a3 )
        break;
      --v35;
      v34 += v38;
      if ( !v35 )
      {
        *&v39 = -1;
        *(&v39 + 1) = -1;
        *(result + 10) = *(result + *result[2] + 940);
        v115 = v39;
        v116 = v39;
        v113 = v39;
        v114 = v39;
        v111 = v39;
        v112 = v39;
        v109 = v39;
        v110 = v39;
        v107 = v39;
        v108 = v39;
        v105 = v39;
        v106 = v39;
        v103 = v39;
        v104 = v39;
        v101 = v39;
        v102 = v39;
        *(&v101 + v36) = 0;
        v40 = 0x7FFFFFFFFFFFFFFDLL;
        do
        {
          v41 = LOBYTE(v23[v40]);
          --v7;
          v40 -= 3;
          *(&v101 + v41) = 0;
        }
        while ( v7 );
        v42 = v3[1];
        v43 = v42 - v34;
        v44 = *(a2 + 2) / v42;
        v45 = (v44 * v34);
        v46 = v44 * v43;
        v47 = *a2 + v45;
        *a2 = v47;
        for ( *(a2 + 2) = v46; !HIBYTE(v46); *a2 = v47 )
        {
          v46 <<= 8;
          *(a2 + 2) = v46;
          if ( HIDWORD(v47) || BYTE3(v47) != 255 )
          {
            for ( n = *a2[3]; ; n = *a2[3] )
            {
              result = n();
              v47 = *a2;
              v50 = a2[2] - 1;
              a2[2] = v50;
              if ( !v50 )
                break;
            }
            v46 = *(a2 + 2);
            *(a2 + 12) = BYTE3(v47);
            v48 = 1;
          }
          else
          {
            v48 = a2[2] + 1;
          }
          a2[2] = v48;
          v47 = (v47 << 8);
        }
        goto LABEL_64;
      }
    }
    v51 = *(a2 + 2) / v3[1];
    v52 = v51 * v34;
    v53 = v51 * v38;
    v54 = *a2 + v52;
    *a2 = v54;
    for ( *(a2 + 2) = v53; !HIBYTE(v53); *a2 = v54 )
    {
      v53 <<= 8;
      *(a2 + 2) = v53;
      if ( HIDWORD(v54) || BYTE3(v54) != 255 )
      {
        for ( ii = *a2[3]; ; ii = *a2[3] )
        {
          ii();
          v54 = *a2;
          v57 = a2[2] - 1;
          a2[2] = v57;
          if ( !v57 )
            break;
        }
        v53 = *(a2 + 2);
        *(a2 + 12) = BYTE3(v54);
        v55 = 1;
      }
      else
      {
        v55 = a2[2] + 1;
      }
      a2[2] = v55;
      v54 = (v54 << 8);
    }
    v6[2] = v23;
    return _Ppmd7_Update1(v6);
  }
}
// E2274C: using guessed type unsigned __int8 PPMD7_kExpEscape[16];
