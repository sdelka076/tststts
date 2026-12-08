//
// Group: png_read_filter_row_avg3_neon
// Total functions: 1
//

//----- (0000000000B08658) ----------------------------------------------------
void __fastcall _png_read_filter_row_avg3_neon(png_row_infop row_info, png_bytep row, png_const_bytep prev_row)
{
  signed __int64 rowbytes; // x8
  int8x16_t v4; // q0
  png_byte *v5; // x8
  uint8x8_t v6; // d2
  png_bytep v7; // x9
  int8x8_t v8; // d1
  int8x16_t v9; // t1
  int8x16_t v10; // q3
  int8x8_t v11; // d5
  int8x8_t v12; // d6
  uint8x8_t v13; // d7
  uint8x8_t v14; // d2
  uint8x8_t v15; // d16
  uint8x8_t v16; // d1
  int8x16_t v17; // t1
  uint8x8_t v18; // d2

  rowbytes = row_info->rowbytes;
  if ( rowbytes >= 1 )
  {
    v4 = *row;
    v5 = &row[rowbytes];
    v6.n64_u64[0] = 0;
    v7 = row;
    v8.n64_u64[0] = vextq_s8(v4, v4, 8u).n128_u64[0];
    do
    {
      v9 = *prev_row;
      prev_row += 12;
      v10 = v9;
      v11.n64_u64[0] = vext_s8(v4.n128_u64[0], v8, 6u).n64_u64[0];
      v12.n64_u64[0] = vext_s8(v8, v8, 1u).n64_u64[0];
      v13.n64_u64[0] = vextq_s8(v10, v10, 3u).n128_u64[0];
      v14.n64_u64[0] = vadd_s8(vhadd_u8(v6, v9.n128_u64[0]), v4.n128_u64[0]).n64_u64[0];
      v15.n64_u64[0] = vextq_s8(v10, v10, 6u).n128_u64[0];
      v10.n128_u64[0] = vextq_s8(v9, vextq_s8(v10, v10, 8u), 9u).n128_u64[0];
      v16.n64_u64[0] = vadd_s8(vhadd_u8(v14, v13), vext_s8(v4.n128_u64[0], v8, 3u)).n64_u64[0];
      v17 = *(v7 + 12);
      v7 += 12;
      v4 = v17;
      *row = v14.n64_u32[0];
      v18.n64_u64[0] = vadd_s8(vhadd_u8(v16, v15), v11).n64_u64[0];
      *(row + 3) = v16.n64_u32[0];
      *(row + 6) = v18.n64_u32[0];
      v6.n64_u64[0] = vadd_s8(vhadd_u8(v18, v10.n128_u64[0]), v12).n64_u64[0];
      v8.n64_u64[0] = vextq_s8(v4, v4, 8u).n128_u64[0];
      *(row + 9) = v6.n64_u32[0];
      row = v7;
    }
    while ( v7 < v5 );
  }
}
