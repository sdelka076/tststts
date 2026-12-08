//
// Group: png_handle_IEND
// Total functions: 2
//

//----- (00000000001802A0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_IEND(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_IEND(png_ptr, info_ptr, length);
}

//----- (0000000000B03E98) ----------------------------------------------------
void __fastcall _png_handle_IEND(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  png_uint_32 mode; // w8

  mode = png_ptr->mode;
  if ( (~mode & 5) != 0 )
    __png_chunk_error(png_ptr, "out of place");
  png_ptr->mode = mode | 0x18;
  __png_crc_finish(png_ptr, length);
  if ( length )
    __png_chunk_benign_error(png_ptr, "invalid");
}
