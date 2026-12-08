//
// Group: png_read_filter_row_paeth4_neon
// Total functions: 1
//

//----- (0000000000B0889C) ----------------------------------------------------
void __fastcall _png_read_filter_row_paeth4_neon(png_row_infop row_info, png_bytep row, png_const_bytep prev_row)
{
  signed __int64 rowbytes; // x8
  png_byte *v4; // x8
  int8x8_t v5; // d20
  int8x8_t v6; // d3
  uint16x8_t v7; // q21
  int8x8_t v8; // d0
  uint16x8_t v9; // q22
  int8x8_t v10; // d1
  uint16x8_t v11; // q20
  int8x8_t v12; // d2
  uint16x8_t v13; // q20
  float32x2x4_t v14; // 0:d4.8,8:d5.8,16:d6.8,24:d7.8
  float32x2x4_t v15; // 0:d16.8,8:d17.8,16:d18.8,24:d19.8

  rowbytes = row_info->rowbytes;
  if ( rowbytes >= 1 )
  {
    v4 = &row[rowbytes];
    v5.n64_u64[0] = 0;
    v6.n64_u64[0] = 0;
    do
    {
      v14 = vld4_f32(prev_row);
      v15 = vld4_f32(row);
      v7 = vabdq_u16(vaddl_u8(v14.val[0], v6), vshll_n_u8(v5, 1u));
      v8.n64_u64[0] = vadd_s8(
                        vbsl_s8(
                          vorr_s8(
                            vmovn_s16(vcgtq_u16(vabdl_u8(v14.val[0], v5), v7)),
                            vcgt_u8(vabd_u8(v14.val[0], v5), vabd_u8(v6, v5))),
                          vbsl_s8(vmovn_s16(vcgtq_u16(vabdl_u8(v6, v5), v7)), v5, v14.val[0]),
                          v6),
                        v15.val[0]).n64_u64[0];
      v9 = vabdq_u16(vaddl_u8(v8, v14.val[1]), vshll_n_u8(v14.val[0], 1u));
      v10.n64_u64[0] = vadd_s8(
                         vbsl_s8(
                           vorr_s8(
                             vmovn_s16(vcgtq_u16(vabdl_u8(v14.val[1], v14.val[0]), v9)),
                             vcgt_u8(vabd_u8(v14.val[1], v14.val[0]), vabd_u8(v8, v14.val[0]))),
                           vbsl_s8(vmovn_s16(vcgtq_u16(vabdl_u8(v8, v14.val[0]), v9)), v14.val[0], v14.val[1]),
                           v8),
                         v15.val[1]).n64_u64[0];
      v11 = vabdq_u16(vaddl_u8(v10, v14.val[2]), vshll_n_u8(v14.val[1], 1u));
      v12.n64_u64[0] = vadd_s8(
                         vbsl_s8(
                           vorr_s8(
                             vmovn_s16(vcgtq_u16(vabdl_u8(v14.val[2], v14.val[1]), v11)),
                             vcgt_u8(vabd_u8(v14.val[2], v14.val[1]), vabd_u8(v10, v14.val[1]))),
                           vbsl_s8(vmovn_s16(vcgtq_u16(vabdl_u8(v10, v14.val[1]), v11)), v14.val[1], v14.val[2]),
                           v10),
                         v15.val[2]).n64_u64[0];
      v13 = vabdq_u16(vaddl_u8(v12, v14.val[3]), vshll_n_u8(v14.val[2], 1u));
      v6.n64_u64[0] = vadd_s8(
                        vbsl_s8(
                          vorr_s8(
                            vmovn_s16(vcgtq_u16(vabdl_u8(v14.val[3], v14.val[2]), v13)),
                            vcgt_u8(vabd_u8(v14.val[3], v14.val[2]), vabd_u8(v12, v14.val[2]))),
                          vbsl_s8(vmovn_s16(vcgtq_u16(vabdl_u8(v12, v14.val[2]), v13)), v14.val[2], v14.val[3]),
                          v12),
                        v15.val[3]).n64_u64[0];
      *row = v8.n64_u32[0];
      *(row + 1) = v10.n64_u32[0];
      *(row + 2) = v12.n64_u32[0];
      *(row + 3) = v6.n64_u32[0];
      row += 16;
      prev_row += 16;
      v5.n64_u64[0] = v14.val[3];
    }
    while ( row < v4 );
  }
}
