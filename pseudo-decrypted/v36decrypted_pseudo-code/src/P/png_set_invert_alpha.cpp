//
// Group: png_set_invert_alpha
// Total functions: 2
//

//----- (0000000000180FB0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_invert_alpha(png_structrp png_ptr)
{
  _png_set_invert_alpha(png_ptr);
}

//----- (0000000000AEE424) ----------------------------------------------------
void __fastcall _png_set_invert_alpha(png_structrp png_ptr)
{
  if ( png_ptr )
    png_ptr->transformations |= 0x80000u;
}
