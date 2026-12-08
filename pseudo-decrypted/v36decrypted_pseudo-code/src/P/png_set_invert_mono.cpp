//
// Group: png_set_invert_mono
// Total functions: 2
//

//----- (000000000017E2F0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_invert_mono(png_structrp png_ptr)
{
  _png_set_invert_mono(png_ptr);
}

//----- (0000000000AEE438) ----------------------------------------------------
void __fastcall _png_set_invert_mono(png_structrp png_ptr)
{
  if ( png_ptr )
    png_ptr->transformations |= 0x20u;
}
