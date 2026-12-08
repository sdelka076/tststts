//
// Group: png_do_invert
// Total functions: 2
//

//----- (000000000017F570) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_do_invert(png_row_infop_0 row_info, png_bytep row)
{
  _png_do_invert(row_info, row);
}

//----- (0000000000AEE44C) ----------------------------------------------------
void __fastcall _png_do_invert(png_row_infop_0 row_info, png_bytep row)
{
  png_size_t v2; // x9
  unsigned __int64 v3; // x10
  png_bytep v4; // x8
  int bit_depth; // w8
  png_size_t v6; // x8
  png_size_t j; // x9
  png_size_t rowbytes; // x8
  png_size_t i; // x9
  png_byte *v10; // x10
  png_byte v11; // w11
  png_byte v12; // w12
  int8x16_t *v13; // x11
  unsigned __int64 v14; // x12
  int8x16_t v15; // q1
  png_size_t v16; // x9

  if ( row_info->color_type == 4 )
  {
    bit_depth = row_info->bit_depth;
    if ( bit_depth == 16 )
    {
      rowbytes = row_info->rowbytes;
      if ( rowbytes )
      {
        for ( i = 0; i < rowbytes; i += 4LL )
        {
          v10 = &row[i];
          v11 = row[i];
          v12 = row[i + 1];
          *v10 = ~v11;
          v10[1] = ~v12;
        }
      }
    }
    else if ( bit_depth == 8 )
    {
      v6 = row_info->rowbytes;
      if ( v6 )
      {
        for ( j = 0; j < v6; j += 2LL )
          row[j] = ~row[j];
      }
    }
  }
  else if ( !row_info->color_type )
  {
    v2 = row_info->rowbytes;
    if ( v2 )
    {
      if ( v2 < 0x20 )
      {
        v3 = 0;
        v4 = row;
LABEL_19:
        v16 = v2 - v3;
        do
        {
          --v16;
          *v4 = ~*v4;
          ++v4;
        }
        while ( v16 );
        return;
      }
      v3 = v2 & 0xFFFFFFFFFFFFFFE0LL;
      v4 = &row[v2 & 0xFFFFFFFFFFFFFFE0LL];
      v13 = (row + 16);
      v14 = v2 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v14 -= 32LL;
        v15 = vmvnq_s8(*v13);
        v13[-1] = vmvnq_s8(v13[-1]);
        *v13 = v15;
        v13 += 2;
      }
      while ( v14 );
      if ( v2 != v3 )
        goto LABEL_19;
    }
  }
}
