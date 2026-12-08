//
// Group: png_read_filter_row_paeth_1byte_pixel
// Total functions: 1
//

//----- (0000000000B081E0) ----------------------------------------------------
void __fastcall _png_read_filter_row_paeth_1byte_pixel(
        png_row_infop_0 row_info,
        png_bytep row,
        png_const_bytep prev_row)
{
  int v3; // w9
  signed __int64 rowbytes; // x8
  png_byte v5; // w12
  png_byte *v6; // x8
  png_bytep v7; // x10
  png_const_bytep v8; // x11
  int v9; // w13
  int v10; // t1
  int v11; // w14
  int v12; // w15
  int v13; // w16
  int v14; // w17
  int v15; // w14
  png_byte v16; // w15

  v3 = *prev_row;
  rowbytes = row_info->rowbytes;
  v5 = *row + v3;
  *row = v5;
  if ( rowbytes >= 2 )
  {
    v6 = &row[rowbytes];
    v7 = row + 1;
    v8 = prev_row + 1;
    do
    {
      v10 = *v8++;
      v9 = v10;
      v11 = v5 - v3;
      v12 = v10 - v3;
      if ( v10 - v3 >= 0 )
        v13 = v12;
      else
        v13 = -v12;
      if ( v11 >= 0 )
        v14 = v5 - v3;
      else
        v14 = v3 - v5;
      v15 = v12 + v11;
      v16 = *v7;
      if ( v15 < 0 )
        v15 = -v15;
      if ( v14 < v13 )
      {
        v13 = v14;
        v5 = v9;
      }
      if ( v15 >= v13 )
        LOBYTE(v3) = v5;
      v5 = v3 + v16;
      *v7++ = v3 + v16;
      v3 = v9;
    }
    while ( v7 < v6 );
  }
}
