//
// Group: png_get_rows
// Total functions: 1
//

//----- (0000000000AED184) ----------------------------------------------------
png_bytepp __fastcall _png_get_rows(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  png_bytepp result; // x0

  result = 0;
  if ( png_ptr )
  {
    if ( info_ptr )
      return info_ptr->row_pointers;
  }
  return result;
}
