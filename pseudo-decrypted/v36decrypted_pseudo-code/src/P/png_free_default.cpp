//
// Group: png_free_default
// Total functions: 1
//

//----- (0000000000B00460) ----------------------------------------------------
void __fastcall _png_free_default(png_const_structrp png_ptr, png_voidp ptr)
{
  if ( png_ptr )
  {
    if ( ptr )
      __free(ptr);
  }
}
