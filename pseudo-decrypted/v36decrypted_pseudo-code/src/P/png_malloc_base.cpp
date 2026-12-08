//
// Group: png_malloc_base
// Total functions: 2
//

//----- (0000000000180410) ----------------------------------------------------
// attributes: thunk
png_voidp __fastcall __png_malloc_base(png_const_structrp png_ptr, png_alloc_size_t_0 size)
{
  return _png_malloc_base(png_ptr, size);
}

//----- (0000000000B00234) ----------------------------------------------------
png_voidp __fastcall _png_malloc_base(png_const_structrp png_ptr, png_alloc_size_t_0 size)
{
  png_voidp (*malloc_fn)(void); // x2

  if ( !size )
    return 0;
  if ( png_ptr )
  {
    malloc_fn = png_ptr->malloc_fn;
    if ( malloc_fn )
      return malloc_fn();
  }
  return __malloc(size);
}
