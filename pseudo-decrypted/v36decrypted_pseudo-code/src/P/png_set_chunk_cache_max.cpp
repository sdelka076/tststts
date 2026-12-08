//
// Group: png_set_chunk_cache_max
// Total functions: 1
//

//----- (0000000000B03380) ----------------------------------------------------
void __fastcall _png_set_chunk_cache_max(png_structrp png_ptr, png_uint_32 user_chunk_cache_max)
{
  if ( png_ptr )
    png_ptr->user_chunk_cache_max = user_chunk_cache_max;
}
