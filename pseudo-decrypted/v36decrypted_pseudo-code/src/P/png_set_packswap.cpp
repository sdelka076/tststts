//
// Group: png_set_packswap
// Total functions: 2
//

//----- (0000000000181440) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_packswap(png_structrp png_ptr)
{
  _png_set_packswap(png_ptr);
}

//----- (0000000000AEE258) ----------------------------------------------------
void __fastcall _png_set_packswap(png_structrp png_ptr)
{
  if ( png_ptr )
  {
    if ( png_ptr->bit_depth <= 7u )
      png_ptr->transformations |= 0x10000u;
  }
}
