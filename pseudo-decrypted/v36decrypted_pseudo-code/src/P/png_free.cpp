//
// Group: png_free
// Total functions: 2
//

//----- (0000000000180D50) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_free(png_const_structrp png_ptr, png_voidp ptr)
{
  _png_free(png_ptr, ptr);
}

//----- (0000000000B00138) ----------------------------------------------------
void __fastcall _png_free(png_const_structrp png_ptr, png_voidp ptr)
{
  void (*free_fn)(void); // x2

  if ( png_ptr && ptr )
  {
    free_fn = png_ptr->free_fn;
    if ( free_fn )
      free_fn();
    else
      __free(ptr);
  }
}
