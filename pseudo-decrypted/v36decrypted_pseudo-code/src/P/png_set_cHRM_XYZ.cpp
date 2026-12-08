//
// Group: png_set_cHRM_XYZ
// Total functions: 1
//

//----- (0000000000B0196C) ----------------------------------------------------
void __fastcall _png_set_cHRM_XYZ(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        double red_X,
        double red_Y,
        double red_Z,
        double green_X,
        double green_Y,
        double green_Z,
        double blue_X,
        double blue_Y,
        double blue_Z)
{
  png_fixed_point v20; // w22
  png_fixed_point v21; // w23
  png_fixed_point v22; // w24
  png_fixed_point v23; // w25
  png_fixed_point v24; // w26
  png_fixed_point v25; // w27
  png_fixed_point v26; // w28
  png_fixed_point v27; // w0
  png_fixed_point v28; // [xsp+Ch] [xbp-C4h]
  png_XYZ XYZ_in; // [xsp+10h] [xbp-C0h] BYREF
  __int64 v30; // [xsp+38h] [xbp-98h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v28 = __png_fixed(png_ptr, red_X, "cHRM Red X");
  v20 = __png_fixed(png_ptr, red_Y, "cHRM Red Y");
  v21 = __png_fixed(png_ptr, red_Z, "cHRM Red Z");
  v22 = __png_fixed(png_ptr, green_X, "cHRM Green X");
  v23 = __png_fixed(png_ptr, green_Y, "cHRM Green Y");
  v24 = __png_fixed(png_ptr, green_Z, "cHRM Green Z");
  v25 = __png_fixed(png_ptr, blue_X, "cHRM Blue X");
  v26 = __png_fixed(png_ptr, blue_Y, "cHRM Blue Y");
  v27 = __png_fixed(png_ptr, blue_Z, "cHRM Blue Z");
  if ( png_ptr && info_ptr )
  {
    XYZ_in.blue_Z = v27;
    XYZ_in.red_X = v28;
    XYZ_in.red_Y = v20;
    XYZ_in.red_Z = v21;
    XYZ_in.green_X = v22;
    XYZ_in.green_Y = v23;
    XYZ_in.green_Z = v24;
    XYZ_in.blue_X = v25;
    XYZ_in.blue_Y = v26;
    if ( __png_colorspace_set_endpoints(png_ptr, &info_ptr->colorspace, &XYZ_in, 2) )
      info_ptr->colorspace.flags |= 0x10u;
    __png_colorspace_sync_info(png_ptr, info_ptr);
  }
}
