//
// Group: png_get_chunk_cache_max
// Total functions: 1
//

//----- (0000000000AEE1BC) ----------------------------------------------------
png_uint_32 __fastcall _png_get_chunk_cache_max(png_const_structrp png_ptr)
{
  if ( png_ptr )
    LODWORD(png_ptr) = png_ptr->user_chunk_cache_max;
  return png_ptr;
}
