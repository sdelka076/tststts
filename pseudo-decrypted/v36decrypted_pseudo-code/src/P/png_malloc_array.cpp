//
// Group: png_malloc_array
// Total functions: 2
//

//----- (0000000000181930) ----------------------------------------------------
// attributes: thunk
png_voidp __fastcall __png_malloc_array(png_const_structrp png_ptr, int nelements, size_t element_size)
{
  return _png_malloc_array(png_ptr, nelements, element_size);
}

//----- (0000000000B00258) ----------------------------------------------------
png_voidp __fastcall _png_malloc_array(png_const_structrp png_ptr, int nelements, size_t element_size)
{
  __int64 v3; // x8
  size_t v4; // x1
  png_voidp (*malloc_fn)(void); // x2

  if ( nelements < 1 || !element_size )
    __png_error(png_ptr, "internal error: array alloc");
  v3 = nelements;
  if ( 0xFFFFFFFFFFFFFFFFLL / element_size < nelements )
    return 0;
  v4 = nelements * element_size;
  if ( !(v3 * element_size) )
    return 0;
  if ( png_ptr )
  {
    malloc_fn = png_ptr->malloc_fn;
    if ( malloc_fn )
      return malloc_fn();
  }
  return __malloc(v4);
}
