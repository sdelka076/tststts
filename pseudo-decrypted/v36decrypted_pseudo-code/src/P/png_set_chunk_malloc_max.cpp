//
// Group: png_set_chunk_malloc_max
// Total functions: 1
//

//----- (0000000000B0338C) ----------------------------------------------------
void __fastcall _png_set_chunk_malloc_max(png_structrp png_ptr, png_alloc_size_t_0 user_chunk_malloc_max)
{
  if ( png_ptr )
    png_ptr->user_chunk_malloc_max = user_chunk_malloc_max;
}
