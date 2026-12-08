//
// Group: Sha256_WriteByteBlock
// Total functions: 1
//

//----- (00000000006D1364) ----------------------------------------------------
int32x4_t __fastcall _Sha256_WriteByteBlock(__int64 a1)
{
  __int128 v1; // q1
  int8x16_t v2; // q0
  unsigned __int64 v3; // x8
  uint16x4_t v4; // d2
  uint16x4_t v5; // d3
  uint16x4_t v6; // d4
  uint16x4_t v7; // d5
  __int128 v8; // q1
  __int128 v9; // q1
  __int128 v10; // q1
  int32x4_t v11; // q1
  __int64 v12; // x3
  int v13; // w19
  __int64 v14; // x4
  __int64 v15; // x20
  unsigned __int32 v16; // w5
  unsigned __int32 v17; // w6
  unsigned __int64 v18; // t2
  unsigned __int32 v19; // w4
  int v20; // w6
  unsigned __int32 v21; // w5
  unsigned __int64 v22; // t2
  int v23; // w7
  unsigned int v24; // w23
  unsigned __int64 v25; // t2
  int v26; // w24
  int v27; // w19
  unsigned __int64 v28; // t2
  int32x4_t v29; // q2
  int32x4_t result; // q0
  _OWORD v31[4]; // [xsp+0h] [xbp-D0h]
  int32x4_t v32; // [xsp+40h] [xbp-90h]
  int32x4_t v33; // [xsp+50h] [xbp-80h]
  _DWORD v34[16]; // [xsp+60h] [xbp-70h]

  v1 = *(a1 + 40);
  v2.n128_u64[0] = 0xFF000000FFLL;
  v2.n128_u64[1] = 0xFF000000FFLL;
  v3 = 0;
  v4.n64_u16[0] = v1;
  v5.n64_u16[0] = BYTE1(v1);
  v6.n64_u16[0] = BYTE2(v1);
  v4.n64_u16[1] = BYTE4(v1);
  v5.n64_u16[1] = BYTE5(v1);
  v6.n64_u16[1] = BYTE6(v1);
  v4.n64_u16[2] = BYTE8(v1);
  v5.n64_u16[2] = BYTE9(v1);
  v7.n64_u16[0] = BYTE3(v1);
  v6.n64_u16[2] = BYTE10(v1);
  v4.n64_u16[3] = BYTE12(v1);
  v5.n64_u16[3] = BYTE13(v1);
  v7.n64_u16[1] = BYTE7(v1);
  v6.n64_u16[3] = BYTE14(v1);
  v7.n64_u16[2] = BYTE11(v1);
  v7.n64_u16[3] = HIBYTE(v1);
  v31[0] = vorrq_s8(
             vorrq_s8(
               vorrq_s8(vshlq_n_s32(vandq_s8(vmovl_u16(v5), v2), 0x10u), vshlq_n_s32(vmovl_u16(v4), 0x18u)),
               vshlq_n_s32(vandq_s8(vmovl_u16(v6), v2), 8u)),
             vandq_s8(vmovl_u16(v7), v2));
  v8 = *(a1 + 56);
  v4.n64_u16[0] = v8;
  v5.n64_u16[0] = BYTE1(v8);
  v6.n64_u16[0] = BYTE2(v8);
  v4.n64_u16[1] = BYTE4(v8);
  v5.n64_u16[1] = BYTE5(v8);
  v6.n64_u16[1] = BYTE6(v8);
  v4.n64_u16[2] = BYTE8(v8);
  v5.n64_u16[2] = BYTE9(v8);
  v7.n64_u16[0] = BYTE3(v8);
  v6.n64_u16[2] = BYTE10(v8);
  v4.n64_u16[3] = BYTE12(v8);
  v5.n64_u16[3] = BYTE13(v8);
  v7.n64_u16[1] = BYTE7(v8);
  v6.n64_u16[3] = BYTE14(v8);
  v7.n64_u16[2] = BYTE11(v8);
  v7.n64_u16[3] = HIBYTE(v8);
  v31[1] = vorrq_s8(
             vorrq_s8(
               vorrq_s8(vshlq_n_s32(vandq_s8(vmovl_u16(v5), v2), 0x10u), vshlq_n_s32(vmovl_u16(v4), 0x18u)),
               vshlq_n_s32(vandq_s8(vmovl_u16(v6), v2), 8u)),
             vandq_s8(vmovl_u16(v7), v2));
  v9 = *(a1 + 72);
  v4.n64_u16[0] = v9;
  v5.n64_u16[0] = BYTE1(v9);
  v6.n64_u16[0] = BYTE2(v9);
  v7.n64_u16[0] = BYTE3(v9);
  v4.n64_u16[1] = BYTE4(v9);
  v5.n64_u16[1] = BYTE5(v9);
  v6.n64_u16[1] = BYTE6(v9);
  v4.n64_u16[2] = BYTE8(v9);
  v5.n64_u16[2] = BYTE9(v9);
  v6.n64_u16[2] = BYTE10(v9);
  v4.n64_u16[3] = BYTE12(v9);
  v5.n64_u16[3] = BYTE13(v9);
  v7.n64_u16[1] = BYTE7(v9);
  v6.n64_u16[3] = BYTE14(v9);
  v7.n64_u16[2] = BYTE11(v9);
  v7.n64_u16[3] = HIBYTE(v9);
  v31[2] = vorrq_s8(
             vorrq_s8(
               vorrq_s8(vshlq_n_s32(vandq_s8(vmovl_u16(v5), v2), 0x10u), vshlq_n_s32(vmovl_u16(v4), 0x18u)),
               vshlq_n_s32(vandq_s8(vmovl_u16(v6), v2), 8u)),
             vandq_s8(vmovl_u16(v7), v2));
  v10 = *(a1 + 88);
  v5.n64_u16[0] = BYTE1(v10);
  v4.n64_u16[0] = v10;
  v7.n64_u16[0] = BYTE3(v10);
  v6.n64_u16[0] = BYTE2(v10);
  v5.n64_u16[1] = BYTE5(v10);
  v4.n64_u16[1] = BYTE4(v10);
  v6.n64_u16[1] = BYTE6(v10);
  v7.n64_u16[1] = BYTE7(v10);
  v4.n64_u16[2] = BYTE8(v10);
  v5.n64_u16[2] = BYTE9(v10);
  v6.n64_u16[2] = BYTE10(v10);
  v4.n64_u16[3] = BYTE12(v10);
  v5.n64_u16[3] = BYTE13(v10);
  v7.n64_u16[2] = BYTE11(v10);
  v6.n64_u16[3] = BYTE14(v10);
  v7.n64_u16[3] = HIBYTE(v10);
  v31[3] = vorrq_s8(
             vorrq_s8(
               vorrq_s8(vshlq_n_s32(vandq_s8(vmovl_u16(v5), v2), 0x10u), vshlq_n_s32(vmovl_u16(v4), 0x18u)),
               vshlq_n_s32(vandq_s8(vmovl_u16(v6), v2), 8u)),
             vandq_s8(vmovl_u16(v7), v2));
  v11 = *(a1 + 16);
  v32 = *a1;
  v33 = v11;
  do
  {
    v12 = 0;
    do
    {
      v19 = v32.n128_u32[(4 - v12) & 7];
      v20 = K[v12 + v3];
      v21 = v32.n128_u32[(5 - v12) & 7] & v19 | v32.n128_u32[(6 - v12) & 7] & ~v19;
      HIDWORD(v22) = v19;
      LODWORD(v22) = v19;
      v23 = (v22 >> 6) ^ __ROR4__(v19, 11) ^ __ROR4__(v19, 25);
      if ( v3 )
      {
        v14 = v12 + 1;
        v24 = v34[(v12 + 1) & 0xF];
        HIDWORD(v25) = v34[(v12 + 14) & 0xF];
        LODWORD(v25) = HIDWORD(v25);
        v26 = (v25 >> 19) ^ (HIDWORD(v25) >> 10);
        v28 = __PAIR64__(v24, __ROR4__(HIDWORD(v25), 17));
        v27 = v26 ^ v28;
        LODWORD(v28) = v24;
        v13 = v34[v12] + v34[(v12 + 9) & 0xF] + v27 + ((v28 >> 18) ^ (v24 >> 3) ^ __ROR4__(v24, 7));
      }
      else
      {
        v13 = *(v31 + v12);
        v14 = v12 + 1;
      }
      v34[v12] = v13;
      v15 = (7 - v12) & 7;
      v16 = v23 + v20 + v21 + v13 + v32.n128_u32[v15];
      v32.n128_u32[v15] = v16;
      v32.n128_u32[(3 - v12) & 7] += v16;
      v17 = v32.n128_u32[(1 - v12) & 7];
      HIDWORD(v18) = v32.n128_u32[-v12 & 7LL];
      LODWORD(v18) = HIDWORD(v18);
      v32.n128_u32[v15] += (v32.n128_u32[(2 - v12) & 7] & (v17 | HIDWORD(v18)) | v17 & HIDWORD(v18))
                         + ((v18 >> 2) ^ __ROR4__(HIDWORD(v18), 13) ^ __ROR4__(HIDWORD(v18), 22));
      v12 = v14;
    }
    while ( v14 != 16 );
    v3 += 16LL;
  }
  while ( v3 < 0x40 );
  v29 = *(a1 + 16);
  *a1 = vaddq_s32(*a1, v32);
  result = vaddq_s32(v29, v33);
  *(a1 + 16) = result;
  return result;
}
// E0A22C: using guessed type _DWORD K[64];
