//
// Group: png_get_iCCP
// Total functions: 1
//

//----- (0000000000AEDC3C) ----------------------------------------------------
png_uint_32 __fastcall _png_get_iCCP(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_charpp name,
        int *compression_type,
        png_bytepp profile,
        png_uint_32 *proflen)
{
  png_uint_32 result; // w0
  png_byte *iccp_profile; // x8

  result = 0;
  if ( png_ptr )
  {
    if ( info_ptr )
    {
      result = 0;
      if ( proflen )
      {
        if ( profile && compression_type && name && (info_ptr->valid & 0x1000) != 0 )
        {
          *name = info_ptr->iccp_name;
          iccp_profile = info_ptr->iccp_profile;
          *profile = iccp_profile;
          *proflen = bswap32(*iccp_profile);
          *compression_type = 0;
          return 4096;
        }
      }
    }
  }
  return result;
}
