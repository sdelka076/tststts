//
// Group: png_get_current_pass_number
// Total functions: 1
//

//----- (0000000000AEEC70) ----------------------------------------------------
png_byte __fastcall _png_get_current_pass_number(png_const_structrp png_ptr)
{
  if ( png_ptr )
    return png_ptr->pass;
  else
    return 8;
}
