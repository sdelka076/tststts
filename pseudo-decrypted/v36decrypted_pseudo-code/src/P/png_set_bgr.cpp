//
// Group: png_set_bgr
// Total functions: 2
//

//----- (000000000017ED20) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_bgr(png_structrp png_ptr)
{
  _png_set_bgr(png_ptr);
}

//----- (0000000000AEE1FC) ----------------------------------------------------
void __fastcall _png_set_bgr(png_structrp png_ptr)
{
  if ( png_ptr )
    png_ptr->transformations |= 1u;
}
