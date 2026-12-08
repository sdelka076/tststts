//
// Group: png_data_freer
// Total functions: 1
//

//----- (0000000000AE8ADC) ----------------------------------------------------
void __fastcall _png_data_freer(png_const_structrp png_ptr, png_inforp info_ptr, int freer, png_uint_32 mask)
{
  png_uint_32 v4; // w8

  if ( png_ptr && info_ptr )
  {
    if ( freer == 2 )
    {
      v4 = info_ptr->free_me & ~mask;
    }
    else
    {
      if ( freer != 1 )
        __png_error(png_ptr, "Unknown freer parameter in png_data_freer");
      v4 = info_ptr->free_me | mask;
    }
    info_ptr->free_me = v4;
  }
}
