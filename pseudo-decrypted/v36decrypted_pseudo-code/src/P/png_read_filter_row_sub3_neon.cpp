//
// Group: png_read_filter_row_sub3_neon
// Total functions: 1
//

//----- (0000000000B085BC) ----------------------------------------------------
void __fastcall _png_read_filter_row_sub3_neon(png_row_infop row_info, png_bytep row, png_const_bytep prev_row)
{
  signed __int64 rowbytes; // x8
  int8x16_t v4; // q0
  png_byte *v5; // x8
  int8x8_t v6; // d2
  png_bytep v7; // x9
  int8x8_t v8; // d1
  int8x8_t v9; // d3
  int8x8_t v10; // d2
  int8x8_t v11; // d4
  int8x16_t v12; // t1
  int8x8_t v13; // d3
  int8x8_t v14; // d4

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
      v9.n64_u64[0] = vext_s8(v4.n128_u64[0], v8, 3u).n64_u64[0];
      v10.n64_u64[0] = vadd_s8(v4.n128_u64[0], v6).n64_u64[0];
      v11.n64_u64[0] = vext_s8(v4.n128_u64[0], v8, 6u).n64_u64[0];
      v12 = *(v7 + 12);
      v7 += 12;
      v4 = v12;
      v13.n64_u64[0] = vadd_s8(v9, v10).n64_u64[0];
      v14.n64_u64[0] = vadd_s8(v13, v11).n64_u64[0];
      *row = v10.n64_u32[0];
      v6.n64_u64[0] = vadd_s8(v14, vext_s8(v8, v8, 1u)).n64_u64[0];
      *(row + 3) = v13.n64_u32[0];
      *(row + 6) = v14.n64_u32[0];
      v8.n64_u64[0] = vextq_s8(v4, v4, 8u).n128_u64[0];
      *(row + 9) = v6.n64_u32[0];
      row = v7;
    }
    while ( v7 < v5 );
  }
}
