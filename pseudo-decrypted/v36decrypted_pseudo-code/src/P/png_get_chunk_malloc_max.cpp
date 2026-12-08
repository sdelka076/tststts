//
// Group: png_get_chunk_malloc_max
// Total functions: 1
//

//----- (0000000000AEE1C8) ----------------------------------------------------
png_alloc_size_t __fastcall _png_get_chunk_malloc_max(png_const_structrp png_ptr)
{
  if ( png_ptr )
    return png_ptr->user_chunk_malloc_max;
  return png_ptr;
}
