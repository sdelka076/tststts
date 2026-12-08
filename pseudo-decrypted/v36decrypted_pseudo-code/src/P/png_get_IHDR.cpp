//
// Group: png_get_IHDR
// Total functions: 2
//

//----- (0000000000181740) ----------------------------------------------------
// attributes: thunk
png_uint_32 __fastcall __png_get_IHDR(
        png_const_structrp png_ptr,
        png_const_inforp info_ptr,
        png_uint_32 *width,
        png_uint_32 *height,
        int *bit_depth,
        int *color_type,
        int *interlace_type,
        int *compression_type,
        int *filter_type)
{
  return _png_get_IHDR(
           png_ptr,
           info_ptr,
           width,
           height,
           bit_depth,
           color_type,
           interlace_type,
           compression_type,
           filter_type);
}

//----- (0000000000AEDCE4) ----------------------------------------------------
png_uint_32 __fastcall _png_get_IHDR(
        png_const_structrp png_ptr,
        png_const_inforp info_ptr,
        png_uint_32 *width,
        png_uint_32 *height,
        int *bit_depth,
        int *color_type,
        int *interlace_type,
        int *compression_type,
        int *filter_type)
{
  png_uint_32 v9; // w8
  int v10; // w5

  v9 = 0;
  if ( png_ptr && info_ptr )
  {
    if ( width )
      *width = info_ptr->width;
    if ( height )
      *height = info_ptr->height;
    if ( bit_depth )
      *bit_depth = info_ptr->bit_depth;
    if ( color_type )
      *color_type = info_ptr->color_type;
    if ( compression_type )
      *compression_type = info_ptr->compression_type;
    if ( filter_type )
      *filter_type = info_ptr->filter_type;
    v10 = info_ptr->interlace_type;
    if ( interlace_type )
      *interlace_type = v10;
    __png_check_IHDR(
      png_ptr,
      info_ptr->width,
      info_ptr->height,
      info_ptr->bit_depth,
      info_ptr->color_type,
      v10,
      info_ptr->compression_type,
      info_ptr->filter_type);
    return 1;
  }
  return v9;
}
