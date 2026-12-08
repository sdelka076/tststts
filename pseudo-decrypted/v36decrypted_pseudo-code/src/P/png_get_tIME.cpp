//
// Group: png_get_tIME
// Total functions: 1
//

//----- (0000000000AEE084) ----------------------------------------------------
png_uint_32 __fastcall _png_get_tIME(png_const_structrp png_ptr, png_inforp info_ptr, png_timep *mod_time)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr )
  {
    if ( info_ptr )
    {
      result = 0;
      if ( mod_time )
      {
        if ( (info_ptr->valid & 0x200) != 0 )
        {
          *mod_time = &info_ptr->mod_time;
          return 512;
        }
      }
    }
  }
  return result;
}
