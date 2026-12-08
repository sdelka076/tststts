//
// Group: png_do_check_palette_indexes
// Total functions: 2
//

//----- (00000000001811E0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_do_check_palette_indexes(png_structrp png_ptr, png_row_infop_0 row_info)
{
  _png_do_check_palette_indexes(png_ptr, row_info);
}

//----- (0000000000AEE9D4) ----------------------------------------------------
void __fastcall _png_do_check_palette_indexes(png_structrp png_ptr, png_row_infop_0 row_info)
{
  int bit_depth; // w9
  int v3; // kr00_4
  png_bytep row_buf; // x8
  signed __int64 rowbytes; // x10
  png_uint_32 v6; // w11
  png_bytep v7; // x9
  png_bytep v8; // x9
  int num_palette_max; // w10
  unsigned int v10; // w12
  int v11; // w13
  int v12; // w13
  int v13; // w13
  int v14; // w11
  unsigned int v15; // w11
  unsigned int v16; // w12
  int v17; // w12
  int v18; // w12
  int v19; // w10
  int v20; // w12
  int v21; // w13
  int v22; // w11
  unsigned int v23; // w11
  unsigned int v24; // w12
  int v25; // w10
  int v26; // w11

  if ( png_ptr->num_palette )
  {
    bit_depth = row_info->bit_depth;
    if ( 1 << bit_depth > png_ptr->num_palette )
    {
      v3 = bit_depth - 1;
      row_buf = png_ptr->row_buf;
      rowbytes = row_info->rowbytes;
      v6 = -(row_info->width * row_info->pixel_depth) & 7;
      v7 = &row_buf[rowbytes];
      switch ( v3 )
      {
        case 0:
          if ( rowbytes >= 1 )
          {
            if ( *v7 >> v6 )
              png_ptr->num_palette_max = 1;
            v8 = v7 - 1;
            if ( v8 > row_buf )
            {
              if ( *v8 )
                goto LABEL_11;
              while ( --v8 > row_buf )
              {
                if ( *v8 )
LABEL_11:
                  png_ptr->num_palette_max = 1;
              }
            }
          }
          return;
        case 1:
          if ( rowbytes < 1 )
            return;
          num_palette_max = png_ptr->num_palette_max;
          v10 = *v7 >> v6;
          v11 = v10 & 3;
          if ( v11 > num_palette_max )
          {
            png_ptr->num_palette_max = v11;
            v10 = *v7 >> v6;
            num_palette_max = v11;
          }
          v12 = (v10 >> 2) & 3;
          if ( v12 > num_palette_max )
          {
            png_ptr->num_palette_max = v12;
            v10 = *v7 >> v6;
            num_palette_max = v12;
          }
          v13 = (v10 >> 4) & 3;
          if ( v13 > num_palette_max )
          {
            png_ptr->num_palette_max = v13;
            v10 = *v7 >> v6;
            num_palette_max = v13;
          }
          v14 = v10 >> 6;
          if ( v14 > num_palette_max )
            goto LABEL_22;
          while ( --v7 > row_buf )
          {
            v15 = *v7;
            v16 = v15 & 3;
            if ( v16 > num_palette_max )
            {
              png_ptr->num_palette_max = v16;
              v15 = *v7;
              num_palette_max = v16;
            }
            v17 = (v15 >> 2) & 3;
            if ( v17 > num_palette_max )
            {
              png_ptr->num_palette_max = v17;
              v15 = *v7;
              num_palette_max = v17;
            }
            v18 = (v15 >> 4) & 3;
            if ( v18 > num_palette_max )
            {
              png_ptr->num_palette_max = v18;
              v15 = *v7;
              num_palette_max = v18;
            }
            v14 = v15 >> 6;
            if ( v14 > num_palette_max )
            {
LABEL_22:
              num_palette_max = v14;
              png_ptr->num_palette_max = v14;
              continue;
            }
          }
          break;
        case 3:
          if ( rowbytes < 1 )
            return;
          v19 = png_ptr->num_palette_max;
          v20 = *v7 >> v6;
          v21 = v20 & 0xF;
          if ( v21 > v19 )
          {
            png_ptr->num_palette_max = v21;
            v20 = *v7 >> v6;
            v19 = v21;
          }
          v22 = v20 >> 4;
          if ( v22 > v19 )
            goto LABEL_36;
          while ( --v7 > row_buf )
          {
            v23 = *v7;
            v24 = v23 & 0xF;
            if ( v24 > v19 )
            {
              png_ptr->num_palette_max = v24;
              v23 = *v7;
              v19 = v24;
            }
            v22 = v23 >> 4;
            if ( v22 > v19 )
            {
LABEL_36:
              v19 = v22;
              png_ptr->num_palette_max = v22;
            }
          }
          break;
        case 7:
          if ( rowbytes >= 1 )
          {
            v25 = png_ptr->num_palette_max;
            do
            {
              v26 = *v7;
              if ( v25 < v26 )
              {
                v25 = *v7;
                png_ptr->num_palette_max = v26;
              }
              --v7;
            }
            while ( v7 > row_buf );
          }
          return;
        default:
          return;
      }
    }
  }
}
