//
// Group: png_read_update_info
// Total functions: 2
//

//----- (00000000001813B0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_read_update_info(png_structrp png_ptr, png_inforp info_ptr)
{
  _png_read_update_info(png_ptr, info_ptr);
}

//----- (0000000000AF3AD4) ----------------------------------------------------
void __fastcall _png_read_update_info(png_structrp png_ptr, png_inforp info_ptr)
{
  if ( png_ptr )
  {
    if ( (png_ptr->flags & 0x40) != 0 )
    {
      __png_app_error(png_ptr, "png_read_update_info/png_start_read_image: duplicate call");
    }
    else
    {
      __png_read_start_row(png_ptr);
      __png_read_transform_info(png_ptr, info_ptr);
    }
  }
}
