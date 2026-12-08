//
// Group: png_set_gray_to_rgb
// Total functions: 2
//

//----- (0000000000180DC0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_gray_to_rgb(png_structrp png_ptr)
{
  _png_set_gray_to_rgb(png_ptr);
}

//----- (0000000000AFB970) ----------------------------------------------------
void __fastcall _png_set_gray_to_rgb(png_structrp png_ptr)
{
  png_uint_32 flags; // w8
  png_uint_32 transformations; // w9

  if ( png_ptr )
  {
    flags = png_ptr->flags;
    if ( (flags & 0x40) != 0 )
    {
      __png_app_error(png_ptr, "invalid after png_start_read_image or png_read_update_info");
    }
    else
    {
      transformations = png_ptr->transformations;
      png_ptr->flags = flags | 0x4000;
      png_ptr->transformations = transformations | 0x5000;
    }
  }
}
