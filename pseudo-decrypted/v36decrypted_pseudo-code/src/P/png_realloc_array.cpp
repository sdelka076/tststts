//
// Group: png_realloc_array
// Total functions: 2
//

//----- (000000000017E9F0) ----------------------------------------------------
// attributes: thunk
png_voidp __fastcall __png_realloc_array(
        png_const_structrp png_ptr,
        png_const_voidp old_array,
        int old_elements,
        int add_elements,
        size_t element_size)
{
  return _png_realloc_array(png_ptr, old_array, old_elements, add_elements, element_size);
}

//----- (0000000000B002C0) ----------------------------------------------------
png_voidp __fastcall _png_realloc_array(
        png_const_structrp png_ptr,
        png_const_voidp old_array,
        int old_elements,
        int add_elements,
        size_t element_size)
{
  unsigned __int64 v9; // x8
  size_t v10; // x1
  __int64 (*malloc_fn)(void); // x8
  char *v12; // x23
  size_t v13; // x22

  if ( old_elements < 0 || add_elements < 1 || !element_size || !old_array && old_elements >= 1 )
    __png_error(png_ptr, "internal error: array realloc");
  if ( 0x7FFFFFFF - old_elements < add_elements )
    return 0;
  v9 = add_elements + old_elements;
  if ( 0xFFFFFFFFFFFFFFFFLL / element_size < v9 )
    return 0;
  v10 = v9 * element_size;
  if ( !(v9 * element_size) )
    return 0;
  if ( png_ptr && (malloc_fn = png_ptr->malloc_fn) != 0 )
  {
    v12 = malloc_fn();
    if ( !v12 )
      return v12;
  }
  else
  {
    v12 = __malloc(v10);
    if ( !v12 )
      return v12;
  }
  if ( old_elements < 1 )
  {
    v13 = 0;
  }
  else
  {
    v13 = old_elements * element_size;
    __memcpy(v12, old_array, v13);
  }
  __memset(&v12[v13], 0, add_elements * element_size);
  return v12;
}
