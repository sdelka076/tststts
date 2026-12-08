//
// Group: jpeg_decoder
// Total functions: 50
//

//----- (000000000019C6D8) ----------------------------------------------------
void __fastcall jpeg_decoder::decode_init(__int64 a1, __int64 a2)
{
  int v3; // w0

  jpeg_decoder::init(a1, a2);
  jpeg_decoder::locate_soi_marker(a1);
  v3 = jpeg_decoder::process_markers(a1);
  if ( (v3 - 192) >= 2 )
  {
    if ( v3 != 194 )
    {
      if ( v3 == 201 )
        jpeg_decoder::terminate(a1, -215);
      jpeg_decoder::terminate(a1, -218);
    }
    *(a1 + 272) = 1;
  }
  jpeg_decoder::read_sof_marker(a1);
}

//----- (00000000001B1CB0) ----------------------------------------------------
int64x2_t __fastcall jpeg_decoder::create_look_ups(__int64 a1)
{
  int64x2_t v1; // q2
  int32x4_t v2; // q3
  int64x2_t result; // q0
  int32x4_t v4; // q4
  int32x4_t v5; // q5
  int32x4_t v6; // q6
  __int64 v7; // x8
  __int64 v8; // x9
  int32x4_t v9; // q1
  int64x2_t v10; // q7
  int32x4_t v11; // q17
  int32x4_t v12; // q16
  int32x4_t *v13; // x10

  v1 = xmmword_B995B0;
  v2 = vdupq_n_s32(0x166E9u);
  result = xmmword_B995A0;
  v4 = vdupq_n_s32(0x1C5A2u);
  v5 = vdupq_n_s32(0xFFFF492E);
  v6 = vdupq_n_s32(0xFFFFA7E6);
  v7 = a1 + 10600;
  v8 = 256;
  v9.n128_u64[0] = 0x7F0000007FLL;
  v9.n128_u64[1] = 0x7F0000007FLL;
  v10 = vdupq_n_s64(4u);
  do
  {
    v11.n128_u64[0] = 0x800000008000LL;
    v11.n128_u64[1] = 0x800000008000LL;
    v12 = vaddq_s32(vmovn_hight_s64(vmovn_s64(v1), result), v9);
    *v7 = vshrq_n_s32(vmlaq_s32(v11, v12, v2), 0x10u);
    v11.n128_u64[0] = 0x800000008000LL;
    v11.n128_u64[1] = 0x800000008000LL;
    *(v7 + 1024) = vshrq_n_s32(vmlaq_s32(v11, v12, v4), 0x10u);
    *(v7 + 2052) = vmulq_s32(v12, v5);
    v11.n128_u64[0] = 0x800000008000LL;
    v11.n128_u64[1] = 0x800000008000LL;
    v13 = (v7 + 3076);
    v1 = vaddq_s64(v1, v10);
    v8 -= 4;
    result = vaddq_s64(result, v10);
    v7 += 16;
    *v13 = vmlaq_s32(v11, v12, v6);
  }
  while ( v8 );
  return result;
}
// B995A0: using guessed type __int128 xmmword_B995A0;
// B995B0: using guessed type __int128 xmmword_B995B0;

//----- (00000000001B2294) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::fix_in_buffer(__int64 a1)
{
  int v1; // w8
  char v3; // w9
  _BYTE *v4; // x10
  int v5; // w8
  _BYTE *v6; // x10
  char v7; // w9
  _BYTE *v8; // x10
  __int64 v9; // x10
  char v10; // w8
  int v11; // w8

  v1 = *(a1 + 10476);
  if ( v1 == 16 )
  {
    v3 = *(a1 + 10480);
    v4 = (*(a1 + 1880) - 1LL);
    *(a1 + 1880) = v4;
    *v4 = v3;
    v1 = *(a1 + 10476);
    ++*(a1 + 1888);
  }
  if ( v1 >= 8 )
  {
    v5 = *(a1 + 10480) >> 8;
    v6 = (*(a1 + 1880) - 1LL);
    *(a1 + 1880) = v6;
    *v6 = v5;
    ++*(a1 + 1888);
  }
  v7 = *(a1 + 10482);
  v8 = (*(a1 + 1880) - 1LL);
  *(a1 + 1880) = v8;
  *v8 = v7;
  v9 = *(a1 + 1880);
  ++*(a1 + 1888);
  v10 = *(a1 + 10483);
  *(a1 + 1880) = v9 - 1;
  *(v9 - 1) = v10;
  v11 = *(a1 + 1888);
  *(a1 + 10476) = 16;
  *(a1 + 1888) = v11 + 1;
  jpeg_decoder::get_bits_2(a1, 16);
  return jpeg_decoder::get_bits_2(a1, 16);
}

//----- (00000000001D0FE8) ----------------------------------------------------
_DWORD *__fastcall jpeg_decoder::find_eoi(_DWORD *result)
{
  __int64 v1; // x19
  int v2; // w9
  int v3; // w8
  unsigned __int8 *v4; // x10
  int v5; // w8
  unsigned __int8 *v6; // x9
  unsigned __int8 v7; // w20
  int v8; // w8
  int v9; // w9
  int v10; // w11
  unsigned int v11; // w9
  int v12; // w10
  unsigned __int8 *v13; // x10
  int v14; // w8
  unsigned __int8 *v15; // x9
  unsigned __int8 v16; // w20
  int v17; // w9
  int v18; // w8
  unsigned __int8 v19; // w9
  int v20; // w10
  int v21; // w8

  v1 = result;
  if ( !result[68] )
  {
    v2 = result[2620];
    v3 = result[472];
    result[2619] = 0;
    result[2620] = v2 << 16;
    if ( v3 || (jpeg_decoder::prep_in_buffer(result), (v3 = *(v1 + 1888)) != 0) )
    {
      v4 = *(v1 + 1880);
      v5 = v3 - 1;
      v6 = v4 + 1;
      *(v1 + 1880) = v4 + 1;
      v7 = *v4;
      *(v1 + 1888) = v5;
      if ( v5 )
        goto LABEL_11;
    }
    else
    {
      v8 = *(v1 + 1892);
      *(v1 + 1892) = v8 ^ 1;
      if ( v8 )
        v7 = -39;
      else
        v7 = -1;
    }
    jpeg_decoder::prep_in_buffer(v1);
    v5 = *(v1 + 1888);
    if ( !v5 )
    {
      v17 = *(v1 + 1892);
      *(v1 + 1892) = v17 ^ 1;
      if ( v17 )
        v9 = 217;
      else
        v9 = 255;
LABEL_12:
      v10 = *(v1 + 10476);
      v11 = v9 & 0xFFFF00FF | (v7 << 8);
      v12 = (v11 | (*(v1 + 10482) << 16)) << -v10;
      *(v1 + 10480) = v12;
      if ( v10 > 0 )
      {
        *(v1 + 10480) = v12 << 16;
LABEL_28:
        result = jpeg_decoder::process_markers(v1);
        goto LABEL_29;
      }
      *(v1 + 10480) = v11 << 16;
      if ( v5 || (jpeg_decoder::prep_in_buffer(v1), (v5 = *(v1 + 1888)) != 0) )
      {
        v13 = *(v1 + 1880);
        v14 = v5 - 1;
        v15 = v13 + 1;
        *(v1 + 1880) = v13 + 1;
        v16 = *v13;
        *(v1 + 1888) = v14;
        if ( v14 )
          goto LABEL_26;
      }
      else
      {
        v18 = *(v1 + 1892);
        *(v1 + 1892) = v18 ^ 1;
        if ( v18 )
          v16 = -39;
        else
          v16 = -1;
      }
      jpeg_decoder::prep_in_buffer(v1);
      v14 = *(v1 + 1888);
      if ( !v14 )
      {
        v21 = *(v1 + 1892);
        *(v1 + 1892) = v21 ^ 1;
        if ( v21 )
          v19 = -39;
        else
          v19 = -1;
        goto LABEL_27;
      }
      v15 = *(v1 + 1880);
LABEL_26:
      *(v1 + 1880) = v15 + 1;
      v19 = *v15;
      *(v1 + 1888) = v14 - 1;
LABEL_27:
      v20 = *(v1 + 10476);
      *(v1 + 10480) = ((v19 | (v16 << 8)) | (*(v1 + 10482) << 16)) << -v20;
      *(v1 + 10476) = v20 + 16;
      goto LABEL_28;
    }
    v6 = *(v1 + 1880);
LABEL_11:
    *(v1 + 1880) = v6 + 1;
    v9 = *v6;
    *(v1 + 1888) = --v5;
    goto LABEL_12;
  }
LABEL_29:
  *(v1 + 14728) -= *(v1 + 1888);
  return result;
}

//----- (0000000000267994) ----------------------------------------------------
long double __fastcall jpeg_decoder::read_dht_marker(__int64 a1)
{
  int v1; // w10
  unsigned int v2; // w20
  int v4; // w9
  unsigned int v5; // w26
  int v6; // w8
  long double result; // q0
  unsigned __int8 *v8; // x10
  int v9; // w8
  unsigned __int8 *v10; // x9
  unsigned __int8 v11; // w21
  int v12; // w8
  unsigned __int8 v13; // w10
  int v14; // w9
  int v15; // w11
  unsigned int v16; // w8
  unsigned int v17; // w20
  int v18; // w8
  unsigned int v19; // w28
  int v20; // w8
  unsigned __int8 *v21; // x10
  int v22; // w8
  unsigned __int8 *v23; // x9
  unsigned __int8 v24; // w21
  int v25; // w8
  unsigned __int8 v26; // w9
  int v27; // w10
  __int64 v28; // x25
  unsigned int v29; // w27
  unsigned int v30; // w21
  int v31; // w10
  unsigned __int8 *v32; // x8
  unsigned __int8 *v33; // x9
  unsigned __int8 v34; // w28
  int v35; // w8
  int v36; // w8
  unsigned __int8 v37; // w9
  int v38; // w8
  int v39; // w11
  int v40; // w8
  __int64 v41; // x25
  _BYTE *v42; // x21
  int v43; // w9
  int v44; // w10
  unsigned __int8 *v45; // x8
  unsigned __int8 *v46; // x9
  unsigned __int8 v47; // w22
  int v48; // w8
  int v49; // w8
  unsigned __int8 v50; // w9
  int v51; // w8
  int v52; // w11
  int v53; // w8
  bool v54; // cf
  __int64 v55; // x21
  __int64 *v56; // x25
  __int64 v57; // x22
  _QWORD *v58; // x0
  __int64 *v59; // x22
  __int64 v60; // x26
  _QWORD *v61; // x0
  __int64 v62; // x8
  __int128 v63; // q0
  __int64 v64; // x8
  __int128 v65; // q0
  __int128 v66; // q2
  __int128 v67; // q3
  __int128 v68; // q1
  __int128 v69; // q2
  __int128 v70; // q4
  __int128 v71; // q1
  __int128 v72; // q2
  __int128 v73; // q4
  __int128 v74; // q1
  __int128 v75; // q2
  __int128 v76; // q4
  int v77; // w8
  int v78; // w8
  _OWORD v79[16]; // [xsp+14h] [xbp-16Ch] BYREF
  __int128 v80; // [xsp+114h] [xbp-6Ch]
  char v81; // [xsp+124h] [xbp-5Ch]

  v1 = *(a1 + 10476);
  v2 = *(a1 + 10480);
  v4 = v1 - 16;
  *(a1 + 10476) = v1 - 16;
  if ( v1 - 16 <= 0 )
  {
    v6 = *(a1 + 1888);
    *(a1 + 10480) = v2 << v1;
    if ( v6 || (*&result = jpeg_decoder::prep_in_buffer(a1), (v6 = *(a1 + 1888)) != 0) )
    {
      v8 = *(a1 + 1880);
      v9 = v6 - 1;
      v10 = v8 + 1;
      *(a1 + 1880) = v8 + 1;
      v11 = *v8;
      *(a1 + 1888) = v9;
      if ( v9 )
        goto LABEL_13;
    }
    else
    {
      v12 = *(a1 + 1892);
      *(a1 + 1892) = v12 ^ 1;
      if ( v12 )
        v11 = -39;
      else
        v11 = -1;
    }
    *&result = jpeg_decoder::prep_in_buffer(a1);
    v9 = *(a1 + 1888);
    if ( !v9 )
    {
      v78 = *(a1 + 1892);
      *(a1 + 1892) = v78 ^ 1;
      if ( v78 )
        v13 = -39;
      else
        v13 = -1;
LABEL_14:
      v14 = *(a1 + 10476);
      v15 = -v14;
      v4 = v14 + 16;
      v5 = ((v13 | (v11 << 8)) | (*(a1 + 10482) << 16)) << v15;
      *(a1 + 10480) = v5;
      *(a1 + 10476) = v4;
      if ( !(v2 >> 17) )
        goto LABEL_94;
      goto LABEL_15;
    }
    v10 = *(a1 + 1880);
LABEL_13:
    *(a1 + 1880) = v10 + 1;
    v13 = *v10;
    *(a1 + 1888) = v9 - 1;
    goto LABEL_14;
  }
  v5 = v2 << 16;
  *(a1 + 10480) = v2 << 16;
  if ( !(v2 >> 17) )
    goto LABEL_94;
LABEL_15:
  v16 = HIWORD(v2);
  v17 = HIWORD(v2) - 2;
  if ( v16 == 2 )
    return result;
  while ( 2 )
  {
    v18 = v4 - 8;
    *(a1 + 10476) = v4 - 8;
    if ( v4 - 8 <= 0 )
    {
      v20 = *(a1 + 1888);
      *(a1 + 10480) = v5 << v4;
      if ( v20 || (jpeg_decoder::prep_in_buffer(a1), (v20 = *(a1 + 1888)) != 0) )
      {
        v21 = *(a1 + 1880);
        v22 = v20 - 1;
        v23 = v21 + 1;
        *(a1 + 1880) = v21 + 1;
        v24 = *v21;
        *(a1 + 1888) = v22;
        if ( v22 )
          goto LABEL_27;
      }
      else
      {
        v25 = *(a1 + 1892);
        *(a1 + 1892) = v25 ^ 1;
        if ( v25 )
          v24 = -39;
        else
          v24 = -1;
      }
      jpeg_decoder::prep_in_buffer(a1);
      v22 = *(a1 + 1888);
      if ( !v22 )
      {
        v77 = *(a1 + 1892);
        *(a1 + 1892) = v77 ^ 1;
        if ( v77 )
          v26 = -39;
        else
          v26 = -1;
        goto LABEL_28;
      }
      v23 = *(a1 + 1880);
LABEL_27:
      *(a1 + 1880) = v23 + 1;
      v26 = *v23;
      *(a1 + 1888) = v22 - 1;
LABEL_28:
      v27 = *(a1 + 10476);
      v18 = v27 + 16;
      v19 = ((v26 | (v24 << 8)) | (*(a1 + 10482) << 16)) << -v27;
      *(a1 + 10480) = v19;
      *(a1 + 10476) = v27 + 16;
      goto LABEL_29;
    }
    v19 = v5 << 8;
    *(a1 + 10480) = v5 << 8;
LABEL_29:
    v28 = 0;
    v29 = 0;
    LOBYTE(v80) = 0;
    do
    {
      v30 = HIBYTE(v19);
      *(a1 + 10476) = v18 - 8;
      if ( v18 - 8 > 0 )
      {
        v19 <<= 8;
        v18 -= 8;
        *(a1 + 10480) = v19;
        goto LABEL_31;
      }
      v31 = *(a1 + 1888);
      *(a1 + 10480) = v19 << v18;
      if ( v31 || (jpeg_decoder::prep_in_buffer(a1), (v31 = *(a1 + 1888)) != 0) )
      {
        v32 = *(a1 + 1880);
        v33 = v32 + 1;
        *(a1 + 1880) = v32 + 1;
        v34 = *v32;
        v35 = v31 - 1;
        *(a1 + 1888) = v31 - 1;
        if ( v31 != 1 )
          goto LABEL_42;
      }
      else
      {
        v36 = *(a1 + 1892);
        *(a1 + 1892) = v36 ^ 1;
        if ( v36 )
          v34 = -39;
        else
          v34 = -1;
      }
      jpeg_decoder::prep_in_buffer(a1);
      v35 = *(a1 + 1888);
      if ( !v35 )
      {
        v40 = *(a1 + 1892);
        *(a1 + 1892) = v40 ^ 1;
        if ( v40 )
          v37 = -39;
        else
          v37 = -1;
        goto LABEL_43;
      }
      v33 = *(a1 + 1880);
LABEL_42:
      *(a1 + 1880) = v33 + 1;
      v37 = *v33;
      *(a1 + 1888) = v35 - 1;
LABEL_43:
      v38 = *(a1 + 10476);
      v39 = -v38;
      v18 = v38 + 16;
      v19 = ((v37 | (v34 << 8)) | (*(a1 + 10482) << 16)) << v39;
      *(a1 + 10480) = v19;
      *(a1 + 10476) = v18;
LABEL_31:
      *(&v80 + ++v28) = v30;
      v29 += v30;
    }
    while ( v28 != 16 );
    if ( v29 > 0xFF )
      jpeg_decoder::terminate(a1, -200);
    if ( v29 )
    {
      v41 = v29;
      v42 = v79;
      while ( 1 )
      {
        *(a1 + 10476) = v18 - 8;
        if ( v18 - 8 <= 0 )
          break;
        v43 = v19 << 8;
        v18 -= 8;
        *(a1 + 10480) = v19 << 8;
LABEL_51:
        --v41;
        *v42++ = HIBYTE(v19);
        v19 = v43;
        if ( !v41 )
          goto LABEL_67;
      }
      v44 = *(a1 + 1888);
      *(a1 + 10480) = v19 << v18;
      if ( v44 || (jpeg_decoder::prep_in_buffer(a1), (v44 = *(a1 + 1888)) != 0) )
      {
        v45 = *(a1 + 1880);
        v46 = v45 + 1;
        *(a1 + 1880) = v45 + 1;
        v47 = *v45;
        v48 = v44 - 1;
        *(a1 + 1888) = v44 - 1;
        if ( v44 == 1 )
          goto LABEL_60;
LABEL_62:
        *(a1 + 1880) = v46 + 1;
        v50 = *v46;
        *(a1 + 1888) = v48 - 1;
      }
      else
      {
        v49 = *(a1 + 1892);
        *(a1 + 1892) = v49 ^ 1;
        if ( v49 )
          v47 = -39;
        else
          v47 = -1;
LABEL_60:
        jpeg_decoder::prep_in_buffer(a1);
        v48 = *(a1 + 1888);
        if ( v48 )
        {
          v46 = *(a1 + 1880);
          goto LABEL_62;
        }
        v53 = *(a1 + 1892);
        *(a1 + 1892) = v53 ^ 1;
        if ( v53 )
          v50 = -39;
        else
          v50 = -1;
      }
      v51 = *(a1 + 10476);
      v52 = -v51;
      v18 = v51 + 16;
      v43 = ((v50 | (v47 << 8)) | (*(a1 + 10482) << 16)) << v52;
      *(a1 + 10480) = v43;
      *(a1 + 10476) = v18;
      goto LABEL_51;
    }
LABEL_67:
    v54 = v17 >= v29 + 17;
    v17 -= v29 + 17;
    if ( !v54 )
LABEL_94:
      jpeg_decoder::terminate(a1, -202);
    v55 = (HIBYTE(v5) & 0xF) + ((v5 >> 26) & 4);
    if ( v55 >= 8 )
      jpeg_decoder::terminate(a1, -201);
    v56 = (a1 + 8LL * v55 + 288);
    if ( !*v56 )
    {
      v57 = 704;
      while ( *(a1 + v57) )
      {
        v57 += 8;
        if ( v57 == 1728 )
LABEL_93:
          jpeg_decoder::terminate(a1, -221);
      }
      v58 = __malloc(0x19u);
      if ( v58 )
      {
        *v58 = 0;
        v58[1] = 0;
        *(v58 + 24) = 0;
        v58[2] = 0;
        *(a1 + v57) = v58;
        *v56 = v58;
        goto LABEL_77;
      }
LABEL_97:
      jpeg_decoder::terminate(a1, -233);
    }
LABEL_77:
    v59 = (a1 + 8 * v55 + 352);
    if ( !*v59 )
    {
      v60 = 704;
      while ( *(a1 + v60) )
      {
        v60 += 8;
        if ( v60 == 1728 )
          goto LABEL_93;
      }
      v61 = __malloc(0x108u);
      if ( !v61 )
        goto LABEL_97;
      v61[32] = 0;
      *(v61 + 14) = 0u;
      *(v61 + 15) = 0u;
      *(v61 + 12) = 0u;
      *(v61 + 13) = 0u;
      *(v61 + 10) = 0u;
      *(v61 + 11) = 0u;
      *(v61 + 8) = 0u;
      *(v61 + 9) = 0u;
      *(v61 + 6) = 0u;
      *(v61 + 7) = 0u;
      *(v61 + 4) = 0u;
      *(v61 + 5) = 0u;
      *(v61 + 2) = 0u;
      *(v61 + 3) = 0u;
      *v61 = 0u;
      *(v61 + 1) = 0u;
      *(a1 + v60) = v61;
      *v59 = v61;
    }
    *(a1 + v55 + 276) = v55 >> 4;
    v62 = *v56;
    v63 = v80;
    *(v62 + 16) = v81;
    *v62 = v63;
    v64 = *v59;
    v65 = v79[3];
    v66 = v79[2];
    v67 = v79[0];
    *(v64 + 16) = v79[1];
    *(v64 + 32) = v66;
    *(v64 + 48) = v65;
    v68 = v79[7];
    v69 = v79[4];
    v70 = v79[5];
    *(v64 + 96) = v79[6];
    *(v64 + 112) = v68;
    *(v64 + 64) = v69;
    *(v64 + 80) = v70;
    v71 = v79[11];
    v72 = v79[8];
    v73 = v79[9];
    *(v64 + 160) = v79[10];
    *(v64 + 176) = v71;
    *(v64 + 128) = v72;
    *(v64 + 144) = v73;
    result = *&v79[14];
    v74 = v79[15];
    v75 = v79[12];
    v76 = v79[13];
    *v64 = v67;
    *(v64 + 224) = result;
    *(v64 + 240) = v74;
    *(v64 + 192) = v75;
    *(v64 + 208) = v76;
    if ( v17 )
    {
      v5 = *(a1 + 10480);
      v4 = *(a1 + 10476);
      continue;
    }
    return result;
  }
}

//----- (000000000026E658) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::decode_scan(
        __int64 result,
        __int64 (__fastcall *a2)(_DWORD *, __int64, _QWORD, _QWORD))
{
  int v2; // w8
  _DWORD *v3; // x19
  int v5; // w14
  int v6; // w25
  __int64 v7; // x26
  int v8; // w27
  int v9; // w28
  __int64 v10; // x1
  __int64 v11; // x8
  int v12; // w22
  __int64 v13; // x21
  _DWORD *v14; // x8
  __int64 v15; // x9
  int *v16; // x10
  __int64 v17; // t1
  int *v18; // [xsp+0h] [xbp-80h]
  int v19; // [xsp+Ch] [xbp-74h]
  _QWORD v20[2]; // [xsp+10h] [xbp-70h]
  _QWORD v21[2]; // [xsp+20h] [xbp-60h]

  v20[0] = 0;
  v20[1] = 0;
  if ( *(result + 640) >= 1 )
  {
    v2 = *(result + 636);
    v3 = result;
    v5 = 0;
    v18 = (result + 556);
    do
    {
      v21[0] = 0;
      v21[1] = 0;
      if ( v2 >= 1 )
      {
        v6 = 0;
        v19 = v5;
        if ( v3[2621] )
        {
LABEL_10:
          if ( !v3[2622] )
            result = jpeg_decoder::process_restart(v3);
        }
        while ( 1 )
        {
          if ( v3[157] >= 1 )
          {
            v7 = 0;
            v8 = 0;
            v9 = 0;
            do
            {
              v10 = v3[v7 + 161];
              v11 = 4LL * v10;
              v12 = *(v21 + v11);
              v13 = v10;
              result = a2(v3, v10, (v12 + v9), (*(v20 + v11) + v8));
              if ( v3[138] == 1 )
              {
                *(v21 + v13) = v12 + 1;
              }
              else
              {
                v14 = &v3[v13];
                if ( ++v9 == v14[114] )
                {
                  if ( ++v8 == v14[118] )
                  {
                    v8 = 0;
                    *(v21 + v13) = v9 + v12;
                  }
                  v9 = 0;
                }
              }
              ++v7;
            }
            while ( v7 < v3[157] );
          }
          v2 = v3[159];
          ++v6;
          --v3[2622];
          if ( v6 >= v2 )
            break;
          if ( v3[2621] )
            goto LABEL_10;
        }
        v5 = v19;
      }
      v15 = v3[138];
      if ( v15 == 1 )
      {
        ++*(v20 + v3[139]);
      }
      else if ( v15 >= 1 )
      {
        v16 = v18;
        do
        {
          v17 = *v16++;
          --v15;
          *(v20 + v17) += v3[v17 + 118];
        }
        while ( v15 );
      }
      ++v5;
    }
    while ( v5 < v3[160] );
  }
  return result;
}

//----- (0000000000276448) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::expanded_convert(__int64 result)
{
  int v1; // w8
  _BYTE *v2; // x9
  int v3; // w10
  int v4; // w11
  __int64 v5; // x15
  __int64 v6; // x10
  int v7; // w12
  __int64 v8; // x13
  __int64 v9; // x14
  int v10; // w17
  __int64 v11; // x15
  int v12; // w16
  int v13; // w17
  int v14; // w1
  __int64 v15; // x3
  __int64 v16; // x2
  int v17; // w4
  __int64 v18; // x3
  int v19; // w2
  int v20; // w1

  v1 = *(result + 10496);
  if ( v1 >= 1 )
  {
    v2 = *(result + 14704);
    v3 = *(result + 624) - *(result + 688);
    v4 = v3 + 7;
    if ( v3 >= 0 )
      v4 = *(result + 624) - *(result + 688);
    LODWORD(v5) = *(result + 620);
    v6 = *(result + 10592) + ((8 * v4) & 0xFFFFFFC0) * *(result + 456) + 8 * (v3 & 7u);
    if ( v5 >= 1 )
      goto LABEL_7;
    while ( 1 )
    {
      --v1;
      v6 += *(result + 10504) << 6;
      if ( v1 <= 0 )
        break;
      if ( v5 >= 1 )
      {
LABEL_7:
        v7 = 0;
        v8 = 0;
        v9 = v6;
        do
        {
          v10 = *(result + 10512);
          v11 = 0;
          v12 = v7 + (v10 << 7);
          v13 = v7 + (v10 << 6);
          do
          {
            v14 = *(v9 + v11);
            v15 = *(v6 + v13 + v11);
            v16 = result + 4LL * *(v6 + v12 + v11);
            v17 = *(v16 + 10600) + v14;
            if ( v17 >= 0x100 )
              LOBYTE(v17) = ~(v17 >> 31);
            *v2 = v17;
            v18 = result + 4 * v15;
            v19 = v14 + ((*(v18 + 13676) + *(v16 + 12652)) >> 16);
            if ( v19 >= 0x100 )
              LOBYTE(v19) = ~(v19 >> 31);
            v2[1] = v19;
            v20 = *(v18 + 11624) + v14;
            if ( v20 >= 0x100 )
              LOBYTE(v20) = ~(v20 >> 31);
            ++v11;
            v2[2] = v20;
            v2[3] = -1;
            v2 += 4;
          }
          while ( v11 != 8 );
          v5 = *(result + 620);
          v8 += 8;
          v9 += 64;
          v7 += 64;
        }
        while ( v8 < v5 );
      }
    }
  }
  return result;
}

//----- (00000000002B74CC) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::H2V2Convert(__int64 result)
{
  int v1; // w8
  __int64 v2; // x12
  _BYTE *v3; // x9
  int v4; // w10
  char v5; // w11
  bool v6; // cc
  __int64 v7; // x13
  __int64 v8; // x14
  _BYTE *v9; // x10
  __int64 v10; // x12
  unsigned __int8 *v11; // x11
  unsigned __int64 v12; // x14
  int v13; // w1
  __int64 v14; // x15
  __int64 v15; // x16
  int v16; // w2
  int v17; // w17
  int v18; // w15
  int v19; // w3
  int v20; // w16
  int v21; // w2
  int v22; // w1
  int v23; // w1
  int v24; // w2
  int v25; // w3
  int v26; // w1
  int v27; // w1
  int v28; // w2
  int v29; // w3
  int v30; // w1
  int v31; // w1
  int v32; // w17
  int v33; // w16
  int v34; // w15
  __int64 v35; // x14
  unsigned __int64 v36; // x15
  int v37; // w2
  __int64 v38; // x16
  __int64 v39; // x17
  int v40; // w4
  int v41; // w1
  int v42; // w16
  _BYTE *v43; // x3
  int v44; // w5
  int v45; // w17
  int v46; // w4
  int v47; // w2
  int v48; // w4
  int v49; // w2
  int v50; // w5
  int v51; // w4
  _BYTE *v52; // x2
  int v53; // w3
  int v54; // w4
  int v55; // w5
  int v56; // w3
  int v57; // w3
  int v58; // w1
  int v59; // w17
  int v60; // w16

  v1 = *(result + 10496);
  if ( v1 >= 1 )
  {
    v2 = *(result + 10592);
    v3 = *(result + 14712);
    v4 = *(result + 624) - *(result + 688);
    v5 = 8 * v4;
    v6 = v4 < 8;
    v7 = v2 + 8 * v4;
    v8 = v2 + ((4 * v4) & 0xFFFFFFF8);
    v9 = *(result + 14704);
    v10 = v2 + (v5 & 0x38) + 128;
    v11 = (v8 + 256);
    if ( v6 )
      v10 = v7;
    do
    {
      v12 = 0;
      do
      {
        v13 = *(v10 + v12);
        v14 = result + 4LL * v11[64];
        v15 = result + 4LL * *v11;
        v16 = *(v14 + 12652);
        v17 = *(v14 + 10600);
        v18 = *(v15 + 11624);
        v19 = v17 + v13;
        v20 = (*(v15 + 13676) + v16) >> 16;
        if ( (v17 + v13) >= 0x100 )
          LOBYTE(v19) = ~(v19 >> 31);
        v21 = v20 + v13;
        *v9 = v19;
        if ( (v20 + v13) >= 0x100 )
          LOBYTE(v21) = ~(v21 >> 31);
        v22 = v18 + v13;
        v9[1] = v21;
        if ( v22 >= 0x100 )
          LOBYTE(v22) = ~(v22 >> 31);
        v9[2] = v22;
        v9[3] = -1;
        v23 = *(v10 + v12 + 1);
        v24 = v17 + v23;
        if ( (v17 + v23) >= 0x100 )
          LOBYTE(v24) = ~(v24 >> 31);
        v25 = v20 + v23;
        v9[4] = v24;
        if ( (v20 + v23) >= 0x100 )
          LOBYTE(v25) = ~(v25 >> 31);
        v26 = v18 + v23;
        v9[5] = v25;
        if ( v26 >= 0x100 )
          LOBYTE(v26) = ~(v26 >> 31);
        v9[6] = v26;
        v9[7] = -1;
        v27 = *(v10 + v12 + 8);
        v28 = v17 + v27;
        if ( (v17 + v27) >= 0x100 )
          LOBYTE(v28) = ~(v28 >> 31);
        v29 = v20 + v27;
        *v3 = v28;
        if ( (v20 + v27) >= 0x100 )
          LOBYTE(v29) = ~(v29 >> 31);
        v30 = v18 + v27;
        v3[1] = v29;
        if ( v30 >= 0x100 )
          LOBYTE(v30) = ~(v30 >> 31);
        v3[2] = v30;
        v3[3] = -1;
        v31 = *(v10 + v12 + 9);
        v32 = v17 + v31;
        if ( v32 >= 0x100 )
          LOBYTE(v32) = ~(v32 >> 31);
        v33 = v20 + v31;
        v3[4] = v32;
        if ( v33 >= 0x100 )
          LOBYTE(v33) = ~(v33 >> 31);
        v34 = v18 + v31;
        v3[5] = v33;
        if ( v34 >= 0x100 )
          LOBYTE(v34) = ~(v34 >> 31);
        v12 += 2LL;
        v3[6] = v34;
        v3[7] = -1;
        ++v11;
        v9 += 8;
        v3 += 8;
      }
      while ( v12 < 8 );
      v35 = 0;
      v36 = 0;
      do
      {
        v37 = *(v10 + v36 + 64);
        v38 = result + 4LL * v11[64];
        v39 = result + 4LL * *v11;
        v40 = *(v38 + 12652);
        v41 = *(v38 + 10600);
        v42 = *(v39 + 11624);
        v43 = &v9[v35];
        v44 = v41 + v37;
        v45 = (*(v39 + 13676) + v40) >> 16;
        if ( (v41 + v37) >= 0x100 )
          LOBYTE(v44) = ~(v44 >> 31);
        v46 = v45 + v37;
        *v43 = v44;
        if ( (v45 + v37) >= 0x100 )
          LOBYTE(v46) = ~(v46 >> 31);
        v47 = v42 + v37;
        v43[1] = v46;
        if ( v47 >= 0x100 )
          LOBYTE(v47) = ~(v47 >> 31);
        v43[2] = v47;
        v43[3] = -1;
        v48 = *(v10 + v36 + 65);
        v49 = v41 + v48;
        if ( (v41 + v48) >= 0x100 )
          LOBYTE(v49) = ~(v49 >> 31);
        v50 = v45 + v48;
        v43[4] = v49;
        if ( (v45 + v48) >= 0x100 )
          LOBYTE(v50) = ~(v50 >> 31);
        v51 = v42 + v48;
        v52 = &v3[v35];
        v43[5] = v50;
        if ( v51 >= 0x100 )
          LOBYTE(v51) = ~(v51 >> 31);
        v43[6] = v51;
        v43[7] = -1;
        v53 = *(v10 + v36 + 72);
        v54 = v41 + v53;
        if ( (v41 + v53) >= 0x100 )
          LOBYTE(v54) = ~(v54 >> 31);
        v55 = v45 + v53;
        *v52 = v54;
        if ( (v45 + v53) >= 0x100 )
          LOBYTE(v55) = ~(v55 >> 31);
        v56 = v42 + v53;
        v52[1] = v55;
        if ( v56 >= 0x100 )
          LOBYTE(v56) = ~(v56 >> 31);
        v52[2] = v56;
        v52[3] = -1;
        v57 = *(v10 + v36 + 73);
        v58 = v41 + v57;
        if ( v58 >= 0x100 )
          LOBYTE(v58) = ~(v58 >> 31);
        v59 = v45 + v57;
        v52[4] = v58;
        if ( v59 >= 0x100 )
          LOBYTE(v59) = ~(v59 >> 31);
        v60 = v42 + v57;
        v52[5] = v59;
        if ( v60 >= 0x100 )
          LOBYTE(v60) = ~(v60 >> 31);
        v36 += 2LL;
        ++v11;
        v35 += 8;
        v52[6] = v60;
        v52[7] = -1;
      }
      while ( v36 < 8 );
      --v1;
      v10 += 384;
      v11 += 376;
      v9 += v35;
      v3 += v35;
    }
    while ( v1 > 0 );
  }
  return result;
}

//----- (00000000002DE4A8) ----------------------------------------------------
_BYTE *__fastcall jpeg_decoder::check_huff_tables(_BYTE *result)
{
  __int64 v1; // x8
  _QWORD *v2; // x19
  int v3; // w10
  __int64 v4; // x9
  __int64 i; // x9
  __int64 v6; // x10
  __int64 v7; // x20
  __int64 v8; // x21
  void *v9; // x0
  __int64 v10; // x20
  __int64 v11; // x21
  void *v12; // x0
  __int64 v13; // x20
  __int64 v14; // x21
  void *v15; // x0
  __int64 v16; // x20
  __int64 v17; // x21
  void *v18; // x0
  __int64 v19; // x20
  __int64 v20; // x21
  void *v21; // x0
  __int64 v22; // x20
  __int64 v23; // x21
  void *v24; // x0
  __int64 v25; // x20
  __int64 v26; // x21
  void *v27; // x0
  __int64 v28; // x20
  __int64 v29; // x21
  void *v30; // x0

  v1 = *(result + 138);
  v2 = result;
  if ( v1 >= 1 )
  {
    if ( *(result + 151) )
    {
      v3 = *(result + 152);
      v4 = 0;
      if ( v3 > 0 )
        goto LABEL_6;
      while ( ++v4 < v1 )
      {
        if ( v3 > 0 )
        {
LABEL_6:
          if ( !*&result[8 * *&result[4 * *&result[4 * v4 + 556] + 588] + 288] )
            goto LABEL_13;
        }
      }
    }
    else
    {
      for ( i = 0; i < v1; ++i )
      {
        v6 = *&result[4 * i + 556];
        if ( !*&result[8 * *&result[4 * v6 + 572] + 288]
          || *(result + 152) >= 1 && !*&result[8 * *&result[4 * v6 + 588] + 288] )
        {
LABEL_13:
          jpeg_decoder::terminate(result, -223);
        }
      }
    }
  }
  if ( *(result + 36) )
  {
    v7 = *(result + 216);
    if ( !v7 )
    {
      v8 = 0;
      while ( *&result[v8 * 8 + 704] )
      {
        if ( ++v8 == 128 )
LABEL_82:
          jpeg_decoder::terminate(v2, -221);
      }
      v9 = __malloc(0x110Cu);
      if ( !v9 )
        goto LABEL_87;
      v7 = v9;
      __memset(v9, 0, 0x110Cu);
      v2[v8 + 88] = v7;
      v2[216] = v7;
    }
    result = jpeg_decoder::make_huff_table(v2, 0, v7);
  }
  if ( v2[37] )
  {
    v10 = v2[217];
    if ( !v10 )
    {
      v11 = 0;
      while ( v2[v11 + 88] )
      {
        if ( ++v11 == 128 )
          goto LABEL_82;
      }
      v12 = __malloc(0x110Cu);
      if ( !v12 )
        goto LABEL_87;
      v10 = v12;
      __memset(v12, 0, 0x110Cu);
      v2[v11 + 88] = v10;
      v2[217] = v10;
    }
    result = jpeg_decoder::make_huff_table(v2, 1, v10);
  }
  if ( v2[38] )
  {
    v13 = v2[218];
    if ( !v13 )
    {
      v14 = 0;
      while ( v2[v14 + 88] )
      {
        if ( ++v14 == 128 )
          goto LABEL_82;
      }
      v15 = __malloc(0x110Cu);
      if ( !v15 )
        goto LABEL_87;
      v13 = v15;
      __memset(v15, 0, 0x110Cu);
      v2[v14 + 88] = v13;
      v2[218] = v13;
    }
    result = jpeg_decoder::make_huff_table(v2, 2, v13);
  }
  if ( v2[39] )
  {
    v16 = v2[219];
    if ( !v16 )
    {
      v17 = 0;
      while ( v2[v17 + 88] )
      {
        if ( ++v17 == 128 )
          goto LABEL_82;
      }
      v18 = __malloc(0x110Cu);
      if ( !v18 )
        goto LABEL_87;
      v16 = v18;
      __memset(v18, 0, 0x110Cu);
      v2[v17 + 88] = v16;
      v2[219] = v16;
    }
    result = jpeg_decoder::make_huff_table(v2, 3, v16);
  }
  if ( v2[40] )
  {
    v19 = v2[220];
    if ( !v19 )
    {
      v20 = 0;
      while ( v2[v20 + 88] )
      {
        if ( ++v20 == 128 )
          goto LABEL_82;
      }
      v21 = __malloc(0x110Cu);
      if ( !v21 )
        goto LABEL_87;
      v19 = v21;
      __memset(v21, 0, 0x110Cu);
      v2[v20 + 88] = v19;
      v2[220] = v19;
    }
    result = jpeg_decoder::make_huff_table(v2, 4, v19);
  }
  if ( v2[41] )
  {
    v22 = v2[221];
    if ( !v22 )
    {
      v23 = 0;
      while ( v2[v23 + 88] )
      {
        if ( ++v23 == 128 )
          goto LABEL_82;
      }
      v24 = __malloc(0x110Cu);
      if ( !v24 )
        goto LABEL_87;
      v22 = v24;
      __memset(v24, 0, 0x110Cu);
      v2[v23 + 88] = v22;
      v2[221] = v22;
    }
    result = jpeg_decoder::make_huff_table(v2, 5, v22);
  }
  if ( v2[42] )
  {
    v25 = v2[222];
    if ( !v25 )
    {
      v26 = 0;
      while ( v2[v26 + 88] )
      {
        if ( ++v26 == 128 )
          goto LABEL_82;
      }
      v27 = __malloc(0x110Cu);
      if ( !v27 )
        goto LABEL_87;
      v25 = v27;
      __memset(v27, 0, 0x110Cu);
      v2[v26 + 88] = v25;
      v2[222] = v25;
    }
    result = jpeg_decoder::make_huff_table(v2, 6, v25);
  }
  if ( v2[43] )
  {
    v28 = v2[223];
    if ( v28 )
      return jpeg_decoder::make_huff_table(v2, 7, v28);
    v29 = 0;
    while ( v2[v29 + 88] )
    {
      if ( ++v29 == 128 )
        goto LABEL_82;
    }
    v30 = __malloc(0x110Cu);
    if ( v30 )
    {
      v28 = v30;
      __memset(v30, 0, 0x110Cu);
      v2[v29 + 88] = v28;
      v2[223] = v28;
      return jpeg_decoder::make_huff_table(v2, 7, v28);
    }
LABEL_87:
    jpeg_decoder::terminate(v2, -233);
  }
  return result;
}

//----- (00000000003245E8) ----------------------------------------------------
double __fastcall jpeg_decoder::prep_in_buffer(__int64 a1)
{
  __int64 v1; // x8
  _BYTE *v3; // x20
  int v4; // w0
  __int64 v5; // x10
  double result; // d0
  _QWORD *v7; // x8

  LODWORD(v1) = *(a1 + 1896);
  *(a1 + 1888) = 0;
  *(a1 + 1880) = a1 + 2025;
  if ( !v1 )
  {
    v3 = (a1 + 1896);
    do
    {
      v4 = (*(**(a1 + 264) + 16LL))(*(a1 + 264), a1 + v1 + 2025, (0x2000 - v1), v3);
      if ( v4 == -1 )
        jpeg_decoder::terminate(a1, -232);
      v1 = *(a1 + 1888) + v4;
      *(a1 + 1888) = v1;
    }
    while ( v1 < 0x2000 && !*v3 );
    v5 = *(a1 + 1880);
    result = 1.19278559e-125;
    *(a1 + 14728) += v1;
    v7 = (v5 + v1);
    *v7 = 0x2600260026002600LL;
    v7[1] = 0xD9FFD9FFD9FFD9FFLL;
    v7[2] = 0xD9FFD9FFD9FFD9FFLL;
    v7[3] = 0xD9FFD9FFD9FFD9FFLL;
    v7[4] = 0xD9FFD9FFD9FFD9FFLL;
    v7[5] = 0xD9FFD9FFD9FFD9FFLL;
    v7[6] = 0xD9FFD9FFD9FFD9FFLL;
    v7[7] = 0xD9FFD9FFD9FFD9FFLL;
    v7[8] = 0xD9FFD9FFD9FFD9FFLL;
    v7[9] = 0xD9FFD9FFD9FFD9FFLL;
    v7[10] = 0xD9FFD9FFD9FFD9FFLL;
    v7[11] = 0xD9FFD9FFD9FFD9FFLL;
    v7[12] = 0xD9FFD9FFD9FFD9FFLL;
    v7[13] = 0xD9FFD9FFD9FFD9FFLL;
    v7[14] = 0xD9FFD9FFD9FFD9FFLL;
    v7[15] = 0xD9FFD9FFD9FFD9FFLL;
  }
  return result;
}

//----- (0000000000355DAC) ----------------------------------------------------
void __fastcall jpeg_decoder::read_dri_marker(__int64 a1)
{
  int v1; // w9
  int v2; // w20
  int v4; // w8
  unsigned int v5; // w9
  int v6; // w8
  unsigned __int8 *v7; // x10
  int v8; // w8
  unsigned __int8 *v9; // x9
  unsigned __int8 v10; // w21
  int v11; // w8
  unsigned __int8 v12; // w9
  int v13; // w10
  unsigned int v14; // w20
  int v15; // w10
  unsigned __int8 *v16; // x8
  unsigned __int8 *v17; // x9
  unsigned __int8 v18; // w21
  int v19; // w8
  int v20; // w8
  int v21; // w8
  unsigned __int8 v22; // w9
  int v23; // w10
  int v24; // w8

  v1 = *(a1 + 10476);
  v2 = *(a1 + 10480);
  v4 = v1 - 16;
  *(a1 + 10476) = v1 - 16;
  if ( v1 - 16 > 0 )
  {
    v5 = v2 << 16;
    *(a1 + 10480) = v2 << 16;
    goto LABEL_14;
  }
  v6 = *(a1 + 1888);
  *(a1 + 10480) = v2 << v1;
  if ( v6 || (jpeg_decoder::prep_in_buffer(a1), (v6 = *(a1 + 1888)) != 0) )
  {
    v7 = *(a1 + 1880);
    v8 = v6 - 1;
    v9 = v7 + 1;
    *(a1 + 1880) = v7 + 1;
    v10 = *v7;
    *(a1 + 1888) = v8;
    if ( v8 )
      goto LABEL_12;
  }
  else
  {
    v11 = *(a1 + 1892);
    *(a1 + 1892) = v11 ^ 1;
    if ( v11 )
      v10 = -39;
    else
      v10 = -1;
  }
  jpeg_decoder::prep_in_buffer(a1);
  v8 = *(a1 + 1888);
  if ( !v8 )
  {
    v20 = *(a1 + 1892);
    *(a1 + 1892) = v20 ^ 1;
    if ( v20 )
      v12 = -39;
    else
      v12 = -1;
    goto LABEL_13;
  }
  v9 = *(a1 + 1880);
LABEL_12:
  *(a1 + 1880) = v9 + 1;
  v12 = *v9;
  *(a1 + 1888) = v8 - 1;
LABEL_13:
  v13 = *(a1 + 10476);
  v4 = v13 + 16;
  v5 = ((v12 | (v10 << 8)) | (*(a1 + 10482) << 16)) << -v13;
  *(a1 + 10480) = v5;
  *(a1 + 10476) = v13 + 16;
LABEL_14:
  if ( (v2 & 0xFFFF0000) != 0x40000 )
    jpeg_decoder::terminate(a1, -211);
  v14 = HIWORD(v5);
  *(a1 + 10476) = v4 - 16;
  if ( v4 - 16 <= 0 )
  {
    v15 = *(a1 + 1888);
    *(a1 + 10480) = v5 << v4;
    if ( v15 || (jpeg_decoder::prep_in_buffer(a1), (v15 = *(a1 + 1888)) != 0) )
    {
      v16 = *(a1 + 1880);
      v17 = v16 + 1;
      *(a1 + 1880) = v16 + 1;
      v18 = *v16;
      v19 = v15 - 1;
      *(a1 + 1888) = v15 - 1;
      if ( v15 != 1 )
        goto LABEL_29;
    }
    else
    {
      v21 = *(a1 + 1892);
      *(a1 + 1892) = v21 ^ 1;
      if ( v21 )
        v18 = -39;
      else
        v18 = -1;
    }
    jpeg_decoder::prep_in_buffer(a1);
    v19 = *(a1 + 1888);
    if ( !v19 )
    {
      v24 = *(a1 + 1892);
      *(a1 + 1892) = v24 ^ 1;
      if ( v24 )
        v22 = -39;
      else
        v22 = -1;
      goto LABEL_30;
    }
    v17 = *(a1 + 1880);
LABEL_29:
    *(a1 + 1880) = v17 + 1;
    v22 = *v17;
    *(a1 + 1888) = v19 - 1;
LABEL_30:
    v23 = *(a1 + 10476);
    *(a1 + 10480) = ((v22 | (v18 << 8)) | (*(a1 + 10482) << 16)) << -v23;
    *(a1 + 10476) = v23 + 16;
    goto LABEL_31;
  }
  *(a1 + 10480) = v5 << 16;
LABEL_31:
  *(a1 + 10484) = v14;
}

//----- (000000000035ADB4) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::transform_mcu(__int64 result, int a2)
{
  int v2; // w8
  __int64 v3; // x20
  __int64 v4; // x19
  __int64 v5; // x22
  int32x4_t *v6; // x21
  __int64 v7; // x23

  v2 = *(result + 628);
  if ( v2 >= 1 )
  {
    v3 = *(result + 10544);
    v4 = result;
    v5 = 0;
    v6 = (*(result + 10592) + ((a2 * v2) << 6));
    v7 = result + 10552;
    do
    {
      result = idct(v3, v6, *(v7 + 4 * v5++));
      v3 += 128;
      v6 += 4;
    }
    while ( v5 < *(v4 + 628) );
  }
  return result;
}

//----- (0000000000393B88) ----------------------------------------------------
_DWORD *__fastcall jpeg_decoder::decode_start(__int64 a1)
{
  _DWORD *result; // x0

  jpeg_decoder::init_frame(a1);
  if ( *(a1 + 272) )
    return jpeg_decoder::init_progressive(a1);
  result = jpeg_decoder::init_scan(a1);
  if ( !result )
    jpeg_decoder::terminate(a1, -216);
  return result;
}

//----- (00000000003E5B1C) ----------------------------------------------------
_DWORD *__fastcall jpeg_decoder::calc_mcu_block_order(_DWORD *result)
{
  __int64 v1; // x11
  __int64 v2; // x8
  __int64 v3; // x12
  signed __int32 v4; // w9
  signed __int32 v5; // w10
  unsigned __int64 *v6; // x9
  int32x2_t v7; // d0
  int32x2_t v8; // d1
  int32x2_t v9; // d2
  unsigned __int64 v10; // x10
  int32x2_t v11; // d3
  int32x2_t v12; // d4
  int32x2_t v13; // d5
  int32x2_t v14; // d6
  int32x2_t v15; // d7
  int32x2_t v16; // d2
  int32x2_t v17; // d0
  _DWORD *v18; // x13
  signed __int32 v19; // w14
  signed __int32 v20; // w13
  int v21; // w11
  int v22; // w12
  int *v23; // x15
  int v24; // w16
  int v25; // w1
  int v26; // w17
  int v27; // w16
  int v28; // w1
  int v29; // w17
  int v30; // w8
  __int64 v31; // x8
  _DWORD *v32; // x9
  int v33; // w11
  int v34; // w12
  int v35; // w13
  int v36; // w11
  int v37; // w13
  int v38; // w12
  __int64 i; // x9
  __int64 v40; // x10
  int v41; // w11
  __int64 v42; // x8

  v1 = result[113];
  if ( v1 < 1 )
  {
    v4 = 0;
    v5 = 0;
    goto LABEL_19;
  }
  v2 = result[113];
  if ( v1 <= 3 )
  {
    v3 = 0;
    v4 = 0;
    v5 = 0;
    goto LABEL_8;
  }
  v3 = v1 & 0x7FFFFFFC;
  v6 = (result + 120);
  v7.n64_u64[0] = 0;
  v8.n64_u64[0] = 0;
  v9.n64_u64[0] = 0;
  v10 = v1 & 0xFFFFFFFFFFFFFFFCLL;
  v11.n64_u64[0] = 0;
  do
  {
    v12.n64_u64[0] = *(v6 - 3);
    v13.n64_u64[0] = *(v6 - 2);
    v14.n64_u64[0] = *(v6 - 1);
    v15.n64_u64[0] = *v6;
    v10 -= 4LL;
    v6 += 2;
    v9.n64_u64[0] = vmax_s32(v12, v9).n64_u64[0];
    v11.n64_u64[0] = vmax_s32(v13, v11).n64_u64[0];
    v7.n64_u64[0] = vmax_s32(v14, v7).n64_u64[0];
    v8.n64_u64[0] = vmax_s32(v15, v8).n64_u64[0];
  }
  while ( v10 );
  v16.n64_u64[0] = vmax_s32(v9, v11).n64_u64[0];
  v17.n64_u64[0] = vmax_s32(v7, v8).n64_u64[0];
  v5 = vmax_s32(v16, vdup_lane_s32(v16, 1)).n64_u32[0];
  v4 = vmax_s32(v17, vdup_lane_s32(v17, 1)).n64_u32[0];
  if ( v3 != v1 )
  {
    do
    {
LABEL_8:
      v18 = &result[v3];
      v19 = v18[114];
      v20 = v18[118];
      ++v3;
      if ( v19 > v5 )
        v5 = v19;
      if ( v20 > v4 )
        v4 = v20;
    }
    while ( v3 < v1 );
  }
  v21 = result[64];
  v22 = result[65];
  v23 = result + 134;
  do
  {
    v24 = (v5 - 1 + *(v23 - 20) * v21) / v5;
    v25 = v24 + 7;
    v26 = (v4 - 1 + *(v23 - 16) * v22) / v4;
    v27 = v24 + 14;
    if ( v25 >= 0 )
      v27 = v25;
    v28 = v26 + 7;
    v29 = v26 + 14;
    if ( v28 >= 0 )
      v29 = v28;
    *(v23 - 4) = v27 >> 3;
    --v2;
    *v23++ = v29 >> 3;
  }
  while ( v2 );
LABEL_19:
  v30 = result[138];
  if ( v30 == 1 )
  {
    v31 = result[139];
    v32 = &result[v31];
    result[159] = v32[130];
    LODWORD(v32) = v32[134];
    result[161] = v31;
    result[157] = 1;
    result[160] = v32;
  }
  else
  {
    v33 = result[64];
    v34 = result[65];
    result[157] = 0;
    v35 = v33 + 7;
    v36 = v33 + 14;
    if ( v35 >= 0 )
      v36 = v35;
    v37 = v34 + 7;
    v38 = v34 + 14;
    if ( v37 >= 0 )
      v38 = v37;
    result[159] = (v5 + (v36 >> 3) - 1) / v5;
    result[160] = (v4 + (v38 >> 3) - 1) / v4;
    if ( v30 >= 1 )
    {
      for ( i = 0; i < v30; ++i )
      {
        v40 = result[i + 139];
        v41 = result[v40 + 118] * result[v40 + 114];
        if ( v41 )
        {
          do
          {
            v42 = result[157];
            --v41;
            result[157] = v42 + 1;
            result[v42 + 161] = v40;
          }
          while ( v41 );
          v30 = result[138];
        }
      }
    }
  }
  return result;
}
// 3E5BE4: conditional instruction was optimized away because w11.4>=1
// 3E5B50: mask 0xFFFFFFFFFFFFFFFC is shortened because x11.8 <= 0x7FFFFFFF

//----- (00000000003E7614) ----------------------------------------------------
void __fastcall jpeg_decoder::read_sos_marker(__int64 a1)
{
  int v1; // w10
  unsigned int v2; // w22
  __int64 v3; // x20
  int v4; // w9
  int *v6; // x21
  unsigned int v7; // w10
  int v8; // w8
  unsigned __int8 *v9; // x10
  int v10; // w8
  unsigned __int8 *v11; // x9
  unsigned __int8 v12; // w23
  int v13; // w8
  unsigned __int8 v14; // w10
  int v15; // w8
  __int64 v16; // x24
  unsigned int v17; // w28
  int v18; // w8
  unsigned __int8 *v19; // x10
  int v20; // w8
  unsigned __int8 *v21; // x9
  unsigned __int8 v22; // w23
  int v23; // w8
  int v24; // w8
  unsigned __int8 v25; // w9
  int v26; // w23
  __int64 v27; // x25
  int *v28; // x22
  int v29; // w9
  unsigned int v30; // w26
  int v31; // w10
  unsigned __int8 *v32; // x8
  unsigned __int8 *v33; // x9
  unsigned __int8 v34; // w26
  int v35; // w8
  bool v36; // zf
  unsigned __int8 v37; // w10
  unsigned int v38; // w28
  unsigned int v39; // w8
  unsigned int v40; // w11
  int v41; // w9
  int v42; // w8
  unsigned __int8 *v43; // x10
  int v44; // w8
  unsigned __int8 *v45; // x9
  unsigned __int8 v46; // w27
  unsigned __int8 v47; // w9
  int v48; // w10
  __int64 v49; // x9
  __int64 v50; // x8
  _DWORD *v51; // x10
  int v52; // w10
  int v53; // w8
  unsigned __int8 *v54; // x10
  int v55; // w8
  unsigned __int8 *v56; // x9
  unsigned __int8 v57; // w25
  int v58; // w8
  int v59; // w8
  unsigned __int8 v60; // w9
  int v61; // w9
  unsigned int v62; // w24
  unsigned int v63; // w10
  int v64; // w11
  unsigned __int8 *v65; // x8
  unsigned __int8 *v66; // x9
  unsigned __int8 v67; // w25
  int v68; // w8
  int v69; // w8
  int v70; // w8
  unsigned __int8 v71; // w10
  int v72; // w8
  unsigned int v73; // w24
  int v74; // w9
  int v75; // w8
  unsigned __int8 *v76; // x10
  int v77; // w8
  unsigned __int8 *v78; // x9
  unsigned __int8 v79; // w25
  int v80; // w8
  int v81; // w8
  unsigned __int8 v82; // w9
  int v83; // w10
  int v84; // w23
  int v85; // w10
  unsigned __int8 *v86; // x8
  unsigned __int8 *v87; // x9
  unsigned __int8 v88; // w26
  int v89; // w8
  int v90; // w8
  unsigned __int8 v91; // w9
  int v92; // w8
  int v93; // w8

  v1 = *(a1 + 10476);
  v2 = *(a1 + 10480);
  v3 = a1 + 10480;
  v4 = v1 - 16;
  v6 = (a1 + 10476);
  *(a1 + 10476) = v1 - 16;
  if ( v1 - 16 > 0 )
  {
    v7 = v2 << 16;
    *v3 = v2 << 16;
    goto LABEL_14;
  }
  v8 = *(a1 + 1888);
  *(a1 + 10480) = v2 << v1;
  if ( v8 || (jpeg_decoder::prep_in_buffer(a1), (v8 = *(a1 + 1888)) != 0) )
  {
    v9 = *(a1 + 1880);
    v10 = v8 - 1;
    v11 = v9 + 1;
    *(a1 + 1880) = v9 + 1;
    v12 = *v9;
    *(a1 + 1888) = v10;
    if ( v10 )
      goto LABEL_12;
  }
  else
  {
    v13 = *(a1 + 1892);
    *(a1 + 1892) = v13 ^ 1;
    if ( v13 )
      v12 = -39;
    else
      v12 = -1;
  }
  jpeg_decoder::prep_in_buffer(a1);
  v10 = *(a1 + 1888);
  if ( !v10 )
  {
    v23 = *(a1 + 1892);
    *(a1 + 1892) = v23 ^ 1;
    if ( v23 )
      v14 = -39;
    else
      v14 = -1;
    goto LABEL_13;
  }
  v11 = *(a1 + 1880);
LABEL_12:
  *(a1 + 1880) = v11 + 1;
  v14 = *v11;
  *(a1 + 1888) = v10 - 1;
LABEL_13:
  v4 = *v6 + 16;
  v7 = ((v14 | (v12 << 8)) | (*(v3 + 2) << 16)) << -*v6;
  *v3 = v7;
  *v6 = v4;
LABEL_14:
  v15 = v4 - 8;
  v16 = HIBYTE(v7);
  *v6 = v4 - 8;
  if ( v4 - 8 > 0 )
  {
    v17 = v7 << 8;
    *v3 = v7 << 8;
    goto LABEL_30;
  }
  v18 = *(a1 + 1888);
  *(a1 + 10480) = v7 << v4;
  if ( v18 || (jpeg_decoder::prep_in_buffer(a1), (v18 = *(a1 + 1888)) != 0) )
  {
    v19 = *(a1 + 1880);
    v20 = v18 - 1;
    v21 = v19 + 1;
    *(a1 + 1880) = v19 + 1;
    v22 = *v19;
    *(a1 + 1888) = v20;
    if ( v20 )
      goto LABEL_28;
  }
  else
  {
    v24 = *(a1 + 1892);
    *(a1 + 1892) = v24 ^ 1;
    if ( v24 )
      v22 = -39;
    else
      v22 = -1;
  }
  jpeg_decoder::prep_in_buffer(a1);
  v20 = *(a1 + 1888);
  if ( !v20 )
  {
    v58 = *(a1 + 1892);
    *(a1 + 1892) = v58 ^ 1;
    if ( v58 )
      v25 = -39;
    else
      v25 = -1;
    goto LABEL_29;
  }
  v21 = *(a1 + 1880);
LABEL_28:
  *(a1 + 1880) = v21 + 1;
  v25 = *v21;
  *(a1 + 1888) = v20 - 1;
LABEL_29:
  v15 = *v6 + 16;
  v17 = ((v25 | (v22 << 8)) | (*(v3 + 2) << 16)) << -*v6;
  *v3 = v17;
  *v6 = v15;
LABEL_30:
  *(a1 + 552) = v16;
  if ( (v16 - 1) > 3 || (v26 = HIWORD(v2) - 3, v26 != 2 * v16 + 3) )
    jpeg_decoder::terminate(a1, -212);
  v27 = 0;
  v28 = (a1 + 1892);
  while ( 1 )
  {
    v29 = v15 - 8;
    *v6 = v15 - 8;
    if ( v15 - 8 > 0 )
    {
      v30 = v17 << 8;
      *v3 = v17 << 8;
      goto LABEL_47;
    }
    v31 = *(a1 + 1888);
    *(a1 + 10480) = v17 << v15;
    if ( v31 || (jpeg_decoder::prep_in_buffer(a1), (v31 = *(a1 + 1888)) != 0) )
    {
      v32 = *(a1 + 1880);
      v33 = v32 + 1;
      *(a1 + 1880) = v32 + 1;
      v34 = *v32;
      v35 = v31 - 1;
      *(a1 + 1888) = v31 - 1;
      if ( v31 != 1 )
        goto LABEL_45;
    }
    else
    {
      v36 = *v28 == 0;
      *v28 ^= 1u;
      v34 = v36 ? -1 : -39;
    }
    jpeg_decoder::prep_in_buffer(a1);
    v35 = *(a1 + 1888);
    if ( !v35 )
    {
      v36 = *v28 == 0;
      *v28 ^= 1u;
      if ( v36 )
        v37 = -1;
      else
        v37 = -39;
      goto LABEL_46;
    }
    v33 = *(a1 + 1880);
LABEL_45:
    *(a1 + 1880) = v33 + 1;
    v37 = *v33;
    *(a1 + 1888) = v35 - 1;
LABEL_46:
    v29 = *v6 + 16;
    v30 = ((v37 | (v34 << 8)) | (*(v3 + 2) << 16)) << -*v6;
    *v3 = v30;
    *v6 = v29;
LABEL_47:
    v38 = HIBYTE(v17);
    v39 = v30 << 8;
    v40 = v30 << v29;
    if ( v27 == v16 )
      break;
    v41 = v29 - 8;
    *v6 = v41;
    if ( v41 > 0 )
    {
      *v3 = v39;
      goto LABEL_64;
    }
    v42 = *(a1 + 1888);
    *(a1 + 10480) = v40;
    if ( v42 || (jpeg_decoder::prep_in_buffer(a1), (v42 = *(a1 + 1888)) != 0) )
    {
      v43 = *(a1 + 1880);
      v44 = v42 - 1;
      v45 = v43 + 1;
      *(a1 + 1880) = v43 + 1;
      v46 = *v43;
      *(a1 + 1888) = v44;
      if ( v44 )
        goto LABEL_62;
    }
    else
    {
      v36 = *v28 == 0;
      *v28 ^= 1u;
      if ( v36 )
        v46 = -1;
      else
        v46 = -39;
    }
    jpeg_decoder::prep_in_buffer(a1);
    v44 = *(a1 + 1888);
    if ( !v44 )
    {
      v36 = *v28 == 0;
      *v28 ^= 1u;
      if ( v36 )
        v47 = -1;
      else
        v47 = -39;
      goto LABEL_63;
    }
    v45 = *(a1 + 1880);
LABEL_62:
    *(a1 + 1880) = v45 + 1;
    v47 = *v45;
    *(a1 + 1888) = v44 - 1;
LABEL_63:
    v48 = *v6 + 16;
    *v3 = ((v47 | (v46 << 8)) | (*(v3 + 2) << 16)) << -*v6;
    *v6 = v48;
LABEL_64:
    v49 = *(a1 + 452);
    if ( v49 < 1 )
LABEL_145:
      jpeg_decoder::terminate(a1, -213);
    v50 = 0;
    v26 -= 2;
    while ( 1 )
    {
      v51 = (a1 + 4 * v50);
      if ( v38 == v51[126] )
        break;
      if ( ++v50 >= v49 )
        goto LABEL_145;
    }
    *(a1 + 4 * v27 + 556) = v50;
    v51[143] = v30 >> 28;
    v51[147] = (HIBYTE(v30) & 0xF) + 4;
    v17 = *(a1 + 10480);
    v15 = *(a1 + 10476);
    ++v27;
  }
  v52 = v29 - 8;
  *(a1 + 604) = v38;
  *(a1 + 10476) = v29 - 8;
  if ( v29 - 8 > 0 )
  {
    *v3 = v39;
    goto LABEL_88;
  }
  v53 = *(a1 + 1888);
  *(a1 + 10480) = v40;
  if ( v53 || (jpeg_decoder::prep_in_buffer(a1), (v53 = *(a1 + 1888)) != 0) )
  {
    v54 = *(a1 + 1880);
    v55 = v53 - 1;
    v56 = v54 + 1;
    *(a1 + 1880) = v54 + 1;
    v57 = *v54;
    *(a1 + 1888) = v55;
    if ( !v55 )
      goto LABEL_84;
LABEL_86:
    *(a1 + 1880) = v56 + 1;
    v60 = *v56;
    *(a1 + 1888) = v55 - 1;
  }
  else
  {
    v59 = *v28;
    *v28 ^= 1u;
    if ( v59 )
      v57 = -39;
    else
      v57 = -1;
LABEL_84:
    jpeg_decoder::prep_in_buffer(a1);
    v55 = *(a1 + 1888);
    if ( v55 )
    {
      v56 = *(a1 + 1880);
      goto LABEL_86;
    }
    v69 = *v28;
    *v28 ^= 1u;
    if ( v69 )
      v60 = -39;
    else
      v60 = -1;
  }
  v52 = *v6 + 16;
  v39 = ((v60 | (v57 << 8)) | (*(v3 + 2) << 16)) << -*v6;
  *v3 = v39;
  *v6 = v52;
LABEL_88:
  v61 = v52 - 4;
  *(a1 + 608) = HIBYTE(v30);
  v62 = v39 >> 28;
  *(a1 + 10476) = v52 - 4;
  if ( v52 - 4 > 0 )
  {
    v63 = 16 * v39;
    *v3 = 16 * v39;
    goto LABEL_104;
  }
  v64 = *(a1 + 1888);
  *(a1 + 10480) = v39 << v52;
  if ( v64 || (jpeg_decoder::prep_in_buffer(a1), (v64 = *(a1 + 1888)) != 0) )
  {
    v65 = *(a1 + 1880);
    v66 = v65 + 1;
    *(a1 + 1880) = v65 + 1;
    v67 = *v65;
    v68 = v64 - 1;
    *(a1 + 1888) = v64 - 1;
    if ( v64 == 1 )
      goto LABEL_100;
LABEL_102:
    *(a1 + 1880) = v66 + 1;
    v71 = *v66;
    *(a1 + 1888) = v68 - 1;
  }
  else
  {
    v70 = *v28;
    *v28 ^= 1u;
    if ( v70 )
      v67 = -39;
    else
      v67 = -1;
LABEL_100:
    jpeg_decoder::prep_in_buffer(a1);
    v68 = *(a1 + 1888);
    if ( v68 )
    {
      v66 = *(a1 + 1880);
      goto LABEL_102;
    }
    v80 = *v28;
    *v28 ^= 1u;
    if ( v80 )
      v71 = -39;
    else
      v71 = -1;
  }
  v61 = *v6 + 16;
  v63 = ((v71 | (v67 << 8)) | (*(v3 + 2) << 16)) << -*v6;
  *v3 = v63;
  *v6 = v61;
LABEL_104:
  v72 = v61 - 4;
  *(a1 + 616) = v62;
  v73 = v63 >> 28;
  *(a1 + 10476) = v61 - 4;
  if ( v61 - 4 > 0 )
  {
    v74 = 16 * v63;
    *v3 = 16 * v63;
    goto LABEL_120;
  }
  v75 = *(a1 + 1888);
  *(a1 + 10480) = v63 << v61;
  if ( v75 || (jpeg_decoder::prep_in_buffer(a1), (v75 = *(a1 + 1888)) != 0) )
  {
    v76 = *(a1 + 1880);
    v77 = v75 - 1;
    v78 = v76 + 1;
    *(a1 + 1880) = v76 + 1;
    v79 = *v76;
    *(a1 + 1888) = v77;
    if ( !v77 )
      goto LABEL_116;
LABEL_118:
    *(a1 + 1880) = v78 + 1;
    v82 = *v78;
    *(a1 + 1888) = v77 - 1;
  }
  else
  {
    v81 = *v28;
    *v28 ^= 1u;
    if ( v81 )
      v79 = -39;
    else
      v79 = -1;
LABEL_116:
    jpeg_decoder::prep_in_buffer(a1);
    v77 = *(a1 + 1888);
    if ( v77 )
    {
      v78 = *(a1 + 1880);
      goto LABEL_118;
    }
    v93 = *v28;
    *v28 ^= 1u;
    if ( v93 )
      v82 = -39;
    else
      v82 = -1;
  }
  v72 = *v6 + 16;
  v74 = ((v82 | (v79 << 8)) | (*(v3 + 2) << 16)) << -*v6;
  *v3 = v74;
  *v6 = v72;
LABEL_120:
  v83 = *(a1 + 272);
  *(a1 + 612) = v73;
  if ( !v83 )
    *(a1 + 604) = 0x3F00000000LL;
  v84 = v26 - 3;
  if ( v84 )
  {
    while ( 2 )
    {
      while ( 1 )
      {
        *v6 = v72 - 8;
        if ( v72 - 8 <= 0 )
          break;
        v74 <<= 8;
        v72 -= 8;
        *v3 = v74;
        if ( !--v84 )
          return;
      }
      v85 = *(a1 + 1888);
      *(a1 + 10480) = v74 << v72;
      if ( v85 || (jpeg_decoder::prep_in_buffer(a1), (v85 = *(a1 + 1888)) != 0) )
      {
        v86 = *(a1 + 1880);
        v87 = v86 + 1;
        *(a1 + 1880) = v86 + 1;
        v88 = *v86;
        v89 = v85 - 1;
        *(a1 + 1888) = v85 - 1;
        if ( v85 == 1 )
          goto LABEL_133;
LABEL_135:
        *(a1 + 1880) = v87 + 1;
        v91 = *v87;
        *(a1 + 1888) = v89 - 1;
      }
      else
      {
        v90 = *v28;
        *v28 ^= 1u;
        if ( v90 )
          v88 = -39;
        else
          v88 = -1;
LABEL_133:
        jpeg_decoder::prep_in_buffer(a1);
        v89 = *(a1 + 1888);
        if ( v89 )
        {
          v87 = *(a1 + 1880);
          goto LABEL_135;
        }
        v92 = *v28;
        *v28 ^= 1u;
        if ( v92 )
          v91 = -39;
        else
          v91 = -1;
      }
      v72 = *v6 + 16;
      v74 = ((v91 | (v88 << 8)) | (*(v3 + 2) << 16)) << -*v6;
      *v3 = v74;
      *v6 = v72;
      if ( !--v84 )
        return;
      continue;
    }
  }
}

//----- (00000000003F4138) ----------------------------------------------------
__n128 __fastcall jpeg_decoder::init(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  int v5; // w8
  unsigned __int8 *v6; // x10
  int v7; // w8
  unsigned __int8 *v8; // x9
  unsigned __int8 v9; // w20
  int v10; // w8
  int v11; // w9
  int v12; // w11
  unsigned int v13; // w9
  int v14; // w10
  unsigned __int8 *v15; // x10
  int v16; // w8
  unsigned __int8 *v17; // x9
  unsigned __int8 v18; // w20
  int v19; // w9
  int v20; // w8
  unsigned __int8 v21; // w9
  int v22; // w10
  __n128 result; // q0
  int v24; // w8

  v2 = a1 + 276;
  *(a1 + 14720) = 0;
  *(a1 + 14724) = 0;
  *(a1 + 256) = 0;
  *(a1 + 264) = a2;
  *(a1 + 272) = 0;
  *(a1 + 276) = 0;
  *(a1 + 288) = 0u;
  *(a1 + 304) = 0u;
  *(a1 + 320) = 0u;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 432) = 0u;
  *(a1 + 448) = 0;
  *(a1 + 456) = 0u;
  *(a1 + 472) = 0u;
  *(a1 + 488) = 0u;
  *(a1 + 504) = 0u;
  *(a1 + 520) = 0u;
  *(a1 + 536) = 0u;
  *(a1 + 552) = 0;
  *(a1 + 556) = 0u;
  *(a1 + 572) = 0u;
  *(a1 + 588) = 0u;
  *(a1 + 604) = 0u;
  *(a1 + 620) = 0u;
  *(a1 + 636) = 0;
  *(a1 + 10504) = 0;
  *(a1 + 10509) = 0;
  *(a1 + 644) = 0u;
  *(a1 + 660) = 0u;
  *(a1 + 676) = 0;
  *(a1 + 700) = 0;
  *(a1 + 684) = 0u;
  __memset((a1 + 704), 0, 0x400u);
  *(a1 + 1728) = 0u;
  *(a1 + 1744) = 0u;
  *(a1 + 1760) = 0u;
  *(a1 + 1776) = 0u;
  *(a1 + 1792) = 0u;
  *(a1 + 1808) = 0u;
  *(a1 + 1824) = 0u;
  *(a1 + 1840) = 0u;
  *(a1 + 1872) = 0;
  *(a1 + 1856) = 0u;
  *(a1 + 1860) = 0;
  *(a1 + 1868) = 0;
  *(a1 + 1880) = a1 + 2025;
  *(a1 + 1896) = 0;
  *(a1 + 1888) = 0;
  *(a1 + 1993) = 0u;
  *(a1 + 2009) = 0u;
  *(a1 + 1961) = 0u;
  *(a1 + 1977) = 0u;
  *(a1 + 1929) = 0u;
  *(a1 + 1945) = 0u;
  *(a1 + 1897) = 0u;
  *(a1 + 1913) = 0u;
  __memset((a1 + 2025), 0, 0x2080u);
  *(a1 + 10345) = 0u;
  *(a1 + 10361) = 0u;
  *(a1 + 10377) = 0u;
  *(a1 + 10393) = 0u;
  *(a1 + 10409) = 0u;
  *(a1 + 10425) = 0u;
  *(a1 + 10441) = 0u;
  *(a1 + 10457) = 0u;
  *(a1 + 10520) = 0;
  *(a1 + 10484) = 0u;
  *(a1 + 10500) = 0;
  *(a1 + 10524) = 0u;
  *(a1 + 10544) = 0;
  *(a1 + 10592) = 0;
  *(a1 + 14728) = 0;
  (*(*a2 + 24LL))(a2);
  jpeg_decoder::prep_in_buffer(a1);
  *(v2 + 10200) = 0;
  v5 = *(a1 + 1888);
  if ( v5 || (jpeg_decoder::prep_in_buffer(a1), (v5 = *(a1 + 1888)) != 0) )
  {
    v6 = *(a1 + 1880);
    v7 = v5 - 1;
    v8 = v6 + 1;
    *(a1 + 1880) = v6 + 1;
    v9 = *v6;
    *(a1 + 1888) = v7;
    if ( v7 )
    {
LABEL_10:
      *(a1 + 1880) = v8 + 1;
      v11 = *v8;
      *(a1 + 1888) = --v7;
      goto LABEL_11;
    }
  }
  else
  {
    v10 = *(a1 + 1892);
    *(a1 + 1892) = v10 ^ 1;
    if ( v10 )
      v9 = -39;
    else
      v9 = -1;
  }
  jpeg_decoder::prep_in_buffer(a1);
  v7 = *(a1 + 1888);
  if ( v7 )
  {
    v8 = *(a1 + 1880);
    goto LABEL_10;
  }
  v19 = *(a1 + 1892);
  *(a1 + 1892) = v19 ^ 1;
  if ( v19 )
    v11 = 217;
  else
    v11 = 255;
LABEL_11:
  v12 = *(a1 + 10476);
  v13 = v11 & 0xFFFF00FF | (v9 << 8);
  v14 = (v13 | (*(a1 + 10482) << 16)) << -v12;
  *(a1 + 10480) = v14;
  if ( v12 <= 0 )
  {
    *(a1 + 10480) = v13 << 16;
    if ( v7 || (jpeg_decoder::prep_in_buffer(a1), (v7 = *(a1 + 1888)) != 0) )
    {
      v15 = *(a1 + 1880);
      v16 = v7 - 1;
      v17 = v15 + 1;
      *(a1 + 1880) = v15 + 1;
      v18 = *v15;
      *(a1 + 1888) = v16;
      if ( v16 )
        goto LABEL_25;
    }
    else
    {
      v20 = *(a1 + 1892);
      *(a1 + 1892) = v20 ^ 1;
      if ( v20 )
        v18 = -39;
      else
        v18 = -1;
    }
    jpeg_decoder::prep_in_buffer(a1);
    v16 = *(a1 + 1888);
    if ( !v16 )
    {
      v24 = *(a1 + 1892);
      *(a1 + 1892) = v24 ^ 1;
      if ( v24 )
        v21 = -39;
      else
        v21 = -1;
      goto LABEL_26;
    }
    v17 = *(a1 + 1880);
LABEL_25:
    *(a1 + 1880) = v17 + 1;
    v21 = *v17;
    *(a1 + 1888) = v16 - 1;
LABEL_26:
    v22 = *(a1 + 10476);
    *(a1 + 10480) = ((v21 | (v18 << 8)) | (*(a1 + 10482) << 16)) << -v22;
    *(a1 + 10476) = v22 + 16;
    goto LABEL_27;
  }
  *(a1 + 10480) = v14 << 16;
LABEL_27:
  result.n128_u64[0] = 0x4000000040LL;
  result.n128_u64[1] = 0x4000000040LL;
  *(v2 + 10276) = result;
  *(v2 + 10292) = result;
  *(a1 + 10584) = 0x4000000040LL;
  return result;
}

//----- (00000000004134E4) ----------------------------------------------------
_DWORD *__fastcall jpeg_decoder::init_progressive(__int64 a1)
{
  int v1; // w8
  __int64 v3; // x22
  __int64 v4; // x20
  __int64 v5; // x21
  _QWORD *v6; // x23
  _DWORD *v7; // x24
  _DWORD *v8; // x25
  int v9; // w8
  int v10; // w10
  int v11; // w9
  bool v12; // zf
  __int64 (__fastcall *v13)(__int64, int, int, int); // x9
  __int64 (__fastcall *v14)(__int64, int, int, int); // x10
  __int64 (__fastcall *v15)(__int64, int, int, int); // x1
  int v16; // w9
  int v17; // w8
  unsigned __int8 *v18; // x10
  int v19; // w8
  unsigned __int8 *v20; // x9
  unsigned __int8 v21; // w28
  int v22; // w8
  int v23; // w9
  int v24; // w11
  unsigned int v25; // w9
  int v26; // w10
  unsigned __int8 *v27; // x10
  int v28; // w8
  unsigned __int8 *v29; // x9
  unsigned __int8 v30; // w28
  int v31; // w9
  int v32; // w8
  unsigned __int8 v33; // w9
  int v34; // w8
  int v35; // w8
  __int64 v36; // x8
  __int64 i; // x9
  int32x4_t v38; // q0
  int32x4_t *v39; // x10
  int32x4_t v40; // q1
  int32x4_t v41; // q2
  __int64 v42; // x11

  v1 = *(a1 + 452);
  if ( v1 == 4 )
    jpeg_decoder::terminate(a1, -225);
  if ( v1 >= 1 )
  {
    v3 = a1 + 1824;
    v4 = 0;
    v5 = 0;
    v6 = (a1 + 1824);
    do
    {
      v7 = (v3 + v4 - 1368);
      v8 = (v3 + v4 - 1352);
      *(v6 - 4) = jpeg_decoder::coeff_buf_open(a1, *v7 * *(a1 + 10496), *v8 * *(a1 + 10520), 1, 1);
      *v6++ = jpeg_decoder::coeff_buf_open(a1, *v7 * *(a1 + 10496), *v8 * *(a1 + 10520), 8, 8);
      ++v5;
      v4 += 4;
    }
    while ( v5 < *(a1 + 452) );
  }
  while ( jpeg_decoder::init_scan(a1) )
  {
    v9 = *(a1 + 604);
    v10 = *(a1 + 608);
    if ( v9 > v10 || v10 >= 64 )
LABEL_62:
      jpeg_decoder::terminate(a1, -230);
    v11 = *(a1 + 616);
    if ( v9 )
    {
      if ( *(a1 + 552) != 1 )
        goto LABEL_62;
    }
    else if ( v10 )
    {
      goto LABEL_62;
    }
    if ( v11 && *(a1 + 612) != v11 - 1 )
      jpeg_decoder::terminate(a1, -231);
    v12 = v11 == 0;
    if ( v11 )
      v13 = progressive_block_decoder::decode_block_dc_refine;
    else
      v13 = progressive_block_decoder::decode_block_dc_first;
    if ( v12 )
      v14 = progressive_block_decoder::decode_block_ac_first;
    else
      v14 = progressive_block_decoder::decode_block_ac_refine;
    if ( v9 )
      v15 = v14;
    else
      v15 = v13;
    jpeg_decoder::decode_scan(a1, v15);
    v16 = *(a1 + 10480);
    v17 = *(a1 + 1888);
    *(a1 + 10476) = 0;
    *(a1 + 10480) = v16 << 16;
    if ( v17 || (jpeg_decoder::prep_in_buffer(a1), (v17 = *(a1 + 1888)) != 0) )
    {
      v18 = *(a1 + 1880);
      v19 = v17 - 1;
      v20 = v18 + 1;
      *(a1 + 1880) = v18 + 1;
      v21 = *v18;
      *(a1 + 1888) = v19;
      if ( v19 )
        goto LABEL_35;
    }
    else
    {
      v22 = *(a1 + 1892);
      *(a1 + 1892) = v22 ^ 1;
      if ( v22 )
        v21 = -39;
      else
        v21 = -1;
    }
    jpeg_decoder::prep_in_buffer(a1);
    v19 = *(a1 + 1888);
    if ( v19 )
    {
      v20 = *(a1 + 1880);
LABEL_35:
      *(a1 + 1880) = v20 + 1;
      v23 = *v20;
      *(a1 + 1888) = --v19;
      goto LABEL_36;
    }
    v31 = *(a1 + 1892);
    *(a1 + 1892) = v31 ^ 1;
    if ( v31 )
      v23 = 217;
    else
      v23 = 255;
LABEL_36:
    v24 = *(a1 + 10476);
    v25 = v23 & 0xFFFF00FF | (v21 << 8);
    v26 = (v25 | (*(a1 + 10482) << 16)) << -v24;
    *(a1 + 10480) = v26;
    if ( v24 <= 0 )
    {
      *(a1 + 10480) = v25 << 16;
      if ( v19 || (jpeg_decoder::prep_in_buffer(a1), (v19 = *(a1 + 1888)) != 0) )
      {
        v27 = *(a1 + 1880);
        v28 = v19 - 1;
        v29 = v27 + 1;
        *(a1 + 1880) = v27 + 1;
        v30 = *v27;
        *(a1 + 1888) = v28;
        if ( !v28 )
          goto LABEL_47;
LABEL_49:
        *(a1 + 1880) = v29 + 1;
        v33 = *v29;
        *(a1 + 1888) = v28 - 1;
      }
      else
      {
        v32 = *(a1 + 1892);
        *(a1 + 1892) = v32 ^ 1;
        if ( v32 )
          v30 = -39;
        else
          v30 = -1;
LABEL_47:
        jpeg_decoder::prep_in_buffer(a1);
        v28 = *(a1 + 1888);
        if ( v28 )
        {
          v29 = *(a1 + 1880);
          goto LABEL_49;
        }
        v35 = *(a1 + 1892);
        *(a1 + 1892) = v35 ^ 1;
        if ( v35 )
          v33 = -39;
        else
          v33 = -1;
      }
      v34 = *(a1 + 10476);
      *(a1 + 10480) = ((v33 | (v30 << 8)) | (*(a1 + 10482) << 16)) << -v34;
      *(a1 + 10476) = v34 + 16;
      continue;
    }
    *(a1 + 10480) = v26 << 16;
  }
  v36 = *(a1 + 452);
  *(a1 + 552) = v36;
  if ( v36 >= 1 )
  {
    if ( v36 < 8 )
    {
      for ( i = 0; i != v36; ++i )
LABEL_60:
        *(a1 + 556 + 4 * i) = i;
      return jpeg_decoder::calc_mcu_block_order(a1);
    }
    v38 = xmmword_B99860;
    i = v36 & 0xFFFFFFF8;
    v39 = (a1 + 572);
    v40.n128_u64[0] = 0x400000004LL;
    v40.n128_u64[1] = 0x400000004LL;
    v41.n128_u64[0] = 0x800000008LL;
    v41.n128_u64[1] = 0x800000008LL;
    v42 = i;
    do
    {
      v39[-1] = v38;
      *v39 = vaddq_s32(v38, v40);
      v38 = vaddq_s32(v38, v41);
      v42 -= 8;
      v39 += 2;
    }
    while ( v42 );
    if ( i != v36 )
      goto LABEL_60;
  }
  return jpeg_decoder::calc_mcu_block_order(a1);
}
// B99860: using guessed type __int128 xmmword_B99860;

//----- (00000000004563F0) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::coeff_buf_getp(__int64 a1, __int64 a2, int a3, int a4)
{
  int v4; // w8

  v4 = *(a2 + 8);
  if ( v4 <= a3 || *(a2 + 12) <= a4 )
    jpeg_decoder::terminate(a1, -229);
  return *a2 + *(a2 + 24) * a3 + v4 * a4 * *(a2 + 24);
}

//----- (000000000045BDFC) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::decode_next_row(__int64 result)
{
  __int64 v1; // x19
  int v2; // w23
  __int64 v3; // x25
  int v4; // w9
  __int64 v5; // x8
  _WORD *v6; // x22
  __int64 v7; // x20
  __int64 v8; // x25
  int *v9; // x21
  _WORD *v10; // x23
  int v11; // w0
  int v12; // w8
  int v13; // w8
  __int64 v14; // x26
  __int64 v15; // x21
  int *v16; // x8
  int v17; // w25
  int v18; // w10
  int v19; // w9
  unsigned __int64 v20; // x11
  __int64 v21; // x12
  int *v22; // x14
  __int64 v23; // x15
  __int64 v24; // x16
  __int64 v25; // x17
  int *v26; // x11
  __int64 v27; // t1
  int v28; // w9
  int v29; // w10
  int v30; // w9
  unsigned int v31; // w10
  int v32; // w9
  int v33; // w8
  unsigned __int64 v34; // x9
  __int64 v35; // x10
  int *v36; // x12
  __int64 v37; // x13
  __int64 v38; // x14
  __int64 v39; // x15
  int *v40; // x9
  __int64 v41; // t1
  unsigned __int64 v42; // x9
  unsigned __int64 v43; // x8
  int *v44; // x11
  unsigned __int64 v45; // x12
  __int64 v46; // x13
  __int64 v47; // x14
  int *v48; // x9
  __int64 v49; // x8
  __int64 v50; // t1
  __int64 v51; // x21
  __int64 v52; // x20
  int32x4_t *v53; // x22
  __int64 v54; // [xsp+8h] [xbp-78h]
  _BYTE *v55; // [xsp+10h] [xbp-70h]
  int v56; // [xsp+1Ch] [xbp-64h]
  int *v57; // [xsp+20h] [xbp-60h]
  int v58; // [xsp+28h] [xbp-58h] BYREF
  int v59; // [xsp+2Ch] [xbp-54h] BYREF

  if ( *(result + 636) < 1 )
    return result;
  v1 = result;
  v2 = 0;
  v3 = result + 10552;
  v54 = result + 10552;
  v55 = (result + 10516);
  if ( *(result + 10484) )
  {
LABEL_7:
    if ( !*(v1 + 10488) )
      result = jpeg_decoder::process_restart(v1);
  }
  while ( 2 )
  {
    LODWORD(v5) = *(v1 + 628);
    if ( v5 < 1 )
      goto LABEL_59;
    v6 = *(v1 + 10544);
    v7 = 0;
    v56 = v2;
    while ( 2 )
    {
      v8 = v1 + 4 * v7;
      v9 = (v1 + 4LL * *(v8 + 644));
      v10 = *(v1 + 8LL * v9[122] + 416);
      v11 = jpeg_decoder::huff_decode(v1, *(v1 + 8LL * v9[143] + 1728), &v59);
      v12 = v59;
      if ( v59 < extend_test[v11] )
        v12 = extend_offset[v11] + v59;
      v13 = v9[2631] + v12;
      v9[2631] = v13;
      *v6 = *v10 * v13;
      v14 = *(v8 + 10552);
      v15 = *(v1 + 8LL * v9[147] + 1728);
      v16 = (v8 + 10552);
      v17 = 1;
      v57 = v16;
      do
      {
        result = jpeg_decoder::huff_decode(v1, v15, &v58);
        v18 = result >> 4;
        v59 = result >> 4;
        if ( (result & 0xF) != 0 )
        {
          if ( v18 )
          {
            v19 = v18 + v17;
            if ( v18 + v17 >= 64 )
              goto LABEL_65;
            if ( v14 > v17 )
            {
              if ( v18 >= v14 - v17 )
                v18 = v14 - v17;
              if ( v18 )
              {
                v20 = (v18 - 1) + 1LL;
                v21 = v17;
                if ( v20 < 2 )
                  goto LABEL_28;
                v21 = (v20 & 0x1FFFFFFFELL) + v17;
                v18 -= v18 & 0xFFFFFFFE;
                v22 = &g_ZAG[v17 + 1];
                v23 = v20 & 0x1FFFFFFFELL;
                do
                {
                  v24 = *(v22 - 1);
                  v25 = *v22;
                  v23 -= 2;
                  v22 += 2;
                  v6[v24] = 0;
                  v6[v25] = 0;
                }
                while ( v23 );
                if ( v20 != (v20 & 0x1FFFFFFFELL) )
                {
LABEL_28:
                  v26 = &g_ZAG[v21];
                  do
                  {
                    v27 = *v26++;
                    --v18;
                    v6[v27] = 0;
                  }
                  while ( v18 );
                }
              }
            }
            v17 = v19;
          }
          v28 = v58;
          if ( v58 < extend_test[result & 0xF] )
            v28 = extend_offset[result & 0xF] + v58;
          v29 = v10[v17];
          v30 = v28 * v29;
          v31 = (v29 * v29 + 64) >> 7;
          if ( v30 < 0 )
            v32 = (v31 + v30) & ((v31 + v30) >> 31);
          else
            v32 = (v30 - v31) & ~((v30 - v31) >> 31);
          v6[g_ZAG[v17]] = v32;
          goto LABEL_16;
        }
        if ( v18 != 15 )
          break;
        if ( v17 >= 49 )
LABEL_65:
          jpeg_decoder::terminate(v1, -227);
        if ( v14 > v17 )
        {
          v33 = v14 - v17;
          if ( v14 - v17 >= 16 )
            v33 = 16;
          if ( v33 )
          {
            v34 = (v33 - 1) + 1LL;
            v35 = v17;
            if ( v34 < 2 )
              goto LABEL_45;
            v35 = (v34 & 0x1FFFFFFFELL) + v17;
            v33 -= v33 & 0xFFFFFFFE;
            v36 = &g_ZAG[v17 + 1];
            v37 = v34 & 0x1FFFFFFFELL;
            do
            {
              v38 = *(v36 - 1);
              v39 = *v36;
              v37 -= 2;
              v36 += 2;
              v6[v38] = 0;
              v6[v39] = 0;
            }
            while ( v37 );
            if ( v34 != (v34 & 0x1FFFFFFFELL) )
            {
LABEL_45:
              v40 = &g_ZAG[v35];
              do
              {
                v41 = *v40++;
                --v33;
                v6[v41] = 0;
              }
              while ( v33 );
            }
          }
        }
        v17 += 15;
LABEL_16:
        ++v17;
      }
      while ( v17 < 64 );
      if ( v14 > v17 )
      {
        v42 = v14 - v17;
        v43 = v17;
        if ( v42 < 2 )
          goto LABEL_55;
        v43 = (v42 & 0xFFFFFFFFFFFFFFFELL) + v17;
        v44 = &g_ZAG[v17 + 1];
        v45 = v42 & 0xFFFFFFFFFFFFFFFELL;
        do
        {
          v46 = *(v44 - 1);
          v47 = *v44;
          v45 -= 2LL;
          v44 += 2;
          v6[v46] = 0;
          v6[v47] = 0;
        }
        while ( v45 );
        if ( v42 != (v42 & 0xFFFFFFFFFFFFFFFELL) )
        {
LABEL_55:
          v48 = &g_ZAG[v43];
          v49 = v14 - v43;
          do
          {
            v50 = *v48++;
            --v49;
            v6[v50] = 0;
          }
          while ( v49 );
        }
      }
      ++v7;
      v6 += 64;
      *v57 = v17;
      v5 = *(v1 + 628);
      if ( v7 < v5 )
        continue;
      break;
    }
    v2 = v56;
    v3 = v54;
LABEL_59:
    if ( *v55 )
    {
      result = jpeg_decoder::transform_mcu_expand(v1, v2);
    }
    else if ( v5 >= 1 )
    {
      v51 = *(v1 + 10544);
      v52 = 0;
      v53 = (*(v1 + 10592) + ((v2 * v5) << 6));
      do
      {
        result = idct(v51, v53, *(v3 + 4 * v52++));
        v51 += 128;
        v53 += 4;
      }
      while ( v52 < *(v1 + 628) );
    }
    v4 = *(v1 + 636);
    ++v2;
    --*(v1 + 10488);
    if ( v2 < v4 )
    {
      if ( !*(v1 + 10484) )
        continue;
      goto LABEL_7;
    }
    return result;
  }
}
// DFBE30: using guessed type _DWORD extend_offset[16];
// F7F250: using guessed type int g_ZAG[64];
// 11E3964: using guessed type _DWORD extend_test[16];

//----- (0000000000529050) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::check_quant_tables(__int64 result)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(result + 552);
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      if ( !*(result + 8LL * *(result + 4LL * *(result + 4 * i + 556) + 488) + 416) )
        jpeg_decoder::terminate(result, -222);
    }
  }
  return result;
}

//----- (000000000053C380) ----------------------------------------------------
void __fastcall jpeg_decoder::locate_sof_marker(__int64 a1)
{
  int v2; // w0

  jpeg_decoder::locate_soi_marker(a1);
  v2 = jpeg_decoder::process_markers(a1);
  if ( (v2 - 192) >= 2 )
  {
    if ( v2 != 194 )
    {
      if ( v2 == 201 )
        jpeg_decoder::terminate(a1, -215);
      jpeg_decoder::terminate(a1, -218);
    }
    *(a1 + 272) = 1;
  }
  jpeg_decoder::read_sof_marker(a1);
}

//----- (00000000005411A8) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::process_restart(__int64 a1)
{
  int v1; // w8
  int v3; // w20
  unsigned __int8 *v4; // x9
  int v5; // w9
  int v6; // w9
  unsigned __int8 *v7; // x9
  int v8; // w20
  int v9; // w8

  v1 = *(a1 + 1888);
  v3 = 1536;
  if ( !v1 )
    goto LABEL_5;
LABEL_2:
  v4 = *(a1 + 1880);
  --v1;
  *(a1 + 1880) = v4 + 1;
  LODWORD(v4) = *v4;
  *(a1 + 1888) = v1;
  if ( v4 != 255 )
  {
    while ( --v3 )
    {
      if ( v1 )
        goto LABEL_2;
LABEL_5:
      jpeg_decoder::prep_in_buffer(a1);
      v1 = *(a1 + 1888);
      if ( v1 )
        goto LABEL_2;
      v5 = *(a1 + 1892);
      *(a1 + 1892) = v5 ^ 1;
      if ( !v5 )
        goto LABEL_7;
    }
LABEL_19:
    jpeg_decoder::terminate(a1, -228);
  }
LABEL_7:
  if ( v3 < 1 )
  {
    v6 = 0;
    goto LABEL_17;
  }
  do
  {
    if ( v1 || (jpeg_decoder::prep_in_buffer(a1), (v1 = *(a1 + 1888)) != 0) )
    {
      v7 = *(a1 + 1880);
      --v1;
      *(a1 + 1880) = v7 + 1;
      v6 = *v7;
      *(a1 + 1888) = v1;
      if ( v6 != 255 )
        goto LABEL_17;
    }
    else
    {
      v1 = *(a1 + 1892);
      *(a1 + 1892) = v1 ^ 1;
      if ( v1 )
      {
        v6 = 217;
        goto LABEL_17;
      }
    }
    --v3;
  }
  while ( v3 > 0 );
  if ( !v3 )
    goto LABEL_19;
  v6 = 255;
LABEL_17:
  v8 = *(a1 + 10492);
  if ( v6 != v8 + 208 )
    goto LABEL_19;
  __memset((a1 + 10524), 0, 4LL * *(a1 + 452));
  v9 = *(a1 + 10484);
  *(a1 + 1856) = 0;
  *(a1 + 10492) = (v8 + 1) & 7;
  *(a1 + 10488) = v9;
  *(a1 + 10476) = 16;
  jpeg_decoder::get_bits_2(a1, 16);
  return jpeg_decoder::get_bits_2(a1, 16);
}

//----- (0000000000563D38) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::begin(jmp_buf env)
{
  _BYTE *v1; // x20

  v1 = &env[73].__saved_mask.__val[6] + 4;
  if ( BYTE4(env[73].__saved_mask.__val[6]) )
    return 0;
  if ( LODWORD(env[73].__saved_mask.__val[6]) || __setjmp(env) )
    return 0xFFFFFFFFLL;
  jpeg_decoder::init_frame(env);
  if ( LODWORD(env[1].__saved_mask.__val[0]) )
  {
    jpeg_decoder::init_progressive(env);
  }
  else if ( !jpeg_decoder::init_scan(env) )
  {
    jpeg_decoder::terminate(env, -216);
  }
  *v1 = 1;
  return 0;
}

//----- (000000000056A3F8) ----------------------------------------------------
void __fastcall jpeg_decoder::word_clear(__int64 a1, int16x8_t *a2, unsigned __int16 a3, int a4)
{
  unsigned __int64 v4; // x9
  int16x8_t *v5; // x8
  int16x8_t v6; // q0
  int16x8_t *v7; // x11
  __int64 v8; // x12

  if ( a4 )
  {
    v4 = (a4 - 1) + 1LL;
    if ( v4 < 0x10 )
    {
      v5 = a2;
      do
      {
LABEL_7:
        --a4;
        v5->n128_u16[0] = a3;
        v5 = (v5 + 2);
      }
      while ( a4 );
      return;
    }
    v6 = vdupq_n_s16(a3);
    v5 = (a2 + 2 * (v4 & 0x1FFFFFFF0LL));
    a4 -= a4 & 0xFFFFFFF0;
    v7 = a2 + 1;
    v8 = v4 & 0x1FFFFFFF0LL;
    do
    {
      v7[-1] = v6;
      *v7 = v6;
      v8 -= 16;
      v7 += 2;
    }
    while ( v8 );
    if ( v4 != (v4 & 0x1FFFFFFF0LL) )
      goto LABEL_7;
  }
}

//----- (000000000056CC60) ----------------------------------------------------
_BYTE *__fastcall jpeg_decoder::make_huff_table(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // x21
  unsigned __int8 *v6; // x22
  unsigned int v7; // w24
  size_t v8; // x2
  int v9; // w25
  int v10; // w23
  unsigned int v11; // w24
  int64x2_t v12; // q0
  int64x2_t v13; // q1
  int v14; // w9
  int64x2_t v15; // q2
  unsigned int v16; // w8
  size_t v17; // x2
  int v18; // w8
  int64x2_t v19; // q0
  int64x2_t v20; // q1
  int64x2_t v21; // q2
  int v22; // w10
  unsigned int v23; // w8
  unsigned int v24; // w24
  size_t v25; // x2
  int v26; // w8
  int64x2_t v27; // q0
  int64x2_t v28; // q1
  int64x2_t v29; // q2
  int v30; // w10
  unsigned int v31; // w8
  unsigned int v32; // w24
  size_t v33; // x2
  int v34; // w8
  int64x2_t v35; // q0
  int64x2_t v36; // q1
  int64x2_t v37; // q2
  int v38; // w10
  unsigned int v39; // w8
  unsigned int v40; // w24
  size_t v41; // x2
  int v42; // w8
  int64x2_t v43; // q0
  int64x2_t v44; // q1
  int64x2_t v45; // q2
  int v46; // w10
  unsigned int v47; // w8
  unsigned int v48; // w24
  size_t v49; // x2
  int v50; // w8
  int64x2_t v51; // q0
  int64x2_t v52; // q1
  int64x2_t v53; // q2
  int v54; // w10
  unsigned int v55; // w8
  unsigned int v56; // w24
  size_t v57; // x2
  int v58; // w8
  int64x2_t v59; // q0
  int64x2_t v60; // q1
  int64x2_t v61; // q2
  int v62; // w10
  unsigned int v63; // w8
  unsigned int v64; // w24
  size_t v65; // x2
  int v66; // w8
  int64x2_t v67; // q0
  int64x2_t v68; // q1
  int64x2_t v69; // q2
  int v70; // w10
  unsigned int v71; // w8
  unsigned int v72; // w24
  size_t v73; // x2
  int v74; // w8
  int64x2_t v75; // q0
  int64x2_t v76; // q1
  int64x2_t v77; // q2
  int v78; // w10
  unsigned int v79; // w8
  unsigned int v80; // w24
  size_t v81; // x2
  int v82; // w8
  int64x2_t v83; // q0
  int64x2_t v84; // q1
  int64x2_t v85; // q2
  int v86; // w10
  unsigned int v87; // w8
  unsigned int v88; // w24
  size_t v89; // x2
  int v90; // w8
  int64x2_t v91; // q0
  int64x2_t v92; // q1
  int64x2_t v93; // q2
  int v94; // w10
  unsigned int v95; // w8
  unsigned int v96; // w24
  size_t v97; // x2
  int v98; // w8
  int64x2_t v99; // q0
  int64x2_t v100; // q1
  int64x2_t v101; // q2
  int v102; // w10
  unsigned int v103; // w8
  unsigned int v104; // w24
  size_t v105; // x2
  int v106; // w8
  int64x2_t v107; // q0
  int64x2_t v108; // q1
  int64x2_t v109; // q2
  int v110; // w10
  unsigned int v111; // w8
  unsigned int v112; // w24
  size_t v113; // x2
  int v114; // w8
  int64x2_t v115; // q0
  int64x2_t v116; // q1
  int64x2_t v117; // q2
  int v118; // w10
  unsigned int v119; // w8
  unsigned int v120; // w24
  size_t v121; // x2
  int v122; // w8
  int64x2_t v123; // q0
  int64x2_t v124; // q1
  int64x2_t v125; // q2
  int v126; // w10
  unsigned int v127; // w8
  unsigned int v128; // w22
  size_t v129; // x2
  int v130; // w8
  int64x2_t v131; // q0
  int64x2_t v132; // q1
  int64x2_t v133; // q2
  int v134; // w10
  unsigned int v135; // w8
  unsigned __int8 v136; // w22
  __int64 v137; // x9
  int v138; // w10
  int v139; // w14
  _DWORD *v140; // x15
  __int64 v141; // x16
  unsigned __int8 *v142; // x17
  int v143; // t1
  _BYTE *result; // x0
  __int64 v145; // x8
  _QWORD *v146; // x14
  int32x4_t v147; // q1
  int v148; // w17
  unsigned __int64 v149; // x2
  int v150; // w4
  char v151; // w1
  unsigned int v152; // w3
  unsigned int v153; // w2
  int v154; // w1
  int v155; // w5
  int32x4_t v156; // q2
  int32x4_t v157; // q3
  int v158; // w7
  unsigned int v159; // w21
  int v160; // w20
  unsigned int v161; // w4
  unsigned int v162; // w3
  unsigned int v163; // w6
  unsigned int v164; // w5
  unsigned int v165; // w7
  __int64 v166; // x3
  int *v167; // x3
  int v168; // w5
  int v169; // t1
  int v170; // w1
  unsigned int v171; // w2
  int *v172; // x3
  __int64 v173; // x1
  int v174; // w4
  int v175; // w6
  int v176; // w5
  unsigned int v177; // w4
  unsigned int v178; // w5
  __int64 v179; // x2
  unsigned int v180; // w7
  __int64 v181; // x20
  __int64 v182; // x2
  unsigned int v183; // w7
  __int64 v184; // x20
  int32x4_t v185; // q3
  int8x16_t v186; // q4
  int32x4_t v187; // q5
  int8x16_t v188; // q6
  unsigned int v189; // w21
  __int64 v190; // x22
  int8x16_t v191; // q7
  __int64 v192; // x2
  int v193; // w4
  _DWORD v194[257]; // [xsp+8h] [xbp-548h] BYREF
  _BYTE v195[260]; // [xsp+40Ch] [xbp-144h] BYREF

  v3 = a2;
  *a3 = *(a1 + a2 + 276) != 0;
  v6 = *(a1 + 8LL * a2 + 288);
  v7 = v6[1];
  if ( v6[1] )
  {
    if ( v7 <= 1 )
      v8 = 1;
    else
      v8 = v6[1];
    v9 = 1;
    __memset(v195, 1, v8);
    if ( v7 >= 4 )
    {
      v12 = 0u;
      v9 = v7 & 0xFC | 1;
      v13 = vdupq_n_s64(1u);
      v14 = v7 & 0xFC;
      v15 = 0u;
      do
      {
        v12 = vaddq_s64(v12, v13);
        v14 -= 4;
        v15 = vaddq_s64(v15, v13);
      }
      while ( v14 );
      v10 = vaddvq_s64(vaddq_s64(v15, v12));
      if ( (v7 & 0xFC) == v7 )
      {
LABEL_14:
        v11 = v6[2];
        if ( !v6[2] )
          goto LABEL_25;
        goto LABEL_15;
      }
    }
    else
    {
      v10 = 0;
    }
    v16 = v9 - 1;
    do
    {
      ++v16;
      ++v10;
    }
    while ( v16 < v7 );
    goto LABEL_14;
  }
  v10 = 0;
  v11 = v6[2];
  if ( !v6[2] )
    goto LABEL_25;
LABEL_15:
  if ( v11 <= 1 )
    v17 = 1;
  else
    v17 = v11;
  __memset(&v195[v10], 2, v17);
  if ( v11 < 4 )
  {
    v18 = 1;
LABEL_23:
    v23 = v18 - 1;
    do
    {
      ++v23;
      ++v10;
    }
    while ( v23 < v11 );
    goto LABEL_25;
  }
  v19 = 0u;
  v18 = v11 & 0xFC | 1;
  v20 = v10;
  v21 = vdupq_n_s64(1u);
  v22 = v11 & 0xFC;
  do
  {
    v20 = vaddq_s64(v20, v21);
    v22 -= 4;
    v19 = vaddq_s64(v19, v21);
  }
  while ( v22 );
  v10 = vaddvq_s64(vaddq_s64(v19, v20));
  if ( (v11 & 0xFC) != v11 )
    goto LABEL_23;
LABEL_25:
  v24 = v6[3];
  if ( !v6[3] )
    goto LABEL_36;
  if ( v24 <= 1 )
    v25 = 1;
  else
    v25 = v6[3];
  __memset(&v195[v10], 3, v25);
  if ( v24 < 4 )
  {
    v26 = 1;
LABEL_34:
    v31 = v26 - 1;
    do
    {
      ++v31;
      ++v10;
    }
    while ( v31 < v24 );
    goto LABEL_36;
  }
  v27 = 0u;
  v26 = v24 & 0xFC | 1;
  v28 = v10;
  v29 = vdupq_n_s64(1u);
  v30 = v24 & 0xFC;
  do
  {
    v28 = vaddq_s64(v28, v29);
    v30 -= 4;
    v27 = vaddq_s64(v27, v29);
  }
  while ( v30 );
  v10 = vaddvq_s64(vaddq_s64(v27, v28));
  if ( (v24 & 0xFC) != v24 )
    goto LABEL_34;
LABEL_36:
  v32 = v6[4];
  if ( !v6[4] )
    goto LABEL_47;
  if ( v32 <= 1 )
    v33 = 1;
  else
    v33 = v6[4];
  __memset(&v195[v10], 4, v33);
  if ( v32 < 4 )
  {
    v34 = 1;
LABEL_45:
    v39 = v34 - 1;
    do
    {
      ++v39;
      ++v10;
    }
    while ( v39 < v32 );
    goto LABEL_47;
  }
  v35 = 0u;
  v34 = v32 & 0xFC | 1;
  v36 = v10;
  v37 = vdupq_n_s64(1u);
  v38 = v32 & 0xFC;
  do
  {
    v36 = vaddq_s64(v36, v37);
    v38 -= 4;
    v35 = vaddq_s64(v35, v37);
  }
  while ( v38 );
  v10 = vaddvq_s64(vaddq_s64(v35, v36));
  if ( (v32 & 0xFC) != v32 )
    goto LABEL_45;
LABEL_47:
  v40 = v6[5];
  if ( !v6[5] )
    goto LABEL_58;
  if ( v40 <= 1 )
    v41 = 1;
  else
    v41 = v6[5];
  __memset(&v195[v10], 5, v41);
  if ( v40 < 4 )
  {
    v42 = 1;
LABEL_56:
    v47 = v42 - 1;
    do
    {
      ++v47;
      ++v10;
    }
    while ( v47 < v40 );
    goto LABEL_58;
  }
  v43 = 0u;
  v42 = v40 & 0xFC | 1;
  v44 = v10;
  v45 = vdupq_n_s64(1u);
  v46 = v40 & 0xFC;
  do
  {
    v44 = vaddq_s64(v44, v45);
    v46 -= 4;
    v43 = vaddq_s64(v43, v45);
  }
  while ( v46 );
  v10 = vaddvq_s64(vaddq_s64(v43, v44));
  if ( (v40 & 0xFC) != v40 )
    goto LABEL_56;
LABEL_58:
  v48 = v6[6];
  if ( !v6[6] )
    goto LABEL_69;
  if ( v48 <= 1 )
    v49 = 1;
  else
    v49 = v6[6];
  __memset(&v195[v10], 6, v49);
  if ( v48 < 4 )
  {
    v50 = 1;
LABEL_67:
    v55 = v50 - 1;
    do
    {
      ++v55;
      ++v10;
    }
    while ( v55 < v48 );
    goto LABEL_69;
  }
  v51 = 0u;
  v50 = v48 & 0xFC | 1;
  v52 = v10;
  v53 = vdupq_n_s64(1u);
  v54 = v48 & 0xFC;
  do
  {
    v52 = vaddq_s64(v52, v53);
    v54 -= 4;
    v51 = vaddq_s64(v51, v53);
  }
  while ( v54 );
  v10 = vaddvq_s64(vaddq_s64(v51, v52));
  if ( (v48 & 0xFC) != v48 )
    goto LABEL_67;
LABEL_69:
  v56 = v6[7];
  if ( !v6[7] )
    goto LABEL_80;
  if ( v56 <= 1 )
    v57 = 1;
  else
    v57 = v6[7];
  __memset(&v195[v10], 7, v57);
  if ( v56 < 4 )
  {
    v58 = 1;
LABEL_78:
    v63 = v58 - 1;
    do
    {
      ++v63;
      ++v10;
    }
    while ( v63 < v56 );
    goto LABEL_80;
  }
  v59 = 0u;
  v58 = v56 & 0xFC | 1;
  v60 = v10;
  v61 = vdupq_n_s64(1u);
  v62 = v56 & 0xFC;
  do
  {
    v60 = vaddq_s64(v60, v61);
    v62 -= 4;
    v59 = vaddq_s64(v59, v61);
  }
  while ( v62 );
  v10 = vaddvq_s64(vaddq_s64(v59, v60));
  if ( (v56 & 0xFC) != v56 )
    goto LABEL_78;
LABEL_80:
  v64 = v6[8];
  if ( !v6[8] )
    goto LABEL_91;
  if ( v64 <= 1 )
    v65 = 1;
  else
    v65 = v6[8];
  __memset(&v195[v10], 8, v65);
  if ( v64 < 4 )
  {
    v66 = 1;
LABEL_89:
    v71 = v66 - 1;
    do
    {
      ++v71;
      ++v10;
    }
    while ( v71 < v64 );
    goto LABEL_91;
  }
  v67 = 0u;
  v66 = v64 & 0xFC | 1;
  v68 = v10;
  v69 = vdupq_n_s64(1u);
  v70 = v64 & 0xFC;
  do
  {
    v68 = vaddq_s64(v68, v69);
    v70 -= 4;
    v67 = vaddq_s64(v67, v69);
  }
  while ( v70 );
  v10 = vaddvq_s64(vaddq_s64(v67, v68));
  if ( (v64 & 0xFC) != v64 )
    goto LABEL_89;
LABEL_91:
  v72 = v6[9];
  if ( !v6[9] )
    goto LABEL_102;
  if ( v72 <= 1 )
    v73 = 1;
  else
    v73 = v6[9];
  __memset(&v195[v10], 9, v73);
  if ( v72 < 4 )
  {
    v74 = 1;
LABEL_100:
    v79 = v74 - 1;
    do
    {
      ++v79;
      ++v10;
    }
    while ( v79 < v72 );
    goto LABEL_102;
  }
  v75 = 0u;
  v74 = v72 & 0xFC | 1;
  v76 = v10;
  v77 = vdupq_n_s64(1u);
  v78 = v72 & 0xFC;
  do
  {
    v76 = vaddq_s64(v76, v77);
    v78 -= 4;
    v75 = vaddq_s64(v75, v77);
  }
  while ( v78 );
  v10 = vaddvq_s64(vaddq_s64(v75, v76));
  if ( (v72 & 0xFC) != v72 )
    goto LABEL_100;
LABEL_102:
  v80 = v6[10];
  if ( !v6[10] )
    goto LABEL_113;
  if ( v80 <= 1 )
    v81 = 1;
  else
    v81 = v6[10];
  __memset(&v195[v10], 10, v81);
  if ( v80 < 4 )
  {
    v82 = 1;
LABEL_111:
    v87 = v82 - 1;
    do
    {
      ++v87;
      ++v10;
    }
    while ( v87 < v80 );
    goto LABEL_113;
  }
  v83 = 0u;
  v82 = v80 & 0xFC | 1;
  v84 = v10;
  v85 = vdupq_n_s64(1u);
  v86 = v80 & 0xFC;
  do
  {
    v84 = vaddq_s64(v84, v85);
    v86 -= 4;
    v83 = vaddq_s64(v83, v85);
  }
  while ( v86 );
  v10 = vaddvq_s64(vaddq_s64(v83, v84));
  if ( (v80 & 0xFC) != v80 )
    goto LABEL_111;
LABEL_113:
  v88 = v6[11];
  if ( !v6[11] )
    goto LABEL_124;
  if ( v88 <= 1 )
    v89 = 1;
  else
    v89 = v6[11];
  __memset(&v195[v10], 11, v89);
  if ( v88 < 4 )
  {
    v90 = 1;
LABEL_122:
    v95 = v90 - 1;
    do
    {
      ++v95;
      ++v10;
    }
    while ( v95 < v88 );
    goto LABEL_124;
  }
  v91 = 0u;
  v90 = v88 & 0xFC | 1;
  v92 = v10;
  v93 = vdupq_n_s64(1u);
  v94 = v88 & 0xFC;
  do
  {
    v92 = vaddq_s64(v92, v93);
    v94 -= 4;
    v91 = vaddq_s64(v91, v93);
  }
  while ( v94 );
  v10 = vaddvq_s64(vaddq_s64(v91, v92));
  if ( (v88 & 0xFC) != v88 )
    goto LABEL_122;
LABEL_124:
  v96 = v6[12];
  if ( !v6[12] )
    goto LABEL_135;
  if ( v96 <= 1 )
    v97 = 1;
  else
    v97 = v6[12];
  __memset(&v195[v10], 12, v97);
  if ( v96 < 4 )
  {
    v98 = 1;
LABEL_133:
    v103 = v98 - 1;
    do
    {
      ++v103;
      ++v10;
    }
    while ( v103 < v96 );
    goto LABEL_135;
  }
  v99 = 0u;
  v98 = v96 & 0xFC | 1;
  v100 = v10;
  v101 = vdupq_n_s64(1u);
  v102 = v96 & 0xFC;
  do
  {
    v100 = vaddq_s64(v100, v101);
    v102 -= 4;
    v99 = vaddq_s64(v99, v101);
  }
  while ( v102 );
  v10 = vaddvq_s64(vaddq_s64(v99, v100));
  if ( (v96 & 0xFC) != v96 )
    goto LABEL_133;
LABEL_135:
  v104 = v6[13];
  if ( !v6[13] )
    goto LABEL_146;
  if ( v104 <= 1 )
    v105 = 1;
  else
    v105 = v6[13];
  __memset(&v195[v10], 13, v105);
  if ( v104 < 4 )
  {
    v106 = 1;
LABEL_144:
    v111 = v106 - 1;
    do
    {
      ++v111;
      ++v10;
    }
    while ( v111 < v104 );
    goto LABEL_146;
  }
  v107 = 0u;
  v106 = v104 & 0xFC | 1;
  v108 = v10;
  v109 = vdupq_n_s64(1u);
  v110 = v104 & 0xFC;
  do
  {
    v108 = vaddq_s64(v108, v109);
    v110 -= 4;
    v107 = vaddq_s64(v107, v109);
  }
  while ( v110 );
  v10 = vaddvq_s64(vaddq_s64(v107, v108));
  if ( (v104 & 0xFC) != v104 )
    goto LABEL_144;
LABEL_146:
  v112 = v6[14];
  if ( !v6[14] )
    goto LABEL_157;
  if ( v112 <= 1 )
    v113 = 1;
  else
    v113 = v6[14];
  __memset(&v195[v10], 14, v113);
  if ( v112 < 4 )
  {
    v114 = 1;
LABEL_155:
    v119 = v114 - 1;
    do
    {
      ++v119;
      ++v10;
    }
    while ( v119 < v112 );
    goto LABEL_157;
  }
  v115 = 0u;
  v114 = v112 & 0xFC | 1;
  v116 = v10;
  v117 = vdupq_n_s64(1u);
  v118 = v112 & 0xFC;
  do
  {
    v116 = vaddq_s64(v116, v117);
    v118 -= 4;
    v115 = vaddq_s64(v115, v117);
  }
  while ( v118 );
  v10 = vaddvq_s64(vaddq_s64(v115, v116));
  if ( (v112 & 0xFC) != v112 )
    goto LABEL_155;
LABEL_157:
  v120 = v6[15];
  if ( !v6[15] )
    goto LABEL_168;
  if ( v120 <= 1 )
    v121 = 1;
  else
    v121 = v6[15];
  __memset(&v195[v10], 15, v121);
  if ( v120 < 4 )
  {
    v122 = 1;
LABEL_166:
    v127 = v122 - 1;
    do
    {
      ++v127;
      ++v10;
    }
    while ( v127 < v120 );
    goto LABEL_168;
  }
  v123 = 0u;
  v122 = v120 & 0xFC | 1;
  v124 = v10;
  v125 = vdupq_n_s64(1u);
  v126 = v120 & 0xFC;
  do
  {
    v124 = vaddq_s64(v124, v125);
    v126 -= 4;
    v123 = vaddq_s64(v123, v125);
  }
  while ( v126 );
  v10 = vaddvq_s64(vaddq_s64(v123, v124));
  if ( (v120 & 0xFC) != v120 )
    goto LABEL_166;
LABEL_168:
  v128 = v6[16];
  if ( !v128 )
    goto LABEL_179;
  if ( v128 <= 1 )
    v129 = 1;
  else
    v129 = v128;
  __memset(&v195[v10], 16, v129);
  if ( v128 < 4 )
  {
    v130 = 1;
LABEL_177:
    v135 = v130 - 1;
    do
    {
      ++v135;
      ++v10;
    }
    while ( v135 < v128 );
    goto LABEL_179;
  }
  v131 = 0u;
  v130 = v128 & 0xFC | 1;
  v132 = v10;
  v133 = vdupq_n_s64(1u);
  v134 = v128 & 0xFC;
  do
  {
    v132 = vaddq_s64(v132, v133);
    v134 -= 4;
    v131 = vaddq_s64(v131, v133);
  }
  while ( v134 );
  v10 = vaddvq_s64(vaddq_s64(v131, v132));
  if ( (v128 & 0xFC) != v128 )
    goto LABEL_177;
LABEL_179:
  v195[v10] = 0;
  v136 = v195[0];
  if ( v195[0] )
  {
    v137 = 0;
    v138 = 0;
    v139 = v195[0];
LABEL_183:
    v140 = &v194[v137];
    v141 = v137 << 32;
    v142 = &v195[v137 + 1];
    do
    {
      *v140++ = v138;
      v143 = *v142++;
      ++v138;
      v141 += 0x100000000LL;
      v137 = (v137 + 1);
    }
    while ( v139 == v143 );
    while ( 1 )
    {
      v138 *= 2;
      ++v139;
      if ( !v195[v141 >> 32] )
        break;
      if ( v139 == v195[v141 >> 32] )
        goto LABEL_183;
    }
  }
  __memset((a3 + 4), 0, 0x400u);
  __memset((a3 + 1028), 0, 0x400u);
  result = __memset((a3 + 2308), 0, 0x800u);
  *(a3 + 2052) = 0u;
  *(a3 + 2068) = 0u;
  *(a3 + 2084) = 0u;
  *(a3 + 2100) = 0u;
  *(a3 + 2116) = 0u;
  *(a3 + 2132) = 0u;
  *(a3 + 2148) = 0u;
  *(a3 + 2164) = 0u;
  *(a3 + 2180) = 0u;
  *(a3 + 2196) = 0u;
  *(a3 + 2212) = 0u;
  *(a3 + 2228) = 0u;
  *(a3 + 2244) = 0u;
  *(a3 + 2260) = 0u;
  *(a3 + 2276) = 0u;
  *(a3 + 2292) = 0u;
  if ( v10 >= 1 )
  {
    v145 = 0;
    v146 = (a1 + 8 * v3 + 352);
    v147.n128_u64[0] = 0x400000004LL;
    v147.n128_u64[1] = 0x400000004LL;
    v148 = -1;
    while ( 1 )
    {
      v149 = v194[v145];
      v150 = v136;
      result = *(*v146 + v145);
      result[a3 + 2052] = v136;
      if ( v136 > 8u )
      {
        v166 = a3 + 4LL * (v149 >> (v136 - 8));
        v169 = *(v166 + 4);
        v167 = (v166 + 4);
        v168 = v169;
        if ( v169 )
        {
          v170 = v148;
          v148 = v168;
        }
        else
        {
          *v167 = v148;
          *(a3 + 4LL * (v149 >> (v136 - 8)) + 1028) = v148;
          v170 = v148 - 2;
        }
        v171 = v149 << (24 - v136);
        v172 = (a3 + 4LL * ~(((v171 >> 15) & 1) + v148 - 1) + 2308);
        if ( v136 >= 0xAu )
        {
          do
          {
            if ( *v172 )
            {
              v148 = v170;
              v170 = *v172;
            }
            else
            {
              v148 = v170 - 2;
              *v172 = v170;
            }
            --v150;
            v173 = a3 + 4LL * ~(((v171 >> 14) & 1) + v170 - 1);
            v171 *= 2;
            v172 = (v173 + 2308);
            v170 = v148;
          }
          while ( v150 > 9 );
        }
        else
        {
          v148 = v170;
        }
        *v172 = result;
      }
      else
      {
        v151 = 8 - v136;
        if ( v136 == -23 )
          goto LABEL_204;
        v152 = result & 0xFFFF00FF | (v136 << 8);
        v153 = v149 << v151;
        v154 = 1 << v151;
        v155 = result & 0xF;
        v156 = vdupq_n_s32(result);
        v157 = vdupq_n_s32(v152);
        if ( (result & 0xF) != 0 )
        {
          v158 = v154 - 1;
          v159 = v155 + v136;
          v160 = v158 & (v158 >> 31);
          v161 = v154 - v160;
          if ( v159 >= 9 )
          {
            if ( v161 <= 3 || v158 - v160 > ~v153 )
            {
              v178 = v153;
              do
              {
LABEL_211:
                --v154;
                v179 = a3 + 4LL * v178++;
                *(v179 + 4) = result;
                *(v179 + 1028) = v152;
              }
              while ( v154 > 0 );
              goto LABEL_204;
            }
            v154 -= v161 & 0xFFFFFFFC;
            v178 = v153 + (v161 & 0xFFFFFFFC);
            v183 = v161 & 0xFFFFFFFC;
            do
            {
              v184 = a3 + 4LL * v153;
              v183 -= 4;
              *(v184 + 4) = v156;
              v153 += 4;
              *(v184 + 1028) = v157;
            }
            while ( v183 );
            if ( v161 != (v161 & 0xFFFFFFFC) )
              goto LABEL_211;
          }
          else
          {
            v162 = 8 - v159;
            v163 = ~(-1 << v155);
            v164 = result & 0xFFFE00FF | ((v159 & 0x1FF) << 8);
            if ( v161 < 4 )
            {
              v165 = v153;
              goto LABEL_229;
            }
            if ( v158 - v160 > ~v153 )
            {
              v165 = v153;
              do
              {
LABEL_229:
                --v154;
                v192 = a3 + 4LL * v165;
                v193 = v164 | (((v165++ >> v162) & v163) << 16) | 0x8000;
                *(v192 + 4) = result;
                *(v192 + 1028) = v193;
              }
              while ( v154 > 0 );
              goto LABEL_204;
            }
            v185 = vdupq_n_s32(v162);
            v186 = vdupq_n_s32(v163);
            v154 -= v161 & 0xFFFFFFFC;
            v165 = v153 + (v161 & 0xFFFFFFFC);
            v187 = vaddq_s32(vdupq_n_s32(v153), xmmword_B99860);
            v188 = vdupq_n_s32(v164);
            v189 = v161 & 0xFFFFFFFC;
            do
            {
              v190 = a3 + 4LL * v153;
              v191 = vorrq_s8(v188, vshlq_n_s32(vandq_s8(vshlq_u32(v187, vnegq_s32(v185)), v186), 0x10u));
              v189 -= 4;
              *(v190 + 4) = v156;
              v187 = vaddq_s32(v187, v147);
              v153 += 4;
              *(v190 + 1028) = *&v191 | __PAIR128__(0x800000008000LL, 0x800000008000LL);
            }
            while ( v189 );
            if ( v161 != (v161 & 0xFFFFFFFC) )
              goto LABEL_229;
          }
        }
        else
        {
          v174 = v154 - 1;
          v175 = v174 & (v174 >> 31);
          v176 = v154 - v175;
          if ( (v154 - v175) < 4 )
          {
            v177 = v153;
            goto LABEL_220;
          }
          if ( v174 - v175 > ~v153 )
          {
            v177 = v153;
            do
            {
LABEL_220:
              --v154;
              v182 = a3 + 4LL * v177++;
              *(v182 + 4) = result;
              *(v182 + 1028) = v152;
            }
            while ( v154 > 0 );
            goto LABEL_204;
          }
          v154 -= v176 & 0xFFFFFFFC;
          v177 = v153 + (v176 & 0xFFFFFFFC);
          v180 = v176 & 0xFFFFFFFC;
          do
          {
            v181 = a3 + 4LL * v153;
            v180 -= 4;
            *(v181 + 4) = v156;
            v153 += 4;
            *(v181 + 1028) = v157;
          }
          while ( v180 );
          if ( v176 != (v176 & 0xFFFFFFFC) )
            goto LABEL_220;
        }
      }
LABEL_204:
      if ( ++v145 == v10 )
        return result;
      v136 = v195[v145];
    }
  }
  return result;
}
// B99860: using guessed type __int128 xmmword_B99860;

//----- (00000000005763CC) ----------------------------------------------------
// Alternative name is '_ZN12jpeg_decoderD1Ev'
void __fastcall jpeg_decoder::~jpeg_decoder(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x19

  v2 = *(a1 + 264);
  if ( v2 )
  {
    (*(*v2 + 32LL))(v2);
    *(a1 + 264) = 0;
  }
  v3 = 0;
  v4 = a1 + 704;
  do
  {
    __free(*(v4 + v3));
    *(v4 + v3) = 0;
    v3 += 8;
  }
  while ( v3 != 1024 );
}

//----- (00000000005C8938) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::init_sequential(__int64 a1)
{
  __int64 result; // x0

  result = jpeg_decoder::init_scan(a1);
  if ( !result )
    jpeg_decoder::terminate(a1, -216);
  return result;
}

//----- (0000000000610AFC) ----------------------------------------------------
void __fastcall jpeg_decoder::locate_soi_marker(__int64 a1)
{
  int v1; // w10
  unsigned int v2; // w20
  int v4; // w9
  unsigned int v5; // w22
  int v6; // w8
  unsigned __int8 *v7; // x10
  int v8; // w8
  unsigned __int8 *v9; // x9
  unsigned __int8 v10; // w21
  int v11; // w8
  unsigned __int8 v12; // w10
  int v13; // w9
  int v14; // w11
  int v15; // w8
  unsigned int v16; // w21
  int v17; // w8
  unsigned __int8 *v18; // x10
  int v19; // w8
  unsigned __int8 *v20; // x9
  unsigned __int8 v21; // w21
  int v22; // w8
  int v23; // w8
  unsigned __int8 v24; // w9
  int v25; // w10
  unsigned int v26; // w25
  int v27; // w20
  bool v28; // cf
  unsigned int v29; // w9
  int v30; // w10
  unsigned __int8 *v31; // x8
  unsigned __int8 *v32; // x9
  unsigned __int8 v33; // w26
  int v34; // w8
  int v35; // w8
  unsigned __int8 v36; // w9
  int v37; // w10
  bool v38; // zf
  int v39; // w8
  int v40; // w8

  v1 = *(a1 + 10476);
  v2 = *(a1 + 10480);
  v4 = v1 - 8;
  *(a1 + 10476) = v1 - 8;
  if ( v1 - 8 > 0 )
  {
    v5 = v2 << 8;
    *(a1 + 10480) = v2 << 8;
    goto LABEL_14;
  }
  v6 = *(a1 + 1888);
  *(a1 + 10480) = v2 << v1;
  if ( v6 || (jpeg_decoder::prep_in_buffer(a1), (v6 = *(a1 + 1888)) != 0) )
  {
    v7 = *(a1 + 1880);
    v8 = v6 - 1;
    v9 = v7 + 1;
    *(a1 + 1880) = v7 + 1;
    v10 = *v7;
    *(a1 + 1888) = v8;
    if ( v8 )
      goto LABEL_12;
  }
  else
  {
    v11 = *(a1 + 1892);
    *(a1 + 1892) = v11 ^ 1;
    if ( v11 )
      v10 = -39;
    else
      v10 = -1;
  }
  jpeg_decoder::prep_in_buffer(a1);
  v8 = *(a1 + 1888);
  if ( !v8 )
  {
    v22 = *(a1 + 1892);
    *(a1 + 1892) = v22 ^ 1;
    if ( v22 )
      v12 = -39;
    else
      v12 = -1;
    goto LABEL_13;
  }
  v9 = *(a1 + 1880);
LABEL_12:
  *(a1 + 1880) = v9 + 1;
  v12 = *v9;
  *(a1 + 1888) = v8 - 1;
LABEL_13:
  v13 = *(a1 + 10476);
  v14 = -v13;
  v4 = v13 + 16;
  v5 = ((v12 | (v10 << 8)) | (*(a1 + 10482) << 16)) << v14;
  *(a1 + 10480) = v5;
  *(a1 + 10476) = v4;
LABEL_14:
  v15 = v4 - 8;
  *(a1 + 10476) = v4 - 8;
  if ( v4 - 8 > 0 )
  {
    v16 = v5 << 8;
    *(a1 + 10480) = v5 << 8;
    goto LABEL_30;
  }
  v17 = *(a1 + 1888);
  *(a1 + 10480) = v5 << v4;
  if ( v17 || (jpeg_decoder::prep_in_buffer(a1), (v17 = *(a1 + 1888)) != 0) )
  {
    v18 = *(a1 + 1880);
    v19 = v17 - 1;
    v20 = v18 + 1;
    *(a1 + 1880) = v18 + 1;
    v21 = *v18;
    *(a1 + 1888) = v19;
    if ( v19 )
      goto LABEL_28;
  }
  else
  {
    v23 = *(a1 + 1892);
    *(a1 + 1892) = v23 ^ 1;
    if ( v23 )
      v21 = -39;
    else
      v21 = -1;
  }
  jpeg_decoder::prep_in_buffer(a1);
  v19 = *(a1 + 1888);
  if ( !v19 )
  {
    v40 = *(a1 + 1892);
    *(a1 + 1892) = v40 ^ 1;
    if ( v40 )
      v24 = -39;
    else
      v24 = -1;
    goto LABEL_29;
  }
  v20 = *(a1 + 1880);
LABEL_28:
  *(a1 + 1880) = v20 + 1;
  v24 = *v20;
  *(a1 + 1888) = v19 - 1;
LABEL_29:
  v25 = *(a1 + 10476);
  v15 = v25 + 16;
  v16 = ((v24 | (v21 << 8)) | (*(a1 + 10482) << 16)) << -v25;
  *(a1 + 10480) = v16;
  *(a1 + 10476) = v25 + 16;
LABEL_30:
  v26 = HIBYTE(v5);
  if ( HIBYTE(v2) == 255 && v26 == 216 )
    return;
  v27 = -4095;
  while ( 1 )
  {
    *(a1 + 10476) = v15 - 8;
    if ( v15 - 8 > 0 )
    {
      v29 = v16 << 8;
      v15 -= 8;
      *(a1 + 10480) = v16 << 8;
      goto LABEL_47;
    }
    v30 = *(a1 + 1888);
    *(a1 + 10480) = v16 << v15;
    if ( v30 || (jpeg_decoder::prep_in_buffer(a1), (v30 = *(a1 + 1888)) != 0) )
    {
      v31 = *(a1 + 1880);
      v32 = v31 + 1;
      *(a1 + 1880) = v31 + 1;
      v33 = *v31;
      v34 = v30 - 1;
      *(a1 + 1888) = v30 - 1;
      if ( v30 != 1 )
        goto LABEL_45;
    }
    else
    {
      v35 = *(a1 + 1892);
      *(a1 + 1892) = v35 ^ 1;
      v33 = v35 ? -39 : -1;
    }
    jpeg_decoder::prep_in_buffer(a1);
    v34 = *(a1 + 1888);
    if ( !v34 )
    {
      v39 = *(a1 + 1892);
      *(a1 + 1892) = v39 ^ 1;
      if ( v39 )
        v36 = -39;
      else
        v36 = -1;
      goto LABEL_46;
    }
    v32 = *(a1 + 1880);
LABEL_45:
    *(a1 + 1880) = v32 + 1;
    v36 = *v32;
    *(a1 + 1888) = v34 - 1;
LABEL_46:
    v37 = *(a1 + 10476);
    v15 = v37 + 16;
    v29 = ((v36 | (v33 << 8)) | (*(a1 + 10482) << 16)) << -v37;
    *(a1 + 10480) = v29;
    *(a1 + 10476) = v37 + 16;
LABEL_47:
    v38 = v26 == 255;
    v26 = HIBYTE(v16);
    if ( !v38 )
      goto LABEL_33;
    if ( v26 == 216 )
      break;
    if ( v26 == 217 )
      goto LABEL_60;
LABEL_33:
    v28 = __CFADD__(v27++, 1);
    v16 = v29;
    if ( v28 )
      goto LABEL_60;
  }
  if ( HIBYTE(v29) != 255 )
LABEL_60:
    jpeg_decoder::terminate(a1, -217);
}

//----- (000000000061EA94) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::H1V2Convert(__int64 result)
{
  int v1; // w8
  __int64 v2; // x12
  __int64 v3; // x9
  int v4; // w10
  char v5; // w11
  bool v6; // cc
  __int64 v7; // x13
  __int64 v8; // x14
  __int64 v9; // x10
  __int64 v10; // x12
  __int64 v11; // x11
  __int64 v12; // x14
  __int64 v13; // x15
  int v14; // w4
  _BYTE *v15; // x3
  __int64 v16; // x17
  __int64 v17; // x16
  int v18; // w5
  int v19; // w2
  int v20; // w16
  int v21; // w1
  int v22; // w17
  int v23; // w1
  int v24; // w5
  int v25; // w4
  _BYTE *v26; // x17
  int v27; // w3
  int v28; // w2
  int v29; // w1
  int v30; // w16

  v1 = *(result + 10496);
  if ( v1 >= 1 )
  {
    v2 = *(result + 10592);
    v3 = *(result + 14712);
    v4 = *(result + 624) - *(result + 688);
    v5 = 8 * v4;
    v6 = v4 < 8;
    v7 = v2 + 8 * v4;
    v8 = v2 + ((4 * v4) & 0xFFFFFFF8);
    v9 = *(result + 14704);
    v10 = v2 + (v5 & 0x38) + 64;
    v11 = v8 + 128;
    if ( v6 )
      v10 = v7;
    do
    {
      v12 = 0;
      v13 = 0;
      do
      {
        v14 = *(v10 + v13);
        v15 = (v9 + v12);
        v16 = result + 4LL * *(v11 + v13 + 64);
        v17 = result + 4LL * *(v11 + v13);
        v18 = *(v17 + 13676);
        v19 = *(v16 + 10600);
        v20 = *(v17 + 11624);
        v21 = v18 + *(v16 + 12652);
        v22 = v19 + v14;
        v23 = v21 >> 16;
        if ( (v19 + v14) >= 0x100 )
          LOBYTE(v22) = ~(v22 >> 31);
        v24 = v23 + v14;
        *v15 = v22;
        if ( (v23 + v14) >= 0x100 )
          LOBYTE(v24) = ~(v24 >> 31);
        v25 = v20 + v14;
        v26 = (v3 + v12);
        v15[1] = v24;
        if ( v25 >= 0x100 )
          LOBYTE(v25) = ~(v25 >> 31);
        v15[2] = v25;
        v15[3] = -1;
        v27 = *(v10 + v13 + 8);
        v28 = v19 + v27;
        if ( v28 >= 0x100 )
          LOBYTE(v28) = ~(v28 >> 31);
        v29 = v23 + v27;
        *v26 = v28;
        if ( v29 >= 0x100 )
          LOBYTE(v29) = ~(v29 >> 31);
        v30 = v20 + v27;
        v26[1] = v29;
        if ( v30 >= 0x100 )
          LOBYTE(v30) = ~(v30 >> 31);
        v12 += 4;
        ++v13;
        v26[2] = v30;
        v26[3] = -1;
      }
      while ( v12 != 32 );
      --v1;
      v10 += 256;
      v11 += 256;
      v3 += 32;
      v9 += 32;
    }
    while ( v1 > 0 );
  }
  return result;
}

//----- (000000000062DF90) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::H1V1Convert(__int64 result)
{
  int v1; // w8
  _BYTE *v2; // x9
  unsigned __int8 *v3; // x10
  int v4; // w12
  __int64 v5; // x14
  __int64 v6; // x13
  int v7; // w15
  __int64 v8; // x14
  int v9; // w13
  int v10; // w12
  int v11; // w12
  __int64 v12; // x14
  __int64 v13; // x13
  int v14; // w15
  __int64 v15; // x14
  int v16; // w13
  int v17; // w12
  int v18; // w12
  __int64 v19; // x14
  __int64 v20; // x13
  int v21; // w15
  __int64 v22; // x14
  int v23; // w13
  int v24; // w12
  int v25; // w12
  __int64 v26; // x14
  __int64 v27; // x13
  int v28; // w15
  __int64 v29; // x14
  int v30; // w13
  int v31; // w12
  int v32; // w12
  __int64 v33; // x14
  __int64 v34; // x13
  int v35; // w15
  __int64 v36; // x14
  int v37; // w13
  int v38; // w12
  int v39; // w12
  __int64 v40; // x14
  __int64 v41; // x13
  int v42; // w15
  __int64 v43; // x14
  int v44; // w13
  int v45; // w12
  int v46; // w12
  __int64 v47; // x14
  __int64 v48; // x13
  int v49; // w15
  __int64 v50; // x14
  int v51; // w13
  int v52; // w12
  int v53; // w12
  __int64 v54; // x14
  __int64 v55; // x13
  int v56; // w15
  __int64 v57; // x14
  int v58; // w13
  int v59; // w12

  v1 = *(result + 10496);
  if ( v1 >= 1 )
  {
    v2 = *(result + 14704);
    v3 = (*(result + 10592) + 8 * (*(result + 624) - *(result + 688)));
    do
    {
      v4 = *v3;
      v5 = v3[64];
      v6 = result + 4LL * v3[128];
      v7 = *(v6 + 10600) + v4;
      if ( v7 > 0xFF )
        LOBYTE(v7) = ~(v7 >> 31);
      *v2 = v7;
      v8 = result + 4 * v5;
      v9 = v4 + ((*(v8 + 13676) + *(v6 + 12652)) >> 16);
      if ( v9 >= 0x100 )
        LOBYTE(v9) = ~(v9 >> 31);
      v2[1] = v9;
      v10 = *(v8 + 11624) + v4;
      if ( v10 >= 0x100 )
        LOBYTE(v10) = ~(v10 >> 31);
      v2[2] = v10;
      v2[3] = -1;
      v11 = v3[1];
      v12 = v3[65];
      v13 = result + 4LL * v3[129];
      v14 = *(v13 + 10600) + v11;
      if ( v14 >= 0x100 )
        LOBYTE(v14) = ~(v14 >> 31);
      v2[4] = v14;
      v15 = result + 4 * v12;
      v16 = v11 + ((*(v15 + 13676) + *(v13 + 12652)) >> 16);
      if ( v16 >= 0x100 )
        LOBYTE(v16) = ~(v16 >> 31);
      v2[5] = v16;
      v17 = *(v15 + 11624) + v11;
      if ( v17 >= 0x100 )
        LOBYTE(v17) = ~(v17 >> 31);
      v2[6] = v17;
      v2[7] = -1;
      v18 = v3[2];
      v19 = v3[66];
      v20 = result + 4LL * v3[130];
      v21 = *(v20 + 10600) + v18;
      if ( v21 >= 0x100 )
        LOBYTE(v21) = ~(v21 >> 31);
      v2[8] = v21;
      v22 = result + 4 * v19;
      v23 = v18 + ((*(v22 + 13676) + *(v20 + 12652)) >> 16);
      if ( v23 >= 0x100 )
        LOBYTE(v23) = ~(v23 >> 31);
      v2[9] = v23;
      v24 = *(v22 + 11624) + v18;
      if ( v24 >= 0x100 )
        LOBYTE(v24) = ~(v24 >> 31);
      v2[10] = v24;
      v2[11] = -1;
      v25 = v3[3];
      v26 = v3[67];
      v27 = result + 4LL * v3[131];
      v28 = *(v27 + 10600) + v25;
      if ( v28 >= 0x100 )
        LOBYTE(v28) = ~(v28 >> 31);
      v2[12] = v28;
      v29 = result + 4 * v26;
      v30 = v25 + ((*(v29 + 13676) + *(v27 + 12652)) >> 16);
      if ( v30 >= 0x100 )
        LOBYTE(v30) = ~(v30 >> 31);
      v2[13] = v30;
      v31 = *(v29 + 11624) + v25;
      if ( v31 >= 0x100 )
        LOBYTE(v31) = ~(v31 >> 31);
      v2[14] = v31;
      v2[15] = -1;
      v32 = v3[4];
      v33 = v3[68];
      v34 = result + 4LL * v3[132];
      v35 = *(v34 + 10600) + v32;
      if ( v35 >= 0x100 )
        LOBYTE(v35) = ~(v35 >> 31);
      v2[16] = v35;
      v36 = result + 4 * v33;
      v37 = v32 + ((*(v36 + 13676) + *(v34 + 12652)) >> 16);
      if ( v37 >= 0x100 )
        LOBYTE(v37) = ~(v37 >> 31);
      v2[17] = v37;
      v38 = *(v36 + 11624) + v32;
      if ( v38 >= 0x100 )
        LOBYTE(v38) = ~(v38 >> 31);
      v2[18] = v38;
      v2[19] = -1;
      v39 = v3[5];
      v40 = v3[69];
      v41 = result + 4LL * v3[133];
      v42 = *(v41 + 10600) + v39;
      if ( v42 >= 0x100 )
        LOBYTE(v42) = ~(v42 >> 31);
      v2[20] = v42;
      v43 = result + 4 * v40;
      v44 = v39 + ((*(v43 + 13676) + *(v41 + 12652)) >> 16);
      if ( v44 >= 0x100 )
        LOBYTE(v44) = ~(v44 >> 31);
      v2[21] = v44;
      v45 = *(v43 + 11624) + v39;
      if ( v45 >= 0x100 )
        LOBYTE(v45) = ~(v45 >> 31);
      v2[22] = v45;
      v2[23] = -1;
      v46 = v3[6];
      v47 = v3[70];
      v48 = result + 4LL * v3[134];
      v49 = *(v48 + 10600) + v46;
      if ( v49 >= 0x100 )
        LOBYTE(v49) = ~(v49 >> 31);
      v2[24] = v49;
      v50 = result + 4 * v47;
      v51 = v46 + ((*(v50 + 13676) + *(v48 + 12652)) >> 16);
      if ( v51 >= 0x100 )
        LOBYTE(v51) = ~(v51 >> 31);
      v2[25] = v51;
      v52 = *(v50 + 11624) + v46;
      if ( v52 >= 0x100 )
        LOBYTE(v52) = ~(v52 >> 31);
      v2[26] = v52;
      v2[27] = -1;
      v53 = v3[7];
      v54 = v3[71];
      v55 = result + 4LL * v3[135];
      v56 = *(v55 + 10600) + v53;
      if ( v56 >= 0x100 )
        LOBYTE(v56) = ~(v56 >> 31);
      v2[28] = v56;
      v57 = result + 4 * v54;
      v58 = v53 + ((*(v57 + 13676) + *(v55 + 12652)) >> 16);
      if ( v58 >= 0x100 )
        LOBYTE(v58) = ~(v58 >> 31);
      v2[29] = v58;
      v59 = *(v57 + 11624) + v53;
      if ( v59 >= 0x100 )
        LOBYTE(v59) = ~(v59 >> 31);
      --v1;
      v2[30] = v59;
      v2[31] = -1;
      v3 += 192;
      v2 += 32;
    }
    while ( v1 > 0 );
  }
  return result;
}

//----- (000000000063048C) ----------------------------------------------------
void __fastcall jpeg_decoder::free_all_blocks(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x19

  v2 = *(a1 + 264);
  if ( v2 )
  {
    (*(*v2 + 32LL))(v2);
    *(a1 + 264) = 0;
  }
  v3 = 0;
  v4 = a1 + 704;
  do
  {
    __free(*(v4 + v3));
    *(v4 + v3) = 0;
    v3 += 8;
  }
  while ( v3 != 1024 );
}

//----- (000000000066CDE0) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::locate_sos_marker(__int64 a1)
{
  int v2; // w0

  v2 = jpeg_decoder::process_markers(a1);
  if ( v2 == 217 )
    return 0;
  if ( v2 != 218 )
    jpeg_decoder::terminate(a1, -216);
  jpeg_decoder::read_sos_marker(a1);
  return 1;
}

//----- (0000000000687130) ----------------------------------------------------
void __fastcall jpeg_decoder::read_dqt_marker(__int64 a1)
{
  int v1; // w9
  unsigned int v2; // w20
  int v4; // w25
  unsigned int v5; // w27
  int v6; // w22
  unsigned int v7; // w20
  int v8; // w8
  unsigned __int8 *v9; // x10
  int v10; // w8
  unsigned __int8 *v11; // x9
  unsigned __int8 v12; // w20
  int v13; // w8
  unsigned __int8 v14; // w9
  int v15; // w10
  unsigned __int16 v16; // w8
  unsigned int v17; // w8
  _QWORD *v18; // x28
  __int64 v19; // x21
  _QWORD *v20; // x0
  __int64 v21; // x26
  unsigned int v22; // w23
  unsigned int v23; // w22
  int v24; // w8
  unsigned __int8 *v25; // x10
  int v26; // w8
  unsigned __int8 *v27; // x9
  unsigned __int8 v28; // w20
  int v29; // w8
  unsigned __int8 v30; // w9
  int v31; // w8
  __int16 v32; // w23
  unsigned int v33; // w21
  int v34; // w8
  unsigned __int8 *v35; // x10
  int v36; // w8
  unsigned __int8 *v37; // x9
  unsigned __int8 v38; // w20
  int v39; // w8
  int v40; // w8
  unsigned __int8 v41; // w9
  int v42; // w8
  int v43; // w8
  unsigned int v44; // w8
  int v45; // w8
  int v46; // w8
  unsigned __int8 *v47; // x10
  int v48; // w8
  unsigned __int8 *v49; // x9
  unsigned __int8 v50; // w21
  int v51; // w8
  unsigned __int8 v52; // w9
  int v53; // w10
  int v54; // w8
  unsigned int v55; // [xsp+Ch] [xbp-54h]

  v1 = *(a1 + 10476);
  v2 = *(a1 + 10480);
  v4 = v1 - 16;
  *(a1 + 10476) = v1 - 16;
  if ( v1 - 16 > 0 )
  {
    v5 = v2 << 16;
    *(a1 + 10480) = v2 << 16;
    if ( v2 >> 17 )
      goto LABEL_3;
LABEL_83:
    jpeg_decoder::terminate(a1, -203);
  }
  v46 = *(a1 + 1888);
  *(a1 + 10480) = v2 << v1;
  if ( v46 || (jpeg_decoder::prep_in_buffer(a1), (v46 = *(a1 + 1888)) != 0) )
  {
    v47 = *(a1 + 1880);
    v48 = v46 - 1;
    v49 = v47 + 1;
    *(a1 + 1880) = v47 + 1;
    v50 = *v47;
    *(a1 + 1888) = v48;
    if ( v48 )
    {
LABEL_81:
      *(a1 + 1880) = v49 + 1;
      v52 = *v49;
      *(a1 + 1888) = v48 - 1;
      goto LABEL_82;
    }
  }
  else
  {
    v51 = *(a1 + 1892);
    *(a1 + 1892) = v51 ^ 1;
    if ( v51 )
      v50 = -39;
    else
      v50 = -1;
  }
  jpeg_decoder::prep_in_buffer(a1);
  v48 = *(a1 + 1888);
  if ( v48 )
  {
    v49 = *(a1 + 1880);
    goto LABEL_81;
  }
  v54 = *(a1 + 1892);
  *(a1 + 1892) = v54 ^ 1;
  if ( v54 )
    v52 = -39;
  else
    v52 = -1;
LABEL_82:
  v53 = *(a1 + 10476);
  v4 = v53 + 16;
  v5 = ((v52 | (v50 << 8)) | (*(a1 + 10482) << 16)) << -v53;
  *(a1 + 10480) = v5;
  *(a1 + 10476) = v53 + 16;
  if ( !(v2 >> 17) )
    goto LABEL_83;
LABEL_3:
  v6 = HIWORD(v2) - 2;
  if ( HIWORD(v2) == 2 )
    return;
  do
  {
    *(a1 + 10476) = v4 - 8;
    if ( v4 - 8 <= 0 )
    {
      v8 = *(a1 + 1888);
      *(a1 + 10480) = v5 << v4;
      if ( v8 || (jpeg_decoder::prep_in_buffer(a1), (v8 = *(a1 + 1888)) != 0) )
      {
        v9 = *(a1 + 1880);
        v10 = v8 - 1;
        v11 = v9 + 1;
        *(a1 + 1880) = v9 + 1;
        v12 = *v9;
        *(a1 + 1888) = v10;
        if ( v10 )
          goto LABEL_15;
      }
      else
      {
        v13 = *(a1 + 1892);
        *(a1 + 1892) = v13 ^ 1;
        if ( v13 )
          v12 = -39;
        else
          v12 = -1;
      }
      jpeg_decoder::prep_in_buffer(a1);
      v10 = *(a1 + 1888);
      if ( !v10 )
      {
        v45 = *(a1 + 1892);
        *(a1 + 1892) = v45 ^ 1;
        if ( v45 )
          v14 = -39;
        else
          v14 = -1;
        goto LABEL_16;
      }
      v11 = *(a1 + 1880);
LABEL_15:
      *(a1 + 1880) = v11 + 1;
      v14 = *v11;
      *(a1 + 1888) = v10 - 1;
LABEL_16:
      v15 = *(a1 + 10476);
      v16 = *(a1 + 10482);
      v4 = v15 + 16;
      *(a1 + 10476) = v15 + 16;
      v7 = ((v14 | (v12 << 8)) | (v16 << 16)) << -v15;
      goto LABEL_17;
    }
    v7 = v5 << 8;
    v4 -= 8;
LABEL_17:
    *(a1 + 10480) = v7;
    v17 = HIBYTE(v5) & 0xF;
    if ( v17 >= 4 )
      jpeg_decoder::terminate(a1, -204);
    v18 = (a1 + 8LL * v17 + 416);
    if ( !*v18 )
    {
      v19 = 704;
      while ( *(a1 + v19) )
      {
        v19 += 8;
        if ( v19 == 1728 )
          jpeg_decoder::terminate(a1, -221);
      }
      v20 = __malloc(0x88u);
      if ( !v20 )
        jpeg_decoder::terminate(a1, -233);
      v20[16] = 0;
      *(v20 + 6) = 0u;
      *(v20 + 7) = 0u;
      *(v20 + 4) = 0u;
      *(v20 + 5) = 0u;
      *(v20 + 2) = 0u;
      *(v20 + 3) = 0u;
      *v20 = 0u;
      *(v20 + 1) = 0u;
      *(a1 + v19) = v20;
      *v18 = v20;
    }
    v21 = 0;
    v55 = v6;
    do
    {
      v22 = HIBYTE(v7);
      *(a1 + 10476) = v4 - 8;
      if ( v4 - 8 > 0 )
      {
        v7 <<= 8;
        v4 -= 8;
        *(a1 + 10480) = v7;
        v23 = v5 >> 28;
        if ( v5 >> 28 )
          goto LABEL_43;
        goto LABEL_28;
      }
      v24 = *(a1 + 1888);
      *(a1 + 10480) = v7 << v4;
      if ( v24 || (jpeg_decoder::prep_in_buffer(a1), (v24 = *(a1 + 1888)) != 0) )
      {
        v25 = *(a1 + 1880);
        v26 = v24 - 1;
        v27 = v25 + 1;
        *(a1 + 1880) = v25 + 1;
        v28 = *v25;
        *(a1 + 1888) = v26;
        if ( v26 )
          goto LABEL_41;
      }
      else
      {
        v29 = *(a1 + 1892);
        *(a1 + 1892) = v29 ^ 1;
        if ( v29 )
          v28 = -39;
        else
          v28 = -1;
      }
      jpeg_decoder::prep_in_buffer(a1);
      v26 = *(a1 + 1888);
      if ( v26 )
      {
        v27 = *(a1 + 1880);
LABEL_41:
        *(a1 + 1880) = v27 + 1;
        v30 = *v27;
        *(a1 + 1888) = v26 - 1;
        goto LABEL_42;
      }
      v39 = *(a1 + 1892);
      *(a1 + 1892) = v39 ^ 1;
      if ( v39 )
        v30 = -39;
      else
        v30 = -1;
LABEL_42:
      v31 = *(a1 + 10476);
      v4 = v31 + 16;
      v7 = ((v30 | (v28 << 8)) | (*(a1 + 10482) << 16)) << -v31;
      *(a1 + 10480) = v7;
      *(a1 + 10476) = v31 + 16;
      v23 = v5 >> 28;
      if ( v5 >> 28 )
      {
LABEL_43:
        v32 = v22 << 8;
        v33 = HIBYTE(v7);
        *(a1 + 10476) = v4 - 8;
        if ( v4 - 8 > 0 )
        {
          v7 <<= 8;
          v4 -= 8;
          *(a1 + 10480) = v7;
        }
        else
        {
          v34 = *(a1 + 1888);
          *(a1 + 10480) = v7 << v4;
          if ( v34 || (jpeg_decoder::prep_in_buffer(a1), (v34 = *(a1 + 1888)) != 0) )
          {
            v35 = *(a1 + 1880);
            v36 = v34 - 1;
            v37 = v35 + 1;
            *(a1 + 1880) = v35 + 1;
            v38 = *v35;
            *(a1 + 1888) = v36;
            if ( !v36 )
              goto LABEL_54;
LABEL_56:
            *(a1 + 1880) = v37 + 1;
            v41 = *v37;
            *(a1 + 1888) = v36 - 1;
          }
          else
          {
            v40 = *(a1 + 1892);
            *(a1 + 1892) = v40 ^ 1;
            if ( v40 )
              v38 = -39;
            else
              v38 = -1;
LABEL_54:
            jpeg_decoder::prep_in_buffer(a1);
            v36 = *(a1 + 1888);
            if ( v36 )
            {
              v37 = *(a1 + 1880);
              goto LABEL_56;
            }
            v43 = *(a1 + 1892);
            *(a1 + 1892) = v43 ^ 1;
            if ( v43 )
              v41 = -39;
            else
              v41 = -1;
          }
          v42 = *(a1 + 10476);
          v4 = v42 + 16;
          v7 = ((v41 | (v38 << 8)) | (*(a1 + 10482) << 16)) << -v42;
          *(a1 + 10480) = v7;
          *(a1 + 10476) = v42 + 16;
        }
        LOWORD(v22) = v33 | v32;
      }
LABEL_28:
      *(*v18 + v21) = v22;
      v21 += 2;
    }
    while ( v21 != 128 );
    if ( v23 )
      v44 = 129;
    else
      v44 = 65;
    v6 = v55 - v44;
    if ( v55 < v44 )
      jpeg_decoder::terminate(a1, -219);
    v5 = v7;
  }
  while ( v6 );
}

//----- (00000000006B1A50) ----------------------------------------------------
_BYTE *__fastcall jpeg_decoder::transform_mcu_expand(__int64 a1, int a2)
{
  __int16 *v2; // x22
  int32x4_t *v4; // x26
  __int64 v5; // x19
  int *v6; // x8
  unsigned __int64 v7; // x9
  int v8; // w11
  int v9; // w9
  int v10; // w15
  int v11; // w10
  int v12; // w12
  int v13; // w13
  int v14; // w11
  int v15; // w9
  int v16; // w8
  int v17; // w10
  int v18; // w12
  int v19; // w9
  int v20; // w13
  int v21; // w10
  int v22; // w11
  int v23; // w9
  __int16 v24; // w3
  __int16 v25; // w27
  __int16 v26; // w16
  __int16 v27; // w15
  __int16 v28; // w0
  __int16 v29; // w5
  __int16 v30; // w1
  __int16 v31; // w12
  __int16 v32; // w23
  __int16 v33; // w21
  __int16 v34; // w25
  _BYTE *result; // x0
  int v36; // w8
  int v37; // w9
  int v38; // w8
  int v39; // w9
  int v40; // w11
  int v41; // w13
  int v42; // w8
  int v43; // w9
  int v44; // w9
  int v45; // w8
  int v46; // w11
  int v47; // w9
  int v48; // w11
  int v49; // w9
  int v50; // w15
  int v51; // w10
  int v52; // w12
  int v53; // w13
  int v54; // w11
  int v55; // w8
  int v56; // w9
  int v57; // w12
  int v58; // w10
  int v59; // w11
  int v60; // w13
  int v61; // w15
  int v62; // w9
  int v63; // w16
  unsigned int v64; // w11
  int v65; // w17
  int v66; // w14
  int v67; // w12
  int v68; // w14
  int v69; // w15
  int v70; // w11
  int v71; // w9
  int v72; // w13
  int v73; // w16
  int v74; // w17
  int v75; // w10
  int v76; // w11
  int v77; // w12
  int v78; // w0
  int v79; // w13
  int v80; // w14
  int v81; // w1
  int v82; // w15
  int v83; // w16
  int v84; // w9
  int v85; // w12
  int v86; // w9
  int v87; // w8
  int v88; // w11
  int v89; // w10
  int v90; // w13
  int v91; // w15
  int v92; // w12
  int v93; // w14
  int v94; // w16
  int v95; // w0
  int v96; // w10
  int v97; // w11
  int v98; // w10
  __int16 v99; // [xsp+50h] [xbp-2D0h]
  __int16 v100; // [xsp+54h] [xbp-2CCh]
  __int16 v101; // [xsp+58h] [xbp-2C8h]
  __int16 v102; // [xsp+5Ch] [xbp-2C4h]
  __int16 v103; // [xsp+60h] [xbp-2C0h]
  __int16 v104; // [xsp+68h] [xbp-2B8h]
  __int16 v105; // [xsp+6Ch] [xbp-2B4h]
  __int16 v106; // [xsp+70h] [xbp-2B0h]
  __int16 v107; // [xsp+74h] [xbp-2ACh]
  __int16 v108; // [xsp+78h] [xbp-2A8h]
  __int16 v109; // [xsp+7Ch] [xbp-2A4h]
  __int16 v110; // [xsp+80h] [xbp-2A0h]
  __int16 v111; // [xsp+84h] [xbp-29Ch]
  __int16 v112; // [xsp+88h] [xbp-298h]
  __int16 v113; // [xsp+DCh] [xbp-244h]
  __int16 v114; // [xsp+E0h] [xbp-240h]
  __int16 v115; // [xsp+E8h] [xbp-238h]
  __int16 v116; // [xsp+ECh] [xbp-234h]
  __int16 v117; // [xsp+F0h] [xbp-230h]
  __int16 v118; // [xsp+FCh] [xbp-224h]
  unsigned __int64 v119; // [xsp+100h] [xbp-220h]
  int *v120; // [xsp+108h] [xbp-218h]
  __int16 v121; // [xsp+120h] [xbp-200h]
  __int16 v122; // [xsp+124h] [xbp-1FCh]
  __int16 v123; // [xsp+128h] [xbp-1F8h]
  __int16 v124; // [xsp+12Ch] [xbp-1F4h]
  __int16 v125; // [xsp+130h] [xbp-1F0h]
  __int16 v126; // [xsp+134h] [xbp-1ECh]
  __int16 v127; // [xsp+138h] [xbp-1E8h]
  __int16 v128; // [xsp+13Ch] [xbp-1E4h]
  _OWORD v129[2]; // [xsp+140h] [xbp-1E0h] BYREF
  _OWORD v130[2]; // [xsp+160h] [xbp-1C0h] BYREF
  _QWORD v131[8]; // [xsp+180h] [xbp-1A0h] BYREF
  __int128 v132; // [xsp+1C0h] [xbp-160h] BYREF
  _OWORD v133[2]; // [xsp+1D0h] [xbp-150h] BYREF
  __int128 v134; // [xsp+1F0h] [xbp-130h]
  int v135; // [xsp+200h] [xbp-120h] BYREF
  __int128 v136; // [xsp+204h] [xbp-11Ch]
  _BYTE v137[44]; // [xsp+214h] [xbp-10Ch] BYREF
  __int16 v138; // [xsp+240h] [xbp-E0h] BYREF
  __int16 v139; // [xsp+242h] [xbp-DEh]
  __int16 v140; // [xsp+244h] [xbp-DCh]
  __int16 v141; // [xsp+246h] [xbp-DAh]
  __int16 v142; // [xsp+250h] [xbp-D0h]
  __int16 v143; // [xsp+252h] [xbp-CEh]
  __int16 v144; // [xsp+254h] [xbp-CCh]
  __int16 v145; // [xsp+256h] [xbp-CAh]
  __int16 v146; // [xsp+260h] [xbp-C0h]
  __int16 v147; // [xsp+262h] [xbp-BEh]
  __int16 v148; // [xsp+264h] [xbp-BCh]
  __int16 v149; // [xsp+266h] [xbp-BAh]
  __int16 v150; // [xsp+270h] [xbp-B0h]
  __int16 v151; // [xsp+272h] [xbp-AEh]
  __int16 v152; // [xsp+274h] [xbp-ACh]
  __int16 v153; // [xsp+276h] [xbp-AAh]

  v2 = *(a1 + 10544);
  v4 = (*(a1 + 10592) + ((a2 * *(a1 + 10504)) << 6));
  if ( *(a1 + 10512) < 1 )
  {
    LODWORD(v5) = 0;
  }
  else
  {
    v5 = 0;
    do
    {
      idct(v2, v4, *(a1 + 10552 + 4 * v5++));
      v2 += 64;
      v4 += 4;
    }
    while ( v5 < *(a1 + 10512) );
  }
  v6 = (a1 + 4LL * v5 + 10552);
  v7 = (v5 + 2) - v5;
  do
  {
    v119 = v7;
    v120 = v6;
    switch ( max_rc[*v6 - 1] )
    {
      case 0x11:
        v36 = *v2;
        v134 = 0u;
        v132 = 0u;
        memset(v133, 0, sizeof(v133));
        v135 = v36;
        memset(v131, 0, sizeof(v131));
        memset(v129, 0, sizeof(v129));
        memset(v137, 0, sizeof(v137));
        v136 = 0u;
        memset(v130, 0, sizeof(v130));
        break;
      case 0x12:
        v37 = v2[1];
        v135 = *v2;
        *&v136 = 0;
        HIDWORD(v136) = (426 * v37 + 512) >> 10;
        v132 = 0u;
        memset(v133, 0, sizeof(v133));
        v134 = 0u;
        DWORD2(v136) = 0;
        memset(v137, 0, 28);
        *&v137[28] = (23 * v37 + 512) >> 10;
        *&v137[32] = 0;
        *&v137[40] = 0;
        v38 = v2[1];
        memset(v130, 0, sizeof(v130));
        LODWORD(v131[0]) = (928 * v38 + 512) >> 10;
        memset(v129, 0, sizeof(v129));
        memset(v131 + 4, 0, 28);
        LODWORD(v131[4]) = (512 - 75 * v38) >> 10;
        memset(&v131[4] + 4, 0, 28);
        break;
      case 0x22:
        v39 = v2[9];
        v40 = v2[8];
        v41 = (426 * v39 + 512) >> 10;
        v42 = v2[1];
        v135 = *v2;
        *v137 = (426 * v41 + 512) >> 10;
        *&v136 = ((426 * v40 + 512) >> 10);
        DWORD2(v136) = (23 * v40 + 512) >> 10;
        HIDWORD(v136) = (426 * v42 + 512) >> 10;
        *&v137[8] = (23 * v41 + 512) >> 10;
        *&v137[4] = 0;
        *&v137[12] = 0;
        *&v137[20] = 0;
        *&v137[28] = (23 * v42 + 512) >> 10;
        v43 = (23 * v39 + 512) >> 10;
        *&v132 = ((928 * v40 + 512) >> 10);
        *(&v132 + 1) = ((512 - 75 * v40) >> 10);
        *&v137[32] = (426 * v43 + 512) >> 10;
        *&v137[40] = (23 * v43 + 512) >> 10;
        *&v137[36] = 0;
        *&v133[0] = ((928 * v41 + 512) >> 10);
        DWORD2(v133[0]) = (512 - 75 * v41) >> 10;
        memset(v133 + 12, 0, 20);
        *&v134 = ((928 * v43 + 512) >> 10);
        *(&v134 + 1) = ((512 - 75 * v43) >> 10);
        v44 = v2[9];
        v45 = v2[1];
        v46 = (928 * v44 + 512) >> 10;
        *(v131 + 4) = ((426 * v46 + 512) >> 10);
        HIDWORD(v131[1]) = (23 * v46 + 512) >> 10;
        LODWORD(v131[0]) = (928 * v45 + 512) >> 10;
        v131[2] = 0;
        v131[3] = 0;
        LODWORD(v131[4]) = (512 - 75 * v45) >> 10;
        v47 = (512 - 75 * v44) >> 10;
        *(&v131[4] + 4) = ((426 * v47 + 512) >> 10);
        HIDWORD(v131[5]) = (23 * v47 + 512) >> 10;
        v131[6] = 0;
        v131[7] = 0;
        *&v129[0] = ((928 * v46 + 512) >> 10);
        DWORD2(v129[0]) = (512 - 75 * v46) >> 10;
        memset(v129 + 12, 0, 20);
        *&v130[0] = ((928 * v47 + 512) >> 10);
        DWORD2(v130[0]) = (512 - 75 * v47) >> 10;
        goto LABEL_9;
      case 0x32:
        v8 = v2[9];
        v9 = v2[8];
        v10 = (426 * v8 + 512) >> 10;
        v11 = v2[1];
        v12 = v2[17];
        v13 = v2[16];
        v135 = *v2;
        *v137 = (426 * v10 + 512) >> 10;
        *&v136 = ((426 * v9 + 512) >> 10);
        DWORD2(v136) = (23 * v9 + 512) >> 10;
        HIDWORD(v136) = (426 * v11 + 512) >> 10;
        *&v137[8] = (23 * v10 + 512) >> 10;
        *&v137[4] = 0;
        *&v137[12] = 0;
        *&v137[20] = 0;
        v14 = (23 * v8 + 512) >> 10;
        LODWORD(v132) = (928 * v9 + 512) >> 10;
        *(&v132 + 1) = ((512 - 75 * v9) >> 10);
        DWORD1(v132) = v13;
        *&v137[32] = (426 * v14 + 512) >> 10;
        *&v137[28] = (23 * v11 + 512) >> 10;
        *&v137[40] = (23 * v14 + 512) >> 10;
        *&v137[36] = 0;
        LODWORD(v133[0]) = (928 * v10 + 512) >> 10;
        DWORD2(v133[0]) = (512 - 75 * v10) >> 10;
        DWORD1(v133[0]) = (426 * v12 + 512) >> 10;
        memset(v133 + 12, 0, 20);
        DWORD1(v134) = (23 * v12 + 512) >> 10;
        LODWORD(v134) = (928 * v14 + 512) >> 10;
        *(&v134 + 1) = ((512 - 75 * v14) >> 10);
        v15 = v2[9];
        v16 = v2[1];
        v17 = v2[17];
        v18 = (928 * v15 + 512) >> 10;
        *(v131 + 4) = ((426 * v18 + 512) >> 10);
        HIDWORD(v131[1]) = (23 * v18 + 512) >> 10;
        LODWORD(v131[0]) = (928 * v16 + 512) >> 10;
        v131[2] = 0;
        v131[3] = 0;
        LODWORD(v131[4]) = (512 - 75 * v16) >> 10;
        v19 = (512 - 75 * v15) >> 10;
        *(&v131[4] + 4) = ((426 * v19 + 512) >> 10);
        HIDWORD(v131[5]) = (23 * v19 + 512) >> 10;
        v131[6] = 0;
        v131[7] = 0;
        v20 = (928 * v17 + 512) >> 10;
        v21 = (512 - 75 * v17) >> 10;
        v22 = (928 * v19 + 512) >> 10;
        v23 = (512 - 75 * v19) >> 10;
        LODWORD(v129[0]) = (928 * v18 + 512) >> 10;
        DWORD2(v129[0]) = (512 - 75 * v18) >> 10;
        DWORD1(v129[0]) = v20;
        memset(v129 + 12, 0, 20);
        LODWORD(v130[0]) = v22;
        goto LABEL_8;
      case 0x33:
        v48 = v2[9];
        v49 = v2[8];
        v50 = (426 * v48 + 512) >> 10;
        v51 = v2[1];
        v52 = v2[17];
        v53 = v2[16];
        v135 = *v2;
        *v137 = (426 * v50 + 512) >> 10;
        *&v136 = ((426 * v49 + 512) >> 10);
        DWORD2(v136) = (23 * v49 + 512) >> 10;
        HIDWORD(v136) = (426 * v51 + 512) >> 10;
        *&v137[8] = (23 * v50 + 512) >> 10;
        *&v137[4] = 0;
        *&v137[12] = 0;
        *&v137[20] = 0;
        v54 = (23 * v48 + 512) >> 10;
        *(&v132 + 1) = ((512 - 75 * v49) >> 10);
        DWORD1(v132) = v53;
        LODWORD(v132) = (928 * v49 + 512) >> 10;
        *&v137[32] = (426 * v54 + 512) >> 10;
        *&v137[28] = (23 * v51 + 512) >> 10;
        *&v137[40] = (23 * v54 + 512) >> 10;
        *&v137[36] = 0;
        LODWORD(v133[0]) = (928 * v50 + 512) >> 10;
        DWORD2(v133[0]) = (512 - 75 * v50) >> 10;
        DWORD1(v133[0]) = (426 * v52 + 512) >> 10;
        memset(v133 + 12, 0, 20);
        DWORD1(v134) = (23 * v52 + 512) >> 10;
        LODWORD(v134) = (928 * v54 + 512) >> 10;
        *(&v134 + 1) = ((512 - 75 * v54) >> 10);
        v55 = v2[1];
        v56 = v2[9];
        v57 = v2[10];
        v58 = v2[17];
        v59 = v2[2];
        v60 = v2[18];
        v61 = (928 * v56 + 512) >> 10;
        LODWORD(v131[4]) = (512 - 75 * v55) >> 10;
        v62 = (512 - 75 * v56) >> 10;
        HIDWORD(v131[2]) = (426 * v57 + 512) >> 10;
        LODWORD(v131[2]) = v59;
        *(&v129[1] + 1) = ((512 - 75 * v57) >> 10);
        DWORD1(v129[1]) = v60;
        LODWORD(v131[0]) = (928 * v55 + 512) >> 10;
        v63 = (928 * v58 + 512) >> 10;
        *(v131 + 4) = ((426 * v61 + 512) >> 10);
        v64 = (426 * v62 + 512) >> 10;
        v65 = (23 * v62 + 512) >> 10;
        v66 = (928 * v62 + 512) >> 10;
        v21 = (512 - 75 * v58) >> 10;
        HIDWORD(v131[3]) = (23 * v57 + 512) >> 10;
        LODWORD(v131[3]) = 0;
        LODWORD(v129[1]) = (928 * v57 + 512) >> 10;
        v23 = (512 - 75 * v62) >> 10;
        HIDWORD(v131[1]) = (23 * v61 + 512) >> 10;
        *(&v131[4] + 4) = v64;
        HIDWORD(v131[5]) = v65;
        v131[6] = 0;
        v131[7] = 0;
        LODWORD(v129[0]) = (928 * v61 + 512) >> 10;
        *(&v129[0] + 1) = ((512 - 75 * v61) >> 10);
        DWORD1(v129[0]) = v63;
        LODWORD(v130[0]) = v66;
LABEL_8:
        *(v130 + 4) = __PAIR64__(v23, v21);
        goto LABEL_9;
      case 0x34:
        v67 = v2[3];
        v68 = v2[11];
        v69 = v2[19];
        v70 = v2[1];
        v71 = v2[8];
        v72 = v2[9];
        v73 = v2[17];
        v74 = 810 * v67 + 426 * v70 + 512;
        v75 = v2[16];
        v76 = -99 * v67 + 23 * v70;
        v77 = 426 * v71 + 512;
        v78 = 810 * v68 + 426 * v72;
        v79 = -99 * v68 + 23 * v72;
        v80 = 23 * v71 + 512;
        v81 = 810 * v69 + 426 * v73;
        v82 = -99 * v69 + 23 * v73;
        v83 = 928 * v71 + 512;
        v135 = *v2;
        HIDWORD(v136) = v74 >> 10;
        *(&v132 + 1) = ((512 - 75 * v71) >> 10);
        v84 = (v78 + 512) >> 10;
        *&v136 = (v77 >> 10);
        DWORD2(v136) = v80 >> 10;
        v85 = (v79 + 512) >> 10;
        *v137 = (426 * v84 + 512) >> 10;
        *&v137[8] = (23 * v84 + 512) >> 10;
        *&v137[4] = 0;
        *&v137[12] = 0;
        *&v137[20] = 0;
        LODWORD(v132) = v83 >> 10;
        DWORD1(v132) = v75;
        *&v137[32] = (426 * v85 + 512) >> 10;
        *&v137[28] = (v76 + 512) >> 10;
        *&v137[40] = (23 * v85 + 512) >> 10;
        *&v137[36] = 0;
        LODWORD(v133[0]) = (928 * v84 + 512) >> 10;
        DWORD2(v133[0]) = (512 - 75 * v84) >> 10;
        DWORD1(v133[0]) = (v81 + 512) >> 10;
        memset(v133 + 12, 0, 20);
        DWORD1(v134) = (v82 + 512) >> 10;
        LODWORD(v134) = (928 * v85 + 512) >> 10;
        *(&v134 + 1) = ((512 - 75 * v85) >> 10);
        v86 = v2[3];
        v87 = v2[1];
        v88 = v2[11];
        v89 = v2[9];
        v90 = v2[19];
        v91 = v2[10];
        v92 = v2[17];
        v93 = v2[2];
        v94 = v2[18];
        v95 = -325 * v88 + 928 * v89;
        v96 = 526 * v88 - 75 * v89;
        LODWORD(v131[4]) = (526 * v86 - 75 * v87 + 512) >> 10;
        HIDWORD(v131[3]) = (23 * v91 + 512) >> 10;
        v97 = (v95 + 512) >> 10;
        v98 = (v96 + 512) >> 10;
        HIDWORD(v131[2]) = (426 * v91 + 512) >> 10;
        LODWORD(v131[2]) = v93;
        LODWORD(v129[1]) = (928 * v91 + 512) >> 10;
        *(&v129[1] + 1) = ((512 - 75 * v91) >> 10);
        DWORD1(v129[1]) = v94;
        LODWORD(v131[3]) = 0;
        *(v131 + 4) = ((426 * v97 + 512) >> 10);
        LODWORD(v131[0]) = (-325 * v86 + 928 * v87 + 512) >> 10;
        HIDWORD(v131[1]) = (23 * v97 + 512) >> 10;
        *(&v131[4] + 4) = ((426 * v98 + 512) >> 10);
        HIDWORD(v131[5]) = (23 * v98 + 512) >> 10;
        v131[6] = 0;
        v131[7] = 0;
        LODWORD(v129[0]) = (928 * v97 + 512) >> 10;
        *(&v129[0] + 1) = ((512 - 75 * v97) >> 10);
        DWORD1(v129[0]) = (-325 * v90 + 928 * v92 + 512) >> 10;
        LODWORD(v130[0]) = (928 * v98 + 512) >> 10;
        DWORD2(v130[0]) = (512 - 75 * v98) >> 10;
        DWORD1(v130[0]) = (526 * v90 - 75 * v92 + 512) >> 10;
LABEL_9:
        memset(v130 + 12, 0, 20);
        break;
      case 0x44:
        DCT_Upsample::P_Q<4,4>::calc(&v135, &v132, v2);
        DCT_Upsample::R_S<4,4>::calc(v131, v129, v2);
        break;
      case 0x54:
        DCT_Upsample::P_Q<5,4>::calc(&v135, &v132, v2);
        DCT_Upsample::R_S<5,4>::calc(v131, v129, v2);
        break;
      case 0x55:
        DCT_Upsample::P_Q<5,5>::calc(&v135, &v132, v2);
        DCT_Upsample::R_S<5,5>::calc(v131, v129, v2);
        break;
      case 0x56:
        DCT_Upsample::P_Q<5,6>::calc(&v135, &v132, v2);
        DCT_Upsample::R_S<5,6>::calc(v131, v129, v2);
        break;
      case 0x66:
        DCT_Upsample::P_Q<6,6>::calc(&v135, &v132, v2);
        DCT_Upsample::R_S<6,6>::calc(v131, v129, v2);
        break;
      case 0x76:
        DCT_Upsample::P_Q<7,6>::calc(&v135, &v132, v2);
        DCT_Upsample::R_S<7,6>::calc(v131, v129, v2);
        break;
      case 0x77:
        DCT_Upsample::P_Q<7,7>::calc(&v135, &v132, v2);
        DCT_Upsample::R_S<7,7>::calc(v131, v129, v2);
        break;
      case 0x78:
        DCT_Upsample::P_Q<7,8>::calc(&v135, &v132, v2);
        DCT_Upsample::R_S<7,8>::calc(v131, v129, v2);
        break;
      case 0x88:
        DCT_Upsample::P_Q<8,8>::calc(&v135, &v132, v2);
        DCT_Upsample::R_S<8,8>::calc(v131, v129, v2);
        break;
      default:
        break;
    }
    v118 = v132 + v135;
    v117 = WORD6(v132) + WORD4(v136);
    v116 = LOWORD(v133[0]) + WORD6(v136);
    v115 = WORD2(v133[0]) + *v137;
    v114 = WORD6(v133[0]) + *&v137[8];
    v113 = LOWORD(v133[1]) + *&v137[12];
    v128 = WORD2(v133[1]) + *&v137[16];
    v127 = WORD4(v133[1]) + *&v137[20];
    v126 = WORD6(v133[1]) + *&v137[24];
    v125 = v134 + *&v137[28];
    v124 = WORD2(v134) + *&v137[32];
    v122 = WORD4(v134) + *&v137[36];
    v123 = WORD6(v134) + *&v137[40];
    v121 = LOWORD(v129[0]) + LOWORD(v131[0]);
    v24 = WORD2(v129[1]) + WORD2(v131[2]);
    v25 = WORD4(v129[1]) + LOWORD(v131[3]);
    v26 = WORD6(v129[1]) + WORD2(v131[3]);
    v27 = LOWORD(v130[0]) + LOWORD(v131[4]);
    v28 = WORD2(v130[0]) + WORD2(v131[4]);
    v29 = WORD6(v130[0]) + WORD2(v131[5]);
    v30 = WORD4(v130[1]) + LOWORD(v131[7]);
    v31 = WORD6(v130[1]) + WORD2(v131[7]);
    LODWORD(v131[3]) -= DWORD2(v129[1]);
    HIDWORD(v131[4]) -= DWORD1(v130[0]);
    LODWORD(v131[7]) -= DWORD2(v130[1]);
    v135 -= v132;
    v32 = WORD2(v132) + v136;
    LODWORD(v131[4]) -= LODWORD(v130[0]);
    LODWORD(v136) = v136 - DWORD1(v132);
    v33 = WORD4(v132) + WORD2(v136);
    v138 = LOWORD(v129[0]) + LOWORD(v131[0]) + v118;
    DWORD1(v136) -= DWORD2(v132);
    v99 = WORD4(v129[0]) + LOWORD(v131[1]);
    v100 = WORD2(v129[0]) + WORD2(v131[0]);
    v142 = WORD2(v129[0]) + WORD2(v131[0]) + v32;
    DWORD2(v136) -= HIDWORD(v132);
    v101 = LOWORD(v129[1]) + LOWORD(v131[2]);
    v102 = WORD6(v129[0]) + WORD2(v131[1]);
    HIDWORD(v136) -= LODWORD(v133[0]);
    HIDWORD(v131[3]) -= HIDWORD(v129[1]);
    v146 = WORD4(v129[0]) + LOWORD(v131[1]) + v33;
    *v137 -= DWORD1(v133[0]);
    HIDWORD(v131[2]) -= DWORD1(v129[1]);
    v34 = WORD4(v133[0]) + *&v137[4];
    *&v137[4] -= DWORD2(v133[0]);
    v150 = WORD6(v129[0]) + WORD2(v131[1]) + v117;
    v139 = LOWORD(v129[1]) + LOWORD(v131[2]) + v116;
    *&v137[8] -= HIDWORD(v133[0]);
    v103 = v24;
    HIDWORD(v131[5]) -= HIDWORD(v130[0]);
    *&v137[12] -= LODWORD(v133[1]);
    v143 = v24 + v115;
    *&v137[16] -= DWORD1(v133[1]);
    v147 = v25 + v34;
    v151 = v26 + v114;
    *&v137[20] -= DWORD2(v133[1]);
    v140 = v27 + v113;
    *&v137[24] -= HIDWORD(v133[1]);
    LODWORD(v131[2]) -= LODWORD(v129[1]);
    v144 = v28 + v128;
    *&v137[28] -= v134;
    v148 = WORD4(v130[0]) + LOWORD(v131[5]) + v127;
    *&v137[32] -= DWORD1(v134);
    v106 = WORD4(v130[0]) + LOWORD(v131[5]);
    v107 = v28;
    v152 = v29 + v126;
    *&v137[36] -= DWORD2(v134);
    v108 = WORD2(v130[1]) + WORD2(v131[6]);
    v109 = v30;
    *&v137[40] -= HIDWORD(v134);
    v141 = LOWORD(v130[1]) + LOWORD(v131[6]) + v125;
    LODWORD(v131[0]) -= LODWORD(v129[0]);
    v104 = v26;
    v105 = v27;
    v145 = WORD2(v130[1]) + WORD2(v131[6]) + v124;
    HIDWORD(v131[0]) -= DWORD1(v129[0]);
    v111 = v29;
    v112 = LOWORD(v130[1]) + LOWORD(v131[6]);
    v149 = v30 + v122;
    LODWORD(v131[1]) -= DWORD2(v129[0]);
    v110 = WORD6(v130[1]) + WORD2(v131[7]);
    HIDWORD(v131[1]) -= HIDWORD(v129[0]);
    LODWORD(v131[5]) -= DWORD2(v130[0]);
    LODWORD(v131[6]) -= LODWORD(v130[1]);
    HIDWORD(v131[6]) -= DWORD1(v130[1]);
    HIDWORD(v131[7]) -= HIDWORD(v130[1]);
    v153 = v31 + v123;
    idct_4x4(&v138, v4);
    v148 = v127 - v106;
    v152 = v126 - v111;
    v138 = v118 - v121;
    v142 = v32 - v100;
    v146 = v33 - v99;
    v150 = v117 - v102;
    v139 = v116 - v101;
    v143 = v115 - v103;
    v147 = v34 - v25;
    v151 = v114 - v104;
    v140 = v113 - v105;
    v144 = v128 - v107;
    v141 = v125 - v112;
    v145 = v124 - v108;
    v149 = v122 - v109;
    v153 = v123 - v110;
    idct_4x4(&v138, &v4[4]);
    v147 = LOWORD(v131[3]) + *&v137[4];
    v149 = LOWORD(v131[7]) + *&v137[36];
    v138 = LOWORD(v131[0]) + v135;
    v142 = WORD2(v131[0]) + v136;
    v146 = LOWORD(v131[1]) + WORD2(v136);
    v150 = WORD2(v131[1]) + WORD4(v136);
    v139 = LOWORD(v131[2]) + WORD6(v136);
    v143 = WORD2(v131[2]) + *v137;
    v151 = WORD2(v131[3]) + *&v137[8];
    v140 = LOWORD(v131[4]) + *&v137[12];
    v144 = WORD2(v131[4]) + *&v137[16];
    v148 = LOWORD(v131[5]) + *&v137[20];
    v152 = WORD2(v131[5]) + *&v137[24];
    v141 = LOWORD(v131[6]) + *&v137[28];
    v145 = WORD2(v131[6]) + *&v137[32];
    v153 = WORD2(v131[7]) + *&v137[40];
    idct_4x4(&v138, &v4[8]);
    v147 = *&v137[4] - LOWORD(v131[3]);
    v149 = *&v137[36] - LOWORD(v131[7]);
    v138 = v135 - LOWORD(v131[0]);
    v142 = v136 - WORD2(v131[0]);
    v146 = WORD2(v136) - LOWORD(v131[1]);
    v150 = WORD4(v136) - WORD2(v131[1]);
    v139 = WORD6(v136) - LOWORD(v131[2]);
    v143 = *v137 - WORD2(v131[2]);
    v151 = *&v137[8] - WORD2(v131[3]);
    v140 = *&v137[12] - LOWORD(v131[4]);
    v144 = *&v137[16] - WORD2(v131[4]);
    v148 = *&v137[20] - LOWORD(v131[5]);
    v152 = *&v137[24] - WORD2(v131[5]);
    v141 = *&v137[28] - LOWORD(v131[6]);
    v145 = *&v137[32] - WORD2(v131[6]);
    v153 = *&v137[40] - WORD2(v131[7]);
    result = idct_4x4(&v138, &v4[12]);
    v2 += 64;
    v4 += 16;
    v6 = v120 + 1;
    v7 = v119 - 1;
  }
  while ( v119 != 1 );
  return result;
}
// D8B24A: using guessed type _BYTE max_rc[64];

//----- (00000000006FAB58) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::decode(jmp_buf env, __int64 *a2, _DWORD *a3)
{
  int32x2_t *v5; // x22
  int v6; // w8
  __int64 v9; // x8
  __int64 v10; // x10
  int v11; // w9
  _DWORD *v12; // x8
  _DWORD *v13; // x11
  int v14; // w12

  if ( LODWORD(env[73].__saved_mask.__val[6]) || !BYTE4(env[73].__saved_mask.__val[6]) )
    return 0xFFFFFFFFLL;
  v5 = (&env[3].__saved_mask.__val[1] + 4);
  if ( !HIDWORD(env[3].__saved_mask.__val[1]) )
    return 1;
  v6 = env[3].__saved_mask.__val[2];
  if ( !v6 )
  {
    if ( __setjmp(env) )
      return 4294967069LL;
    if ( LODWORD(env[1].__saved_mask.__val[0]) )
      jpeg_decoder::load_next_row(env);
    else
      jpeg_decoder::decode_next_row(env);
    v6 = env[3].__jmpbuf[3];
    if ( SHIDWORD(env[3].__saved_mask.__val[1]) <= v6 )
    {
      jpeg_decoder::find_eoi(env);
      v6 = env[3].__jmpbuf[3];
    }
    LODWORD(env[3].__saved_mask.__val[2]) = v6;
  }
  if ( BYTE4(env[52].__saved_mask.__val[5]) )
  {
    jpeg_decoder::expanded_convert(env);
LABEL_8:
    v9 = 1838;
  }
  else
  {
    switch ( LODWORD(env[2].__jmpbuf[6]) )
    {
      case 0:
        v11 = env[52].__saved_mask.__val[3];
        if ( v11 <= 0 )
          goto LABEL_8;
        v10 = env[73].__saved_mask.__val[4];
        v12 = (env[52].__saved_mask.__val[15] + 8 * (LODWORD(env[3].__jmpbuf[3]) - v6));
        v13 = v10;
        do
        {
          --v11;
          *v13 = *v12;
          v14 = v12[1];
          v12 += 16;
          v13[1] = v14;
          v13 += 2;
        }
        while ( v11 > 0 );
        goto LABEL_10;
      case 1:
        jpeg_decoder::H1V1Convert(env);
        goto LABEL_8;
      case 2:
        jpeg_decoder::H2V1Convert(env);
        goto LABEL_8;
      case 3:
        if ( (v6 & 1) != 0 )
          goto LABEL_32;
        jpeg_decoder::H1V2Convert(env);
        goto LABEL_8;
      case 4:
        if ( (v6 & 1) == 0 )
        {
          jpeg_decoder::H2V2Convert(env);
          goto LABEL_8;
        }
LABEL_32:
        v9 = 1839;
        break;
      default:
        goto LABEL_11;
    }
  }
  v10 = env->__jmpbuf[v9];
LABEL_10:
  *a2 = v10;
LABEL_11:
  *a3 = HIDWORD(env[3].__saved_mask.__val[2]);
  v5->n64_u64[0] = vadd_s32(v5->n64_u64[0], -1LL).n64_u64[0];
  return 0;
}

//----- (0000000000705B74) ----------------------------------------------------
void __fastcall __noreturn jpeg_decoder::terminate(__int64 a1, int a2)
{
  *(a1 + 14720) = a2;
  jpeg_decoder::free_all_blocks(a1);
  __longjmp(a1, a2);
}

//----- (0000000000706310) ----------------------------------------------------
_QWORD *__fastcall jpeg_decoder::coeff_buf_open(__int64 a1, int a2, int a3, int a4, int a5)
{
  __int64 v10; // x25
  _QWORD *v11; // x0
  int v12; // w8
  _QWORD *v13; // x20
  int v14; // w8
  __int64 v15; // x23
  size_t v16; // x21
  void *v17; // x0
  void *v18; // x22

  v10 = 704;
  while ( *(a1 + v10) )
  {
    v10 += 8;
    if ( v10 == 1728 )
LABEL_9:
      jpeg_decoder::terminate(a1, -221);
  }
  v11 = __malloc(0x28u);
  if ( !v11 )
    goto LABEL_12;
  v12 = 2 * a4 * a5;
  v13 = v11;
  v11[4] = 0;
  *v11 = 0u;
  *(v11 + 1) = 0u;
  *(a1 + v10) = v11;
  *(v11 + 2) = a2;
  *(v11 + 3) = a3;
  *(v11 + 6) = v12;
  v14 = a3 * a2 * v12;
  v15 = 704;
  *(v11 + 4) = a4;
  *(v11 + 5) = a5;
  while ( *(a1 + v15) )
  {
    v15 += 8;
    if ( v15 == 1728 )
      goto LABEL_9;
  }
  v16 = v14 + 8;
  v17 = __malloc(v16);
  if ( !v17 )
LABEL_12:
    jpeg_decoder::terminate(a1, -233);
  v18 = v17;
  __memset(v17, 0, v16);
  *(a1 + v15) = v18;
  *v13 = v18;
  return v13;
}

//----- (000000000071D58C) ----------------------------------------------------
void __fastcall jpeg_decoder::read_sof_marker(__int64 a1)
{
  int v1; // w9
  unsigned int v2; // w22
  __int64 v3; // x20
  int *v4; // x21
  int v5; // w8
  unsigned int v7; // w23
  int v8; // w8
  unsigned __int8 *v9; // x10
  int v10; // w8
  unsigned __int8 *v11; // x9
  unsigned __int8 v12; // w23
  int v13; // w8
  unsigned __int8 v14; // w9
  int v15; // w9
  unsigned int v16; // w24
  int v17; // w10
  unsigned __int8 *v18; // x8
  unsigned __int8 *v19; // x9
  unsigned __int8 v20; // w24
  int v21; // w8
  int v22; // w8
  int v23; // w8
  unsigned __int8 v24; // w10
  int v25; // w8
  unsigned int v26; // w26
  unsigned int v27; // w23
  int v28; // w8
  unsigned __int8 *v29; // x10
  int v30; // w8
  unsigned __int8 *v31; // x9
  unsigned __int8 v32; // w23
  int v33; // w8
  int v34; // w8
  unsigned __int8 v35; // w9
  int v36; // w9
  unsigned int v37; // w24
  unsigned int v38; // w10
  int v39; // w10
  unsigned __int8 *v40; // x8
  unsigned __int8 *v41; // x9
  unsigned __int8 v42; // w26
  int v43; // w8
  int v44; // w8
  int v45; // w8
  unsigned __int8 v46; // w10
  int v47; // w8
  unsigned int v48; // w23
  unsigned int v49; // w9
  int v50; // w8
  unsigned __int8 *v51; // x10
  int v52; // w8
  unsigned __int8 *v53; // x9
  unsigned __int8 v54; // w24
  int v55; // w8
  int v56; // w8
  unsigned __int8 v57; // w9
  unsigned int *v58; // x22
  __int64 i; // x23
  unsigned int v60; // w26
  int v61; // w10
  unsigned __int8 *v62; // x8
  unsigned __int8 *v63; // x9
  unsigned __int8 v64; // w27
  int v65; // w8
  int v66; // w8
  unsigned __int8 v67; // w9
  int v68; // w10
  int v69; // w10
  unsigned int v70; // w9
  unsigned int v71; // w26
  int v72; // w8
  unsigned __int8 *v73; // x10
  int v74; // w8
  unsigned __int8 *v75; // x9
  unsigned __int8 v76; // w27
  int v77; // w8
  int v78; // w8
  unsigned __int8 v79; // w9
  int v80; // w10
  int v81; // w10
  unsigned int v82; // w9
  unsigned int v83; // w26
  int v84; // w8
  unsigned __int8 *v85; // x10
  int v86; // w8
  unsigned __int8 *v87; // x9
  unsigned __int8 v88; // w27
  int v89; // w8
  int v90; // w8
  unsigned __int8 v91; // w9
  int v92; // w10
  int v93; // w10
  unsigned int v94; // w9
  unsigned int v95; // w26
  int v96; // w8
  unsigned __int8 *v97; // x10
  int v98; // w8
  unsigned __int8 *v99; // x9
  unsigned __int8 v100; // w27
  int v101; // w8
  int v102; // w8
  unsigned __int8 v103; // w9
  int v104; // w10
  int v105; // w8
  int v106; // w8

  v1 = *(a1 + 10476);
  v2 = *(a1 + 10480);
  v3 = a1 + 10480;
  v4 = (a1 + 10476);
  v5 = v1 - 16;
  *(a1 + 10476) = v1 - 16;
  if ( v1 - 16 > 0 )
  {
    v7 = v2 << 16;
    *v3 = v2 << 16;
    goto LABEL_14;
  }
  v8 = *(a1 + 1888);
  *(a1 + 10480) = v2 << v1;
  if ( v8 || (jpeg_decoder::prep_in_buffer(a1), (v8 = *(a1 + 1888)) != 0) )
  {
    v9 = *(a1 + 1880);
    v10 = v8 - 1;
    v11 = v9 + 1;
    *(a1 + 1880) = v9 + 1;
    v12 = *v9;
    *(a1 + 1888) = v10;
    if ( v10 )
      goto LABEL_12;
  }
  else
  {
    v13 = *(a1 + 1892);
    *(a1 + 1892) = v13 ^ 1;
    if ( v13 )
      v12 = -39;
    else
      v12 = -1;
  }
  jpeg_decoder::prep_in_buffer(a1);
  v10 = *(a1 + 1888);
  if ( !v10 )
  {
    v22 = *(a1 + 1892);
    *(a1 + 1892) = v22 ^ 1;
    if ( v22 )
      v14 = -39;
    else
      v14 = -1;
    goto LABEL_13;
  }
  v11 = *(a1 + 1880);
LABEL_12:
  *(a1 + 1880) = v11 + 1;
  v14 = *v11;
  *(a1 + 1888) = v10 - 1;
LABEL_13:
  v5 = *v4 + 16;
  v7 = ((v14 | (v12 << 8)) | (*(v3 + 2) << 16)) << -*v4;
  *v3 = v7;
  *v4 = v5;
LABEL_14:
  v15 = v5 - 8;
  *v4 = v5 - 8;
  if ( v5 - 8 > 0 )
  {
    v16 = v7 << 8;
    *v3 = v7 << 8;
    goto LABEL_30;
  }
  v17 = *(a1 + 1888);
  *(a1 + 10480) = v7 << v5;
  if ( v17 || (jpeg_decoder::prep_in_buffer(a1), (v17 = *(a1 + 1888)) != 0) )
  {
    v18 = *(a1 + 1880);
    v19 = v18 + 1;
    *(a1 + 1880) = v18 + 1;
    v20 = *v18;
    v21 = v17 - 1;
    *(a1 + 1888) = v17 - 1;
    if ( v17 != 1 )
      goto LABEL_28;
  }
  else
  {
    v23 = *(a1 + 1892);
    *(a1 + 1892) = v23 ^ 1;
    if ( v23 )
      v20 = -39;
    else
      v20 = -1;
  }
  jpeg_decoder::prep_in_buffer(a1);
  v21 = *(a1 + 1888);
  if ( !v21 )
  {
    v33 = *(a1 + 1892);
    *(a1 + 1892) = v33 ^ 1;
    if ( v33 )
      v24 = -39;
    else
      v24 = -1;
    goto LABEL_29;
  }
  v19 = *(a1 + 1880);
LABEL_28:
  *(a1 + 1880) = v19 + 1;
  v24 = *v19;
  *(a1 + 1888) = v21 - 1;
LABEL_29:
  v15 = *v4 + 16;
  v16 = ((v24 | (v20 << 8)) | (*(v3 + 2) << 16)) << -*v4;
  *v3 = v16;
  *v4 = v15;
LABEL_30:
  if ( HIBYTE(v7) != 8 )
    jpeg_decoder::terminate(a1, -205);
  v25 = v15 - 16;
  v26 = HIWORD(v16);
  *v4 = v15 - 16;
  if ( v15 - 16 <= 0 )
  {
    v28 = *(a1 + 1888);
    *(a1 + 10480) = v16 << v15;
    if ( v28 || (jpeg_decoder::prep_in_buffer(a1), (v28 = *(a1 + 1888)) != 0) )
    {
      v29 = *(a1 + 1880);
      v30 = v28 - 1;
      v31 = v29 + 1;
      *(a1 + 1880) = v29 + 1;
      v32 = *v29;
      *(a1 + 1888) = v30;
      if ( v30 )
        goto LABEL_45;
    }
    else
    {
      v34 = *(a1 + 1892);
      *(a1 + 1892) = v34 ^ 1;
      if ( v34 )
        v32 = -39;
      else
        v32 = -1;
    }
    jpeg_decoder::prep_in_buffer(a1);
    v30 = *(a1 + 1888);
    if ( !v30 )
    {
      v44 = *(a1 + 1892);
      *(a1 + 1892) = v44 ^ 1;
      if ( v44 )
        v35 = -39;
      else
        v35 = -1;
      goto LABEL_46;
    }
    v31 = *(a1 + 1880);
LABEL_45:
    *(a1 + 1880) = v31 + 1;
    v35 = *v31;
    *(a1 + 1888) = v30 - 1;
LABEL_46:
    v25 = *v4 + 16;
    v27 = ((v35 | (v32 << 8)) | (*(v3 + 2) << 16)) << -*v4;
    *v3 = v27;
    *v4 = v25;
    goto LABEL_47;
  }
  v27 = v16 << 16;
  *v3 = v16 << 16;
LABEL_47:
  *(a1 + 260) = v26;
  if ( v16 > 0x4000FFFF || !v26 )
    jpeg_decoder::terminate(a1, -206);
  v36 = v25 - 16;
  v37 = HIWORD(v27);
  *v4 = v25 - 16;
  if ( v25 - 16 <= 0 )
  {
    v39 = *(a1 + 1888);
    *(a1 + 10480) = v27 << v25;
    if ( v39 || (jpeg_decoder::prep_in_buffer(a1), (v39 = *(a1 + 1888)) != 0) )
    {
      v40 = *(a1 + 1880);
      v41 = v40 + 1;
      *(a1 + 1880) = v40 + 1;
      v42 = *v40;
      v43 = v39 - 1;
      *(a1 + 1888) = v39 - 1;
      if ( v39 != 1 )
        goto LABEL_63;
    }
    else
    {
      v45 = *(a1 + 1892);
      *(a1 + 1892) = v45 ^ 1;
      if ( v45 )
        v42 = -39;
      else
        v42 = -1;
    }
    jpeg_decoder::prep_in_buffer(a1);
    v43 = *(a1 + 1888);
    if ( !v43 )
    {
      v55 = *(a1 + 1892);
      *(a1 + 1892) = v55 ^ 1;
      if ( v55 )
        v46 = -39;
      else
        v46 = -1;
      goto LABEL_64;
    }
    v41 = *(a1 + 1880);
LABEL_63:
    *(a1 + 1880) = v41 + 1;
    v46 = *v41;
    *(a1 + 1888) = v43 - 1;
LABEL_64:
    v36 = *v4 + 16;
    v38 = ((v46 | (v42 << 8)) | (*(v3 + 2) << 16)) << -*v4;
    *v3 = v38;
    *v4 = v36;
    goto LABEL_65;
  }
  v38 = v27 << 16;
  *v3 = v27 << 16;
LABEL_65:
  *(a1 + 256) = v37;
  if ( v27 > 0x4000FFFF || !v37 )
    jpeg_decoder::terminate(a1, -207);
  v47 = v36 - 8;
  v48 = HIBYTE(v38);
  *v4 = v36 - 8;
  if ( v36 - 8 > 0 )
  {
    v49 = v38 << 8;
    *v3 = v38 << 8;
    goto LABEL_83;
  }
  v50 = *(a1 + 1888);
  *(a1 + 10480) = v38 << v36;
  if ( v50 || (jpeg_decoder::prep_in_buffer(a1), (v50 = *(a1 + 1888)) != 0) )
  {
    v51 = *(a1 + 1880);
    v52 = v50 - 1;
    v53 = v51 + 1;
    *(a1 + 1880) = v51 + 1;
    v54 = *v51;
    *(a1 + 1888) = v52;
    if ( v52 )
      goto LABEL_81;
  }
  else
  {
    v56 = *(a1 + 1892);
    *(a1 + 1892) = v56 ^ 1;
    if ( v56 )
      v54 = -39;
    else
      v54 = -1;
  }
  jpeg_decoder::prep_in_buffer(a1);
  v52 = *(a1 + 1888);
  if ( !v52 )
  {
    v106 = *(a1 + 1892);
    *(a1 + 1892) = v106 ^ 1;
    if ( v106 )
      v57 = -39;
    else
      v57 = -1;
    goto LABEL_82;
  }
  v53 = *(a1 + 1880);
LABEL_81:
  *(a1 + 1880) = v53 + 1;
  v57 = *v53;
  *(a1 + 1888) = v52 - 1;
LABEL_82:
  v47 = *v4 + 16;
  v49 = ((v57 | (v54 << 8)) | (*(v3 + 2) << 16)) << -*v4;
  *v3 = v49;
  *v4 = v47;
LABEL_83:
  *(a1 + 452) = v48;
  if ( v48 >= 5 )
    jpeg_decoder::terminate(a1, -208);
  if ( HIWORD(v2) != 3 * v48 + 8 )
    jpeg_decoder::terminate(a1, -209);
  if ( v48 )
  {
    v58 = (a1 + 504);
    for ( i = 1; ; ++i )
    {
      v60 = HIBYTE(v49);
      *v4 = v47 - 8;
      if ( v47 - 8 > 0 )
      {
        *v3 = v49 << 8;
        goto LABEL_100;
      }
      v61 = *(a1 + 1888);
      *(a1 + 10480) = v49 << v47;
      if ( v61 || (jpeg_decoder::prep_in_buffer(a1), (v61 = *(a1 + 1888)) != 0) )
      {
        v62 = *(a1 + 1880);
        v63 = v62 + 1;
        *(a1 + 1880) = v62 + 1;
        v64 = *v62;
        v65 = v61 - 1;
        *(a1 + 1888) = v61 - 1;
        if ( v61 != 1 )
          goto LABEL_98;
      }
      else
      {
        v66 = *(a1 + 1892);
        *(a1 + 1892) = v66 ^ 1;
        if ( v66 )
          v64 = -39;
        else
          v64 = -1;
      }
      jpeg_decoder::prep_in_buffer(a1);
      v65 = *(a1 + 1888);
      if ( !v65 )
      {
        v77 = *(a1 + 1892);
        *(a1 + 1892) = v77 ^ 1;
        if ( v77 )
          v67 = -39;
        else
          v67 = -1;
        goto LABEL_99;
      }
      v63 = *(a1 + 1880);
LABEL_98:
      *(a1 + 1880) = v63 + 1;
      v67 = *v63;
      *(a1 + 1888) = v65 - 1;
LABEL_99:
      v68 = *v4 + 16;
      *v3 = ((v67 | (v64 << 8)) | (*(v3 + 2) << 16)) << -*v4;
      *v4 = v68;
LABEL_100:
      *v58 = v60;
      v69 = *v4;
      v70 = *v3;
      v71 = *v3 >> 28;
      *v4 -= 4;
      if ( v69 - 4 > 0 )
      {
        *v3 = 16 * v70;
        goto LABEL_116;
      }
      v72 = *(a1 + 1888);
      *(a1 + 10480) = v70 << v69;
      if ( v72 || (jpeg_decoder::prep_in_buffer(a1), (v72 = *(a1 + 1888)) != 0) )
      {
        v73 = *(a1 + 1880);
        v74 = v72 - 1;
        v75 = v73 + 1;
        *(a1 + 1880) = v73 + 1;
        v76 = *v73;
        *(a1 + 1888) = v74;
        if ( v74 )
          goto LABEL_114;
      }
      else
      {
        v78 = *(a1 + 1892);
        *(a1 + 1892) = v78 ^ 1;
        if ( v78 )
          v76 = -39;
        else
          v76 = -1;
      }
      jpeg_decoder::prep_in_buffer(a1);
      v74 = *(a1 + 1888);
      if ( !v74 )
      {
        v89 = *(a1 + 1892);
        *(a1 + 1892) = v89 ^ 1;
        if ( v89 )
          v79 = -39;
        else
          v79 = -1;
        goto LABEL_115;
      }
      v75 = *(a1 + 1880);
LABEL_114:
      *(a1 + 1880) = v75 + 1;
      v79 = *v75;
      *(a1 + 1888) = v74 - 1;
LABEL_115:
      v80 = *v4 + 16;
      *v3 = ((v79 | (v76 << 8)) | (*(v3 + 2) << 16)) << -*v4;
      *v4 = v80;
LABEL_116:
      *(v58 - 12) = v71;
      v81 = *v4;
      v82 = *v3;
      v83 = *v3 >> 28;
      *v4 -= 4;
      if ( v81 - 4 > 0 )
      {
        *v3 = 16 * v82;
        goto LABEL_132;
      }
      v84 = *(a1 + 1888);
      *(a1 + 10480) = v82 << v81;
      if ( v84 || (jpeg_decoder::prep_in_buffer(a1), (v84 = *(a1 + 1888)) != 0) )
      {
        v85 = *(a1 + 1880);
        v86 = v84 - 1;
        v87 = v85 + 1;
        *(a1 + 1880) = v85 + 1;
        v88 = *v85;
        *(a1 + 1888) = v86;
        if ( v86 )
          goto LABEL_130;
      }
      else
      {
        v90 = *(a1 + 1892);
        *(a1 + 1892) = v90 ^ 1;
        if ( v90 )
          v88 = -39;
        else
          v88 = -1;
      }
      jpeg_decoder::prep_in_buffer(a1);
      v86 = *(a1 + 1888);
      if ( !v86 )
      {
        v101 = *(a1 + 1892);
        *(a1 + 1892) = v101 ^ 1;
        if ( v101 )
          v91 = -39;
        else
          v91 = -1;
        goto LABEL_131;
      }
      v87 = *(a1 + 1880);
LABEL_130:
      *(a1 + 1880) = v87 + 1;
      v91 = *v87;
      *(a1 + 1888) = v86 - 1;
LABEL_131:
      v92 = *v4 + 16;
      *v3 = ((v91 | (v88 << 8)) | (*(v3 + 2) << 16)) << -*v4;
      *v4 = v92;
LABEL_132:
      *(v58 - 8) = v83;
      v93 = *v4;
      v94 = *v3;
      v95 = HIBYTE(*v3);
      *v4 -= 8;
      if ( v93 - 8 > 0 )
      {
        *v3 = v94 << 8;
        goto LABEL_148;
      }
      v96 = *(a1 + 1888);
      *(a1 + 10480) = v94 << v93;
      if ( v96 || (jpeg_decoder::prep_in_buffer(a1), (v96 = *(a1 + 1888)) != 0) )
      {
        v97 = *(a1 + 1880);
        v98 = v96 - 1;
        v99 = v97 + 1;
        *(a1 + 1880) = v97 + 1;
        v100 = *v97;
        *(a1 + 1888) = v98;
        if ( v98 )
          goto LABEL_146;
      }
      else
      {
        v102 = *(a1 + 1892);
        *(a1 + 1892) = v102 ^ 1;
        if ( v102 )
          v100 = -39;
        else
          v100 = -1;
      }
      jpeg_decoder::prep_in_buffer(a1);
      v98 = *(a1 + 1888);
      if ( !v98 )
      {
        v105 = *(a1 + 1892);
        *(a1 + 1892) = v105 ^ 1;
        if ( v105 )
          v103 = -39;
        else
          v103 = -1;
        goto LABEL_147;
      }
      v99 = *(a1 + 1880);
LABEL_146:
      *(a1 + 1880) = v99 + 1;
      v103 = *v99;
      *(a1 + 1888) = v98 - 1;
LABEL_147:
      v104 = *v4 + 16;
      *v3 = ((v103 | (v100 << 8)) | (*(v3 + 2) << 16)) << -*v4;
      *v4 = v104;
LABEL_148:
      *(v58 - 4) = v95;
      if ( i >= *(a1 + 452) )
        return;
      v49 = *v3;
      v47 = *v4;
      ++v58;
    }
  }
}

//----- (000000000071DEA8) ----------------------------------------------------
void *__fastcall jpeg_decoder::init_frame(__int64 a1)
{
  int v1; // w8
  int v3; // w10
  int v4; // w8
  int v5; // w11
  int v6; // w9
  int v7; // w12
  int v8; // w8
  int v9; // w8
  int v10; // w10
  int v11; // w11
  size_t v12; // x20
  __int64 v13; // x23
  size_t v14; // x22
  void *v15; // x0
  void *v16; // x21
  __int64 v17; // x23
  void *v18; // x0
  void *v19; // x21
  int v20; // w22
  int v21; // w8
  __int64 v22; // x23
  size_t v23; // x21
  void *v24; // x0
  void *v25; // x20
  signed __int64 i; // x9
  _OWORD *v27; // x10
  __int128 v28; // q0
  signed __int64 v29; // x11
  int v30; // w10
  int v31; // w11
  __int64 v32; // x22
  int v33; // w8
  int v34; // w8
  size_t v35; // x21
  void *v36; // x0
  void *v37; // x20
  void *result; // x0
  int32x4_t v39; // q1
  int32x4_t v40; // q2
  int32x4_t v41; // q3
  int32x4_t v42; // q4
  __int64 v43; // x8
  __int64 v44; // x9
  int32x4_t v45; // q0
  int32x4_t v46; // q5
  int32x4_t v47; // q6
  int32x4_t v48; // q7
  int32x4_t v49; // q16
  int32x4_t *v50; // x10

  v1 = *(a1 + 452);
  if ( v1 == 3 )
  {
    if ( *(a1 + 460) != 1 || *(a1 + 476) != 1 || *(a1 + 464) != 1 || *(a1 + 480) != 1 )
      goto LABEL_57;
    v8 = *(a1 + 456);
    if ( v8 == 2 )
    {
      v9 = *(a1 + 472);
      if ( v9 == 1 )
      {
        v6 = 8;
        v4 = 16;
        v5 = 4;
        v3 = 2;
      }
      else
      {
        if ( v9 != 2 )
          goto LABEL_57;
        v4 = 16;
        v5 = 6;
        v3 = 4;
        v6 = 16;
      }
    }
    else
    {
      if ( v8 != 1 )
        goto LABEL_57;
      v3 = *(a1 + 472);
      if ( v3 == 1 )
      {
        v7 = 4;
        v4 = 8;
        v5 = 3;
        v6 = 8;
        goto LABEL_21;
      }
      if ( v3 != 2 )
LABEL_57:
        jpeg_decoder::terminate(a1, -226);
      v6 = 16;
      v4 = 8;
      v5 = 4;
      v3 = 3;
    }
    v7 = 4;
    goto LABEL_21;
  }
  if ( v1 != 1 )
    jpeg_decoder::terminate(a1, -225);
  if ( *(a1 + 456) != 1 || *(a1 + 472) != 1 )
    goto LABEL_57;
  v3 = 0;
  v4 = 8;
  v5 = 1;
  v6 = 8;
  v7 = 1;
LABEL_21:
  *(a1 + 448) = v3;
  v10 = *(a1 + 256);
  *(a1 + 10500) = v5;
  v11 = *(a1 + 260);
  *(a1 + 620) = v4;
  *(a1 + 692) = v7 * v10;
  v12 = v7 * ((v10 + 15) & 0xFFF0u);
  *(a1 + 624) = v6;
  *(a1 + 10496) = (v10 + v4 - 1) / v4;
  v13 = 704;
  *(a1 + 700) = v7;
  *(a1 + 10520) = (v11 + v6 - 1) / v6;
  *(a1 + 696) = v12;
  while ( *(a1 + v13) )
  {
    v13 += 8;
    if ( v13 == 1728 )
LABEL_50:
      jpeg_decoder::terminate(a1, -221);
  }
  v14 = (v12 | 8) + 8;
  v15 = __malloc(v14);
  if ( !v15 )
    goto LABEL_58;
  v16 = v15;
  __memset(v15, 0, v14);
  *(a1 + v13) = v16;
  *(a1 + 14704) = v16;
  __memset(v16, 0, v12);
  v17 = 704;
  while ( *(a1 + v17) )
  {
    v17 += 8;
    if ( v17 == 1728 )
      goto LABEL_50;
  }
  v18 = __malloc((v12 + 16));
  if ( !v18 )
    goto LABEL_58;
  v19 = v18;
  __memset(v18, 0, (v12 + 16));
  *(a1 + v17) = v19;
  *(a1 + 14712) = v19;
  __memset(v19, 0, v12);
  v20 = *(a1 + 10500);
  v21 = v20 * *(a1 + 10496);
  *(a1 + 632) = v21;
  if ( v21 > 0x2000 )
    jpeg_decoder::terminate(a1, -229);
  v22 = 704;
  while ( *(a1 + v22) )
  {
    v22 += 8;
    if ( v22 == 1728 )
      goto LABEL_50;
  }
  v23 = ((v20 << 7) | 8) + 8;
  v24 = __malloc(v23);
  if ( !v24 )
LABEL_58:
    jpeg_decoder::terminate(a1, -233);
  v25 = v24;
  __memset(v24, 0, v23);
  *(a1 + v22) = v25;
  *(a1 + 10544) = v25;
  if ( v20 > 0 )
  {
    if ( v20 < 8 )
    {
      for ( i = 0; i < v20; *(a1 + 10552 + 4 * i++) = 64 )
LABEL_43:
        ;
      goto LABEL_44;
    }
    i = v20 & 0xFFFFFFFFFFFFFFF8LL;
    v27 = (a1 + 10568);
    *&v28 = 0x4000000040LL;
    *(&v28 + 1) = 0x4000000040LL;
    v29 = i;
    do
    {
      *(v27 - 1) = v28;
      *v27 = v28;
      v29 -= 8LL;
      v27 += 2;
    }
    while ( v29 );
    if ( i != v20 )
      goto LABEL_43;
  }
LABEL_44:
  v30 = *(a1 + 452);
  v31 = *(a1 + 10496);
  v32 = 0;
  v33 = *(a1 + 472) * *(a1 + 456);
  *(a1 + 10512) = v33;
  v34 = v30 * v33;
  *(a1 + 10504) = v34;
  *(a1 + 10508) = v31 * v34;
  *(a1 + 10516) = v34 == 12;
  if ( v34 == 12 )
  {
    while ( *(a1 + 8 * v32 + 704) )
    {
      if ( ++v32 == 128 )
        goto LABEL_50;
    }
    v35 = (((v31 * v34) << 6) | 8) + 8;
  }
  else
  {
    while ( *(a1 + 8 * v32 + 704) )
    {
      if ( ++v32 == 128 )
        goto LABEL_50;
    }
    v35 = ((*(a1 + 632) << 6) | 8) + 8;
  }
  v36 = __malloc(v35);
  if ( !v36 )
    goto LABEL_58;
  v37 = v36;
  result = __memset(v36, 0, v35);
  v39 = xmmword_B99860;
  *(a1 + 8 * v32 + 704) = v37;
  v40 = vdupq_n_s32(0x166E9u);
  v41 = vdupq_n_s32(0x1C5A2u);
  v42 = vdupq_n_s32(0xFFFF492E);
  *(a1 + 684) = *(a1 + 260);
  v43 = a1 + 10600;
  v44 = 256;
  v45.n128_u64[0] = 0x7F0000007FLL;
  v45.n128_u64[1] = 0x7F0000007FLL;
  v46 = vdupq_n_s32(0xFFFFA7E6);
  v47.n128_u64[0] = 0x400000004LL;
  v47.n128_u64[1] = 0x400000004LL;
  *(a1 + 10592) = v37;
  *(a1 + 688) = 0;
  do
  {
    v48 = vaddq_s32(v39, v45);
    v49.n128_u64[0] = 0x800000008000LL;
    v49.n128_u64[1] = 0x800000008000LL;
    *v43 = vshrq_n_s32(vmlaq_s32(v49, v48, v40), 0x10u);
    v49.n128_u64[0] = 0x800000008000LL;
    v49.n128_u64[1] = 0x800000008000LL;
    *(v43 + 1024) = vshrq_n_s32(vmlaq_s32(v49, v48, v41), 0x10u);
    *(v43 + 2052) = vmulq_s32(v48, v42);
    v49.n128_u64[0] = 0x800000008000LL;
    v49.n128_u64[1] = 0x800000008000LL;
    v50 = (v43 + 3076);
    v39 = vaddq_s32(v39, v47);
    v44 -= 4;
    v43 += 16;
    *v50 = vmlaq_s32(v49, v48, v46);
  }
  while ( v44 );
  return result;
}
// B99860: using guessed type __int128 xmmword_B99860;

//----- (00000000007484C0) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::init_scan(__int64 a1)
{
  int v2; // w0
  __int64 v3; // x8
  __int64 i; // x9
  int v5; // w8
  int v6; // w8
  char v7; // w9
  _BYTE *v8; // x10
  int v9; // w8
  _BYTE *v10; // x10
  char v11; // w9
  _BYTE *v12; // x10
  __int64 v13; // x10
  char v14; // w8
  int v15; // w8

  v2 = jpeg_decoder::process_markers(a1);
  if ( v2 == 217 )
    return 0;
  if ( v2 != 218 )
    jpeg_decoder::terminate(a1, -216);
  jpeg_decoder::read_sos_marker(a1);
  jpeg_decoder::calc_mcu_block_order(a1);
  jpeg_decoder::check_huff_tables(a1);
  v3 = *(a1 + 552);
  if ( v3 >= 1 )
  {
    for ( i = 0; i != v3; ++i )
    {
      if ( !*(a1 + 8LL * *(a1 + 4LL * *(a1 + 4 * i + 556) + 488) + 416) )
        jpeg_decoder::terminate(a1, -222);
    }
  }
  __memset((a1 + 10524), 0, 4LL * *(a1 + 452));
  v5 = *(a1 + 10484);
  *(a1 + 1856) = 0;
  if ( v5 )
  {
    *(a1 + 10488) = v5;
    *(a1 + 10492) = 0;
  }
  v6 = *(a1 + 10476);
  if ( v6 == 16 )
  {
    v7 = *(a1 + 10480);
    v8 = (*(a1 + 1880) - 1LL);
    *(a1 + 1880) = v8;
    *v8 = v7;
    v6 = *(a1 + 10476);
    ++*(a1 + 1888);
  }
  if ( v6 >= 8 )
  {
    v9 = *(a1 + 10480) >> 8;
    v10 = (*(a1 + 1880) - 1LL);
    *(a1 + 1880) = v10;
    *v10 = v9;
    ++*(a1 + 1888);
  }
  v11 = *(a1 + 10482);
  v12 = (*(a1 + 1880) - 1LL);
  *(a1 + 1880) = v12;
  *v12 = v11;
  v13 = *(a1 + 1880);
  ++*(a1 + 1888);
  v14 = *(a1 + 10483);
  *(a1 + 1880) = v13 - 1;
  *(v13 - 1) = v14;
  v15 = *(a1 + 1888);
  *(a1 + 10476) = 16;
  *(a1 + 1888) = v15 + 1;
  jpeg_decoder::get_bits_2(a1, 16);
  jpeg_decoder::get_bits_2(a1, 16);
  return 1;
}

//----- (00000000007C63DC) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::process_markers(__int64 a1)
{
  __int64 result; // x0

  while ( 1 )
  {
    result = jpeg_decoder::next_marker(a1);
    switch ( result )
    {
      case 1:
      case 200:
      case 208:
      case 209:
      case 210:
      case 211:
      case 212:
      case 213:
      case 214:
      case 215:
        jpeg_decoder::terminate(a1, -216);
      case 192:
      case 193:
      case 194:
      case 195:
      case 197:
      case 198:
      case 199:
      case 201:
      case 202:
      case 203:
      case 205:
      case 206:
      case 207:
      case 216:
      case 217:
      case 218:
        return result;
      case 196:
        jpeg_decoder::read_dht_marker(a1);
        break;
      case 204:
        jpeg_decoder::terminate(a1, -215);
      case 219:
        jpeg_decoder::read_dqt_marker(a1);
        break;
      case 221:
        jpeg_decoder::read_dri_marker(a1);
        break;
      default:
        jpeg_decoder::skip_variable_marker(a1);
        break;
    }
  }
}

//----- (00000000007DC76C) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::next_marker(__int64 a1)
{
  unsigned int v1; // w25
  int v2; // w8
  __int64 v4; // x24
  int v5; // w9
  int v6; // w10
  unsigned __int8 *v7; // x8
  unsigned __int8 *v8; // x9
  unsigned __int8 v9; // w20
  int v10; // w8
  int v11; // w8
  unsigned __int8 v12; // w9
  int v13; // w10
  bool v14; // cf
  unsigned int v15; // w20
  int v16; // w10
  unsigned __int8 *v17; // x8
  unsigned __int8 *v18; // x9
  unsigned __int8 v19; // w25
  int v20; // w8
  int v21; // w8
  unsigned __int8 v22; // w9
  int v23; // w8
  int v24; // w11
  int v25; // w8
  int v26; // w8

  v1 = *(a1 + 10480);
  v2 = *(a1 + 10476);
  v4 = a1 + 10480;
  while ( 1 )
  {
    *(a1 + 10476) = v2 - 8;
    if ( v2 - 8 <= 0 )
    {
      v6 = *(a1 + 1888);
      *(a1 + 10480) = v1 << v2;
      if ( v6 || (jpeg_decoder::prep_in_buffer(a1), (v6 = *(a1 + 1888)) != 0) )
      {
        v7 = *(a1 + 1880);
        v8 = v7 + 1;
        *(a1 + 1880) = v7 + 1;
        v9 = *v7;
        v10 = v6 - 1;
        *(a1 + 1888) = v6 - 1;
        if ( v6 != 1 )
          goto LABEL_13;
      }
      else
      {
        v11 = *(a1 + 1892);
        *(a1 + 1892) = v11 ^ 1;
        if ( v11 )
          v9 = -39;
        else
          v9 = -1;
      }
      jpeg_decoder::prep_in_buffer(a1);
      v10 = *(a1 + 1888);
      if ( !v10 )
      {
        v26 = *(a1 + 1892);
        *(a1 + 1892) = v26 ^ 1;
        if ( v26 )
          v12 = -39;
        else
          v12 = -1;
        goto LABEL_14;
      }
      v8 = *(a1 + 1880);
LABEL_13:
      *(a1 + 1880) = v8 + 1;
      v12 = *v8;
      *(a1 + 1888) = v10 - 1;
LABEL_14:
      v13 = *(a1 + 10476);
      v2 = v13 + 16;
      v5 = ((v12 | (v9 << 8)) | (*(v4 + 2) << 16)) << -v13;
      *(a1 + 10480) = v5;
      *(a1 + 10476) = v13 + 16;
      goto LABEL_15;
    }
    v5 = v1 << 8;
    v2 -= 8;
    *(a1 + 10480) = v1 << 8;
LABEL_15:
    v14 = HIBYTE(v1) == 255;
    v1 = v5;
    if ( v14 )
    {
      v1 = v5;
      do
      {
        while ( 1 )
        {
          v15 = HIBYTE(v1);
          *(a1 + 10476) = v2 - 8;
          if ( v2 - 8 <= 0 )
            break;
          v1 <<= 8;
          v2 -= 8;
          *(a1 + 10480) = v1;
          if ( v15 != 255 )
            goto LABEL_35;
        }
        v16 = *(a1 + 1888);
        *(a1 + 10480) = v1 << v2;
        if ( v16 || (jpeg_decoder::prep_in_buffer(a1), (v16 = *(a1 + 1888)) != 0) )
        {
          v17 = *(a1 + 1880);
          v18 = v17 + 1;
          *(a1 + 1880) = v17 + 1;
          v19 = *v17;
          v20 = v16 - 1;
          *(a1 + 1888) = v16 - 1;
          if ( v16 != 1 )
            goto LABEL_29;
        }
        else
        {
          v21 = *(a1 + 1892);
          *(a1 + 1892) = v21 ^ 1;
          if ( v21 )
            v19 = -39;
          else
            v19 = -1;
        }
        jpeg_decoder::prep_in_buffer(a1);
        v20 = *(a1 + 1888);
        if ( v20 )
        {
          v18 = *(a1 + 1880);
LABEL_29:
          *(a1 + 1880) = v18 + 1;
          v22 = *v18;
          *(a1 + 1888) = v20 - 1;
          goto LABEL_30;
        }
        v25 = *(a1 + 1892);
        *(a1 + 1892) = v25 ^ 1;
        if ( v25 )
          v22 = -39;
        else
          v22 = -1;
LABEL_30:
        v23 = *(a1 + 10476);
        v24 = -v23;
        v2 = v23 + 16;
        v1 = ((v22 | (v19 << 8)) | (*(a1 + 10482) << 16)) << v24;
        *(a1 + 10480) = v1;
        *(a1 + 10476) = v2;
      }
      while ( v15 == 255 );
LABEL_35:
      if ( v15 )
        return v15;
    }
  }
}

//----- (00000000007E1B08) ----------------------------------------------------
// Alternative name is '_ZN12jpeg_decoderC1EP19jpeg_decoder_stream'
void __fastcall jpeg_decoder::jpeg_decoder(struct __jmp_buf_tag *a1, __int64 a2)
{
  if ( !__setjmp(a1) )
    jpeg_decoder::decode_init(a1, a2);
}

//----- (000000000089D274) ----------------------------------------------------
void __fastcall jpeg_decoder::skip_variable_marker(__int64 a1)
{
  int v1; // w9
  unsigned int v2; // w20
  int v4; // w8
  int v5; // w9
  unsigned int v6; // w10
  int v7; // w20
  int v8; // w10
  unsigned __int8 *v9; // x8
  unsigned __int8 *v10; // x9
  unsigned __int8 v11; // w24
  int v12; // w8
  int v13; // w8
  unsigned __int8 v14; // w9
  int v15; // w10
  int v16; // w8
  int v17; // w8
  unsigned __int8 *v18; // x10
  int v19; // w8
  unsigned __int8 *v20; // x9
  unsigned __int8 v21; // w21
  int v22; // w8
  unsigned __int8 v23; // w9
  int v24; // w10
  int v25; // w8

  v1 = *(a1 + 10476);
  v2 = *(a1 + 10480);
  v4 = v1 - 16;
  *(a1 + 10476) = v1 - 16;
  if ( v1 - 16 > 0 )
  {
    v5 = v2 << 16;
    *(a1 + 10480) = v2 << 16;
    if ( v2 >> 17 )
      goto LABEL_3;
LABEL_34:
    jpeg_decoder::terminate(a1, -210);
  }
  v17 = *(a1 + 1888);
  *(a1 + 10480) = v2 << v1;
  if ( v17 || (jpeg_decoder::prep_in_buffer(a1), (v17 = *(a1 + 1888)) != 0) )
  {
    v18 = *(a1 + 1880);
    v19 = v17 - 1;
    v20 = v18 + 1;
    *(a1 + 1880) = v18 + 1;
    v21 = *v18;
    *(a1 + 1888) = v19;
    if ( v19 )
    {
LABEL_32:
      *(a1 + 1880) = v20 + 1;
      v23 = *v20;
      *(a1 + 1888) = v19 - 1;
      goto LABEL_33;
    }
  }
  else
  {
    v22 = *(a1 + 1892);
    *(a1 + 1892) = v22 ^ 1;
    if ( v22 )
      v21 = -39;
    else
      v21 = -1;
  }
  jpeg_decoder::prep_in_buffer(a1);
  v19 = *(a1 + 1888);
  if ( v19 )
  {
    v20 = *(a1 + 1880);
    goto LABEL_32;
  }
  v25 = *(a1 + 1892);
  *(a1 + 1892) = v25 ^ 1;
  if ( v25 )
    v23 = -39;
  else
    v23 = -1;
LABEL_33:
  v24 = *(a1 + 10476);
  v4 = v24 + 16;
  v5 = ((v23 | (v21 << 8)) | (*(a1 + 10482) << 16)) << -v24;
  *(a1 + 10480) = v5;
  *(a1 + 10476) = v24 + 16;
  if ( !(v2 >> 17) )
    goto LABEL_34;
LABEL_3:
  v6 = HIWORD(v2);
  v7 = HIWORD(v2) - 2;
  if ( v6 != 2 )
  {
    do
    {
      while ( 1 )
      {
        *(a1 + 10476) = v4 - 8;
        if ( v4 - 8 <= 0 )
          break;
        v5 <<= 8;
        v4 -= 8;
        *(a1 + 10480) = v5;
        if ( !--v7 )
          return;
      }
      v8 = *(a1 + 1888);
      *(a1 + 10480) = v5 << v4;
      if ( v8 || (jpeg_decoder::prep_in_buffer(a1), (v8 = *(a1 + 1888)) != 0) )
      {
        v9 = *(a1 + 1880);
        v10 = v9 + 1;
        *(a1 + 1880) = v9 + 1;
        v11 = *v9;
        v12 = v8 - 1;
        *(a1 + 1888) = v8 - 1;
        if ( v8 != 1 )
          goto LABEL_16;
      }
      else
      {
        v13 = *(a1 + 1892);
        *(a1 + 1892) = v13 ^ 1;
        if ( v13 )
          v11 = -39;
        else
          v11 = -1;
      }
      jpeg_decoder::prep_in_buffer(a1);
      v12 = *(a1 + 1888);
      if ( !v12 )
      {
        v16 = *(a1 + 1892);
        *(a1 + 1892) = v16 ^ 1;
        if ( v16 )
          v14 = -39;
        else
          v14 = -1;
        goto LABEL_17;
      }
      v10 = *(a1 + 1880);
LABEL_16:
      *(a1 + 1880) = v10 + 1;
      v14 = *v10;
      *(a1 + 1888) = v12 - 1;
LABEL_17:
      v15 = *(a1 + 10476);
      v4 = v15 + 16;
      v5 = ((v14 | (v11 << 8)) | (*(a1 + 10482) << 16)) << -v15;
      *(a1 + 10480) = v5;
      *(a1 + 10476) = v15 + 16;
      --v7;
    }
    while ( v7 );
  }
}

//----- (0000000000917008) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::grey_convert(__int64 result)
{
  int v1; // w8
  _DWORD *v2; // x9
  _DWORD *v3; // x10
  int v4; // w11

  v1 = *(result + 10496);
  if ( v1 >= 1 )
  {
    v2 = *(result + 14704);
    v3 = (*(result + 10592) + 8 * (*(result + 624) - *(result + 688)));
    do
    {
      --v1;
      *v2 = *v3;
      v4 = v3[1];
      v3 += 16;
      v2[1] = v4;
      v2 += 2;
    }
    while ( v1 > 0 );
  }
  return result;
}

//----- (000000000094CB64) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::H2V1Convert(__int64 result)
{
  int v1; // w8
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 v4; // x11
  __int64 v5; // x13
  int v6; // w1
  __int64 v7; // x14
  __int64 v8; // x15
  int v9; // w16
  int v10; // w2
  int v11; // w17
  int v12; // w15
  _BYTE *v13; // x14
  int v14; // w3
  int v15; // w16
  int v16; // w2
  int v17; // w1
  int v18; // w1
  int v19; // w17
  int v20; // w16
  int v21; // w15
  int v22; // w1
  __int64 v23; // x15
  __int64 v24; // x16
  int v25; // w2
  int v26; // w17
  int v27; // w15
  int v28; // w3
  int v29; // w16
  int v30; // w2
  int v31; // w1
  int v32; // w1
  int v33; // w17
  int v34; // w16
  int v35; // w15
  int v36; // w1
  __int64 v37; // x15
  __int64 v38; // x16
  int v39; // w2
  int v40; // w17
  int v41; // w15
  int v42; // w3
  int v43; // w16
  int v44; // w2
  int v45; // w1
  int v46; // w1
  int v47; // w17
  int v48; // w16
  int v49; // w15
  int v50; // w1
  __int64 v51; // x15
  __int64 v52; // x16
  int v53; // w2
  int v54; // w17
  int v55; // w15
  int v56; // w3
  int v57; // w16
  int v58; // w2
  int v59; // w1
  int v60; // w1
  int v61; // w17
  int v62; // w16
  int v63; // w15

  v1 = *(result + 10496);
  if ( v1 >= 1 )
  {
    v2 = *(result + 14704);
    v3 = *(result + 10592) + 8 * (*(result + 624) - *(result + 688));
    v4 = v3 + 128;
    do
    {
      v5 = 0;
      v3 += 128;
      v4 += 248;
      do
      {
        v6 = *(v3 - 128);
        v7 = result + 4LL * *(v4 - 184);
        v8 = result + 4LL * *(v4 - 248);
        v9 = *(v7 + 12652);
        v10 = *(v8 + 13676);
        v11 = *(v7 + 10600);
        v12 = *(v8 + 11624);
        v13 = (v2 + v5);
        v14 = v11 + v6;
        v15 = (v10 + v9) >> 16;
        if ( (v11 + v6) > 0xFF )
          LOBYTE(v14) = ~(v14 >> 31);
        v16 = v15 + v6;
        *v13 = v14;
        if ( (v15 + v6) >= 0x100 )
          LOBYTE(v16) = ~(v16 >> 31);
        v17 = v12 + v6;
        v13[1] = v16;
        if ( v17 >= 0x100 )
          LOBYTE(v17) = ~(v17 >> 31);
        v13[2] = v17;
        v13[3] = -1;
        v18 = *(v3 - 127);
        v19 = v11 + v18;
        if ( v19 >= 0x100 )
          LOBYTE(v19) = ~(v19 >> 31);
        v20 = v15 + v18;
        v13[4] = v19;
        if ( v20 >= 0x100 )
          LOBYTE(v20) = ~(v20 >> 31);
        v21 = v12 + v18;
        v13[5] = v20;
        if ( v21 >= 0x100 )
          LOBYTE(v21) = ~(v21 >> 31);
        v13[6] = v21;
        v13[7] = -1;
        v22 = *(v3 - 126);
        v23 = result + 4LL * *(v4 - 183);
        v24 = result + 4LL * *(v4 - 247);
        v25 = *(v23 + 12652);
        v26 = *(v23 + 10600);
        v27 = *(v24 + 11624);
        v28 = v26 + v22;
        v29 = (*(v24 + 13676) + v25) >> 16;
        if ( (v26 + v22) >= 0x100 )
          LOBYTE(v28) = ~(v28 >> 31);
        v30 = v29 + v22;
        v13[8] = v28;
        if ( (v29 + v22) >= 0x100 )
          LOBYTE(v30) = ~(v30 >> 31);
        v31 = v27 + v22;
        v13[9] = v30;
        if ( v31 >= 0x100 )
          LOBYTE(v31) = ~(v31 >> 31);
        v13[10] = v31;
        v13[11] = -1;
        v32 = *(v3 - 125);
        v33 = v26 + v32;
        if ( v33 >= 0x100 )
          LOBYTE(v33) = ~(v33 >> 31);
        v34 = v29 + v32;
        v13[12] = v33;
        if ( v34 >= 0x100 )
          LOBYTE(v34) = ~(v34 >> 31);
        v35 = v27 + v32;
        v13[13] = v34;
        if ( v35 >= 0x100 )
          LOBYTE(v35) = ~(v35 >> 31);
        v13[14] = v35;
        v13[15] = -1;
        v36 = *(v3 - 124);
        v37 = result + 4LL * *(v4 - 182);
        v38 = result + 4LL * *(v4 - 246);
        v39 = *(v37 + 12652);
        v40 = *(v37 + 10600);
        v41 = *(v38 + 11624);
        v42 = v40 + v36;
        v43 = (*(v38 + 13676) + v39) >> 16;
        if ( (v40 + v36) >= 0x100 )
          LOBYTE(v42) = ~(v42 >> 31);
        v44 = v43 + v36;
        v13[16] = v42;
        if ( (v43 + v36) >= 0x100 )
          LOBYTE(v44) = ~(v44 >> 31);
        v45 = v41 + v36;
        v13[17] = v44;
        if ( v45 >= 0x100 )
          LOBYTE(v45) = ~(v45 >> 31);
        v13[18] = v45;
        v13[19] = -1;
        v46 = *(v3 - 123);
        v47 = v40 + v46;
        if ( v47 >= 0x100 )
          LOBYTE(v47) = ~(v47 >> 31);
        v48 = v43 + v46;
        v13[20] = v47;
        if ( v48 >= 0x100 )
          LOBYTE(v48) = ~(v48 >> 31);
        v49 = v41 + v46;
        v13[21] = v48;
        if ( v49 >= 0x100 )
          LOBYTE(v49) = ~(v49 >> 31);
        v13[22] = v49;
        v13[23] = -1;
        v50 = *(v3 - 122);
        v51 = result + 4LL * *(v4 - 181);
        v52 = result + 4LL * *(v4 - 245);
        v53 = *(v51 + 12652);
        v54 = *(v51 + 10600);
        v55 = *(v52 + 11624);
        v56 = v54 + v50;
        v57 = (*(v52 + 13676) + v53) >> 16;
        if ( (v54 + v50) >= 0x100 )
          LOBYTE(v56) = ~(v56 >> 31);
        v58 = v57 + v50;
        v13[24] = v56;
        if ( (v57 + v50) >= 0x100 )
          LOBYTE(v58) = ~(v58 >> 31);
        v59 = v55 + v50;
        v13[25] = v58;
        if ( v59 >= 0x100 )
          LOBYTE(v59) = ~(v59 >> 31);
        v13[26] = v59;
        v13[27] = -1;
        v60 = *(v3 - 121);
        v61 = v54 + v60;
        if ( v61 >= 0x100 )
          LOBYTE(v61) = ~(v61 >> 31);
        v62 = v57 + v60;
        v13[28] = v61;
        if ( v62 >= 0x100 )
          LOBYTE(v62) = ~(v62 >> 31);
        v63 = v55 + v60;
        v13[29] = v62;
        if ( v63 >= 0x100 )
          LOBYTE(v63) = ~(v63 >> 31);
        v5 += 32;
        v3 += 64;
        v4 += 4;
        v13[30] = v63;
        v13[31] = -1;
      }
      while ( v5 != 64 );
      --v1;
      v2 += v5;
    }
    while ( v1 > 0 );
  }
  return result;
}

//----- (000000000094D6B4) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::load_next_row(__int64 result)
{
  __int64 v1; // x19
  int v2; // w20
  _BYTE *v3; // x24
  __int64 v4; // x11
  __int64 v5; // x8
  int v6; // w9
  int v7; // w10
  __int64 v8; // x11
  __int64 *v9; // x13
  __int64 v10; // x16
  int v11; // w12
  int v12; // w15
  int v13; // w14
  __int64 v14; // x1
  int v15; // w16
  __int64 v16; // x17
  int v17; // w0
  int v18; // w15
  int v19; // w16
  __int64 v20; // x0
  __int64 v21; // x4
  __int64 v22; // x13
  __int64 v23; // x14
  __int128 *v24; // x15
  __int128 v25; // q1
  __int128 v26; // q2
  __int128 v27; // q3
  __int128 v28; // q0
  __int128 v29; // q1
  __int128 v30; // q2
  __int128 v31; // q3
  __int64 v32; // x15
  __int64 v34; // x16
  __int64 v35; // x13
  __int64 v36; // x21
  __int64 v37; // x27
  int32x4_t *v38; // x22
  int v39; // w8
  __int64 v40; // x8
  __int64 v41; // x8
  __int64 v42; // x10
  __int64 v43; // [xsp+0h] [xbp-60h]

  v43 = 0;
  v1 = result;
  if ( *(result + 636) >= 1 )
  {
    v2 = 0;
    v3 = (result + 10516);
    do
    {
      LODWORD(v4) = *(v1 + 628);
      if ( v4 >= 1 )
      {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do
        {
          v8 = *(v1 + 4 * v5 + 644);
          v9 = *(v1 + 8 * v8 + 1824);
          v10 = 4 * v8;
          v11 = *(&v43 + v8);
          v12 = *(v9 + 2);
          v13 = v11 + v7;
          if ( v12 <= v11 + v7
            || (v14 = v1 + v10, v15 = *(v1 + v10 + 1860) + v6, *(v9 + 3) <= v15)
            || (v16 = *(v1 + 8 * v8 + 1792), v17 = *(v16 + 8), v17 <= v13)
            || *(v16 + 12) <= v15 )
          {
            jpeg_decoder::terminate(v1, -229);
          }
          v18 = v12 * v15;
          v19 = v17 * v15;
          v20 = *v9;
          v21 = *(v9 + 6);
          v22 = *(v1 + 10544) + 2LL * (v5 << 6);
          result = v20 + v21 * v13;
          LOWORD(v19) = *(*v16 + *(v16 + 24) * v13 + v19 * *(v16 + 24));
          v23 = *(v1 + 8LL * *(v14 + 488) + 416);
          v24 = (result + 2 + v18 * v21);
          *v22 = v19;
          v25 = v24[2];
          v27 = *v24;
          v26 = v24[1];
          *(v22 + 50) = v24[3];
          *(v22 + 34) = v25;
          *(v22 + 18) = v26;
          *(v22 + 2) = v27;
          v28 = *(v24 + 110);
          v30 = v24[5];
          v29 = v24[6];
          v31 = v24[4];
          v32 = 63;
          *(v22 + 112) = v28;
          *(v22 + 98) = v29;
          *(v22 + 82) = v30;
          *(v22 + 66) = v31;
          do
          {
            if ( *(v22 + 2LL * g_ZAG[v32]) )
              break;
            --v32;
          }
          while ( v32 );
          *(v1 + 4 * v5 + 10552) = v32 + 1;
          if ( (v32 & 0x80000000) == 0 )
          {
            v32 = v32;
            do
            {
              v34 = g_ZAG[v32];
              if ( *(v22 + 2 * v34) )
              {
                result = *(v23 + 2 * v32);
                *(v22 + 2 * v34) *= result;
              }
            }
            while ( v32-- > 0 );
          }
          if ( *(v1 + 552) == 1 )
          {
            *(&v43 + v8) = v11 + 1;
          }
          else
          {
            v35 = v1 + 4 * v8;
            if ( ++v7 == *(v35 + 456) )
            {
              if ( ++v6 == *(v35 + 472) )
              {
                v6 = 0;
                *(&v43 + v8) = v7 + v11;
              }
              v7 = 0;
            }
          }
          v4 = *(v1 + 628);
          ++v5;
        }
        while ( v5 < v4 );
      }
      if ( *v3 )
      {
        result = jpeg_decoder::transform_mcu_expand(v1, v2);
      }
      else if ( v4 >= 1 )
      {
        v36 = *(v1 + 10544);
        v37 = 0;
        v38 = (*(v1 + 10592) + ((v2 * v4) << 6));
        do
        {
          result = idct(v36, v38, *(v1 + 10552 + 4 * v37++));
          v36 += 128;
          v38 += 4;
        }
        while ( v37 < *(v1 + 628) );
      }
      ++v2;
    }
    while ( v2 < *(v1 + 636) );
  }
  v39 = *(v1 + 552);
  if ( v39 == 1 )
  {
    v40 = v1 + 4LL * *(v1 + 556);
    ++*(v40 + 1860);
  }
  else if ( v39 >= 1 )
  {
    v41 = 0;
    do
    {
      v42 = *(v1 + 556 + 4 * v41++);
      *(v1 + 4 * v42 + 1860) += *(v1 + 4 * v42 + 472);
    }
    while ( v41 < *(v1 + 552) );
  }
  return result;
}
// F7F250: using guessed type int g_ZAG[64];

//----- (0000000000978DD0) ----------------------------------------------------
void *__fastcall jpeg_decoder::alloc(__int64 a1, int a2)
{
  __int64 v3; // x22
  size_t v4; // x20
  void *v5; // x0
  void *v6; // x21

  v3 = 704;
  while ( *(a1 + v3) )
  {
    v3 += 8;
    if ( v3 == 1728 )
      jpeg_decoder::terminate(a1, -221);
  }
  v4 = a2 + 8;
  v5 = __malloc(v4);
  if ( !v5 )
    jpeg_decoder::terminate(a1, -233);
  v6 = v5;
  __memset(v5, 0, v4);
  *(a1 + v3) = v6;
  return v6;
}

//----- (000000000099AE84) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::get_bits_2(__int64 a1, int a2)
{
  unsigned int v2; // w10
  int v3; // w11
  unsigned int v5; // w19
  int v6; // w8
  int v7; // w9
  int v8; // w11
  int v9; // w8
  int v10; // w21
  unsigned __int8 *v11; // x12
  int v12; // w14
  int v13; // w13
  unsigned int v14; // w9
  unsigned __int8 *v15; // x8
  _BYTE *v16; // x10
  int v17; // w8
  int v18; // w9
  __int64 v19; // x9
  __int64 v20; // x11
  unsigned __int8 *v21; // x9
  int v22; // w8
  _BYTE *v23; // x10
  int v24; // w9
  int v25; // w11
  __int64 v26; // x10
  __int64 v27; // x11
  int v28; // w8

  if ( !a2 )
    return 0;
  v2 = *(a1 + 10480);
  v3 = *(a1 + 10476);
  v5 = v2 >> -a2;
  v6 = v3 - a2;
  *(a1 + 10476) = v3 - a2;
  if ( v3 - a2 <= 0 )
  {
    v7 = *(a1 + 1888);
    v8 = v2 << v3;
    *(a1 + 10480) = v8;
    if ( v7 >= 2 )
    {
      v11 = *(a1 + 1880);
      v12 = *v11;
      if ( v12 != 255 )
      {
        v13 = v11[1];
        if ( v13 != 255 )
        {
          *(a1 + 1888) = v7 - 2;
          v14 = v8 | (v12 << 8) | v13;
          *(a1 + 10480) = v14;
          *(a1 + 1880) = v11 + 2;
LABEL_37:
          *(a1 + 10480) = v14 << -v6;
          *(a1 + 10476) = v6 + 16;
          return v5;
        }
      }
    }
    else if ( !v7 )
    {
      jpeg_decoder::prep_in_buffer(a1);
      v7 = *(a1 + 1888);
      if ( !v7 )
      {
        v9 = *(a1 + 1892);
        if ( v9 )
          LOBYTE(v10) = -39;
        else
          LOBYTE(v10) = -1;
        *(a1 + 1892) = v9 ^ 1;
LABEL_24:
        jpeg_decoder::prep_in_buffer(a1);
        v17 = *(a1 + 1888);
        if ( !v17 )
        {
          v28 = *(a1 + 1892);
          *(a1 + 1892) = v28 ^ 1;
          if ( v28 )
            v24 = 217;
          else
            v24 = 255;
          goto LABEL_36;
        }
LABEL_25:
        v21 = *(a1 + 1880);
        v22 = v17 - 1;
        v23 = v21 + 1;
        *(a1 + 1880) = v21 + 1;
        v24 = *v21;
        *(a1 + 1888) = v22;
        if ( v24 == 255 )
        {
          if ( !v22 )
          {
            jpeg_decoder::prep_in_buffer(a1);
            v22 = *(a1 + 1888);
            if ( !v22 )
            {
              v26 = *(a1 + 1880);
              v24 = 255;
              v27 = v26 - 1;
              *(a1 + 1892) ^= 1u;
              goto LABEL_35;
            }
            v23 = *(a1 + 1880);
          }
          *(a1 + 1880) = v23 + 1;
          v25 = *v23;
          v24 = 255;
          *(a1 + 1888) = v22 - 1;
          if ( v25 )
          {
            *(a1 + 1880) = v23;
            *v23 = v25;
            v26 = *(a1 + 1880);
            v27 = v26 - 1;
            ++*(a1 + 1888);
LABEL_35:
            *(a1 + 1880) = v27;
            *(v26 - 1) = -1;
            ++*(a1 + 1888);
          }
        }
LABEL_36:
        v6 = *(a1 + 10476);
        v14 = v24 & 0xFFFF00FF | (v10 << 8) | *(a1 + 10480);
        *(a1 + 10480) = v14;
        goto LABEL_37;
      }
    }
    v15 = *(a1 + 1880);
    v16 = v15 + 1;
    *(a1 + 1880) = v15 + 1;
    v10 = *v15;
    v17 = v7 - 1;
    *(a1 + 1888) = v7 - 1;
    if ( v10 != 255 )
    {
LABEL_23:
      if ( v17 )
        goto LABEL_25;
      goto LABEL_24;
    }
    if ( v7 == 1 )
    {
      jpeg_decoder::prep_in_buffer(a1);
      v17 = *(a1 + 1888);
      if ( !v17 )
      {
        v19 = *(a1 + 1880);
        v20 = v19 - 1;
        *(a1 + 1892) ^= 1u;
LABEL_22:
        *(a1 + 1880) = v20;
        *(v19 - 1) = -1;
        v17 = *(a1 + 1888) + 1;
        *(a1 + 1888) = v17;
        goto LABEL_23;
      }
      v16 = *(a1 + 1880);
    }
    *(a1 + 1880) = v16 + 1;
    v18 = *v16;
    *(a1 + 1888) = --v17;
    if ( !v18 )
      goto LABEL_23;
    *(a1 + 1880) = v16;
    *v16 = v18;
    v19 = *(a1 + 1880);
    v20 = v19 - 1;
    ++*(a1 + 1888);
    goto LABEL_22;
  }
  *(a1 + 10480) = v2 << a2;
  return v5;
}

//----- (00000000009EAF4C) ----------------------------------------------------
__int64 __fastcall jpeg_decoder::huff_decode(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned __int64 v3; // x8
  unsigned int v6; // w19
  int v7; // w1
  int v8; // w22
  int bits_2; // w0
  int v10; // w9

  v3 = *(a1 + 10480);
  v6 = *(a2 + ((v3 >> 22) & 0x3FC) + 1028);
  if ( (v6 & 0x80000000) != 0 )
  {
    v10 = -8;
    do
      v6 = *(a2 - 4LL * (v6 + ((v3 >> (v10-- + 31)) & 1)) + 2308);
    while ( (v6 & 0x80000000) != 0 );
    jpeg_decoder::get_bits_2(a1, -v10);
    bits_2 = jpeg_decoder::get_bits_2(a1, v6 & 0xF);
  }
  else
  {
    v7 = (v6 >> 8) & 0x1F;
    if ( (v6 & 0x8000) != 0 )
    {
      jpeg_decoder::get_bits_2(a1, v7);
      bits_2 = HIWORD(v6);
    }
    else
    {
      v8 = v6 & 0xF;
      if ( v7 + v8 <= *(a1 + 10476) + 16 )
      {
        bits_2 = jpeg_decoder::get_bits_2(a1, v7 + v8) & ~(-1 << v8);
      }
      else
      {
        jpeg_decoder::get_bits_2(a1, v7);
        bits_2 = jpeg_decoder::get_bits_2(a1, v8);
      }
    }
    v6 = v6;
  }
  *a3 = bits_2;
  return v6;
}
