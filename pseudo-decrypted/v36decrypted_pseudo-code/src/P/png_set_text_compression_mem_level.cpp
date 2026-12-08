//
// Group: png_set_text_compression_mem_level
// Total functions: 1
//

//----- (0000000000AF9294) ----------------------------------------------------
void __fastcall _png_set_text_compression_mem_level(png_structrp png_ptr, int mem_level)
{
  if ( png_ptr )
    png_ptr->zlib_text_mem_level = mem_level;
}
