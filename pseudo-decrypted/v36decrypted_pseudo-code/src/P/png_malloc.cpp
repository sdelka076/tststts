//
// Group: png_malloc
// Total functions: 2
//

//----- (000000000017E7E0) ----------------------------------------------------
// attributes: thunk
png_voidp __fastcall __png_malloc(png_const_structrp png_ptr, png_alloc_size_t_0 size)
{
  return _png_malloc(png_ptr, size);
}

//----- (0000000000B001E0) ----------------------------------------------------
png_voidp __fastcall _png_malloc(png_const_structrp png_ptr, png_alloc_size_t_0 size)
{
  const png_struct *v2; // x19
  png_malloc_ptr malloc_fn; // x8

  if ( png_ptr )
  {
    v2 = png_ptr;
    if ( size )
    {
      malloc_fn = png_ptr->malloc_fn;
      if ( malloc_fn )
      {
        png_ptr = (malloc_fn)(png_ptr);
        if ( png_ptr )
          return png_ptr;
      }
      else
      {
        png_ptr = __malloc(size);
        if ( png_ptr )
          return png_ptr;
      }
    }
    __png_error(v2, "Out of memory");
  }
  return png_ptr;
}
