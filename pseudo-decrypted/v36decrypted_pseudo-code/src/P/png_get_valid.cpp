//
// Group: png_get_valid
// Total functions: 2
//

//----- (000000000017DFE0) ----------------------------------------------------
// attributes: thunk
png_uint_32 __fastcall __png_get_valid(png_const_structrp png_ptr, png_const_inforp info_ptr, png_uint_32 flag)
{
  return _png_get_valid(png_ptr, info_ptr, flag);
}

//----- (0000000000AED150) ----------------------------------------------------
png_uint_32 __fastcall _png_get_valid(png_const_structrp png_ptr, png_const_inforp info_ptr, png_uint_32 flag)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr )
  {
    if ( info_ptr )
      return info_ptr->valid & flag;
  }
  return result;
}
