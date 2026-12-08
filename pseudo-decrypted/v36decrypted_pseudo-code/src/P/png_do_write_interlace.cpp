//
// Group: png_do_write_interlace
// Total functions: 2
//

//----- (0000000000181790) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_do_write_interlace(png_row_infop_0 row_info, png_bytep row, int pass)
{
  _png_do_write_interlace(row_info, row, pass);
}

//----- (0000000000AF2590) ----------------------------------------------------
void __fastcall _png_do_write_interlace(png_row_infop_0 row_info, png_bytep row, int pass)
{
  unsigned __int64 pixel_depth; // x8
  __int64 v6; // x24
  png_uint_32 v7; // w8
  png_uint_32 v8; // w25
  int v9; // w9
  int v10; // w11
  int v11; // w12
  png_bytep v12; // x10
  png_uint_32 v13; // w13
  png_uint_32 width; // w8
  int v15; // w9
  int v16; // w12
  char v17; // w10
  int v18; // w15
  png_uint_32 v19; // w14
  png_bytep v20; // x13
  png_uint_32 v21; // w8
  int v22; // w9
  int v23; // w11
  char v24; // w10
  int v25; // w14
  png_bytep v26; // x13
  png_uint_32 v27; // w15
  png_uint_32 v28; // w26
  int v29; // w27
  size_t v30; // x21
  png_uint_32 v31; // w28
  png_bytep v32; // x22
  png_byte *v33; // x1
  unsigned __int64 v34; // x8
  __int64 v35; // x9
  png_size_t v36; // x8

  if ( pass <= 5 )
  {
    pixel_depth = row_info->pixel_depth;
    switch ( pixel_depth )
    {
      case 4:
        v6 = pass;
        width = row_info->width;
        v8 = png_do_write_interlace_png_pass_start[pass];
        if ( row_info->width > v8 )
        {
          v15 = png_do_write_interlace_png_pass_inc[pass];
          v16 = 0;
          v17 = 4 * v8;
          v18 = 4;
          v19 = png_do_write_interlace_png_pass_start[pass];
          v20 = row;
          do
          {
            v16 |= ((row[v19 >> 1] >> (~v17 & 4)) & 0xF) << v18;
            if ( v18 )
            {
              v18 -= 4;
            }
            else
            {
              *v20++ = v16;
              v18 = 4;
              v16 = 0;
            }
            v19 += v15;
            v17 += 4 * v15;
          }
          while ( v19 < width );
          if ( v18 != 4 )
            *v20 = v16;
        }
        break;
      case 2:
        v6 = pass;
        v21 = row_info->width;
        v8 = png_do_write_interlace_png_pass_start[pass];
        if ( row_info->width > v8 )
        {
          v22 = png_do_write_interlace_png_pass_inc[pass];
          v23 = 0;
          v24 = 2 * v8;
          v25 = 6;
          v26 = row;
          v27 = png_do_write_interlace_png_pass_start[pass];
          do
          {
            v23 |= ((row[v27 >> 2] >> (~v24 & 6)) & 3) << v25;
            if ( v25 )
            {
              v25 -= 2;
            }
            else
            {
              *v26++ = v23;
              v25 = 6;
              v23 = 0;
            }
            v27 += v22;
            v24 += 2 * v22;
          }
          while ( v27 < v21 );
          if ( v25 != 6 )
            *v26 = v23;
        }
        break;
      case 1:
        v6 = pass;
        v7 = row_info->width;
        v8 = png_do_write_interlace_png_pass_start[pass];
        if ( row_info->width > v8 )
        {
          v9 = png_do_write_interlace_png_pass_inc[pass];
          v10 = 0;
          v11 = 7;
          v12 = row;
          v13 = png_do_write_interlace_png_pass_start[pass];
          do
          {
            v10 |= ((row[v13 >> 3] >> (~v13 & 7)) & 1) << v11;
            if ( v11 )
            {
              --v11;
            }
            else
            {
              *v12++ = v10;
              v11 = 7;
              v10 = 0;
            }
            v13 += v9;
          }
          while ( v13 < v7 );
          if ( v11 != 7 )
            *v12 = v10;
        }
        break;
      default:
        v6 = pass;
        v28 = row_info->width;
        v8 = png_do_write_interlace_png_pass_start[pass];
        if ( row_info->width > v8 )
        {
          v29 = png_do_write_interlace_png_pass_inc[pass];
          v30 = pixel_depth >> 3;
          v31 = png_do_write_interlace_png_pass_start[pass];
          v32 = row;
          do
          {
            v33 = &row[v31 * v30];
            if ( v32 != v33 )
              __memcpy(v32, v33, v30);
            v31 += v29;
            v32 += v30;
          }
          while ( v31 < v28 );
        }
        break;
    }
    v34 = row_info->pixel_depth;
    v35 = (row_info->width + png_do_write_interlace_png_pass_inc[v6] + ~v8) / png_do_write_interlace_png_pass_inc[v6];
    row_info->width = v35;
    if ( v34 < 8 )
      v36 = (v34 * v35 + 7) >> 3;
    else
      v36 = (v34 >> 3) * v35;
    row_info->rowbytes = v36;
  }
}
