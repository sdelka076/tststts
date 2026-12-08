//
// Group: png_get_hIST
// Total functions: 1
//

//----- (0000000000AEDCB4) ----------------------------------------------------
png_uint_32 __fastcall _png_get_hIST(png_const_structrp png_ptr, png_inforp info_ptr, png_uint_16p *hist)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr )
  {
    if ( info_ptr )
    {
      result = 0;
      if ( hist )
      {
        if ( (info_ptr->valid & 0x40) != 0 )
        {
          *hist = info_ptr->hist;
          return 64;
        }
      }
    }
  }
  return result;
}
