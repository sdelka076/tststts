//
// Group: png_set_packing
// Total functions: 2
//

//----- (0000000000180C10) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_packing(png_structrp png_ptr)
{
  _png_set_packing(png_ptr);
}

//----- (0000000000AEE230) ----------------------------------------------------
void __fastcall _png_set_packing(png_structrp png_ptr)
{
  png_uint_32 transformations; // w8

  if ( png_ptr )
  {
    if ( png_ptr->bit_depth <= 7u )
    {
      transformations = png_ptr->transformations;
      png_ptr->usr_bit_depth = 8;
      png_ptr->transformations = transformations | 4;
    }
  }
}
