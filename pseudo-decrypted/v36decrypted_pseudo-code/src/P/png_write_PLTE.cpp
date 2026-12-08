//
// Group: png_write_PLTE
// Total functions: 2
//

//----- (0000000000182BF0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_PLTE(png_structrp png_ptr, png_const_colorp palette, png_uint_32 num_pal)
{
  _png_write_PLTE(png_ptr, palette, num_pal);
}

//----- (0000000000AEF3CC) ----------------------------------------------------
void __fastcall _png_write_PLTE(png_structrp png_ptr, png_const_colorp palette, png_uint_32 num_pal)
{
  png_uint_32 v3; // w20
  int color_type; // w8
  const char *v7; // x1
  unsigned int v8; // w8
  png_byte ptr[4]; // [xsp+Ch] [xbp-44h] BYREF
  png_byte data[4]; // [xsp+10h] [xbp-40h] BYREF
  int v11; // [xsp+14h] [xbp-3Ch] BYREF
  __int64 v12; // [xsp+18h] [xbp-38h]

  v3 = num_pal;
  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  color_type = png_ptr->color_type;
  if ( color_type == 3 )
  {
    if ( 1 << png_ptr->bit_depth < num_pal )
    {
LABEL_8:
      v7 = "Invalid number of colors in palette";
      if ( color_type == 3 )
        __png_error(png_ptr, "Invalid number of colors in palette");
      goto LABEL_9;
    }
  }
  else if ( num_pal > 0x100 )
  {
    goto LABEL_8;
  }
  if ( !(png_ptr->mng_features_permitted & 1 | num_pal) )
    goto LABEL_8;
  if ( (color_type & 2) == 0 )
  {
    v7 = "Ignoring request to write a PLTE chunk in grayscale PNG";
LABEL_9:
    __png_warning(png_ptr, v7);
    return;
  }
  png_ptr->io_state = 34;
  data[0] = (3 * num_pal) >> 24;
  data[3] = 3 * num_pal;
  data[2] = (3 * num_pal) >> 8;
  data[1] = (3 * num_pal) >> 16;
  png_ptr->num_palette = num_pal;
  v11 = 1163152464;
  __png_write_data(png_ptr, data, 8u);
  png_ptr->chunk_name = 1347179589;
  __png_reset_crc(png_ptr);
  __png_calculate_crc(png_ptr, &v11, 4u);
  for ( png_ptr->io_state = 66; v3; ++palette )
  {
    ptr[0] = palette->red;
    ptr[1] = palette->green;
    ptr[2] = palette->blue;
    __png_write_data(png_ptr, ptr, 3u);
    __png_calculate_crc(png_ptr, ptr, 3u);
    --v3;
  }
  v8 = bswap32(png_ptr->crc);
  png_ptr->io_state = 130;
  *data = v8;
  __png_write_data(png_ptr, data, 4u);
  png_ptr->mode |= 2u;
}
