//
// Group: png_get_channels
// Total functions: 2
//

//----- (000000000017E630) ----------------------------------------------------
// attributes: thunk
png_byte __fastcall __png_get_channels(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  return _png_get_channels(png_ptr, info_ptr);
}

//----- (0000000000AED7C4) ----------------------------------------------------
png_byte __fastcall _png_get_channels(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  png_byte result; // w0

  result = 0;
  if ( png_ptr )
  {
    if ( info_ptr )
      return info_ptr->channels;
  }
  return result;
}
