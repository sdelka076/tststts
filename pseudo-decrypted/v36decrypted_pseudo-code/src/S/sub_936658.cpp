//
// Group: sub_936658
// Total functions: 1
//

//----- (0000000000936658) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_936658(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        _QWORD *a41)
{
  unsigned __int64 v41; // x9
  unsigned __int64 v42; // x10
  unsigned __int64 v43; // x11
  unsigned __int64 v44; // x12
  unsigned __int64 v45; // x13
  __int64 v46; // x19
  _BYTE *v47; // x24
  int v48; // w8
  char v49; // w8
  int8x16_t *v50; // x9
  int8x16_t v51; // q0
  int8x16_t v52; // q1
  int8x16_t *v53; // x9
  unsigned __int64 v54; // x8
  unsigned __int64 v55; // x9
  char v56; // w13
  char v57; // w14
  char v58; // w15
  char v59; // w16
  char v60; // w17
  char v61; // w8
  __int64 i; // x8
  char v63; // w8
  unsigned __int64 v64; // x9
  unsigned __int64 v65; // x8
  __int64 v66; // x8
  char v67; // w10
  char v68; // w9
  char v69; // w8
  int v70; // w8
  int v71; // w8
  int v72; // w8
  _OWORD *v73; // x8
  __int128 v74; // q0
  __int128 v75; // q1
  __int128 v76; // q2
  char v77; // w9
  unsigned __int64 v78; // x8
  char v79; // w8
  char v80; // w9
  char v81; // w10
  char v82; // w13
  char v83; // w14
  char v84; // w16
  char v85; // w0
  char v86; // w1
  unsigned __int64 v87; // x2
  unsigned __int64 v88; // x15
  unsigned __int64 v89; // x17
  int v90; // w8
  unsigned __int64 v91; // x8
  unsigned __int64 v92; // x8
  int v93; // w8
  unsigned __int64 v95; // x8
  char v96; // w9
  char v97; // w10
  unsigned __int64 v98; // x10
  unsigned __int64 v99; // x8
  unsigned __int64 v100; // x8
  unsigned __int64 v101; // x8
  char v102; // w8
  unsigned __int64 v103; // x9
  int v104; // w8
  int v105; // w8
  int v106; // w8
  char v107; // w3

  STACK[0xCB8] = v41;
  STACK[0xCA0] = v42;
  STACK[0xD30] = &STACK[0xC90];
  STACK[0xD28] = &STACK[0xC50];
  if ( !v45 )
    goto LABEL_45;
  STACK[0xC98] = 0;
  STACK[0xC90] = *(v46 + 152);
  if ( v45 <= 0x3F )
    goto LABEL_10;
  STACK[0xD88] = &STACK[0xC98];
  STACK[0xEF8] = v45 - 64;
  STACK[0xE58] = (v45 - 64) >> 6;
  STACK[0xD98] = &STACK[0xC99];
  STACK[0xDC0] = &STACK[0xC9A];
  STACK[0xDD8] = &STACK[0xC9B];
  for ( LODWORD(STACK[0xFBC]) = 3; ; LODWORD(STACK[0xFBC]) = 4 )
  {
    v106 = STACK[0xFBC];
    LODWORD(STACK[0x1024]) = STACK[0xFBC];
    if ( v106 - 1 < 3 )
    {
      STACK[0xDE8] = &STACK[0xC9C];
      STACK[0xDF8] = &STACK[0xC9D];
      STACK[0xE08] = &STACK[0xC9E];
      STACK[0xE18] = &STACK[0xC9F];
      STACK[0xFC0] = &STACK[0xC90];
      STACK[0xFC8] = &STACK[0xC50];
      STACK[0xFD0] = &STACK[0xC60];
      STACK[0xFD8] = &STACK[0xC70];
      STACK[0xFE0] = &STACK[0xC80];
      v79 = 0;
      v80 = 0;
      v81 = 0;
      v82 = 0;
      v83 = 0;
      v84 = 0;
      v85 = 0;
      v86 = 0;
      v87 = 0;
      v88 = v43;
      v89 = v44;
      goto LABEL_26;
    }
    v93 = STACK[0xF2C];
    LODWORD(STACK[0xFB8]) = STACK[0xF2C];
    if ( v93 == 1 )
    {
      LOBYTE(STACK[0xED0]) = v47[3608];
      LOBYTE(STACK[0xEC4]) = STACK[0xF78];
      LOBYTE(STACK[0xEB8]) = STACK[0xF70];
      LOBYTE(STACK[0xEAC]) = STACK[0xF68];
      LOBYTE(STACK[0xEA0]) = STACK[0xF60];
      LOBYTE(STACK[0xE94]) = STACK[0xF58];
      LOBYTE(STACK[0xE88]) = STACK[0xF50];
      LOBYTE(STACK[0xE7C]) = STACK[0xF48];
      STACK[0xE40] = STACK[0xF88];
      STACK[0xE28] = STACK[0xFA8];
      STACK[0xE20] = STACK[0xF98];
      v78 = v43 + (STACK[0xE40] << 6);
      STACK[0xF30] = v78;
      STACK[0xF38] = v78 + 64;
      JUMPOUT(0x938594);
    }
    v102 = STACK[0xF46];
    LOBYTE(STACK[0xF47]) = STACK[0xF46];
    if ( (v102 & 1) != 0 )
    {
      v73 = (v43 + (STACK[0xE40] << 6));
      v74 = *&STACK[0xC50];
      v75 = *&STACK[0xC60];
      v76 = *&STACK[0xC70];
      v73[3] = *&STACK[0xC80];
      v73[2] = v76;
      v73[1] = v75;
      *v73 = v74;
      v69 = STACK[0xE7C];
      v68 = STACK[0xE88];
      v67 = STACK[0xE94];
      v56 = STACK[0xEA0];
      v57 = STACK[0xEAC];
      v58 = STACK[0xEB8];
      v59 = STACK[0xEC4];
      v60 = STACK[0xED0];
    }
    else
    {
      if ( STACK[0xF30] < STACK[0xE28] + 64 && STACK[0xE28] < STACK[0xF38]
        || STACK[0xF30] < STACK[0xFC0] && &STACK[0xC50] < STACK[0xF38] )
      {
        for ( i = 0; i != 64; ++i )
        {
          v96 = *(STACK[0xE28] + i);
          v97 = *(&STACK[0xC50] + i);
          v47[3780] = v97;
          v47[3776] = v96;
          *(STACK[0xE20] + i) = v97 & ~v96 | v96 & ~v97;
        }
      }
      else
      {
        *STACK[0xE20] = veorq_s8(*STACK[0xFC8], *STACK[0xE28]);
        *(STACK[0xE20] + 16) = veorq_s8(*STACK[0xFD0], *(STACK[0xE28] + 16));
        *(STACK[0xE20] + 32) = veorq_s8(*STACK[0xFD8], *(STACK[0xE28] + 32));
        *(STACK[0xE20] + 48) = veorq_s8(*STACK[0xFE0], *(STACK[0xE28] + 48));
      }
      LOBYTE(STACK[0xECC]) = *STACK[0xD88];
      LOBYTE(STACK[0xEC0]) = STACK[0xC99];
      LOBYTE(STACK[0xEB4]) = STACK[0xC9A];
      LOBYTE(STACK[0xEA8]) = STACK[0xC9B];
      LOBYTE(STACK[0xE9C]) = STACK[0xC9C];
      v67 = STACK[0xC9D];
      LOBYTE(STACK[0xE90]) = STACK[0xC9D];
      v68 = STACK[0xC9E];
      LOBYTE(STACK[0xE84]) = STACK[0xC9E];
      v69 = STACK[0xC9F];
      LOBYTE(STACK[0xE78]) = STACK[0xC9F];
      v56 = STACK[0xE9C];
      v57 = STACK[0xEA8];
      v58 = STACK[0xEB4];
      v59 = STACK[0xEC0];
      v60 = STACK[0xECC];
    }
    LOBYTE(STACK[0xEC8]) = v60;
    LOBYTE(STACK[0xEBC]) = v59;
    LOBYTE(STACK[0xEB0]) = v58;
    LOBYTE(STACK[0xEA4]) = v57;
    LOBYTE(STACK[0xE98]) = v56;
    LOBYTE(STACK[0xE8C]) = v67;
    LOBYTE(STACK[0xE80]) = v68;
    LOBYTE(STACK[0xE74]) = v69;
    for ( LODWORD(STACK[0xD7C]) = 3; ; LODWORD(STACK[0xD7C]) = 4 )
    {
      v71 = STACK[0xD7C];
      LODWORD(STACK[0xED4]) = STACK[0xD7C];
      LOBYTE(STACK[0xEEE]) = v71 - 1 < 3;
      LODWORD(STACK[0xEE8]) = 2;
      v48 = STACK[0xEE8];
      LODWORD(STACK[0xEF0]) = STACK[0xEE8];
      if ( v48 != 1 )
        break;
      LOBYTE(STACK[0xE4F]) = STACK[0xE50] == STACK[0xE58];
      STACK[0xE60] = STACK[0xD48];
      STACK[0xE68] = STACK[0xD68];
    }
    v49 = STACK[0xEEE];
    LOBYTE(STACK[0xEEF]) = STACK[0xEEE];
    if ( (v49 & 1) != 0 )
    {
      v91 = LOBYTE(STACK[0xEC8]) + 1LL;
      LOBYTE(STACK[0xD80]) = v91;
      LOBYTE(STACK[0xD84]) = v91;
      *STACK[0xD88] = v91;
      v92 = LOBYTE(STACK[0xEBC]) + (v91 >> 8);
      LOBYTE(STACK[0xD90]) = v92;
      LOBYTE(STACK[0xD94]) = v92;
      *STACK[0xD98] = v92;
      STACK[0xDA0] = LOBYTE(STACK[0xEB0]) + (v92 >> 8);
      v99 = STACK[0xDA0];
      STACK[0xDB0] = STACK[0xDA0];
      LOBYTE(STACK[0xDAC]) = v99;
      LOBYTE(STACK[0xDBC]) = v99;
      *STACK[0xDC0] = v99;
      v100 = STACK[0xDA0];
      STACK[0xDC8] = STACK[0xDA0];
      v101 = LOBYTE(STACK[0xEA4]) + (v100 >> 8);
      LOBYTE(STACK[0xDD0]) = v101;
      LOBYTE(STACK[0xDD4]) = v101;
      *STACK[0xDD8] = v101;
      v101 >>= 8;
      v64 = LOBYTE(STACK[0xE98]);
      STACK[0xEE0] = v101;
      STACK[0xED8] = v64;
      LOBYTE(v101) = (v101 | v64) + (v101 & v64);
      LOBYTE(STACK[0xDE0]) = v101;
      LOBYTE(STACK[0xDE4]) = v101;
      *STACK[0xDE8] = v101;
      JUMPOUT(0x9384B8);
    }
    v47[3612] = STACK[0xD80];
    LOBYTE(STACK[0xF7C]) = STACK[0xD90];
    LOBYTE(STACK[0xF74]) = STACK[0xDAC];
    LOBYTE(STACK[0xF6C]) = STACK[0xDD0];
    LOBYTE(STACK[0xF64]) = STACK[0xDE0];
    v81 = STACK[0xDF0];
    LOBYTE(STACK[0xF5C]) = STACK[0xDF0];
    v80 = STACK[0xE00];
    LOBYTE(STACK[0xF54]) = STACK[0xE00];
    v79 = STACK[0xE10];
    LOBYTE(STACK[0xF4C]) = STACK[0xE10];
    STACK[0xF90] = STACK[0xE38];
    v107 = STACK[0xE4F];
    LOBYTE(STACK[0xE73]) = STACK[0xE4F];
    v88 = STACK[0xE60];
    STACK[0xFA0] = STACK[0xE60];
    v89 = STACK[0xE68];
    STACK[0xFB0] = STACK[0xE68];
    v47[3712] = v79;
    v47[3716] = v80;
    v47[3720] = v81;
    v82 = STACK[0xF64];
    v47[3724] = STACK[0xF64];
    v83 = STACK[0xF6C];
    v47[3728] = STACK[0xF6C];
    v84 = STACK[0xF74];
    v47[3732] = STACK[0xF74];
    v85 = STACK[0xF7C];
    v47[3736] = STACK[0xF7C];
    v86 = v47[3612];
    v47[3740] = v86;
    v87 = STACK[0xF90];
    STACK[0x1008] = STACK[0xF90];
    STACK[0x1010] = v88;
    STACK[0x1018] = v89;
    if ( (v107 & 1) != 0 )
      break;
LABEL_26:
    STACK[0xFA8] = v89;
    STACK[0xF98] = v88;
    STACK[0xF88] = v87;
    v47[3608] = v86;
    LOBYTE(STACK[0xF78]) = v85;
    LOBYTE(STACK[0xF70]) = v84;
    LOBYTE(STACK[0xF68]) = v83;
    LOBYTE(STACK[0xF60]) = v82;
    LOBYTE(STACK[0xF58]) = v81;
    LOBYTE(STACK[0xF50]) = v80;
    LOBYTE(STACK[0xF48]) = v79;
    LODWORD(STACK[0xF2C]) = 1;
  }
  for ( LODWORD(STACK[0xEF4]) = 3; ; LODWORD(STACK[0xEF4]) = 4 )
  {
    v90 = STACK[0xEF4];
    LODWORD(STACK[0xF28]) = STACK[0xEF4];
    if ( v90 - 1 >= 3 )
      break;
    v103 = STACK[0xEF8] & 0x3F;
    STACK[0xD58] = v103;
    LOBYTE(STACK[0xF07]) = v103 == 0;
    STACK[0xF08] = STACK[0xD48];
    STACK[0xF10] = v103;
    STACK[0xF18] = STACK[0xD68];
  }
  v63 = STACK[0xF07];
  LOBYTE(STACK[0xF27]) = STACK[0xF07];
  v43 = STACK[0xF08];
  v45 = STACK[0xF10];
  v44 = STACK[0xF18];
  if ( (v63 & 1) != 0 )
    goto LABEL_45;
LABEL_10:
  STACK[0xD60] = v44;
  STACK[0xD50] = v45;
  STACK[0xD40] = v43;
  LODWORD(STACK[0xD24]) = 1;
  v70 = STACK[0xD24];
  LODWORD(STACK[0xD70]) = STACK[0xD24];
  if ( v70 + 1 < 3 )
  {
    STACK[0xCE8] = STACK[0xD40];
    STACK[0xCE0] = STACK[0xD60];
    STACK[0xCD8] = STACK[0xD50];
    JUMPOUT(0x936A44);
  }
  v61 = STACK[0xD3D];
  LOBYTE(STACK[0xD3F]) = STACK[0xD3D];
  if ( (v61 & 1) == 0 )
  {
    v95 = 0;
    if ( (STACK[0xD3E] & 1) == 0 )
    {
      v98 = STACK[0xCE8] + STACK[0xCD8];
      v95 = 0;
      if ( (STACK[0xCE8] >= STACK[0xCE0] + STACK[0xCD8] || STACK[0xCE0] >= v98)
        && (STACK[0xCE8] >= &STACK[0xC50] + STACK[0xCD8] || &STACK[0xC50] >= v98) )
      {
        for ( LODWORD(STACK[0xCCC]) = 1; ; LODWORD(STACK[0xCCC]) = 2 )
        {
          v72 = STACK[0xCCC];
          LODWORD(STACK[0xD20]) = STACK[0xCCC];
          if ( v72 == 1 )
          {
            STACK[0xCD0] = STACK[0xCD8] & 0xFFFFFFFFFFFFFFE0LL;
            v65 = 0;
          }
          else
          {
            v65 = STACK[0xCF0];
            STACK[0xD18] = STACK[0xCF0];
            v77 = STACK[0xCFF];
            LOBYTE(STACK[0xD17]) = STACK[0xCFF];
            if ( (v77 & 1) != 0 )
            {
              v95 = STACK[0xCD0];
              if ( STACK[0xCD8] != STACK[0xCD0] )
                goto LABEL_48;
LABEL_45:
              for ( LODWORD(STACK[0xD74]) = 2; ; LODWORD(STACK[0xD74]) = 1 )
              {
                v104 = STACK[0xD74];
                LODWORD(STACK[0xD78]) = STACK[0xD74];
                if ( v104 == 1 )
                  v105 = 2;
                else
                  v105 = 1;
                if ( v105 != 1 )
                {
                  (*(**(v46 + 8) + 80LL))(*(v46 + 8), *(v46 + 64), *a41);
                  JUMPOUT(0x9349CC);
                }
              }
            }
          }
          v50 = (STACK[0xCE0] + v65);
          v51 = veorq_s8(*(&STACK[0xC50] + v65), *v50);
          v52 = veorq_s8(*(&STACK[0xC50] + v65 + 16), v50[1]);
          v53 = (STACK[0xCE8] + v65);
          *v53 = v51;
          v53[1] = v52;
          v54 = v65 + 32;
          STACK[0xCF0] = v54;
          v55 = STACK[0xCD0];
          STACK[0xD08] = STACK[0xCD0];
          STACK[0xD00] = v54;
          LOBYTE(STACK[0xCFF]) = v54 == v55;
        }
      }
    }
    do
    {
LABEL_48:
      *(STACK[0xCE8] + v95) = *(&STACK[0xC50] + v95) ^ *(STACK[0xCE0] + v95);
      ++v95;
    }
    while ( v95 != STACK[0xCD8] );
    goto LABEL_45;
  }
  v66 = 0;
  if ( (STACK[0xD3E] & 1) != 0
    || (v66 = 0, STACK[0xCE8] < &STACK[0xC50] + STACK[0xCD8]) && &STACK[0xC50] < STACK[0xCE8] + STACK[0xCD8] )
  {
    do
    {
      *(STACK[0xCE8] + v66) = *(&STACK[0xC50] + v66);
      ++v66;
    }
    while ( v66 != STACK[0xCD8] );
    goto LABEL_45;
  }
  STACK[0xCC0] = 0;
  return ((((&off_93A110 + &byte_4) ^ STACK[0xCC0]) + 2 * ((&off_93A110 + &byte_4) & STACK[0xCC0])))();
}
// 93665C: positive sp value 8 has been found
// 936A40: control flows out of bounds to 936A44
// 9384B4: control flows out of bounds to 9384B8
// 938590: control flows out of bounds to 938594
// 93A564: control flows out of bounds to 9349CC
// 93665C: variable 'v41' is possibly undefined
// 936660: variable 'v42' is possibly undefined
// 936674: variable 'v45' is possibly undefined
// 93678C: variable 'v44' is possibly undefined
// 936794: variable 'v43' is possibly undefined
// 936970: variable 'v47' is possibly undefined
// 93A0B0: variable 'v46' is possibly undefined
// 4: using guessed type char byte_4;
// 93A110: using guessed type _UNKNOWN *__ptr32 off_93A110;
