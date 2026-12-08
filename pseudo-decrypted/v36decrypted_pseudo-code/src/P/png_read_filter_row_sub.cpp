//
// Group: png_read_filter_row_sub
// Total functions: 1
//

//----- (0000000000B07EF8) ----------------------------------------------------
void __fastcall _png_read_filter_row_sub(png_row_infop_0 row_info, png_bytep row, png_const_bytep prev_row)
{
  png_size_t rowbytes; // x9
  unsigned __int64 v4; // x10
  unsigned __int64 v5; // x11
  png_byte *v6; // x8
  unsigned __int64 v7; // x12
  unsigned __int64 v8; // x14
  int8x16_t *v9; // x15
  int8x16_t v10; // q0
  int8x16_t v11; // q1
  int8x16_t v12; // q1
  __int64 v13; // x10
  png_size_t v14; // x9

  rowbytes = row_info->rowbytes;
  v4 = (row_info->pixel_depth + 7) >> 3;
  v5 = rowbytes - v4;
  if ( rowbytes > v4 )
  {
    v6 = &row[v4];
    if ( v5 < 0x20 )
    {
      v7 = (row_info->pixel_depth + 7) >> 3;
LABEL_9:
      v13 = -v4;
      v14 = rowbytes - v7;
      do
      {
        --v14;
        *v6 += v6[v13];
        ++v6;
      }
      while ( v14 );
      return;
    }
    if ( v6 < &row[v5] )
    {
      v7 = (row_info->pixel_depth + 7) >> 3;
      if ( &row[rowbytes] > row )
        goto LABEL_9;
    }
    v6 += v5 & 0xFFFFFFFFFFFFFFE0LL;
    v7 = v4 + (v5 & 0xFFFFFFFFFFFFFFE0LL);
    v8 = v5 & 0xFFFFFFFFFFFFFFE0LL;
    do
    {
      v9 = &row[v4];
      v10 = *row;
      v11 = *(row + 1);
      row += 32;
      v8 -= 32LL;
      v12 = vaddq_s8(v11, v9[1]);
      *v9 = vaddq_s8(v10, *v9);
      v9[1] = v12;
    }
    while ( v8 );
    if ( v5 != (v5 & 0xFFFFFFFFFFFFFFE0LL) )
      goto LABEL_9;
  }
}
