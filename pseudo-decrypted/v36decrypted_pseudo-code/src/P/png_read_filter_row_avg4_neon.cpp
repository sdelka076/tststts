//
// Group: png_read_filter_row_avg4_neon
// Total functions: 1
//

//----- (0000000000B086E0) ----------------------------------------------------
void __fastcall _png_read_filter_row_avg4_neon(png_row_infop row_info, png_bytep row, png_const_bytep prev_row)
{
  signed __int64 rowbytes; // x8
  png_byte *v4; // x8
  uint8x8_t v5; // d3
  uint8x8_t v6; // d0
  uint8x8_t v7; // d1
  uint8x8_t v8; // d2
  float32x2x4_t v9; // 0:d4.8,8:d5.8,16:d6.8,24:d7.8
  float32x2x4_t v10; // 0:d16.8,8:d17.8,16:d18.8,24:d19.8

  rowbytes = row_info->rowbytes;
  if ( rowbytes >= 1 )
  {
    v4 = &row[rowbytes];
    v5.n64_u64[0] = 0;
    do
    {
      v9 = vld4_f32(prev_row);
      v10 = vld4_f32(row);
      prev_row += 16;
      v6.n64_u64[0] = vadd_s8(vhadd_u8(v5, v9.val[0]), v10.val[0]).n64_u64[0];
      v7.n64_u64[0] = vadd_s8(vhadd_u8(v6, v9.val[1]), v10.val[1]).n64_u64[0];
      v8.n64_u64[0] = vadd_s8(vhadd_u8(v7, v9.val[2]), v10.val[2]).n64_u64[0];
      v5.n64_u64[0] = vadd_s8(vhadd_u8(v8, v9.val[3]), v10.val[3]).n64_u64[0];
      *row = v6.n64_u32[0];
      *(row + 1) = v7.n64_u32[0];
      *(row + 2) = v8.n64_u32[0];
      *(row + 3) = v5.n64_u32[0];
      row += 16;
    }
    while ( row < v4 );
  }
}
