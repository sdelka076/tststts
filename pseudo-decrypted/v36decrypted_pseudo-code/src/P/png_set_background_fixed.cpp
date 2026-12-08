//
// Group: png_set_background_fixed
// Total functions: 2
//

//----- (000000000017DF90) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_background_fixed(
        png_structrp png_ptr,
        png_const_color_16p background_color,
        int background_gamma_code,
        int need_expand,
        png_fixed_point background_gamma)
{
  _png_set_background_fixed(png_ptr, background_color, background_gamma_code, need_expand, background_gamma);
}

//----- (0000000000AFA8DC) ----------------------------------------------------
void __fastcall _png_set_background_fixed(
        png_structrp png_ptr,
        png_const_color_16p background_color,
        int background_gamma_code,
        int need_expand,
        png_fixed_point background_gamma)
{
  png_uint_32 flags; // w8
  png_uint_32 transformations; // w10
  unsigned int v7; // w9
  png_uint_32 v8; // w10
  __int64 v9; // x12
  png_uint_32 v10; // w8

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
          v7 = transformations & 0xFF7BFF7F;
          v8 = transformations & 0xFF7BFF7F | 0x40080;
          png_ptr->transformations = v8;
          v9 = *&background_color->index;
          png_ptr->background.gray = background_color->gray;
          *&png_ptr->background.index = v9;
          png_ptr->background_gamma = background_gamma;
          png_ptr->background_gamma_type = background_gamma_code;
          if ( need_expand )
            v10 = v7 | 0x40180;
          else
            v10 = v8 & 0xFF7FFEFF;
          png_ptr->transformations = v10;
        }
        else
        {
          __png_warning(png_ptr, "Application must supply a known background gamma");
        }
      }
    }
  }
}
