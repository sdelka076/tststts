//
// Group: png_get_bKGD
// Total functions: 1
//

//----- (0000000000AED7F0) ----------------------------------------------------
png_uint_32 __fastcall _png_get_bKGD(png_const_structrp png_ptr, png_inforp info_ptr, png_color_16p *background)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr )
  {
    if ( info_ptr )
    {
      result = 0;
      if ( background )
      {
        if ( (info_ptr->valid & 0x20) != 0 )
        {
          *background = &info_ptr->background;
          return 32;
        }
      }
    }
  }
  return result;
}
