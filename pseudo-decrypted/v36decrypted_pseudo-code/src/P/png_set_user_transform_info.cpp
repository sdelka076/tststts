//
// Group: png_set_user_transform_info
// Total functions: 1
//

//----- (0000000000AEEC20) ----------------------------------------------------
void __fastcall _png_set_user_transform_info(
        png_structrp png_ptr,
        png_voidp user_transform_ptr,
        int user_transform_depth,
        int user_transform_channels)
{
  if ( png_ptr )
  {
    if ( (png_ptr->mode & 0x8000) != 0 && (png_ptr->flags & 0x40) != 0 )
    {
      __png_app_error(png_ptr, "info change after png_start_read_image or png_read_update_info");
    }
    else
    {
      png_ptr->user_transform_ptr = user_transform_ptr;
      png_ptr->user_transform_depth = user_transform_depth;
      png_ptr->user_transform_channels = user_transform_channels;
    }
  }
}
