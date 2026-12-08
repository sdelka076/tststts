//
// Group: png_handle_PLTE
// Total functions: 2
//

//----- (0000000000180890) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_PLTE(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_PLTE(png_ptr, info_ptr, length);
}

//----- (0000000000B03C44) ----------------------------------------------------
void __fastcall _png_handle_PLTE(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  png_uint_32 mode; // w9
  int color_type; // w8
  const char *v7; // x1
  int v9; // w9
  signed int v10; // w22
  signed int v11; // w24
  png_color *p_palette; // x25
  png_byte v13; // w9
  png_byte v14; // w10
  png_uint_32 valid; // w8
  png_byte data[4]; // [xsp+4h] [xbp-34Ch] BYREF
  png_color palette; // [xsp+8h] [xbp-348h] BYREF
  __int64 v18; // [xsp+308h] [xbp-48h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  mode = png_ptr->mode;
  if ( (mode & 1) == 0 )
    __png_chunk_error(png_ptr, "missing IHDR");
  if ( (mode & 2) != 0 )
    __png_chunk_error(png_ptr, "duplicate");
  if ( (mode & 4) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v7 = "out of place";
    goto LABEL_7;
  }
  color_type = png_ptr->color_type;
  png_ptr->mode = mode | 2;
  if ( (color_type & 2) == 0 )
  {
    __png_crc_finish(png_ptr, length);
    v7 = "ignored in grayscale PNG";
LABEL_7:
    __png_chunk_benign_error(png_ptr, v7);
    return;
  }
  if ( length > 0x300 || length % 3 )
  {
    __png_crc_finish(png_ptr, length);
    v7 = "invalid";
    if ( png_ptr->color_type == 3 )
      __png_chunk_error(png_ptr, "invalid");
    goto LABEL_7;
  }
  if ( color_type == 3 )
    v9 = 1 << png_ptr->bit_depth;
  else
    v9 = 256;
  if ( v9 >= (length / 3u) )
    v10 = length / 3u;
  else
    v10 = v9;
  if ( v10 >= 1 )
  {
    v11 = 0;
    p_palette = &palette;
    do
    {
      __png_read_data(png_ptr, data, 3u);
      __png_calculate_crc(png_ptr, data, 3u);
      v13 = data[1];
      v14 = data[2];
      ++v11;
      p_palette->red = data[0];
      p_palette->green = v13;
      p_palette->blue = v14;
      ++p_palette;
    }
    while ( v11 < v10 );
  }
  __png_crc_finish(png_ptr, -3 * v10 + length);
  __png_set_PLTE(png_ptr, info_ptr, &palette, v10);
  if ( png_ptr->num_trans )
  {
    png_ptr->num_trans = 0;
    if ( !info_ptr )
    {
      v7 = "tRNS must be after";
      goto LABEL_7;
    }
  }
  else
  {
    if ( !info_ptr )
      return;
    valid = info_ptr->valid;
    if ( (valid & 0x10) == 0 )
    {
      if ( (valid & 0x40) != 0 )
        goto LABEL_32;
LABEL_28:
      if ( (info_ptr->valid & 0x20) != 0 )
        goto LABEL_33;
      return;
    }
    png_ptr->num_trans = 0;
  }
  info_ptr->num_trans = 0;
  __png_chunk_benign_error(png_ptr, "tRNS must be after");
  if ( (info_ptr->valid & 0x40) == 0 )
    goto LABEL_28;
LABEL_32:
  __png_chunk_benign_error(png_ptr, "hIST must be after");
  if ( (info_ptr->valid & 0x20) != 0 )
  {
LABEL_33:
    v7 = "bKGD must be after";
    goto LABEL_7;
  }
}
