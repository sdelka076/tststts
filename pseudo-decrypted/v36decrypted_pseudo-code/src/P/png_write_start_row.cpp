//
// Group: png_write_start_row
// Total functions: 2
//

//----- (00000000001827A0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_start_row(png_structrp png_ptr)
{
  _png_write_start_row(png_ptr);
}

//----- (0000000000AF22FC) ----------------------------------------------------
void __fastcall _png_write_start_row(png_structrp png_ptr)
{
  __int64 width; // x9
  unsigned __int64 v3; // x8
  unsigned __int64 v4; // x9
  png_alloc_size_t_0 v5; // x20
  png_byte *v6; // x0
  png_uint_32 height; // w8
  int do_filter; // w9
  png_uint_32 v9; // w10
  bool v10; // zf
  int v11; // w8
  unsigned int v12; // w21
  png_uint_32 v13; // w9
  png_uint_32 v14; // w8
  png_uint_32 v15; // w8

  width = png_ptr->width;
  v3 = png_ptr->usr_bit_depth * png_ptr->usr_channels;
  if ( v3 < 8 )
    v4 = (v3 * width + 7) >> 3;
  else
    v4 = (v3 >> 3) * width;
  v5 = v4 + 1;
  png_ptr->transformed_pixel_depth = png_ptr->pixel_depth;
  png_ptr->maximum_pixel_depth = v3;
  v6 = __png_malloc(png_ptr, v4 + 1);
  height = png_ptr->height;
  do_filter = png_ptr->do_filter;
  v9 = png_ptr->width;
  png_ptr->row_buf = v6;
  v10 = height == 1;
  v11 = do_filter & 0x1F;
  if ( !v10 )
    v11 = do_filter;
  if ( v9 == 1 )
    v11 &= 0x2Fu;
  if ( v11 )
    v12 = v11;
  else
    v12 = 8;
  *v6 = 0;
  png_ptr->do_filter = v12;
  if ( (v12 & 0xF0) != 0 && !png_ptr->try_row )
  {
    png_ptr->try_row = __png_malloc(png_ptr, v5);
    if ( ((v12 >> 5) & 1) + (v12 >> 7) + ((v12 >> 4) & 1) + ((v12 >> 6) & 1) >= 2 )
      png_ptr->tst_row = __png_malloc(png_ptr, v5);
  }
  if ( (v12 & 0xE0) != 0 )
    png_ptr->prev_row = __png_calloc(png_ptr, v5);
  if ( !png_ptr->interlaced )
  {
    v13 = png_ptr->height;
    goto LABEL_21;
  }
  v13 = png_ptr->height;
  if ( (png_ptr->transformations & 2) != 0 )
  {
LABEL_21:
    v15 = png_ptr->width;
    png_ptr->num_rows = v13;
    goto LABEL_22;
  }
  v14 = png_ptr->width;
  png_ptr->num_rows = (v13 + 7) >> 3;
  v15 = (v14 + 7) >> 3;
LABEL_22:
  png_ptr->usr_width = v15;
}
