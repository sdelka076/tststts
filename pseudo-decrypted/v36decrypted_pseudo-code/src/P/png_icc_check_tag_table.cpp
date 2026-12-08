//
// Group: png_icc_check_tag_table
// Total functions: 2
//

//----- (000000000017F720) ----------------------------------------------------
// attributes: thunk
int __fastcall __png_icc_check_tag_table(
        png_const_structrp png_ptr,
        png_colorspacerp colorspace,
        png_const_charp name,
        png_uint_32 profile_length,
        png_const_bytep profile)
{
  return _png_icc_check_tag_table(png_ptr, colorspace, name, profile_length, profile);
}

//----- (0000000000AEA928) ----------------------------------------------------
int __fastcall _png_icc_check_tag_table(
        png_const_structrp png_ptr,
        png_colorspacerp colorspace,
        png_const_charp name,
        png_uint_32 profile_length,
        png_const_bytep profile)
{
  unsigned int v5; // w25
  png_const_bytep i; // x26
  unsigned int v11; // w27
  unsigned int v12; // w24
  png_uint_32 v13; // w28

  v5 = bswap32(*(profile + 32));
  if ( !v5 )
    return 1;
  for ( i = profile + 132; ; i += 12 )
  {
    v11 = *(i + 2);
    v12 = _byteswap_ulong(*i);
    v13 = _byteswap_ulong(*(i + 1));
    if ( (i[7] & 3) != 0 )
      _png_icc_profile_error(
        png_ptr,
        0,
        name,
        (*i << 24) | (i[1] << 16) | (i[2] << 8) | i[3],
        "ICC profile tag start not a multiple of 4");
    if ( v13 > profile_length || bswap32(v11) > profile_length - v13 )
      break;
    if ( !--v5 )
      return 1;
  }
  _png_icc_profile_error(png_ptr, colorspace, name, v12, "ICC profile tag outside profile");
  return 0;
}
