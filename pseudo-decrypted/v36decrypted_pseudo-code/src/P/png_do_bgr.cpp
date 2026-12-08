//
// Group: png_do_bgr
// Total functions: 2
//

//----- (0000000000181D80) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_do_bgr(png_row_infop_0 row_info, png_bytep row)
{
  _png_do_bgr(row_info, row);
}

//----- (0000000000AEE838) ----------------------------------------------------
void __fastcall _png_do_bgr(png_row_infop_0 row_info, png_bytep row)
{
  int color_type; // w9
  int bit_depth; // w10
  png_uint_32 width; // w8
  unsigned __int64 v5; // x11
  __int64 v6; // x10
  png_bytep v7; // x9
  __int16 v8; // w10
  unsigned __int64 v9; // x11
  __int64 v10; // x10
  png_bytep v11; // x9
  __int16 v12; // w10
  png_bytep v13; // x12
  __int64 v14; // x13
  png_byte v15; // w14
  png_byte v16; // w16
  png_byte v17; // w17
  int v18; // w8
  png_byte v19; // w11
  png_bytep v20; // x12
  __int64 v21; // x13
  png_byte v22; // w14
  png_byte v23; // w16
  png_byte v24; // w17
  int v25; // w8
  png_byte v26; // w11

  color_type = row_info->color_type;
  if ( (color_type & 2) != 0 )
  {
    bit_depth = row_info->bit_depth;
    width = row_info->width;
    if ( bit_depth == 16 )
    {
      if ( color_type == 2 )
      {
        for ( ; width; row += 6 )
        {
          v12 = *row;
          --width;
          *row = *(row + 2);
          *(row + 2) = v12;
        }
      }
      else if ( color_type == 6 && width )
      {
        do
        {
          v8 = *row;
          --width;
          *row = *(row + 2);
          *(row + 2) = v8;
          row += 8;
        }
        while ( width );
      }
    }
    else
    {
      if ( bit_depth != 8 )
        return;
      if ( color_type == 2 )
      {
        if ( !width )
          return;
        v9 = width - 1 + 1LL;
        if ( v9 >= 2 )
        {
          v10 = v9 & 0x1FFFFFFFELL;
          v11 = &row[3 * (v9 & 0x1FFFFFFFELL)];
          v20 = row + 2;
          v21 = v9 & 0x1FFFFFFFELL;
          do
          {
            v22 = *(v20 - 2);
            v23 = v20[3];
            v24 = v20[1];
            v21 -= 2;
            *(v20 - 2) = *v20;
            v20[1] = v23;
            *v20 = v22;
            v20[3] = v24;
            v20 += 6;
          }
          while ( v21 );
          if ( v9 == v10 )
            return;
        }
        else
        {
          LODWORD(v10) = 0;
          v11 = row;
        }
        v25 = width - v10;
        do
        {
          v26 = *v11;
          --v25;
          *v11 = v11[2];
          v11[2] = v26;
          v11 += 3;
        }
        while ( v25 );
        return;
      }
      if ( color_type == 6 && width )
      {
        v5 = width - 1 + 1LL;
        if ( v5 <= 2 )
        {
          LODWORD(v6) = 0;
          v7 = row;
LABEL_23:
          v18 = width - v6;
          do
          {
            v19 = *v7;
            --v18;
            *v7 = v7[2];
            v7[2] = v19;
            v7 += 4;
          }
          while ( v18 );
          return;
        }
        v6 = v5 & 0x1FFFFFFFELL;
        v7 = &row[4 * (v5 & 0x1FFFFFFFELL)];
        v13 = row + 4;
        v14 = v5 & 0x1FFFFFFFELL;
        do
        {
          v15 = *(v13 - 4);
          v16 = v13[2];
          v17 = *v13;
          v14 -= 2;
          *(v13 - 4) = *(v13 - 2);
          *v13 = v16;
          *(v13 - 2) = v15;
          v13[2] = v17;
          v13 += 8;
        }
        while ( v14 );
        if ( v5 != v6 )
          goto LABEL_23;
      }
    }
  }
}
