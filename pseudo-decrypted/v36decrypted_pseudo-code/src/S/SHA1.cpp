//
// Group: SHA1
// Total functions: 4
//

//----- (0000000000A01DD4) ----------------------------------------------------
__int64 __fastcall SHA1::processBlock(__int64 result)
{
  __int128 v1; // q1
  int8x16_t v2; // q0
  __int64 v3; // x8
  uint16x4_t v4; // d3
  uint16x4_t v5; // d2
  uint16x4_t v6; // d5
  uint16x4_t v7; // d4
  __int128 v8; // q1
  __int128 v9; // q1
  __int128 v10; // q1
  char *v11; // x10
  int v12; // w11
  int v13; // w12
  int v14; // w13
  int v15; // w14
  unsigned __int64 v16; // t2
  int v17; // w9
  int v18; // w10
  int v19; // w11
  int v20; // w12
  unsigned __int64 v21; // x13
  int v22; // w4
  int v23; // w15
  int v24; // w3
  int v25; // w17
  int v26; // w5
  int v27; // w3
  int v28; // w4
  unsigned __int64 v29; // t2
  int v30; // w6
  int v31; // w2
  int v32; // w1
  int v33; // w16
  _OWORD v34[20]; // [xsp+0h] [xbp-150h] BYREF

  v1 = *(result + 32);
  v2.n128_u64[0] = 0xFF000000FFLL;
  v2.n128_u64[1] = 0xFF000000FFLL;
  v3 = 0;
  v4.n64_u16[0] = BYTE1(v1);
  v5.n64_u16[0] = v1;
  v6.n64_u16[0] = BYTE3(v1);
  v7.n64_u16[0] = BYTE2(v1);
  v4.n64_u16[1] = BYTE5(v1);
  v5.n64_u16[1] = BYTE4(v1);
  v7.n64_u16[1] = BYTE6(v1);
  v6.n64_u16[1] = BYTE7(v1);
  v5.n64_u16[2] = BYTE8(v1);
  v4.n64_u16[2] = BYTE9(v1);
  v7.n64_u16[2] = BYTE10(v1);
  v5.n64_u16[3] = BYTE12(v1);
  v4.n64_u16[3] = BYTE13(v1);
  v6.n64_u16[2] = BYTE11(v1);
  v7.n64_u16[3] = BYTE14(v1);
  v6.n64_u16[3] = HIBYTE(v1);
  v34[0] = vorrq_s8(
             vorrq_s8(
               vshlq_n_s32(vandq_s8(vmovl_u16(v7), v2), 8u),
               vorrq_s8(vshlq_n_s32(vandq_s8(vmovl_u16(v4), v2), 0x10u), vshlq_n_s32(vmovl_u16(v5), 0x18u))),
             vandq_s8(vmovl_u16(v6), v2));
  v8 = *(result + 48);
  v4.n64_u16[0] = BYTE1(v8);
  v5.n64_u16[0] = v8;
  v6.n64_u16[0] = BYTE3(v8);
  v7.n64_u16[0] = BYTE2(v8);
  v4.n64_u16[1] = BYTE5(v8);
  v5.n64_u16[1] = BYTE4(v8);
  v7.n64_u16[1] = BYTE6(v8);
  v6.n64_u16[1] = BYTE7(v8);
  v5.n64_u16[2] = BYTE8(v8);
  v4.n64_u16[2] = BYTE9(v8);
  v7.n64_u16[2] = BYTE10(v8);
  v5.n64_u16[3] = BYTE12(v8);
  v4.n64_u16[3] = BYTE13(v8);
  v6.n64_u16[2] = BYTE11(v8);
  v7.n64_u16[3] = BYTE14(v8);
  v6.n64_u16[3] = HIBYTE(v8);
  v34[1] = vorrq_s8(
             vorrq_s8(
               vshlq_n_s32(vandq_s8(vmovl_u16(v7), v2), 8u),
               vorrq_s8(vshlq_n_s32(vandq_s8(vmovl_u16(v4), v2), 0x10u), vshlq_n_s32(vmovl_u16(v5), 0x18u))),
             vandq_s8(vmovl_u16(v6), v2));
  v9 = *(result + 64);
  v4.n64_u16[0] = BYTE1(v9);
  v5.n64_u16[0] = v9;
  v6.n64_u16[0] = BYTE3(v9);
  v7.n64_u16[0] = BYTE2(v9);
  v4.n64_u16[1] = BYTE5(v9);
  v5.n64_u16[1] = BYTE4(v9);
  v7.n64_u16[1] = BYTE6(v9);
  v6.n64_u16[1] = BYTE7(v9);
  v5.n64_u16[2] = BYTE8(v9);
  v4.n64_u16[2] = BYTE9(v9);
  v7.n64_u16[2] = BYTE10(v9);
  v5.n64_u16[3] = BYTE12(v9);
  v4.n64_u16[3] = BYTE13(v9);
  v6.n64_u16[2] = BYTE11(v9);
  v7.n64_u16[3] = BYTE14(v9);
  v6.n64_u16[3] = HIBYTE(v9);
  v34[2] = vorrq_s8(
             vorrq_s8(
               vshlq_n_s32(vandq_s8(vmovl_u16(v7), v2), 8u),
               vorrq_s8(vshlq_n_s32(vandq_s8(vmovl_u16(v4), v2), 0x10u), vshlq_n_s32(vmovl_u16(v5), 0x18u))),
             vandq_s8(vmovl_u16(v6), v2));
  v10 = *(result + 80);
  v5.n64_u16[0] = v10;
  v4.n64_u16[0] = BYTE1(v10);
  v5.n64_u16[1] = BYTE4(v10);
  v7.n64_u16[0] = BYTE2(v10);
  v4.n64_u16[1] = BYTE5(v10);
  v6.n64_u16[0] = BYTE3(v10);
  v7.n64_u16[1] = BYTE6(v10);
  v6.n64_u16[1] = BYTE7(v10);
  v5.n64_u16[2] = BYTE8(v10);
  v4.n64_u16[2] = BYTE9(v10);
  v7.n64_u16[2] = BYTE10(v10);
  v6.n64_u16[2] = BYTE11(v10);
  v5.n64_u16[3] = BYTE12(v10);
  v4.n64_u16[3] = BYTE13(v10);
  v7.n64_u16[3] = BYTE14(v10);
  v6.n64_u16[3] = HIBYTE(v10);
  v34[3] = vorrq_s8(
             vorrq_s8(
               vshlq_n_s32(vandq_s8(vmovl_u16(v7), v2), 8u),
               vorrq_s8(vshlq_n_s32(vandq_s8(vmovl_u16(v4), v2), 0x10u), vshlq_n_s32(vmovl_u16(v5), 0x18u))),
             vandq_s8(vmovl_u16(v6), v2));
  do
  {
    v11 = v34 + v3;
    v12 = *(&v34[3] + v3 + 4);
    v13 = *(&v34[2] + v3);
    v14 = *(v34 + v3 + 8);
    v15 = *(v34 + v3);
    v3 += 4;
    HIDWORD(v16) = v13 ^ v12 ^ v14 ^ v15;
    LODWORD(v16) = HIDWORD(v16);
    *(v11 + 16) = v16 >> 31;
  }
  while ( v3 != 256 );
  v17 = *(result + 16);
  v18 = *(result + 20);
  v19 = *(result + 24);
  v20 = *(result + 28);
  v21 = 0;
  v22 = v19;
  v23 = v20;
  v24 = v18;
  v25 = v17;
  v26 = *(result + 12);
  do
  {
    v31 = v26;
    v32 = v24;
    v33 = v22;
    if ( v21 <= 0x13 )
    {
      v27 = v22 & ~v25 | v24 & v25;
      v28 = 1518500249;
    }
    else if ( v21 > 0x27 )
    {
      if ( v21 > 0x3B )
      {
        v27 = v24 ^ v25 ^ v22;
        v28 = -899497514;
      }
      else
      {
        v27 = (v22 | v24) & v25 | v22 & v24;
        v28 = -1894007588;
      }
    }
    else
    {
      v27 = v24 ^ v25 ^ v22;
      v28 = 1859775393;
    }
    HIDWORD(v29) = v26;
    LODWORD(v29) = v26;
    v30 = *(v34 + v21++);
    v26 = v23 + (v29 >> 27) + v27 + v28 + v30;
    HIDWORD(v29) = v25;
    LODWORD(v29) = v25;
    v24 = v29 >> 2;
    v23 = v33;
    v22 = v32;
    v25 = v31;
  }
  while ( v21 != 80 );
  *(result + 12) += v26;
  *(result + 16) = v31 + v17;
  *(result + 20) = v24 + v18;
  *(result + 24) = v32 + v19;
  *(result + 28) = v33 + v20;
  return result;
}

//----- (0000000000A226F0) ----------------------------------------------------
_QWORD *__usercall SHA1::toString@<X0>(unsigned __int8 *a1@<X0>, unsigned __int64 *a2@<X8>)
{
  size_t v4; // x0
  size_t v5; // x0
  size_t v6; // x0
  size_t v7; // x0
  size_t v8; // x0
  size_t v9; // x0
  size_t v10; // x0
  size_t v11; // x0
  size_t v12; // x0
  size_t v13; // x0
  size_t v14; // x0
  size_t v15; // x0
  size_t v16; // x0
  size_t v17; // x0
  size_t v18; // x0
  size_t v19; // x0
  size_t v20; // x0
  size_t v21; // x0
  size_t v22; // x0
  size_t v23; // x0
  char v25[16]; // [xsp+0h] [xbp-30h] BYREF

  std::string::basic_string<decltype(nullptr)>(a2, &str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12324);
  sprintf(v25, 16, "%02x", *a1);
  v4 = __strlen(v25);
  std::string::append(a2, v25, v4);
  sprintf(v25, 16, "%02x", a1[1]);
  v5 = __strlen(v25);
  std::string::append(a2, v25, v5);
  sprintf(v25, 16, "%02x", a1[2]);
  v6 = __strlen(v25);
  std::string::append(a2, v25, v6);
  sprintf(v25, 16, "%02x", a1[3]);
  v7 = __strlen(v25);
  std::string::append(a2, v25, v7);
  sprintf(v25, 16, "%02x", a1[4]);
  v8 = __strlen(v25);
  std::string::append(a2, v25, v8);
  sprintf(v25, 16, "%02x", a1[5]);
  v9 = __strlen(v25);
  std::string::append(a2, v25, v9);
  sprintf(v25, 16, "%02x", a1[6]);
  v10 = __strlen(v25);
  std::string::append(a2, v25, v10);
  sprintf(v25, 16, "%02x", a1[7]);
  v11 = __strlen(v25);
  std::string::append(a2, v25, v11);
  sprintf(v25, 16, "%02x", a1[8]);
  v12 = __strlen(v25);
  std::string::append(a2, v25, v12);
  sprintf(v25, 16, "%02x", a1[9]);
  v13 = __strlen(v25);
  std::string::append(a2, v25, v13);
  sprintf(v25, 16, "%02x", a1[10]);
  v14 = __strlen(v25);
  std::string::append(a2, v25, v14);
  sprintf(v25, 16, "%02x", a1[11]);
  v15 = __strlen(v25);
  std::string::append(a2, v25, v15);
  sprintf(v25, 16, "%02x", a1[12]);
  v16 = __strlen(v25);
  std::string::append(a2, v25, v16);
  sprintf(v25, 16, "%02x", a1[13]);
  v17 = __strlen(v25);
  std::string::append(a2, v25, v17);
  sprintf(v25, 16, "%02x", a1[14]);
  v18 = __strlen(v25);
  std::string::append(a2, v25, v18);
  sprintf(v25, 16, "%02x", a1[15]);
  v19 = __strlen(v25);
  std::string::append(a2, v25, v19);
  sprintf(v25, 16, "%02x", a1[16]);
  v20 = __strlen(v25);
  std::string::append(a2, v25, v20);
  sprintf(v25, 16, "%02x", a1[17]);
  v21 = __strlen(v25);
  std::string::append(a2, v25, v21);
  sprintf(v25, 16, "%02x", a1[18]);
  v22 = __strlen(v25);
  std::string::append(a2, v25, v22);
  sprintf(v25, 16, "%02x", a1[19]);
  v23 = __strlen(v25);
  return std::string::append(a2, v25, v23);
}

//----- (0000000000A2AB9C) ----------------------------------------------------
_QWORD *__usercall SHA1::toString@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  long double Digest; // q0
  unsigned int v4; // w9
  int v5; // w12
  int v6; // w8
  int v7; // w10
  int v8; // w11
  size_t v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2
  size_t v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  size_t v15; // x0
  __int64 v16; // x1
  __int64 v17; // x2
  size_t v18; // x0
  __int64 v19; // x1
  __int64 v20; // x2
  size_t v21; // x0
  __int64 v22; // x1
  __int64 v23; // x2
  size_t v24; // x0
  __int64 v25; // x1
  __int64 v26; // x2
  size_t v27; // x0
  __int64 v28; // x1
  __int64 v29; // x2
  size_t v30; // x0
  __int64 v31; // x1
  __int64 v32; // x2
  size_t v33; // x0
  __int64 v34; // x1
  __int64 v35; // x2
  size_t v36; // x0
  __int64 v37; // x1
  __int64 v38; // x2
  size_t v39; // x0
  __int64 v40; // x1
  __int64 v41; // x2
  size_t v42; // x0
  __int64 v43; // x1
  __int64 v44; // x2
  size_t v45; // x0
  __int64 v46; // x1
  __int64 v47; // x2
  size_t v48; // x0
  __int64 v49; // x1
  __int64 v50; // x2
  size_t v51; // x0
  __int64 v52; // x1
  __int64 v53; // x2
  size_t v54; // x0
  __int64 v55; // x1
  __int64 v56; // x2
  size_t v57; // x0
  __int64 v58; // x1
  __int64 v59; // x2
  size_t v60; // x0
  __int64 v61; // x1
  __int64 v62; // x2
  size_t v63; // x0
  __int64 v64; // x1
  __int64 v65; // x2
  size_t v66; // x0
  unsigned __int8 v68; // [xsp+1h] [xbp-5Fh]
  unsigned __int8 v69; // [xsp+2h] [xbp-5Eh]
  unsigned __int8 v70; // [xsp+3h] [xbp-5Dh]
  unsigned __int8 v71; // [xsp+4h] [xbp-5Ch]
  unsigned __int8 v72; // [xsp+5h] [xbp-5Bh]
  unsigned __int8 v73; // [xsp+6h] [xbp-5Ah]
  unsigned __int8 v74; // [xsp+7h] [xbp-59h]
  unsigned __int8 v75; // [xsp+8h] [xbp-58h]
  unsigned __int8 v76; // [xsp+9h] [xbp-57h]
  unsigned __int8 v77; // [xsp+Ah] [xbp-56h]
  unsigned __int8 v78; // [xsp+Bh] [xbp-55h]
  unsigned __int8 v79; // [xsp+Ch] [xbp-54h]
  unsigned __int8 v80; // [xsp+Dh] [xbp-53h]
  unsigned __int8 v81; // [xsp+Eh] [xbp-52h]
  unsigned __int8 v82; // [xsp+Fh] [xbp-51h]
  unsigned __int8 v83; // [xsp+10h] [xbp-50h]
  unsigned __int8 v84; // [xsp+11h] [xbp-4Fh]
  unsigned __int8 v85; // [xsp+12h] [xbp-4Eh]
  unsigned __int8 v86; // [xsp+13h] [xbp-4Dh]
  _DWORD v87[6]; // [xsp+18h] [xbp-48h] BYREF
  char v88[16]; // [xsp+30h] [xbp-30h] BYREF

  Digest = SHA1::getDigest(a1, v87);
  v4 = v87[2];
  v5 = v87[3];
  v6 = v87[0];
  v7 = v87[1];
  v8 = v87[4];
  *a2 = 0;
  a2[1] = 0;
  v75 = HIBYTE(v4);
  v70 = v6;
  v74 = v7;
  v78 = v4;
  v82 = v5;
  v86 = v8;
  v68 = BYTE2(v6);
  v69 = BYTE1(v6);
  v71 = HIBYTE(v7);
  v72 = BYTE2(v7);
  v73 = BYTE1(v7);
  v76 = BYTE2(v4);
  v77 = BYTE1(v4);
  v79 = HIBYTE(v5);
  v80 = BYTE2(v5);
  v81 = BYTE1(v5);
  v83 = HIBYTE(v8);
  v84 = BYTE2(v8);
  v85 = BYTE1(v8);
  a2[2] = 0;
  sprintf(v88, HIWORD(v4), v4 >> 8, *&Digest);
  v9 = __strlen(v88);
  std::string::append(a2, v88, v9);
  sprintf(v88, v10, v11, v68);
  v12 = __strlen(v88);
  std::string::append(a2, v88, v12);
  sprintf(v88, v13, v14, v69);
  v15 = __strlen(v88);
  std::string::append(a2, v88, v15);
  sprintf(v88, v16, v17, v70);
  v18 = __strlen(v88);
  std::string::append(a2, v88, v18);
  sprintf(v88, v19, v20, v71);
  v21 = __strlen(v88);
  std::string::append(a2, v88, v21);
  sprintf(v88, v22, v23, v72);
  v24 = __strlen(v88);
  std::string::append(a2, v88, v24);
  sprintf(v88, v25, v26, v73);
  v27 = __strlen(v88);
  std::string::append(a2, v88, v27);
  sprintf(v88, v28, v29, v74);
  v30 = __strlen(v88);
  std::string::append(a2, v88, v30);
  sprintf(v88, v31, v32, v75);
  v33 = __strlen(v88);
  std::string::append(a2, v88, v33);
  sprintf(v88, v34, v35, v76);
  v36 = __strlen(v88);
  std::string::append(a2, v88, v36);
  sprintf(v88, v37, v38, v77);
  v39 = __strlen(v88);
  std::string::append(a2, v88, v39);
  sprintf(v88, v40, v41, v78);
  v42 = __strlen(v88);
  std::string::append(a2, v88, v42);
  sprintf(v88, v43, v44, v79);
  v45 = __strlen(v88);
  std::string::append(a2, v88, v45);
  sprintf(v88, v46, v47, v80);
  v48 = __strlen(v88);
  std::string::append(a2, v88, v48);
  sprintf(v88, v49, v50, v81);
  v51 = __strlen(v88);
  std::string::append(a2, v88, v51);
  sprintf(v88, v52, v53, v82);
  v54 = __strlen(v88);
  std::string::append(a2, v88, v54);
  sprintf(v88, v55, v56, v83);
  v57 = __strlen(v88);
  std::string::append(a2, v88, v57);
  sprintf(v88, v58, v59, v84);
  v60 = __strlen(v88);
  std::string::append(a2, v88, v60);
  sprintf(v88, v61, v62, v85);
  v63 = __strlen(v88);
  std::string::append(a2, v88, v63);
  sprintf(v88, v64, v65, v86);
  v66 = __strlen(v88);
  return std::string::append(a2, v88, v66);
}
// A2AC84: variable 'v10' is possibly undefined
// A2AC84: variable 'v11' is possibly undefined
// A2ACA8: variable 'v13' is possibly undefined
// A2ACA8: variable 'v14' is possibly undefined
// A2ACCC: variable 'v16' is possibly undefined
// A2ACCC: variable 'v17' is possibly undefined
// A2ACF0: variable 'v19' is possibly undefined
// A2ACF0: variable 'v20' is possibly undefined
// A2AD14: variable 'v22' is possibly undefined
// A2AD14: variable 'v23' is possibly undefined
// A2AD38: variable 'v25' is possibly undefined
// A2AD38: variable 'v26' is possibly undefined
// A2AD5C: variable 'v28' is possibly undefined
// A2AD5C: variable 'v29' is possibly undefined
// A2AD80: variable 'v31' is possibly undefined
// A2AD80: variable 'v32' is possibly undefined
// A2ADA4: variable 'v34' is possibly undefined
// A2ADA4: variable 'v35' is possibly undefined
// A2ADC8: variable 'v37' is possibly undefined
// A2ADC8: variable 'v38' is possibly undefined
// A2ADEC: variable 'v40' is possibly undefined
// A2ADEC: variable 'v41' is possibly undefined
// A2AE10: variable 'v43' is possibly undefined
// A2AE10: variable 'v44' is possibly undefined
// A2AE34: variable 'v46' is possibly undefined
// A2AE34: variable 'v47' is possibly undefined
// A2AE58: variable 'v49' is possibly undefined
// A2AE58: variable 'v50' is possibly undefined
// A2AE7C: variable 'v52' is possibly undefined
// A2AE7C: variable 'v53' is possibly undefined
// A2AEA0: variable 'v55' is possibly undefined
// A2AEA0: variable 'v56' is possibly undefined
// A2AEC4: variable 'v58' is possibly undefined
// A2AEC4: variable 'v59' is possibly undefined
// A2AEE8: variable 'v61' is possibly undefined
// A2AEE8: variable 'v62' is possibly undefined
// A2AF0C: variable 'v64' is possibly undefined
// A2AF0C: variable 'v65' is possibly undefined

//----- (0000000000A51264) ----------------------------------------------------
long double __usercall SHA1::getDigest@<Q0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 v4; // x8
  unsigned __int64 v5; // x21
  unsigned __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x9
  long double result; // q0

  if ( !*(a1 + 8) )
  {
    v4 = *(a1 + 96);
    v5 = *(a1 + 104);
    *(a1 + 96) = v4 + 1;
    *(a1 + v4 + 32) = 0x80;
    v6 = *(a1 + 96);
    ++*(a1 + 104);
    if ( v6 == 64 )
    {
      *(a1 + 96) = 0;
      SHA1::processBlock(a1);
      v6 = *(a1 + 96);
    }
    if ( v6 >= 0x39 )
    {
      do
      {
        *(a1 + 96) = v6 + 1;
        *(a1 + v6 + 32) = 0;
        v6 = *(a1 + 96);
        ++*(a1 + 104);
        if ( v6 == 64 )
        {
          *(a1 + 96) = 0;
          SHA1::processBlock(a1);
          v6 = *(a1 + 96);
        }
      }
      while ( v6 );
      do
      {
        *(a1 + 96) = v6 + 1;
        *(a1 + v6 + 32) = 0;
        v6 = *(a1 + 96);
        ++*(a1 + 104);
        if ( v6 == 64 )
        {
          *(a1 + 96) = 0;
          SHA1::processBlock(a1);
          v6 = *(a1 + 96);
        }
      }
      while ( v6 < 0x38 );
    }
    else if ( v6 != 56 )
    {
      do
      {
        *(a1 + 96) = v6 + 1;
        *(a1 + v6 + 32) = 0;
        v6 = *(a1 + 96);
        ++*(a1 + 104);
        if ( v6 == 64 )
        {
          *(a1 + 96) = 0;
          SHA1::processBlock(a1);
          v6 = *(a1 + 96);
        }
      }
      while ( v6 < 0x38 );
    }
    *(a1 + 96) = v6 + 1;
    *(a1 + v6 + 32) = 0;
    v7 = *(a1 + 96);
    ++*(a1 + 104);
    if ( v7 == 64 )
    {
      *(a1 + 96) = 0;
      SHA1::processBlock(a1);
      v7 = *(a1 + 96);
    }
    *(a1 + 96) = v7 + 1;
    *(a1 + v7 + 32) = 0;
    v8 = *(a1 + 96);
    ++*(a1 + 104);
    if ( v8 == 64 )
    {
      *(a1 + 96) = 0;
      SHA1::processBlock(a1);
      v8 = *(a1 + 96);
    }
    *(a1 + 96) = v8 + 1;
    *(a1 + v8 + 32) = 0;
    v9 = *(a1 + 96);
    ++*(a1 + 104);
    if ( v9 == 64 )
    {
      *(a1 + 96) = 0;
      SHA1::processBlock(a1);
      v9 = *(a1 + 96);
    }
    *(a1 + 96) = v9 + 1;
    *(a1 + v9 + 32) = 0;
    v10 = *(a1 + 96);
    ++*(a1 + 104);
    if ( v10 == 64 )
    {
      *(a1 + 96) = 0;
      SHA1::processBlock(a1);
      v10 = *(a1 + 96);
    }
    *(a1 + 96) = v10 + 1;
    *(a1 + v10 + 32) = v5 >> 21;
    v11 = *(a1 + 96);
    ++*(a1 + 104);
    if ( v11 == 64 )
    {
      *(a1 + 96) = 0;
      SHA1::processBlock(a1);
      v11 = *(a1 + 96);
    }
    *(a1 + 96) = v11 + 1;
    *(a1 + v11 + 32) = v5 >> 13;
    v12 = *(a1 + 96);
    ++*(a1 + 104);
    if ( v12 == 64 )
    {
      *(a1 + 96) = 0;
      SHA1::processBlock(a1);
      v12 = *(a1 + 96);
    }
    *(a1 + 96) = v12 + 1;
    *(a1 + v12 + 32) = v5 >> 5;
    v13 = *(a1 + 96);
    ++*(a1 + 104);
    if ( v13 == 64 )
    {
      *(a1 + 96) = 0;
      SHA1::processBlock(a1);
      v13 = *(a1 + 96);
    }
    *(a1 + 96) = v13 + 1;
    *(a1 + v13 + 32) = 8 * v5;
    v14 = *(a1 + 96);
    ++*(a1 + 104);
    if ( v14 == 64 )
    {
      *(a1 + 96) = 0;
      SHA1::processBlock(a1);
    }
  }
  result = *(a1 + 12);
  *(a2 + 16) = *(a1 + 28);
  *a2 = result;
  return result;
}
