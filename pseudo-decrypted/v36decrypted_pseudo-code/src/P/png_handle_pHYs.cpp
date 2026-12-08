//
// Group: png_handle_pHYs
// Total functions: 2
//

//----- (00000000001812C0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_pHYs(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_pHYs(png_ptr, info_ptr, length);
}

//----- (0000000000B055CC) ----------------------------------------------------
void __fastcall _png_handle_pHYs(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  png_uint_32 mode; // w8
  const char *v6; // x1
  png_byte data[4]; // [xsp+Ch] [xbp-34h] BYREF
  unsigned int v8; // [xsp+10h] [xbp-30h]
  int v9; // [xsp+14h] [xbp-2Ch]
  __int64 v10; // [xsp+18h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  mode = png_ptr->mode;
  if ( (mode & 1) == 0 )
    __png_chunk_error(png_ptr, "missing IHDR");
  if ( (mode & 4) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v6 = "out of place";
LABEL_11:
    __png_chunk_benign_error(png_ptr, v6);
    return;
  }
  if ( info_ptr && (info_ptr->valid & 0x80) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v6 = "duplicate";
    goto LABEL_11;
  }
  if ( length != 9 )
  {
    __png_crc_finish(png_ptr, length);
    v6 = "invalid";
    goto LABEL_11;
  }
  __png_read_data(png_ptr, data, 9u);
  __png_calculate_crc(png_ptr, data, 9u);
  if ( !__png_crc_finish(png_ptr, 0) )
    __png_set_pHYs(png_ptr, info_ptr, bswap32(*data), bswap32(v8), v9);
}
