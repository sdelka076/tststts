//
// Group: png_zalloc
// Total functions: 1
//

//----- (0000000000AE8208) ----------------------------------------------------
voidpf __fastcall _png_zalloc(voidpf png_ptr, uInt items, uInt size)
{
  if ( png_ptr )
  {
    if ( 0xFFFFFFFFFFFFFFFFLL / size > items )
      return __png_malloc_warn(png_ptr, size * items);
    __png_warning(png_ptr, "Potential overflow in png_zalloc()");
  }
  return 0;
}
