//
// Group: png_handle_hIST
// Total functions: 2
//

//----- (0000000000182270) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_hIST(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_hIST(png_ptr, info_ptr, length);
}

//----- (0000000000B0547C) ----------------------------------------------------
void __fastcall _png_handle_hIST(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  __int64 v5; // x22
  png_uint_16 *v6; // x23
  const char *v7; // x1
  png_byte data[2]; // [xsp+4h] [xbp-23Ch] BYREF
  png_uint_16 hist[256]; // [xsp+8h] [xbp-238h] BYREF
  __int64 v10; // [xsp+208h] [xbp-38h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (png_ptr->mode & 1) == 0 )
    __png_chunk_error(png_ptr, "missing IHDR");
  if ( (png_ptr->mode & 6) != 2 )
  {
    __png_crc_finish(png_ptr, length);
    v7 = "out of place";
LABEL_15:
    __png_chunk_benign_error(png_ptr, v7);
    return;
  }
  if ( info_ptr && (info_ptr->valid & 0x40) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v7 = "duplicate";
    goto LABEL_15;
  }
  if ( length > 0x201 || (v5 = length >> 1, v5 != png_ptr->num_palette) )
  {
    __png_crc_finish(png_ptr, length);
    v7 = "invalid";
    goto LABEL_15;
  }
  if ( v5 )
  {
    v6 = hist;
    do
    {
      __png_read_data(png_ptr, data, 2u);
      __png_calculate_crc(png_ptr, data, 2u);
      --v5;
      *v6++ = bswap32(*data) >> 16;
    }
    while ( v5 );
  }
  if ( !__png_crc_finish(png_ptr, 0) )
    __png_set_hIST(png_ptr, info_ptr, hist);
}
