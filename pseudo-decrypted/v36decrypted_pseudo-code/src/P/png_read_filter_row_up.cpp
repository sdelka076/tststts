//
// Group: png_read_filter_row_up
// Total functions: 1
//

//----- (0000000000B07F9C) ----------------------------------------------------
void __fastcall _png_read_filter_row_up(png_row_infop_0 row_info, png_bytep row, png_const_bytep prev_row)
{
  png_size_t rowbytes; // x8
  unsigned __int64 v4; // x10
  png_const_bytep v5; // x9
  png_size_t v6; // x8
  char v7; // t1
  int8x16_t *v8; // x11
  png_const_bytep v9; // x12
  unsigned __int64 v10; // x13
  int8x16_t v11; // q2
  int8x16_t v12; // q3
  int8x16_t v13; // q1

  rowbytes = row_info->rowbytes;
  if ( rowbytes )
  {
    if ( rowbytes < 0x20 || &prev_row[rowbytes] > row && &row[rowbytes] > prev_row )
    {
      v4 = 0;
      v5 = prev_row;
LABEL_6:
      v6 = rowbytes - v4;
      do
      {
        v7 = *v5++;
        --v6;
        *row++ += v7;
      }
      while ( v6 );
      return;
    }
    v4 = rowbytes & 0xFFFFFFFFFFFFFFE0LL;
    v8 = (row + 16);
    v5 = &prev_row[rowbytes & 0xFFFFFFFFFFFFFFE0LL];
    row += rowbytes & 0xFFFFFFFFFFFFFFE0LL;
    v9 = prev_row + 16;
    v10 = rowbytes & 0xFFFFFFFFFFFFFFE0LL;
    do
    {
      v11 = *(v9 - 1);
      v12 = *v9;
      v10 -= 32LL;
      v9 += 32;
      v13 = vaddq_s8(v12, *v8);
      v8[-1] = vaddq_s8(v11, v8[-1]);
      *v8 = v13;
      v8 += 2;
    }
    while ( v10 );
    if ( rowbytes != v4 )
      goto LABEL_6;
  }
}
