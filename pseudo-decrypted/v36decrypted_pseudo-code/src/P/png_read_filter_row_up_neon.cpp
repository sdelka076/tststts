//
// Group: png_read_filter_row_up_neon
// Total functions: 1
//

//----- (0000000000B08590) ----------------------------------------------------
void __fastcall _png_read_filter_row_up_neon(png_row_infop row_info, png_bytep row, png_const_bytep prev_row)
{
  signed __int64 rowbytes; // x8
  png_byte *v4; // x8
  int8x16_t v5; // t1

  rowbytes = row_info->rowbytes;
  if ( rowbytes >= 1 )
  {
    v4 = &row[rowbytes];
    do
    {
      v5 = *prev_row;
      prev_row += 16;
      *row = vaddq_s8(v5, *row);
      row += 16;
    }
    while ( row < v4 );
  }
}
