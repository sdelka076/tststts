//
// Group: png_do_strip_channel
// Total functions: 2
//

//----- (00000000001807F0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_do_strip_channel(png_row_infop_0 row_info, png_bytep row, int at_start)
{
  _png_do_strip_channel(row_info, row, at_start);
}

//----- (0000000000AEE654) ----------------------------------------------------
void __fastcall _png_do_strip_channel(png_row_infop_0 row_info, png_bytep row, int at_start)
{
  int channels; // w8
  signed __int64 rowbytes; // x10
  png_byte *v5; // x9
  int bit_depth; // w8
  png_bytep v7; // x10
  png_bytep v8; // x8
  png_byte v9; // t1
  png_byte v10; // w9
  int v11; // w8
  __int64 v12; // x11
  png_byte *v13; // x10
  png_byte v14; // w12
  int v15; // w11
  png_byte v16; // w9
  png_bytep v17; // x10
  png_byte v18; // w12
  int v19; // w11
  __int64 v20; // x11
  png_byte *v21; // x10
  png_byte v22; // w12
  int color_type; // w10
  int v24; // w10

  channels = row_info->channels;
  rowbytes = row_info->rowbytes;
  v5 = &row[rowbytes];
  if ( channels != 4 )
  {
    if ( channels != 2 )
      return;
    bit_depth = row_info->bit_depth;
    if ( bit_depth == 16 )
    {
      v17 = row + 2;
      if ( at_start )
        v8 = row;
      else
        v8 = row + 2;
      if ( !at_start )
        v17 = row + 4;
      if ( v17 >= v5 )
      {
        v10 = 16;
      }
      else
      {
        do
        {
          *v8 = *v17;
          v18 = v17[1];
          v19 = v8 + 2;
          v17 += 4;
          v8[1] = v18;
          v8 += 2;
        }
        while ( v17 < v5 );
        v10 = 16;
        LODWORD(v8) = v19;
      }
    }
    else
    {
      if ( bit_depth != 8 )
        return;
      v7 = row + 2;
      if ( at_start )
      {
        v7 = row + 1;
        v8 = row;
      }
      else
      {
        v8 = row + 1;
      }
      for ( ; v7 < v5; ++v8 )
      {
        v9 = *v7;
        v7 += 2;
        *v8 = v9;
      }
      v10 = 8;
    }
    color_type = row_info->color_type;
    row_info->pixel_depth = v10;
    row_info->channels = 1;
    if ( color_type == 4 )
      row_info->color_type = 0;
    goto LABEL_42;
  }
  v11 = row_info->bit_depth;
  if ( v11 == 16 )
  {
    v20 = 2;
    v8 = row + 6;
    if ( at_start )
      v8 = row;
    else
      v20 = 8;
    if ( v20 < rowbytes )
    {
      v21 = &row[v20];
      do
      {
        *v8 = *v21;
        v8[1] = v21[1];
        v8[2] = v21[2];
        v8[3] = v21[3];
        v8[4] = v21[4];
        v22 = v21[5];
        v15 = v8 + 6;
        v21 += 8;
        v8[5] = v22;
        v8 += 6;
      }
      while ( v21 < v5 );
      v16 = 48;
      goto LABEL_34;
    }
    v16 = 48;
  }
  else
  {
    if ( v11 != 8 )
      return;
    v12 = 4;
    v8 = row + 3;
    if ( at_start )
    {
      v12 = 1;
      v8 = row;
    }
    if ( v12 < rowbytes )
    {
      v13 = &row[v12];
      do
      {
        *v8 = *v13;
        v8[1] = v13[1];
        v14 = v13[2];
        v15 = v8 + 3;
        v13 += 4;
        v8[2] = v14;
        v8 += 3;
      }
      while ( v13 < v5 );
      v16 = 24;
LABEL_34:
      LODWORD(v8) = v15;
      goto LABEL_40;
    }
    v16 = 24;
  }
LABEL_40:
  v24 = row_info->color_type;
  row_info->pixel_depth = v16;
  row_info->channels = 3;
  if ( v24 == 6 )
    row_info->color_type = 2;
LABEL_42:
  row_info->rowbytes = (v8 - row);
}
