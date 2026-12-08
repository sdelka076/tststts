//
// Group: png_colorspace_set_ICC
// Total functions: 2
//

//----- (0000000000180BF0) ----------------------------------------------------
// attributes: thunk
int __fastcall __png_colorspace_set_ICC(
        png_const_structrp png_ptr,
        png_colorspacerp colorspace,
        png_const_charp name,
        png_uint_32 profile_length,
        png_const_bytep profile,
        int color_type)
{
  return _png_colorspace_set_ICC(png_ptr, colorspace, name, profile_length, profile, color_type);
}

//----- (0000000000AEABF4) ----------------------------------------------------
int __fastcall _png_colorspace_set_ICC(
        png_const_structrp png_ptr,
        png_colorspacerp colorspace,
        png_const_charp name,
        png_uint_32 profile_length,
        png_const_bytep profile,
        int color_type)
{
  int result; // w0

  if ( colorspace->flags < 0 )
    return 0;
  if ( profile_length <= 0x83 )
  {
    _png_icc_profile_error(png_ptr, colorspace, name, profile_length, "too short");
    return 0;
  }
  result = __png_icc_check_header(png_ptr, colorspace, name, profile_length, profile, color_type);
  if ( result )
  {
    result = __png_icc_check_tag_table(png_ptr, colorspace, name, profile_length, profile);
    if ( result )
    {
      __png_icc_set_sRGB(png_ptr, colorspace, profile, 0);
      return 1;
    }
  }
  return result;
}
