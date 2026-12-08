//
// Group: png_set_gamma_fixed
// Total functions: 2
//

//----- (000000000017EEB0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_gamma_fixed(png_structrp png_ptr, png_fixed_point scrn_gamma, png_fixed_point file_gamma)
{
  _png_set_gamma_fixed(png_ptr, scrn_gamma, file_gamma);
}

//----- (0000000000AFB660) ----------------------------------------------------
void __fastcall _png_set_gamma_fixed(png_structrp png_ptr, png_fixed_point scrn_gamma, png_fixed_point file_gamma)
{
  png_uint_32 flags; // w9
  int v4; // w8
  png_fixed_point v5; // w9

  if ( png_ptr )
  {
    flags = png_ptr->flags;
    if ( (flags & 0x40) != 0 )
    {
      __png_app_error(png_ptr, "invalid after png_start_read_image or png_read_update_info");
      return;
    }
    v4 = flags | 0x4000;
    png_ptr->flags = flags | 0x4000;
    if ( scrn_gamma > -3 )
    {
      if ( scrn_gamma == -2 )
        goto LABEL_11;
      if ( scrn_gamma != -1 )
        goto LABEL_12;
    }
    else if ( scrn_gamma != -100000 )
    {
      if ( scrn_gamma != -50000 )
      {
LABEL_12:
        v5 = 65909;
        if ( file_gamma > -3 )
        {
          if ( file_gamma == -2 )
            goto LABEL_21;
          if ( file_gamma != -1 )
          {
LABEL_20:
            v5 = file_gamma;
            if ( file_gamma <= 0 )
              __png_error(png_ptr, "invalid file gamma in png_set_gamma");
LABEL_21:
            if ( scrn_gamma > 0 )
              goto LABEL_22;
            goto LABEL_24;
          }
        }
        else if ( file_gamma != -100000 )
        {
          if ( file_gamma == -50000 )
            goto LABEL_21;
          goto LABEL_20;
        }
        v5 = 45455;
        png_ptr->flags = v4 | 0x1000;
        if ( scrn_gamma > 0 )
        {
LABEL_22:
          png_ptr->colorspace.gamma = v5;
          png_ptr->colorspace.flags |= 1u;
          png_ptr->screen_gamma = scrn_gamma;
          return;
        }
LABEL_24:
        __png_error(png_ptr, "invalid screen gamma in png_set_gamma");
      }
LABEL_11:
      scrn_gamma = 151724;
      goto LABEL_12;
    }
    v4 = flags | 0x5000;
    scrn_gamma = 220000;
    png_ptr->flags = flags | 0x5000;
    goto LABEL_12;
  }
}
