//
// Group: png_get_rowbytes
// Total functions: 2
//

//----- (00000000001811C0) ----------------------------------------------------
// attributes: thunk
png_size_t __fastcall __png_get_rowbytes(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  return _png_get_rowbytes(png_ptr, info_ptr);
}

//----- (0000000000AED16C) ----------------------------------------------------
png_size_t __fastcall _png_get_rowbytes(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  png_size_t result; // x0

  result = 0;
  if ( png_ptr )
  {
    if ( info_ptr )
      return info_ptr->rowbytes;
  }
  return result;
}
