//
// Group: png_set_compression_level
// Total functions: 1
//

//----- (0000000000AF91BC) ----------------------------------------------------
void __fastcall _png_set_compression_level(png_structrp png_ptr, int level)
{
  if ( png_ptr )
    png_ptr->zlib_level = level;
}
