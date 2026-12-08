//
// Group: png_set_text_compression_strategy
// Total functions: 1
//

//----- (0000000000AF92A0) ----------------------------------------------------
void __fastcall _png_set_text_compression_strategy(png_structrp png_ptr, int strategy)
{
  if ( png_ptr )
    png_ptr->zlib_text_strategy = strategy;
}
