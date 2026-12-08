//
// Group: png_malloc_warn
// Total functions: 2
//

//----- (000000000017E8E0) ----------------------------------------------------
// attributes: thunk
png_voidp __fastcall __png_malloc_warn(png_const_structrp png_ptr, png_alloc_size_t_0 size)
{
  return _png_malloc_warn(png_ptr, size);
}

//----- (0000000000B00404) ----------------------------------------------------
png_voidp __fastcall _png_malloc_warn(png_const_structrp png_ptr, png_alloc_size_t_0 size)
{
  const png_struct *v2; // x19
  png_malloc_ptr malloc_fn; // x8

  if ( png_ptr )
  {
    v2 = png_ptr;
    if ( !size )
      goto LABEL_5;
    malloc_fn = png_ptr->malloc_fn;
    if ( !malloc_fn )
    {
      png_ptr = __malloc(size);
      if ( png_ptr )
        return png_ptr;
      goto LABEL_5;
    }
    png_ptr = (malloc_fn)(png_ptr);
    if ( !png_ptr )
    {
LABEL_5:
      __png_warning(v2, "Out of memory");
      return 0;
    }
  }
  return png_ptr;
}
