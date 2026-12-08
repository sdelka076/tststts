//
// Group: png_get_rgb_to_gray_status
// Total functions: 1
//

//----- (0000000000AEE16C) ----------------------------------------------------
png_byte __fastcall _png_get_rgb_to_gray_status(png_const_structrp png_ptr)
{
  if ( png_ptr )
    LOBYTE(png_ptr) = png_ptr->rgb_to_gray_status;
  return png_ptr;
}
