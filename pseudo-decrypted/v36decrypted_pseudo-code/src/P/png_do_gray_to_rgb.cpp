//
// Group: png_do_gray_to_rgb
// Total functions: 1
//

//----- (0000000000AFF534) ----------------------------------------------------
void __fastcall _png_do_gray_to_rgb(png_row_infop_0 row_info, png_bytep row)
{
  unsigned int bit_depth; // w10
  int color_type; // w11
  __int64 width; // x8
  png_uint_32 v5; // w9
  png_byte *v6; // x10
  png_byte *v7; // x11
  png_byte v8; // w12
  png_bytep v9; // x9
  __int64 v10; // x10
  __int64 v11; // x11
  png_byte *v12; // x13
  png_byte v13; // w12
  png_byte *v14; // x10
  png_byte *v15; // x11
  png_byte v16; // w12
  png_byte *v17; // x10
  png_byte *v18; // x11
  png_byte v19; // w12
  png_byte v20; // w11
  png_byte v21; // w9
  png_byte v22; // w10
  png_byte v23; // w9
  png_size_t v24; // x8

  bit_depth = row_info->bit_depth;
  if ( bit_depth < 8 )
    return;
  color_type = row_info->color_type;
  if ( (color_type & 2) != 0 )
    return;
  width = row_info->width;
  v5 = row_info->width;
  if ( row_info->color_type )
  {
    if ( color_type != 4 )
      goto LABEL_24;
    if ( bit_depth == 8 )
    {
      if ( v5 )
      {
        v6 = &row[2 * width - 1];
        v7 = &v6[2 * width];
        do
        {
          --v5;
          *v7 = *v6;
          *(v7 - 1) = *(v6 - 1);
          *(v7 - 2) = *(v6 - 1);
          v8 = *(v6 - 1);
          v6 -= 2;
          *(v7 - 3) = v8;
          v7 -= 4;
        }
        while ( v5 );
        goto LABEL_24;
      }
LABEL_23:
      width = 0;
      goto LABEL_24;
    }
    if ( !v5 )
      goto LABEL_23;
    v14 = &row[4 * width - 1];
    v15 = &v14[4 * width];
    do
    {
      --v5;
      *v15 = *v14;
      *(v15 - 1) = *(v14 - 1);
      *(v15 - 2) = *(v14 - 2);
      *(v15 - 3) = *(v14 - 3);
      *(v15 - 4) = *(v14 - 2);
      *(v15 - 5) = *(v14 - 3);
      *(v15 - 6) = *(v14 - 2);
      v16 = *(v14 - 3);
      v14 -= 4;
      *(v15 - 7) = v16;
      v15 -= 8;
    }
    while ( v5 );
  }
  else if ( bit_depth == 8 )
  {
    if ( !v5 )
      goto LABEL_23;
    v9 = row - 1;
    v10 = 3 * width;
    v11 = row_info->width;
    do
    {
      v12 = &v9[v10];
      v10 -= 3;
      *v12 = v9[v11];
      *(v12 - 1) = v9[v11];
      v13 = v9[v11--];
      *(v12 - 2) = v13;
    }
    while ( v11 );
  }
  else
  {
    if ( !v5 )
      goto LABEL_23;
    v17 = &row[2 * width - 1];
    v18 = &v17[4 * width];
    do
    {
      --v5;
      *v18 = *v17;
      *(v18 - 1) = *(v17 - 1);
      *(v18 - 2) = *v17;
      *(v18 - 3) = *(v17 - 1);
      *(v18 - 4) = *v17;
      v19 = *(v17 - 1);
      v17 -= 2;
      *(v18 - 5) = v19;
      v18 -= 6;
    }
    while ( v5 );
  }
LABEL_24:
  v20 = row_info->bit_depth;
  v21 = row_info->channels + 2;
  v22 = row_info->color_type | 2;
  row_info->channels = v21;
  v23 = v20 * v21;
  row_info->color_type = v22;
  row_info->pixel_depth = v23;
  if ( v23 < 8u )
    v24 = (width * v23 + 7) >> 3;
  else
    v24 = (v23 >> 3) * width;
  row_info->rowbytes = v24;
}
