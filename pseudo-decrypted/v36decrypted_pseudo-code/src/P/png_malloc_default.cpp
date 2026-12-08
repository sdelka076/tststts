//
// Group: png_malloc_default
// Total functions: 1
//

//----- (0000000000B003C4) ----------------------------------------------------
png_voidp __fastcall _png_malloc_default(png_const_structrp png_ptr, png_alloc_size_t_0 size)
{
  const png_struct *v2; // x19

  if ( png_ptr )
  {
    v2 = png_ptr;
    if ( !size || (png_ptr = __malloc(size)) == 0 )
      __png_error(v2, "Out of Memory");
  }
  return png_ptr;
}
