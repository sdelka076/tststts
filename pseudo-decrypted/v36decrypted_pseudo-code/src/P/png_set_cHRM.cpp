//
// Group: png_set_cHRM
// Total functions: 1
//

//----- (0000000000B017CC) ----------------------------------------------------
void __fastcall _png_set_cHRM(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        double white_x,
        double white_y,
        double red_x,
        double red_y,
        double green_x,
        double green_y,
        double blue_x,
        double blue_y)
{
  png_fixed_point v19; // w21
  png_fixed_point v20; // w22
  png_fixed_point v21; // w23
  png_fixed_point v22; // w24
  png_fixed_point v23; // w25
  png_fixed_point v24; // w26
  png_fixed_point v25; // w27
  png_fixed_point v26; // w0
  png_xy xy; // [xsp+8h] [xbp-B8h] BYREF
  __int64 v28; // [xsp+28h] [xbp-98h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v19 = __png_fixed(png_ptr, white_x, "cHRM White X");
  v20 = __png_fixed(png_ptr, white_y, "cHRM White Y");
  v21 = __png_fixed(png_ptr, red_x, "cHRM Red X");
  v22 = __png_fixed(png_ptr, red_y, "cHRM Red Y");
  v23 = __png_fixed(png_ptr, green_x, "cHRM Green X");
  v24 = __png_fixed(png_ptr, green_y, "cHRM Green Y");
  v25 = __png_fixed(png_ptr, blue_x, "cHRM Blue X");
  v26 = __png_fixed(png_ptr, blue_y, "cHRM Blue Y");
  if ( png_ptr && info_ptr )
  {
    xy.bluex = v25;
    xy.bluey = v26;
    xy.redx = v21;
    xy.redy = v22;
    xy.greenx = v23;
    xy.greeny = v24;
    xy.whitex = v19;
    xy.whitey = v20;
    if ( __png_colorspace_set_chromaticities(png_ptr, &info_ptr->colorspace, &xy, 2) )
      info_ptr->colorspace.flags |= 0x10u;
    __png_colorspace_sync_info(png_ptr, info_ptr);
  }
}
