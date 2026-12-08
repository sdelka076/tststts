//
// Group: png_set_compression_method
// Total functions: 1
//

//----- (0000000000AF9248) ----------------------------------------------------
void __fastcall _png_set_compression_method(png_structrp png_ptr, int method)
{
  if ( png_ptr )
  {
    if ( method != 8 )
      __png_warning(png_ptr, "Only compression method 8 is supported by PNG");
    png_ptr->zlib_method = method;
  }
}
