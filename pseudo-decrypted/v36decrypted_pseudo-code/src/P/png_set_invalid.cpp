//
// Group: png_set_invalid
// Total functions: 1
//

//----- (0000000000B03358) ----------------------------------------------------
void __fastcall _png_set_invalid(png_const_structrp png_ptr, png_inforp info_ptr, int mask)
{
  if ( png_ptr )
  {
    if ( info_ptr )
      info_ptr->valid &= ~mask;
  }
}
