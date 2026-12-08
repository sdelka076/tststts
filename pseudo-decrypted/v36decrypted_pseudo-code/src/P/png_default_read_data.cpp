//
// Group: png_default_read_data
// Total functions: 1
//

//----- (0000000000AF80F0) ----------------------------------------------------
void __fastcall _png_default_read_data(png_structp png_ptr, png_bytep data, png_size_t length)
{
  if ( png_ptr )
  {
    if ( __fread(data, 1u, length, png_ptr->io_ptr) != length )
      __png_error(png_ptr, "Read Error");
  }
}
