//
// Group: png_calloc
// Total functions: 2
//

//----- (00000000001806A0) ----------------------------------------------------
// attributes: thunk
png_voidp __fastcall __png_calloc(png_const_structrp png_ptr, png_alloc_size_t_0 size)
{
  return _png_calloc(png_ptr, size);
}

//----- (0000000000B00158) ----------------------------------------------------
png_voidp __fastcall _png_calloc(png_const_structrp png_ptr, png_alloc_size_t_0 size)
{
  png_malloc_ptr malloc_fn; // x8
  png_voidp v5; // x21

  if ( !png_ptr )
    return 0;
  if ( !size )
    goto LABEL_9;
  malloc_fn = png_ptr->malloc_fn;
  if ( !malloc_fn )
  {
    v5 = __malloc(size);
    if ( v5 )
      goto LABEL_5;
LABEL_9:
    __png_error(png_ptr, "Out of memory");
  }
  v5 = malloc_fn(png_ptr, size);
  if ( !v5 )
    goto LABEL_9;
LABEL_5:
  __memset(v5, 0, size);
  return v5;
}
