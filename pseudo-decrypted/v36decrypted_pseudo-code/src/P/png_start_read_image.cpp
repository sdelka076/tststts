//
// Group: png_start_read_image
// Total functions: 1
//

//----- (0000000000AF3B34) ----------------------------------------------------
void __fastcall _png_start_read_image(png_structrp png_ptr)
{
  if ( png_ptr )
  {
    if ( (png_ptr->flags & 0x40) != 0 )
      __png_app_error(png_ptr, "png_start_read_image/png_read_update_info: duplicate call");
    else
      __png_read_start_row(png_ptr);
  }
}
