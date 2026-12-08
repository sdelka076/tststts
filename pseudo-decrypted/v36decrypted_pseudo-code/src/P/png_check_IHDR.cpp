//
// Group: png_check_IHDR
// Total functions: 2
//

//----- (0000000000182150) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_check_IHDR(
        png_const_structrp png_ptr,
        png_uint_32 width,
        png_uint_32 height,
        int bit_depth,
        int color_type,
        int interlace_type,
        int compression_type,
        int filter_type)
{
  _png_check_IHDR(png_ptr, width, height, bit_depth, color_type, interlace_type, compression_type, filter_type);
}

//----- (0000000000AEAEF4) ----------------------------------------------------
void __fastcall _png_check_IHDR(
        png_const_structrp png_ptr,
        png_uint_32 width,
        png_uint_32 height,
        int bit_depth,
        int color_type,
        int interlace_type,
        int compression_type,
        int filter_type)
{
  int v16; // w27
  const char *v17; // x1
  const char *v18; // x1
  int v19; // w25

  if ( width )
  {
    if ( (width & 0x80000000) == 0 )
    {
      v16 = 0;
      goto LABEL_7;
    }
    v17 = "Invalid image width in IHDR";
  }
  else
  {
    v17 = "Image width is zero in IHDR";
  }
  __png_warning(png_ptr, v17);
  v16 = 1;
LABEL_7:
  if ( png_ptr->user_width_max < width )
  {
    __png_warning(png_ptr, "Image width exceeds user limit in IHDR");
    v16 = 1;
  }
  if ( height )
  {
    if ( (height & 0x80000000) == 0 )
      goto LABEL_14;
    v18 = "Invalid image height in IHDR";
  }
  else
  {
    v18 = "Image height is zero in IHDR";
  }
  __png_warning(png_ptr, v18);
  v16 = 1;
LABEL_14:
  if ( png_ptr->user_height_max < height )
  {
    __png_warning(png_ptr, "Image height exceeds user limit in IHDR");
    v16 = 1;
  }
  if ( bit_depth > 0x10 || ((1 << bit_depth) & 0x10116) == 0 )
  {
    __png_warning(png_ptr, "Invalid bit depth in IHDR");
    v16 = 1;
  }
  v19 = color_type | 4;
  if ( color_type > 6 || v19 == 5 )
  {
    __png_warning(png_ptr, "Invalid color type in IHDR");
    v16 = 1;
  }
  if ( bit_depth > 8 && color_type == 3 || bit_depth < 8 && (color_type == 4 || v19 == 6) )
  {
    __png_warning(png_ptr, "Invalid color type/bit depth combination in IHDR");
    v16 = 1;
  }
  if ( interlace_type >= 2 )
  {
    __png_warning(png_ptr, "Unknown interlace method in IHDR");
    v16 = 1;
  }
  if ( compression_type )
  {
    __png_warning(png_ptr, "Unknown compression method in IHDR");
    v16 = 1;
  }
  if ( (png_ptr->mode & 0x1000) != 0 && png_ptr->mng_features_permitted )
    __png_warning(png_ptr, "MNG features are not allowed in a PNG datastream");
  if ( filter_type
    && (filter_type != 64 || (png_ptr->mng_features_permitted & 4) == 0 || v19 != 6 || (png_ptr->mode & 0x1000) != 0) )
  {
    __png_warning(png_ptr, "Unknown filter method in IHDR");
    if ( (png_ptr->mode & 0x1000) != 0 )
      __png_warning(png_ptr, "Invalid filter method in IHDR");
LABEL_43:
    __png_error(png_ptr, "Invalid IHDR data");
  }
  if ( v16 )
    goto LABEL_43;
}
