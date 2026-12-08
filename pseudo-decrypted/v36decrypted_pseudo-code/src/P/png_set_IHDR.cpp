//
// Group: png_set_IHDR
// Total functions: 2
//

//----- (0000000000180220) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_IHDR(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_uint_32 width,
        png_uint_32 height,
        int bit_depth,
        int color_type,
        int interlace_type,
        int compression_type,
        int filter_type)
{
  _png_set_IHDR(png_ptr, info_ptr, width, height, bit_depth, color_type, interlace_type, compression_type, filter_type);
}

//----- (0000000000B01CD8) ----------------------------------------------------
void __fastcall _png_set_IHDR(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_uint_32 width,
        png_uint_32 height,
        int bit_depth,
        int color_type,
        int interlace_type,
        int compression_type,
        int filter_type)
{
  int v11; // w9
  png_byte v12; // w8
  png_byte v13; // w9
  png_size_t v14; // x8

  if ( !png_ptr || !info_ptr )
    return;
  info_ptr->width = width;
  info_ptr->height = height;
  info_ptr->bit_depth = bit_depth;
  info_ptr->color_type = color_type;
  info_ptr->compression_type = compression_type;
  info_ptr->interlace_type = interlace_type;
  info_ptr->filter_type = filter_type;
  __png_check_IHDR(png_ptr, width, height, bit_depth, color_type, interlace_type, compression_type, filter_type);
  v11 = info_ptr->color_type;
  if ( v11 == 3 )
  {
    v12 = 1;
LABEL_7:
    info_ptr->channels = v12;
    goto LABEL_8;
  }
  v12 = v11 & 2 | 1;
  info_ptr->channels = v12;
  if ( (v11 & 4) != 0 )
  {
    ++v12;
    goto LABEL_7;
  }
LABEL_8:
  v13 = info_ptr->bit_depth * v12;
  info_ptr->pixel_depth = v13;
  if ( v13 < 8u )
    v14 = (v13 * width + 7) >> 3;
  else
    v14 = (v13 >> 3) * width;
  info_ptr->rowbytes = v14;
}
