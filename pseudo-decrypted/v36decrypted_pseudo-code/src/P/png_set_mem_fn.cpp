//
// Group: png_set_mem_fn
// Total functions: 2
//

//----- (0000000000180090) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_mem_fn(
        png_structrp png_ptr,
        png_voidp mem_ptr,
        png_malloc_ptr_3 malloc_fn,
        png_free_ptr_1 free_fn)
{
  _png_set_mem_fn(png_ptr, mem_ptr, malloc_fn, free_fn);
}

//----- (0000000000B00474) ----------------------------------------------------
void __fastcall _png_set_mem_fn(
        png_structrp png_ptr,
        png_voidp mem_ptr,
        png_malloc_ptr_3 malloc_fn,
        png_free_ptr_1 free_fn)
{
  if ( png_ptr )
  {
    png_ptr->mem_ptr = mem_ptr;
    png_ptr->malloc_fn = malloc_fn;
    png_ptr->free_fn = free_fn;
  }
}
