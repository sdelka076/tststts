//
// Group: png_set_alpha_mode_fixed
// Total functions: 2
//

//----- (00000000001827C0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_alpha_mode_fixed(png_structrp png_ptr, int mode, png_fixed_point output_gamma)
{
  _png_set_alpha_mode_fixed(png_ptr, mode, output_gamma);
}

//----- (0000000000AFAAFC) ----------------------------------------------------
void __fastcall _png_set_alpha_mode_fixed(png_structrp png_ptr, int mode, png_fixed_point output_gamma)
{
  png_uint_32 flags; // w8
  png_fixed_point v6; // w20
  png_fixed_point v7; // w0
  int v8; // w9
  png_uint_32 v9; // w8
  png_uint_32 v10; // w10
  png_uint_32 v11; // w9
  png_fixed_point gamma; // w11

  if ( !png_ptr )
    return;
  flags = png_ptr->flags;
  if ( (flags & 0x40) != 0 )
  {
    __png_app_error(png_ptr, "invalid after png_start_read_image or png_read_update_info");
    return;
  }
  v6 = 151724;
  png_ptr->flags = flags | 0x4000;
  if ( output_gamma > -3 )
  {
    if ( output_gamma == -2 )
      goto LABEL_12;
    if ( output_gamma != -1 )
      goto LABEL_11;
    goto LABEL_10;
  }
  if ( output_gamma == -100000 )
  {
LABEL_10:
    v6 = 220000;
    png_ptr->flags = flags | 0x5000;
    goto LABEL_12;
  }
  if ( output_gamma != -50000 )
  {
LABEL_11:
    v6 = output_gamma;
    if ( (output_gamma - 1000) >= 0x989299 )
      __png_error(png_ptr, "output gamma out of expected range");
  }
LABEL_12:
  v7 = __png_reciprocal(v6);
  switch ( mode )
  {
    case 0:
      v8 = 0;
      v9 = png_ptr->transformations & 0xFF7FFFFF;
      v10 = png_ptr->flags & 0xFFFFDFFF;
      png_ptr->transformations = v9;
      goto LABEL_19;
    case 1:
      v11 = png_ptr->flags;
      v6 = 100000;
      v9 = png_ptr->transformations & 0xFF7FFFFF;
      goto LABEL_17;
    case 2:
      v9 = png_ptr->transformations & 0xFF7FFFFF;
      v10 = png_ptr->flags | 0x2000;
      goto LABEL_18;
    case 3:
      v11 = png_ptr->flags;
      v9 = png_ptr->transformations | 0x800000;
LABEL_17:
      v10 = v11 & 0xFFFFDFFF;
LABEL_18:
      png_ptr->transformations = v9;
      v8 = 1;
LABEL_19:
      gamma = png_ptr->colorspace.gamma;
      png_ptr->flags = v10;
      if ( gamma )
      {
        png_ptr->screen_gamma = v6;
        if ( !v8 )
          return;
      }
      else
      {
        png_ptr->colorspace.gamma = v7;
        png_ptr->colorspace.flags |= 1u;
        gamma = v7;
        png_ptr->screen_gamma = v6;
        if ( !v8 )
          return;
      }
      png_ptr->background.gray = 0;
      *&png_ptr->background.index = 0;
      png_ptr->background_gamma = gamma;
      png_ptr->background_gamma_type = 2;
      png_ptr->transformations = v9 & 0xFFFFFEFF;
      if ( (v9 & 0x80) != 0 )
        __png_error(png_ptr, "conflicting calls to set alpha mode and background");
      png_ptr->transformations = v9 & 0xFFFFFE7F | 0x80;
      break;
    default:
      __png_error(png_ptr, "invalid alpha mode");
      return;
  }
}
