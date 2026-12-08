//
// Group: png_set_swap_alpha
// Total functions: 2
//

//----- (000000000017E3C0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_swap_alpha(png_structrp png_ptr)
{
  _png_set_swap_alpha(png_ptr);
}

//----- (0000000000AEE410) ----------------------------------------------------
void __fastcall _png_set_swap_alpha(png_structrp png_ptr)
{
  if ( png_ptr )
    png_ptr->transformations |= 0x20000u;
}
