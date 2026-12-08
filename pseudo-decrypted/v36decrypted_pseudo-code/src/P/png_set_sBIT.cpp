//
// Group: png_set_sBIT
// Total functions: 2
//

//----- (0000000000180520) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_sBIT(png_const_structrp png_ptr, png_inforp info_ptr, png_const_color_8p sig_bit)
{
  _png_set_sBIT(png_ptr, info_ptr, sig_bit);
}

//----- (0000000000B024C0) ----------------------------------------------------
void __fastcall _png_set_sBIT(png_const_structrp png_ptr, png_inforp info_ptr, png_const_color_8p sig_bit)
{
  png_uint_32 valid; // w10
  int v4; // w9

  if ( png_ptr && info_ptr )
  {
    if ( sig_bit )
    {
      valid = info_ptr->valid;
      v4 = *&sig_bit->red;
      info_ptr->sig_bit.alpha = sig_bit->alpha;
      *&info_ptr->sig_bit.red = v4;
      info_ptr->valid = valid | 2;
    }
  }
}
