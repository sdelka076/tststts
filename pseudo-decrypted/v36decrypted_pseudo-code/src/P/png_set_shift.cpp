//
// Group: png_set_shift
// Total functions: 2
//

//----- (000000000017FD50) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_shift(png_structrp png_ptr, png_const_color_8p true_bits)
{
  _png_set_shift(png_ptr, true_bits);
}

//----- (0000000000AEE278) ----------------------------------------------------
void __fastcall _png_set_shift(png_structrp png_ptr, png_const_color_8p true_bits)
{
  int v2; // w9

  if ( png_ptr )
  {
    png_ptr->transformations |= 8u;
    v2 = *&true_bits->red;
    png_ptr->shift.alpha = true_bits->alpha;
    *&png_ptr->shift.red = v2;
  }
}
