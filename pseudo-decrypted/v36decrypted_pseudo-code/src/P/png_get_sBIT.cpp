//
// Group: png_get_sBIT
// Total functions: 1
//

//----- (0000000000AEE018) ----------------------------------------------------
png_uint_32 __fastcall _png_get_sBIT(png_const_structrp png_ptr, png_inforp info_ptr, png_color_8p *sig_bit)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr )
  {
    if ( info_ptr )
    {
      result = 0;
      if ( sig_bit )
      {
        if ( (info_ptr->valid & 2) != 0 )
        {
          *sig_bit = &info_ptr->sig_bit;
          return 2;
        }
      }
    }
  }
  return result;
}
