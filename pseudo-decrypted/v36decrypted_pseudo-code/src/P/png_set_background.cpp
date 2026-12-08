//
// Group: png_set_background
// Total functions: 1
//

//----- (0000000000AFA978) ----------------------------------------------------
void __fastcall _png_set_background(
        const png_struct *png_ptr,
        png_const_color_16p background_color,
        int background_gamma_code,
        int need_expand,
        double background_gamma)
{
  png_fixed_point v9; // w0
  png_uint_32 flags; // w8
  png_uint_32 transformations; // w10
  unsigned int v12; // w9
  png_uint_32 v13; // w10
  __int64 v14; // x12
  png_uint_32 v15; // w8

  v9 = __png_fixed(png_ptr, background_gamma, "png_set_background");
  if ( png_ptr )
  {
    flags = png_ptr->flags;
    if ( (flags & 0x40) != 0 )
    {
      __png_app_error(png_ptr, "invalid after png_start_read_image or png_read_update_info");
    }
    else
    {
      png_ptr->flags = flags | 0x4000;
      if ( background_color )
      {
        if ( background_gamma_code )
        {
          transformations = png_ptr->transformations;
          png_ptr->flags = flags & 0xFFFF9FFF | 0x4000;
          v12 = transformations & 0xFF7BFF7F;
          v13 = transformations & 0xFF7BFF7F | 0x40080;
          png_ptr->transformations = v13;
          v14 = *&background_color->index;
          png_ptr->background.gray = background_color->gray;
          *&png_ptr->background.index = v14;
          png_ptr->background_gamma = v9;
          png_ptr->background_gamma_type = background_gamma_code;
          if ( need_expand )
            v15 = v12 | 0x40180;
          else
            v15 = v13 & 0xFF7FFEFF;
          png_ptr->transformations = v15;
        }
        else
        {
          __png_warning(png_ptr, "Application must supply a known background gamma");
        }
      }
    }
  }
}
