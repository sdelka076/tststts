//
// Group: png_handle_gAMA
// Total functions: 2
//

//----- (000000000017F1F0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_gAMA(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_gAMA(png_ptr, info_ptr, length);
}

//----- (0000000000B03F08) ----------------------------------------------------
void __fastcall _png_handle_gAMA(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  png_uint_32 mode; // w8
  const char *v5; // x1
  int v7; // w8
  png_fixed_point v8; // w2
  png_byte data[4]; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v10; // [xsp+8h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  mode = png_ptr->mode;
  if ( (mode & 1) == 0 )
    __png_chunk_error(png_ptr, "missing IHDR");
  if ( (mode & 6) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v5 = "out of place";
LABEL_11:
    __png_chunk_benign_error(png_ptr, v5);
    return;
  }
  if ( length != 4 )
  {
    __png_crc_finish(png_ptr, length);
    v5 = "invalid";
    goto LABEL_11;
  }
  __png_read_data(png_ptr, data, 4u);
  __png_calculate_crc(png_ptr, data, 4u);
  if ( !__png_crc_finish(png_ptr, 0) )
  {
    v7 = bswap32(*data);
    if ( v7 < 0 )
      v8 = -1;
    else
      v8 = v7;
    __png_colorspace_set_gamma(png_ptr, &png_ptr->colorspace, v8);
    __png_colorspace_sync(png_ptr, info_ptr);
  }
}
