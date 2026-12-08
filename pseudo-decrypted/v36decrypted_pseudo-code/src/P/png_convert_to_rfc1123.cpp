//
// Group: png_convert_to_rfc1123
// Total functions: 1
//

//----- (0000000000AE8D94) ----------------------------------------------------
png_const_charp __fastcall _png_convert_to_rfc1123(png_structrp png_ptr, png_const_timep ptime)
{
  char *time_buffer; // x20

  if ( !png_ptr )
    return 0;
  time_buffer = png_ptr->time_buffer;
  if ( !__png_convert_to_rfc1123_buffer(png_ptr->time_buffer, ptime) )
  {
    __png_warning(png_ptr, "Ignoring invalid time value");
    return 0;
  }
  return time_buffer;
}
