//
// Group: png_set_text_compression_level
// Total functions: 1
//

//----- (0000000000AF9288) ----------------------------------------------------
void __fastcall _png_set_text_compression_level(png_structrp png_ptr, int level)
{
  if ( png_ptr )
    png_ptr->zlib_text_level = level;
}
