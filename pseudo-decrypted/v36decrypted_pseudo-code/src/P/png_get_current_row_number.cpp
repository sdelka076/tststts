//
// Group: png_get_current_row_number
// Total functions: 1
//

//----- (0000000000AEEC5C) ----------------------------------------------------
png_uint_32 __fastcall _png_get_current_row_number(png_const_structrp png_ptr)
{
  if ( png_ptr )
    return png_ptr->row_number;
  else
    return -1;
}
