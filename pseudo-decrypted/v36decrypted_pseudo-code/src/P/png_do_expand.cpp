//
// Group: png_do_expand
// Total functions: 1
//

//----- (0000000000AFF0F0) ----------------------------------------------------
void __fastcall _png_do_expand(png_row_infop_0 row_info, png_bytep row, png_const_color_16p trans_color)
{
  png_size_t width; // x8
  int v4; // w9
  int blue_low; // w9
  int green_low; // w10
  int red_low; // w11
  png_byte *v8; // x12
  png_byte *v9; // x14
  png_uint_32 v10; // w13
  char v11; // w15
  png_byte v12; // w15
  __int16 gray; // w9
  unsigned int bit_depth; // w11
  __int64 v15; // x10
  int v16; // w14
  png_byte *v17; // x11
  __int64 v18; // x13
  _BOOL4 v19; // w17
  int v20; // w14
  png_byte *v21; // x9
  int red_high; // w10
  int green_high; // w11
  int blue_high; // w12
  int red; // w13
  int green; // w14
  int blue; // w15
  png_byte *v28; // x16
  png_uint_32 v29; // w17
  char v30; // w1
  png_byte v31; // w1
  int v32; // w10
  unsigned __int64 v33; // x9
  png_size_t v34; // x8
  int v35; // w12
  png_byte *v36; // x13
  __int64 v37; // x15
  png_byte v38; // w17
  int v39; // w14
  png_byte *v40; // x11
  __int64 v41; // x13
  int v42; // w17
  bool v43; // zf
  int v44; // w14
  png_size_t v45; // x12
  png_bytep v46; // x11
  png_size_t v47; // x12
  char *v48; // x14
  char v49; // w13
  png_byte v50; // w13
  png_size_t rowbytes; // x10
  png_byte *v52; // x12
  png_byte *v53; // x10
  png_byte *v54; // x13
  int v55; // w12
  char v56; // w14
  png_byte v57; // w14
  int v58; // w10

  width = row_info->width;
  if ( !row_info->color_type )
  {
    if ( trans_color )
      gray = trans_color->gray;
    else
      gray = 0;
    bit_depth = row_info->bit_depth;
    v15 = (2 * width);
    if ( bit_depth > 7 )
    {
LABEL_63:
      if ( !trans_color )
        return;
      if ( bit_depth == 16 )
      {
        if ( width )
        {
          rowbytes = row_info->rowbytes;
          v52 = &row[rowbytes];
          v53 = &row[2 * rowbytes - 1];
          v54 = v52 - 1;
          v55 = width;
          do
          {
            if ( __PAIR64__(*v54, *(v54 - 1)) == __PAIR64__(gray, HIBYTE(gray)) )
              v56 = 0;
            else
              v56 = -1;
            *v53 = v56;
            *(v53 - 1) = v56;
            --v55;
            *(v53 - 2) = *v54;
            v57 = *(v54 - 1);
            v54 -= 2;
            *(v53 - 3) = v57;
            v53 -= 4;
          }
          while ( v55 );
        }
      }
      else if ( bit_depth == 8 && width )
      {
        v46 = row - 1;
        v47 = width;
        do
        {
          v48 = &v46[v15];
          v15 -= 2;
          if ( v46[v47] == gray )
            v49 = 0;
          else
            v49 = -1;
          *v48 = v49;
          v50 = v46[v47--];
          *(v48 - 1) = v50;
        }
        while ( v47 );
      }
      v58 = row_info->bit_depth;
      row_info->color_type = 4;
      row_info->pixel_depth = 2 * v58;
      v33 = (2 * v58);
      row_info->channels = 2;
      if ( ((2 * v58) & 0xFEu) >= 8 )
        goto LABEL_39;
      goto LABEL_80;
    }
    switch ( bit_depth )
    {
      case 1u:
        gray = 255 * (gray & 1);
        if ( width )
        {
          v35 = ~(width - 1) & 7;
          v36 = &row[(width - 1) >> 3];
          v37 = row_info->width;
          do
          {
            if ( ((1 << v35) & *v36) != 0 )
              v38 = -1;
            else
              v38 = 0;
            row[v37 - 1] = v38;
            if ( v35 == 7 )
              --v36;
            --v37;
            if ( v35 == 7 )
              v35 = 0;
            else
              ++v35;
          }
          while ( v37 );
          goto LABEL_60;
        }
        break;
      case 2u:
        gray = 85 * (gray & 3);
        if ( width )
        {
          v39 = ~(2 * width + 6) & 6;
          v40 = &row[(width - 1) >> 2];
          v41 = row_info->width;
          do
          {
            v42 = v39 + 2;
            v43 = v39 == 6;
            v44 = (*v40 >> v39) & 3;
            if ( v43 )
              --v40;
            row[--v41] = v44 & 3 | (4 * (v44 & 3)) & 0xF | (16 * (v44 & 3)) & 0x3F | ((v44 & 3) << 6);
            if ( v43 )
              v39 = 0;
            else
              v39 = v42;
          }
          while ( v41 );
          goto LABEL_60;
        }
        break;
      case 4u:
        gray = gray & 0xF | (16 * (gray & 0xF));
        if ( width )
        {
          v16 = 4 * (row_info->width & 1);
          v17 = &row[(width - 1) >> 1];
          v18 = row_info->width;
          do
          {
            v43 = v16 == 4;
            v19 = v16 != 4;
            v20 = (*v17 >> v16) & 0xF | (16 * ((*v17 >> v16) & 0xF));
            if ( v43 )
              --v17;
            row[--v18] = v20;
            v16 = 4 * v19;
          }
          while ( v18 );
          goto LABEL_60;
        }
        break;
      default:
LABEL_60:
        v45 = width;
LABEL_62:
        bit_depth = 8;
        row_info->bit_depth = 8;
        row_info->pixel_depth = 8;
        row_info->rowbytes = v45;
        goto LABEL_63;
    }
    v45 = 0;
    goto LABEL_62;
  }
  if ( trans_color && row_info->color_type == 2 )
  {
    v4 = row_info->bit_depth;
    if ( v4 == 16 )
    {
      if ( width )
      {
        v21 = &row[(8 * width) - 1];
        red_high = HIBYTE(trans_color->red);
        green_high = HIBYTE(trans_color->green);
        blue_high = HIBYTE(trans_color->blue);
        red = trans_color->red;
        green = trans_color->green;
        blue = trans_color->blue;
        v28 = &row[row_info->rowbytes - 3];
        v29 = row_info->width;
        do
        {
          if ( *(v28 - 3) == red_high
            && *(v28 - 2) == red
            && *(v28 - 1) == green_high
            && *v28 == green
            && v28[1] == blue_high
            && v28[2] == blue )
          {
            v30 = 0;
          }
          else
          {
            v30 = -1;
          }
          *v21 = v30;
          *(v21 - 1) = v30;
          --v29;
          *(v21 - 2) = v28[2];
          *(v21 - 3) = v28[1];
          *(v21 - 4) = *v28;
          *(v21 - 5) = *(v28 - 1);
          *(v21 - 6) = *(v28 - 2);
          v31 = *(v28 - 3);
          v28 -= 6;
          *(v21 - 7) = v31;
          v21 -= 8;
        }
        while ( v29 );
      }
    }
    else if ( v4 == 8 && width )
    {
      blue_low = LOBYTE(trans_color->blue);
      green_low = LOBYTE(trans_color->green);
      red_low = LOBYTE(trans_color->red);
      v8 = &row[(4 * width) - 1];
      v9 = &row[row_info->rowbytes - 1];
      v10 = row_info->width;
      do
      {
        if ( *(v9 - 2) == red_low && *(v9 - 1) == green_low && *v9 == blue_low )
          v11 = 0;
        else
          v11 = -1;
        *v8 = v11;
        --v10;
        *(v8 - 1) = *v9;
        *(v8 - 2) = *(v9 - 1);
        v12 = *(v9 - 2);
        v9 -= 3;
        *(v8 - 3) = v12;
        v8 -= 4;
      }
      while ( v10 );
    }
    v32 = row_info->bit_depth;
    row_info->color_type = 6;
    row_info->pixel_depth = 4 * v32;
    v33 = (4 * v32);
    row_info->channels = 4;
    if ( ((4 * v32) & 0xFCu) >= 8 )
    {
LABEL_39:
      v34 = (v33 >> 3) * width;
LABEL_81:
      row_info->rowbytes = v34;
      return;
    }
LABEL_80:
    v34 = (v33 * width + 7) >> 3;
    goto LABEL_81;
  }
}
