//
// Group: png_handle_sRGB
// Total functions: 2
//

//----- (000000000017F340) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_sRGB(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_sRGB(png_ptr, info_ptr, length);
}

//----- (0000000000B0449C) ----------------------------------------------------
void __fastcall _png_handle_sRGB(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  png_uint_32 mode; // w8
  const char *v5; // x1
  png_uint_16 flags; // w8
  png_byte data[4]; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v9; // [xsp+8h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  mode = png_ptr->mode;
  if ( (mode & 1) == 0 )
    __png_chunk_error(png_ptr, "missing IHDR");
  if ( (mode & 6) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v5 = "out of place";
LABEL_10:
    __png_chunk_benign_error(png_ptr, v5);
    return;
  }
  if ( length != 1 )
  {
    __png_crc_finish(png_ptr, length);
    v5 = "invalid";
    goto LABEL_10;
  }
  __png_read_data(png_ptr, data, 1u);
  __png_calculate_crc(png_ptr, data, 1u);
  if ( !__png_crc_finish(png_ptr, 0) )
  {
    flags = png_ptr->colorspace.flags;
    if ( (flags & 0x8000) == 0 )
    {
      if ( (flags & 4) == 0 )
      {
        __png_colorspace_set_sRGB(png_ptr, &png_ptr->colorspace, data[0]);
        __png_colorspace_sync(png_ptr, info_ptr);
        return;
      }
      png_ptr->colorspace.flags = flags | 0x8000;
      __png_colorspace_sync(png_ptr, info_ptr);
      v5 = "too many profiles";
      goto LABEL_10;
    }
  }
}
