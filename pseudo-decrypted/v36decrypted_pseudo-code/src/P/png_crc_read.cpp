//
// Group: png_crc_read
// Total functions: 1
//

//----- (0000000000B0382C) ----------------------------------------------------
void __fastcall _png_crc_read(png_structrp png_ptr, png_bytep buf, png_uint_32 length)
{
  png_size_t v3; // x21

  if ( png_ptr )
  {
    v3 = length;
    __png_read_data(png_ptr, buf, length);
    __png_calculate_crc(png_ptr, buf, v3);
  }
}
