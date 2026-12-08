//
// Group: png_set_swap
// Total functions: 2
//

//----- (00000000001826E0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_swap(png_structrp png_ptr)
{
  _png_set_swap(png_ptr);
}

//----- (0000000000AEE210) ----------------------------------------------------
void __fastcall _png_set_swap(png_structrp png_ptr)
{
  if ( png_ptr )
  {
    if ( png_ptr->bit_depth == 16 )
      png_ptr->transformations |= 0x10u;
  }
}
