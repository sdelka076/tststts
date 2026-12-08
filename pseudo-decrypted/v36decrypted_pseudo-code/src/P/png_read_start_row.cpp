//
// Group: png_read_start_row
// Total functions: 2
//

//----- (000000000017F840) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_read_start_row(png_structrp png_ptr)
{
  _png_read_start_row(png_ptr);
}

//----- (0000000000B07BA0) ----------------------------------------------------
void __fastcall _png_read_start_row(png_structrp png_ptr)
{
  __int64 pass; // x11
  png_uint_32 height; // w9
  png_uint_32 transformations; // w10
  png_uint_32 width; // w8
  unsigned int v6; // w12
  int v7; // w11
  unsigned int pixel_depth; // w9
  png_uint_32 v9; // w10
  int color_type; // w11
  bool v11; // cf
  int v12; // w11
  int v13; // w11
  __int64 v14; // x8
  unsigned __int64 v15; // x10
  bool v16; // cc
  unsigned __int64 v17; // x8
  unsigned int v18; // w9
  png_size_t old_big_row_buf_size; // x10
  png_alloc_size_t_0 v20; // x20
  png_byte *v21; // x0
  png_byte *v22; // x0
  png_bytep v23; // x8
  png_size_t rowbytes; // x8
  png_bytep read_buffer; // x1

  __png_init_read_transformations(png_ptr);
  if ( !png_ptr->interlaced )
  {
    width = png_ptr->width;
    transformations = png_ptr->transformations;
    png_ptr->num_rows = png_ptr->height;
    png_ptr->iwidth = width;
    pixel_depth = png_ptr->pixel_depth;
    if ( (transformations & 4) == 0 )
      goto LABEL_7;
    goto LABEL_5;
  }
  pass = png_ptr->pass;
  height = png_ptr->height;
  transformations = png_ptr->transformations;
  width = png_ptr->width;
  v6 = png_read_start_row_png_pass_inc[pass];
  v7 = png_read_start_row_png_pass_start[pass];
  if ( (transformations & 2) == 0 )
    height = (height + 7) >> 3;
  png_ptr->num_rows = height;
  png_ptr->iwidth = (width + v6 + ~v7) / v6;
  pixel_depth = png_ptr->pixel_depth;
  if ( (transformations & 4) != 0 )
  {
LABEL_5:
    if ( png_ptr->bit_depth < 8u )
      pixel_depth = 8;
  }
LABEL_7:
  if ( (transformations & 0x1000) != 0 )
  {
    color_type = png_ptr->color_type;
    if ( !png_ptr->color_type )
    {
      if ( pixel_depth <= 8 )
        pixel_depth = 8;
      pixel_depth <<= png_ptr->num_trans != 0;
      if ( (transformations & 0x200) == 0 )
        goto LABEL_23;
      goto LABEL_9;
    }
    if ( color_type == 2 )
    {
      if ( png_ptr->num_trans )
      {
        pixel_depth = 4 * pixel_depth / 3;
        if ( (transformations & 0x200) == 0 )
          goto LABEL_23;
        goto LABEL_9;
      }
    }
    else if ( color_type == 3 )
    {
      if ( png_ptr->num_trans )
        pixel_depth = 32;
      else
        pixel_depth = 24;
      if ( (transformations & 0x200) == 0 )
        goto LABEL_23;
      goto LABEL_9;
    }
  }
  if ( (transformations & 0x200) == 0 )
    goto LABEL_23;
LABEL_9:
  if ( (transformations & 0x1000) == 0 )
  {
    png_ptr->transformations = transformations & 0xFFFFFDFF;
    v9 = png_ptr->transformations;
    if ( (v9 & 0x8000) == 0 )
      goto LABEL_30;
    goto LABEL_24;
  }
  pixel_depth <<= png_ptr->bit_depth < 0x10u;
LABEL_23:
  v9 = png_ptr->transformations;
  if ( (v9 & 0x8000) == 0 )
    goto LABEL_30;
LABEL_24:
  if ( png_ptr->color_type - 2 >= 2 )
  {
    if ( png_ptr->color_type )
      goto LABEL_30;
    v11 = pixel_depth >= 9;
    pixel_depth = 32;
    v12 = 16;
  }
  else
  {
    v11 = pixel_depth >= 0x21;
    pixel_depth = 64;
    v12 = 32;
  }
  if ( !v11 )
    pixel_depth = v12;
LABEL_30:
  if ( (v9 & 0x4000) == 0 )
    goto LABEL_37;
  if ( ((png_ptr->num_trans != 0) & (v9 >> 12)) != 0 || (v9 & 0x8000) != 0 || (v13 = png_ptr->color_type, v13 == 4) )
  {
    if ( pixel_depth >= 0x11 )
      pixel_depth = 64;
    else
      pixel_depth = 32;
LABEL_37:
    if ( (v9 & 0x100000) == 0 )
      goto LABEL_40;
    goto LABEL_38;
  }
  if ( pixel_depth > 8 )
  {
    if ( v13 == 6 )
      pixel_depth = 64;
    else
      pixel_depth = 48;
    if ( (v9 & 0x100000) == 0 )
      goto LABEL_40;
  }
  else
  {
    if ( v13 == 6 )
      pixel_depth = 32;
    else
      pixel_depth = 24;
    if ( (v9 & 0x100000) == 0 )
      goto LABEL_40;
  }
LABEL_38:
  if ( png_ptr->user_transform_channels * png_ptr->user_transform_depth > pixel_depth )
    pixel_depth = png_ptr->user_transform_channels * png_ptr->user_transform_depth;
LABEL_40:
  v14 = (width + 7) & 0xFFFFFFF8;
  v15 = (pixel_depth >> 3) * v14;
  v16 = pixel_depth > 7;
  v17 = (v14 * pixel_depth) >> 3;
  png_ptr->maximum_pixel_depth = pixel_depth;
  v18 = pixel_depth + 7;
  if ( v16 )
    v17 = v15;
  old_big_row_buf_size = png_ptr->old_big_row_buf_size;
  v20 = v17 + (v18 >> 3) + 49;
  png_ptr->transformed_pixel_depth = 0;
  if ( v20 > old_big_row_buf_size )
  {
    __png_free(png_ptr, png_ptr->big_row_buf);
    __png_free(png_ptr, png_ptr->big_prev_row);
    if ( png_ptr->interlaced )
      v21 = __png_calloc(png_ptr, v20);
    else
      v21 = __png_malloc(png_ptr, v20);
    png_ptr->big_row_buf = v21;
    v22 = __png_malloc(png_ptr, v20);
    v23 = png_ptr->big_row_buf + 32;
    png_ptr->prev_row = &v22[(~(v22 + 32) | 0xFFFFFFFFFFFFFFF0LL) + 32];
    png_ptr->big_prev_row = v22;
    png_ptr->row_buf = &v23[~v23 | 0xFFFFFFFFFFFFFFF0LL];
    png_ptr->old_big_row_buf_size = v20;
  }
  rowbytes = png_ptr->rowbytes;
  if ( rowbytes == -1 )
    __png_error(png_ptr, "Row has too many bytes to allocate in memory");
  __memset(png_ptr->prev_row, 0, rowbytes + 1);
  read_buffer = png_ptr->read_buffer;
  if ( read_buffer )
  {
    png_ptr->read_buffer = 0;
    png_ptr->read_buffer_size = 0;
    __png_free(png_ptr, read_buffer);
  }
  if ( _png_inflate_claim(png_ptr, 0x49444154u) )
    __png_error(png_ptr, png_ptr->zstream.msg);
  png_ptr->flags |= 0x40u;
}
