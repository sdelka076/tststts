//
// Group: png_write_chunk_data
// Total functions: 1
//

//----- (0000000000AEEE0C) ----------------------------------------------------
void __fastcall _png_write_chunk_data(png_structrp png_ptr, png_const_bytep data, png_size_t length)
{
  if ( png_ptr && data )
  {
    if ( length )
    {
      __png_write_data(png_ptr, data, length);
      __png_calculate_crc(png_ptr, data, length);
    }
  }
}
