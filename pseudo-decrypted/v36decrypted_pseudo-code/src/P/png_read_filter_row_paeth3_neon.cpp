//
// Group: png_read_filter_row_paeth3_neon
// Total functions: 1
//

//----- (0000000000B08730) ----------------------------------------------------
void __fastcall _png_read_filter_row_paeth3_neon(png_row_infop row_info, png_bytep row, png_const_bytep prev_row)
{
  signed __int64 rowbytes; // x8
  int8x16_t v4; // q1
  png_byte *v5; // x8
  int8x8_t v6; // d0
  int8x8_t v7; // d3
  int8x8_t v8; // d2
  png_bytep v9; // x9
  int8x16_t v10; // t1
  int8x16_t v11; // q4
  uint16x8_t v12; // q6
  int8x8_t v13; // d19
  int8x8_t v14; // d7
  int8x8_t v15; // d5
  int8x8_t v16; // d17
  uint16x8_t v17; // q1
  int8x8_t v18; // d18
  int8x8_t v19; // d16
  int8x8_t v20; // d5
  uint16x8_t v21; // q2
  int8x8_t v22; // d3
  int8x16_t v23; // t1
  uint16x8_t v24; // q4

  rowbytes = row_info->rowbytes;
  if ( rowbytes >= 1 )
  {
    v4 = *row;
    v5 = &row[rowbytes];
    v6.n64_u64[0] = 0;
    v7.n64_u64[0] = 0;
    v8.n64_u64[0] = vextq_s8(v4, v4, 8u).n128_u64[0];
    v9 = row;
    do
    {
      v10 = *prev_row;
      prev_row += 12;
      v11 = v10;
      v12 = vabdq_u16(vaddl_u8(v10.n128_u64[0], v7), vshll_n_u8(v6, 1u));
      v13.n64_u64[0] = vextq_s8(v11, v11, 3u).n128_u64[0];
      v14.n64_u64[0] = vadd_s8(
                         vbsl_s8(
                           vorr_s8(
                             vmovn_s16(vcgtq_u16(vabdl_u8(v10.n128_u64[0], v6), v12)),
                             vcgt_u8(vabd_u8(v10.n128_u64[0], v6), vabd_u8(v7, v6))),
                           vbsl_s8(vmovn_s16(vcgtq_u16(vabdl_u8(v7, v6), v12)), v6, v10.n128_u64[0]),
                           v7),
                         v4.n128_u64[0]).n64_u64[0];
      v15.n64_u64[0] = vext_s8(v4.n128_u64[0], v8, 3u).n64_u64[0];
      v16.n64_u64[0] = vext_s8(v4.n128_u64[0], v8, 6u).n64_u64[0];
      v17 = vabdq_u16(vaddl_u8(v14, v13), vshll_n_u8(v10.n128_u64[0], 1u));
      v18.n64_u64[0] = vext_s8(v8, v8, 1u).n64_u64[0];
      v6.n64_u64[0] = vextq_s8(v10, vextq_s8(v11, v11, 8u), 9u).n128_u64[0];
      v19.n64_u64[0] = vextq_s8(v11, v11, 6u).n128_u64[0];
      v20.n64_u64[0] = vadd_s8(
                         vbsl_s8(
                           vorr_s8(
                             vmovn_s16(vcgtq_u16(vabdl_u8(v13, v10.n128_u64[0]), v17)),
                             vcgt_u8(vabd_u8(v13, v10.n128_u64[0]), vabd_u8(v14, v10.n128_u64[0]))),
                           vbsl_s8(vmovn_s16(vcgtq_u16(vabdl_u8(v14, v10.n128_u64[0]), v17)), v10.n128_u64[0], v13),
                           v14),
                         v15).n64_u64[0];
      v21 = vabdq_u16(vaddl_u8(v20, v19), vshll_n_u8(v13, 1u));
      v22.n64_u64[0] = vadd_s8(
                         vbsl_s8(
                           vorr_s8(
                             vmovn_s16(vcgtq_u16(vabdl_u8(v19, v13), v21)),
                             vcgt_u8(vabd_u8(v19, v13), vabd_u8(v20, v13))),
                           vbsl_s8(vmovn_s16(vcgtq_u16(vabdl_u8(v20, v13), v21)), v13, v19),
                           v20),
                         v16).n64_u64[0];
      v23 = *(v9 + 12);
      v9 += 12;
      v4 = v23;
      *row = v14.n64_u32[0];
      *(row + 3) = v20.n64_u32[0];
      v24 = vabdq_u16(vaddl_u8(v22, v6), vshll_n_u8(v19, 1u));
      *(row + 6) = v22.n64_u32[0];
      v7.n64_u64[0] = vadd_s8(
                        vbsl_s8(
                          vorr_s8(
                            vmovn_s16(vcgtq_u16(vabdl_u8(v6, v19), v24)),
                            vcgt_u8(vabd_u8(v6, v19), vabd_u8(v22, v19))),
                          vbsl_s8(vmovn_s16(vcgtq_u16(vabdl_u8(v22, v19), v24)), v19, v6),
                          v22),
                        v18).n64_u64[0];
      v8.n64_u64[0] = vextq_s8(v4, v4, 8u).n128_u64[0];
      *(row + 9) = v7.n64_u32[0];
      row = v9;
    }
    while ( v9 < v5 );
  }
}
