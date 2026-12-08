//
// Group: png_get_user_height_max
// Total functions: 1
//

//----- (0000000000AEE1B0) ----------------------------------------------------
png_uint_32 __fastcall _png_get_user_height_max(png_const_structrp png_ptr)
{
  if ( png_ptr )
    LODWORD(png_ptr) = png_ptr->user_height_max;
  return png_ptr;
}
