//
// Group: png_set_compression_strategy
// Total functions: 1
//

//----- (0000000000AF91D4) ----------------------------------------------------
void __fastcall _png_set_compression_strategy(png_structrp png_ptr, int strategy)
{
  png_uint_32 flags; // w8

  if ( png_ptr )
  {
    flags = png_ptr->flags;
    png_ptr->zlib_strategy = strategy;
    png_ptr->flags = flags | 1;
  }
}
