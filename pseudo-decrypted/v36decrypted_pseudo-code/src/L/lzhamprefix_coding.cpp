//
// Group: lzhamprefix_coding
// Total functions: 3
//

//----- (0000000000320ACC) ----------------------------------------------------
__int64 __fastcall lzham::prefix_coding::generate_decoder_tables(
        unsigned int a1,
        unsigned __int8 *a2,
        unsigned int *a3,
        __int64 a4,
        __int64 a5,
        void *a6)
{
  __int64 v6; // x8
  unsigned int v7; // w20
  __int64 v8; // x24
  int32x4_t *v9; // x19
  unsigned __int8 *v11; // x9
  __int64 v12; // x10
  unsigned int v13; // t1
  __int64 v14; // x9
  unsigned int v15; // w8
  unsigned int v16; // w22
  unsigned int *v17; // x11
  char v18; // w13
  unsigned int v19; // w25
  int v20; // w17
  unsigned int v21; // w9
  uint8x8_t v22; // d0
  unsigned int v23; // w8
  unsigned int v24; // w8
  int v25; // w8
  unsigned __int64 v26; // x9
  __int64 v27; // x26
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x10
  __int64 v31; // x10
  __int64 v32; // x11
  unsigned int v33; // w21
  unsigned int v34; // w24
  unsigned __int64 v35; // x8
  __int64 v36; // x0
  void *v37; // x0
  unsigned int v38; // w8
  __int64 v39; // x14
  unsigned __int32 v40; // w13
  unsigned __int32 v41; // w12
  unsigned int v42; // w13
  unsigned __int32 v43; // w17
  unsigned __int64 v44; // x14
  unsigned __int64 v45; // x15
  char v46; // w16
  unsigned __int32 v47; // w17
  unsigned int v48; // w3
  int v49; // w2
  unsigned int v50; // w5
  unsigned int v51; // w4
  int32x4_t v52; // q2
  unsigned __int32 v53; // w8
  int32x4_t v54; // q2
  int32x4_t v55; // q0
  unsigned int v57; // w8
  unsigned __int32 v58; // w10
  _BYTE v60[68]; // [xsp+Ch] [xbp-124h]
  _OWORD v61[4]; // [xsp+50h] [xbp-E0h] BYREF
  int v62; // [xsp+90h] [xbp-A0h]
  int32x4_t v63[4]; // [xsp+A0h] [xbp-90h]

  LODWORD(v6) = 0;
  if ( a1 )
  {
    v7 = a4;
    if ( a4 <= 0xB )
    {
      v8 = a1;
      v9 = a3;
      v11 = a2;
      v12 = a1;
      *a3 = a1;
      v62 = 0;
      memset(v61, 0, sizeof(v61));
      do
      {
        v13 = *v11++;
        --v12;
        ++*(v61 + v13);
      }
      while ( v12 );
      v14 = 0;
      v15 = 0;
      v16 = 0;
      v17 = a3 + 24;
      v18 = 15;
      v19 = -1;
      v20 = DWORD1(v61[0]);
      if ( !DWORD1(v61[0]) )
        goto LABEL_13;
LABEL_6:
      a3 = (4 * v14);
      v63[0].n128_u32[v14] = v12;
      LODWORD(v12) = v20 + v12;
      if ( v14 + 1 <= v19 )
        v19 = v14 + 1;
      a4 = (-1 << v18);
      *v17 = v15;
      if ( v14 + 1 >= v16 )
        v16 = v14 + 1;
      *(v17 - 17) = (((v12 - 1) << v18) | ~a4) + 1;
      *&v60[4 * v14 + 4] = v15;
      v15 += v20;
      while ( 1 )
      {
        ++v14;
        LODWORD(v12) = 2 * v12;
        --v18;
        ++v17;
        if ( v14 == 16 )
          break;
        v20 = *(v61 + v14 + 1);
        if ( v20 )
          goto LABEL_6;
LABEL_13:
        *(v17 - 17) = 0;
      }
      v21 = v9[11].n128_u32[0];
      v9->n128_u32[1] = v15;
      if ( v15 > v21 )
      {
        v22.n64_u64[0] = vcnt_s8(v15).n64_u64[0];
        v22.n64_u16[0] = vaddlv_u8(v22);
        if ( v22.n64_u32[0] != 1 )
        {
          v23 = (v15 - 1) | ((v15 - 1) >> 16) | (((v15 - 1) | ((v15 - 1) >> 16)) >> 8);
          v24 = v23 | (v23 >> 4) | ((v23 | (v23 >> 4)) >> 2);
          v25 = v24 | (v24 >> 1);
          if ( v25 + 1 <= a1 )
            v15 = v25 + 1;
          else
            v15 = a1;
        }
        v26 = v9[11].n128_u64[1];
        v9[11].n128_u32[0] = v15;
        if ( v26 )
        {
          if ( *(v26 - 4) == ~*(v26 - 8) )
          {
            lzham::lzham_free((v26 - 16));
            v15 = v9[11].n128_u32[0];
          }
          v9[11].n128_u64[1] = 0;
        }
        if ( v15 )
          v27 = v15;
        else
          v27 = 1;
        v28 = lzham::lzham_malloc(2 * v27 + 16, 0, a3, a4, a5, a6);
        if ( !v28 )
        {
          LODWORD(v6) = 0;
          v9[11].n128_u64[1] = 0;
          return v6;
        }
        *(v28 + 8) = ~v27;
        *(v28 + 12) = v27;
        v9[11].n128_u64[1] = v28 + 16;
      }
      v29 = 0;
      v9[1].n128_u8[8] = v19;
      v9[1].n128_u8[9] = v16;
      v30 = *a2;
      if ( *a2 )
        goto LABEL_31;
      while ( v8 != ++v29 )
      {
        v30 = a2[v29];
        if ( a2[v29] )
        {
LABEL_31:
          v31 = 4 * v30;
          v32 = *&v60[v31];
          *&v60[v31] = v32 + 1;
          *(v9[11].n128_u64[1] + 2 * v32) = v29;
        }
      }
      if ( v7 <= v19 )
        v33 = 0;
      else
        v33 = v7;
      v9->n128_u32[2] = v33;
      if ( v33 )
      {
        v34 = 1 << v33;
        if ( 1 << v33 <= v9[10].n128_u32[1] )
        {
          v37 = v9[10].n128_u64[1];
LABEL_44:
          __memset(v37, 255, 4LL << v33);
          v38 = 1;
          if ( DWORD1(v61[0]) )
            goto LABEL_47;
          while ( 1 )
          {
            do
            {
              if ( v33 < ++v38 )
                goto LABEL_56;
            }
            while ( !*(v61 + v38) );
LABEL_47:
            v39 = v38 - 1;
            v40 = v9[1].n128_u32[v39 + 3];
            v41 = v63[0].n128_u32[v39];
            if ( v40 )
            {
              v42 = (v40 - 1) >> (16 - v38);
              if ( v41 <= v42 )
                goto LABEL_51;
            }
            else
            {
              v42 = -1;
LABEL_51:
              v43 = v9[6].n128_u32[v39];
              v44 = v9[11].n128_u64[1];
              v45 = v9[10].n128_u64[1];
              v46 = v33 - v38;
              v47 = v43 - v41;
              do
              {
                v48 = 1;
                v49 = (v38 << 16) | *(v44 + 2LL * (v47 + v41));
                do
                {
                  v50 = v48 >> v46;
                  v51 = (v41 << v46) + v48++ - 1;
                  *(v45 + 4LL * v51) = v49;
                }
                while ( !v50 );
                ++v41;
              }
              while ( v41 <= v42 );
            }
          }
        }
        v35 = v9[10].n128_u64[1];
        v9[10].n128_u32[1] = v34;
        if ( v35 )
        {
          if ( *(v35 - 4) == ~*(v35 - 8) )
            lzham::lzham_free((v35 - 16));
          v9[10].n128_u64[1] = 0;
        }
        v36 = lzham::lzham_malloc(4LL * v34 + 16, 0, a3, a4, a5, a6);
        v6 = v36;
        if ( v36 )
        {
          v37 = (v36 + 16);
          *(v6 + 8) = ~v34;
          *(v6 + 12) = v34;
          v9[10].n128_u64[1] = v6 + 16;
          goto LABEL_44;
        }
        v9[10].n128_u64[1] = 0;
      }
      else
      {
LABEL_56:
        v52 = v9[7];
        v53 = v9[1].n128_u8[8];
        v9[6] = vsubq_s32(v9[6], v63[0]);
        v9[7] = vsubq_s32(v52, v63[1]);
        v54 = v9[9];
        v9[8] = vsubq_s32(v9[8], v63[2]);
        v55 = v63[3];
        v9[1].n128_u32[0] = 0;
        v9[1].n128_u32[1] = v53;
        v9[9] = vsubq_s32(v54, v55);
        if ( v33 )
        {
          while ( v7 )
          {
            if ( *(v61 + v7--) )
            {
              v57 = v33 + 1;
              v9[1].n128_u32[0] = v9[1].n128_u32[v7 + 3];
              v9[1].n128_u32[1] = v33 + 1;
              if ( v33 + 1 <= v16 )
              {
                while ( !*(v61 + v57) )
                {
                  if ( ++v57 > v16 )
                    goto LABEL_66;
                }
                v9[1].n128_u32[1] = v57;
              }
              break;
            }
          }
        }
LABEL_66:
        v58 = v9->n128_u32[2];
        v9[5].n128_u32[3] = -1;
        v9->n128_u32[3] = 32 - v58;
        LODWORD(v6) = 1;
        v9[10].n128_u32[0] = 0xFFFFF;
      }
    }
  }
  return v6;
}
// 320C80: variable 'a3' is possibly undefined
// 320C80: variable 'a4' is possibly undefined
// 320C80: variable 'a5' is possibly undefined
// 320C80: variable 'a6' is possibly undefined

//----- (00000000006EFC68) ----------------------------------------------------
bool __fastcall lzham::prefix_coding::generate_codes(unsigned int a1, unsigned __int8 *a2, _WORD *a3)
{
  __int64 v3; // x8
  unsigned __int8 *v4; // x10
  unsigned int v5; // t1
  int v6; // w6
  int v7; // w4
  int v8; // w7
  int v9; // w5
  int v10; // w17
  int v11; // w3
  int v12; // w15
  int v13; // w13
  int v14; // w16
  int v15; // w11
  int v16; // w14
  int v17; // w9
  int v18; // w12
  int v19; // w8
  int v20; // w10
  int v21; // w19
  int v22; // w6
  int v23; // w7
  int v24; // w4
  int v25; // w5
  int v26; // w17
  int v27; // w3
  int v28; // w15
  int v29; // w16
  int v30; // w13
  int v31; // w14
  int v32; // w11
  int v33; // w12
  int v34; // w9
  __int64 v35; // x8
  unsigned int v36; // t1
  __int64 v37; // x10
  int v38; // w11
  _BOOL4 v39; // w8
  unsigned int v40; // w8
  unsigned int v41; // w8
  unsigned int v42; // w8
  unsigned int v43; // w8
  unsigned int v44; // w8
  unsigned int v45; // w8
  unsigned int v46; // w8
  unsigned int v47; // w8
  unsigned int v48; // w8
  unsigned int v49; // w8
  unsigned int v50; // w8
  unsigned int v51; // w8
  unsigned int v52; // w8
  unsigned int v54; // w9
  __int64 v55; // [xsp+8h] [xbp-A8h]
  int v56; // [xsp+10h] [xbp-A0h]
  int v57; // [xsp+14h] [xbp-9Ch]
  int v58; // [xsp+18h] [xbp-98h]
  int v59; // [xsp+1Ch] [xbp-94h]
  int v60; // [xsp+20h] [xbp-90h]
  int v61; // [xsp+24h] [xbp-8Ch]
  int v62; // [xsp+28h] [xbp-88h]
  int v63; // [xsp+2Ch] [xbp-84h]
  int v64; // [xsp+30h] [xbp-80h]
  int v65; // [xsp+34h] [xbp-7Ch]
  int v66; // [xsp+38h] [xbp-78h]
  int v67; // [xsp+3Ch] [xbp-74h]
  int v68; // [xsp+40h] [xbp-70h]
  int v69; // [xsp+44h] [xbp-6Ch]
  int v70; // [xsp+48h] [xbp-68h]
  __int128 v71; // [xsp+50h] [xbp-60h]
  __int128 v72; // [xsp+60h] [xbp-50h]
  __int128 v73; // [xsp+70h] [xbp-40h]
  __int128 v74; // [xsp+80h] [xbp-30h]
  int v75; // [xsp+90h] [xbp-20h]

  v75 = 0;
  v73 = 0u;
  v74 = 0u;
  v71 = 0u;
  v72 = 0u;
  if ( a1 )
  {
    v3 = a1;
    v4 = a2;
    do
    {
      v5 = *v4++;
      --v3;
      ++*(&v71 + v5);
    }
    while ( v3 );
    v6 = DWORD2(v71);
    v8 = HIDWORD(v71);
    v7 = v72;
    v9 = DWORD1(v72);
    v10 = DWORD2(v72);
    v11 = HIDWORD(v72);
    v12 = v73;
    v14 = DWORD1(v73);
    v13 = DWORD2(v73);
    v16 = HIDWORD(v73);
    v15 = v74;
    v18 = DWORD1(v74);
    v17 = DWORD2(v74);
    v20 = HIDWORD(v74);
    v19 = v75;
    v21 = 2 * DWORD1(v71);
  }
  else
  {
    v19 = 0;
    v20 = 0;
    v17 = 0;
    v18 = 0;
    v15 = 0;
    v16 = 0;
    v13 = 0;
    v14 = 0;
    v12 = 0;
    v11 = 0;
    v10 = 0;
    v9 = 0;
    v7 = 0;
    v8 = 0;
    v6 = 0;
    v21 = 0;
  }
  v22 = 2 * (v6 + v21);
  v23 = 2 * (v8 + v22);
  v24 = 2 * (v7 + v23);
  v25 = 2 * (v9 + v24);
  v26 = 2 * (v10 + v25);
  v27 = 2 * (v11 + v26);
  v28 = 2 * (v12 + v27);
  v29 = 2 * (v14 + v28);
  v30 = 2 * (v13 + v29);
  v31 = 2 * (v16 + v30);
  v32 = 2 * (v15 + v31);
  v33 = 2 * (v18 + v32);
  v34 = 2 * (v17 + v33);
  v55 = 0;
  v56 = v21;
  v57 = v22;
  v58 = v23;
  v59 = v24;
  v60 = v25;
  v61 = v26;
  v62 = v27;
  v63 = v28;
  v64 = v29;
  v65 = v30;
  v66 = v31;
  v67 = v32;
  v70 = 2 * (v20 + v34);
  v68 = v33;
  v69 = v34;
  if ( ((v19 + v70) & 0x7FFFFFFF) == 0x10000 )
  {
    if ( !a1 )
      return 1;
LABEL_8:
    v35 = a1;
    do
    {
      v36 = *a2++;
      --v35;
      v37 = 4LL * v36;
      v38 = *(&v55 + v37);
      *(&v55 + v37) = v38 + 1;
      *a3++ = v38;
    }
    while ( v35 );
    return 1;
  }
  if ( DWORD1(v71) > 1 )
    return 0;
  if ( (DWORD2(v71) + DWORD1(v71)) > 1 )
    return 0;
  v40 = HIDWORD(v71) + DWORD2(v71) + DWORD1(v71);
  if ( v40 > 1 )
    return 0;
  v41 = v72 + v40;
  if ( v41 > 1 )
    return 0;
  v42 = DWORD1(v72) + v41;
  if ( v42 > 1 )
    return 0;
  v43 = DWORD2(v72) + v42;
  if ( v43 > 1 )
    return 0;
  v44 = HIDWORD(v72) + v43;
  if ( v44 > 1 )
    return 0;
  v45 = v73 + v44;
  if ( v45 > 1 )
    return 0;
  v46 = DWORD1(v73) + v45;
  if ( v46 > 1 )
    return 0;
  v47 = DWORD2(v73) + v46;
  if ( v47 > 1 )
    return 0;
  v48 = HIDWORD(v73) + v47;
  if ( v48 > 1 )
    return 0;
  v49 = v74 + v48;
  if ( v49 > 1 )
    return 0;
  v50 = DWORD1(v74) + v49;
  if ( v50 > 1 )
    return 0;
  v51 = DWORD2(v74) + v50;
  if ( v51 > 1 )
    return 0;
  v52 = HIDWORD(v74) + v51;
  if ( v52 > 1 )
    return 0;
  v54 = v75 + v52;
  v39 = v75 + v52 < 2;
  if ( v54 <= 1 && a1 )
    goto LABEL_8;
  return v39;
}

//----- (0000000000750460) ----------------------------------------------------
__int64 __fastcall lzham::prefix_coding::limit_max_code_size(unsigned int a1, _BYTE *a2, unsigned int a3)
{
  unsigned int v3; // w9
  __int64 result; // x0
  __int64 v7; // x24
  _BYTE *v8; // x19
  char v9; // w10
  unsigned __int8 *v10; // x11
  __int64 v11; // x12
  unsigned int v12; // t1
  int v13; // w11
  unsigned int v14; // w10
  int v15; // w8
  int v16; // w11
  __int64 v17; // x14
  int v18; // w15
  unsigned __int64 v19; // x10
  unsigned __int32 v20; // w10
  __int64 v21; // x11
  int32x2_t v22; // d0
  int32x2_t v23; // d1
  int32x2_t v24; // d4
  __int64 v25; // x13
  int32x2_t *v26; // x14
  int32x2_t v27; // d5
  int32x2_t v28; // d16
  int32x2_t v29; // d0
  bool v30; // zf
  int v31; // w12
  int v32; // w14
  char v33; // w11
  unsigned int v34; // w14
  int v35; // w15
  unsigned int v36; // w21
  _BYTE *v37; // x22
  size_t v38; // x23
  __int64 v39; // x8
  __int64 v40; // x10
  char v41; // w11
  _BYTE v42[1028]; // [xsp+4h] [xbp-55Ch] BYREF
  int v43; // [xsp+408h] [xbp-158h]
  int v44; // [xsp+40Ch] [xbp-154h]
  int v45; // [xsp+410h] [xbp-150h]
  int v46; // [xsp+414h] [xbp-14Ch]
  int v47; // [xsp+418h] [xbp-148h]
  int v48; // [xsp+41Ch] [xbp-144h]
  int v49; // [xsp+420h] [xbp-140h]
  int v50; // [xsp+424h] [xbp-13Ch]
  int v51; // [xsp+428h] [xbp-138h]
  int v52; // [xsp+42Ch] [xbp-134h]
  int v53; // [xsp+430h] [xbp-130h]
  int v54; // [xsp+434h] [xbp-12Ch]
  int v55; // [xsp+438h] [xbp-128h]
  int v56; // [xsp+43Ch] [xbp-124h]
  int v57; // [xsp+440h] [xbp-120h]
  int v58; // [xsp+444h] [xbp-11Ch]
  int v59; // [xsp+448h] [xbp-118h]
  int v60; // [xsp+44Ch] [xbp-114h]
  int v61; // [xsp+450h] [xbp-110h]
  int v62; // [xsp+454h] [xbp-10Ch]
  int v63; // [xsp+458h] [xbp-108h]
  int v64; // [xsp+45Ch] [xbp-104h]
  int v65; // [xsp+460h] [xbp-100h]
  int v66; // [xsp+464h] [xbp-FCh]
  int v67; // [xsp+468h] [xbp-F8h]
  int v68; // [xsp+46Ch] [xbp-F4h]
  int v69; // [xsp+470h] [xbp-F0h]
  int v70; // [xsp+474h] [xbp-ECh]
  int v71; // [xsp+478h] [xbp-E8h]
  int v72; // [xsp+47Ch] [xbp-E4h]
  int v73; // [xsp+480h] [xbp-E0h]
  int v74; // [xsp+484h] [xbp-DCh]
  int v75; // [xsp+488h] [xbp-D8h]
  int v76; // [xsp+48Ch] [xbp-D4h]
  __int128 v77; // [xsp+490h] [xbp-D0h] BYREF
  __int128 v78; // [xsp+4A0h] [xbp-C0h]
  __int128 v79; // [xsp+4B0h] [xbp-B0h]
  __int128 v80; // [xsp+4C0h] [xbp-A0h]
  __int128 v81; // [xsp+4D0h] [xbp-90h]
  __int128 v82; // [xsp+4E0h] [xbp-80h]
  __int128 v83; // [xsp+4F0h] [xbp-70h]
  _DWORD v84[7]; // [xsp+500h] [xbp-60h] BYREF

  v3 = a1 - 1;
  result = 0;
  if ( v3 <= 0x3FF && a3 - 1 <= 0x21 )
  {
    v7 = a1;
    v8 = a2;
    v9 = 0;
    v83 = 0u;
    memset(v84, 0, sizeof(v84));
    v81 = 0u;
    v82 = 0u;
    v79 = 0u;
    v80 = 0u;
    v77 = 0u;
    v78 = 0u;
    v10 = a2;
    v11 = a1;
    do
    {
      v12 = *v10++;
      --v11;
      v9 |= v12 > a3;
      ++*(&v77 + v12);
    }
    while ( v11 );
    if ( (v9 & 1) == 0 )
      return 1;
    result = 1;
    v46 = HIDWORD(v77) + DWORD2(v77) + DWORD1(v77);
    v45 = DWORD2(v77) + DWORD1(v77);
    v48 = DWORD1(v78) + v78 + v46;
    v47 = v78 + v46;
    v50 = HIDWORD(v78) + DWORD2(v78) + v48;
    v49 = DWORD2(v78) + v48;
    v52 = DWORD1(v79) + v79 + v50;
    v51 = v79 + v50;
    v54 = HIDWORD(v79) + DWORD2(v79) + v52;
    v53 = DWORD2(v79) + v52;
    v56 = DWORD1(v80) + v80 + v54;
    v55 = v80 + v54;
    v58 = HIDWORD(v80) + DWORD2(v80) + v56;
    v57 = DWORD2(v80) + v56;
    v60 = DWORD1(v81) + v81 + v58;
    v59 = v81 + v58;
    v62 = HIDWORD(v81) + DWORD2(v81) + v60;
    v61 = DWORD2(v81) + v60;
    v64 = DWORD1(v82) + v82 + v62;
    v63 = v82 + v62;
    v66 = HIDWORD(v82) + DWORD2(v82) + v64;
    v65 = DWORD2(v82) + v64;
    v68 = DWORD1(v83) + v83 + v66;
    v67 = v83 + v66;
    v70 = HIDWORD(v83) + DWORD2(v83) + v68;
    v69 = DWORD2(v83) + v68;
    v71 = v84[0] + v70;
    v73 = v84[2] + v84[1] + v84[0] + v70;
    v13 = v84[4] + v84[3] + v73;
    v44 = DWORD1(v77);
    v72 = v84[1] + v84[0] + v70;
    v14 = v84[6] + v84[5] + v13;
    v76 = v84[5] + v13;
    v74 = v84[3] + v73;
    v43 = 0;
    v75 = v13;
    if ( v14 - 2 <= 0x3FE )
    {
      v15 = 1 << a3;
      if ( v14 > 1 << a3 )
        return 0;
      if ( a3 + 1 <= 0x22 )
      {
        v16 = *(&v77 + a3);
        v17 = a3;
        do
        {
          v18 = *(&v77 + ++v17);
          v16 += v18;
          *(&v77 + a3) = v16;
        }
        while ( v17 != 34 );
        if ( !a3 )
        {
          v20 = 0;
          v33 = 1;
LABEL_23:
          --*(&v77 + a3);
          v34 = a3 - 1;
          while ( v34 )
          {
            v35 = *(&v77 + v34--);
            if ( v35 )
            {
              *(&v77 + v34 + 1) = v35 - 1;
              --v20;
              *(&v77 + v34 + 2) += 2;
              if ( v20 != v15 )
                goto LABEL_23;
              if ( (v33 & 1) == 0 )
              {
                v36 = 1;
                v37 = v42;
                v38 = DWORD1(v77);
                if ( DWORD1(v77) )
                  goto LABEL_31;
                while ( ++v36 <= a3 )
                {
                  v38 = *(&v77 + v36);
                  if ( v38 )
                  {
LABEL_31:
                    __memset(v37, v36, v38);
                    v37 += v38;
                  }
                }
              }
              do
              {
                if ( *v8 )
                {
                  v39 = 4LL * *v8;
                  v40 = *&v42[v39 + 1024];
                  v41 = v42[v40];
                  *&v42[v39 + 1024] = v40 + 1;
                  *v8 = v41;
                }
                --v7;
                ++v8;
              }
              while ( v7 );
              return 1;
            }
          }
          return 0;
        }
      }
      v19 = a3 - 1 + 1LL;
      if ( v19 > 3 )
      {
        v22.n64_u64[0] = vdup_n_s32(a3).n64_u64[0];
        v23.n64_u64[0] = 0;
        v21 = a3 - (v19 & 0x1FFFFFFFCLL);
        v24.n64_u64[0] = vadd_s32(v22, 0xFFFFFFFF00000000LL).n64_u64[0];
        v25 = v19 & 0x1FFFFFFFCLL;
        v26 = (&v77 + 4 * a3 - 4);
        v27.n64_u64[0] = 0;
        do
        {
          v28.n64_u64[0] = vsub_s32(v22, v24).n64_u64[0];
          v24.n64_u64[0] = vadd_s32(v24, 0x300000003LL).n64_u64[0];
          v25 -= 4;
          v23.n64_u64[0] = vadd_s32(vshl_u32(vrev64_s32(v26->n64_u64[0]), v28), v23).n64_u64[0];
          v27.n64_u64[0] = vadd_s32(vshl_u32(vrev64_s32(v26[-1]), vsub_s32(v28, 0x100000001LL)), v27).n64_u64[0];
          v26 -= 2;
        }
        while ( v25 );
        v29.n64_u64[0] = vadd_s32(v27, v23).n64_u64[0];
        v30 = v19 == (v19 & 0x1FFFFFFFCLL);
        v20 = vadd_s32(v29, vdup_lane_s32(v29, 1)).n64_u32[0];
        if ( v30 )
          goto LABEL_19;
      }
      else
      {
        v20 = 0;
        v21 = a3;
      }
      v31 = a3 - v21;
      do
      {
        v32 = *(&v77 + v21--);
        v20 += v32 << v31++;
      }
      while ( v21 );
LABEL_19:
      if ( v20 == v15 )
        return 1;
      v33 = 0;
      goto LABEL_23;
    }
  }
  return result;
}
