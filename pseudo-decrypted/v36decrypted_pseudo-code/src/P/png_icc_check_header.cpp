//
// Group: png_icc_check_header
// Total functions: 2
//

//----- (0000000000181210) ----------------------------------------------------
// attributes: thunk
int __fastcall __png_icc_check_header(
        png_const_structrp png_ptr,
        png_colorspacerp colorspace,
        png_const_charp name,
        png_uint_32 profile_length,
        png_const_bytep profile,
        int color_type)
{
  return _png_icc_check_header(png_ptr, colorspace, name, profile_length, profile, color_type);
}

//----- (0000000000AEA580) ----------------------------------------------------
// local variable allocation has failed, the output may be wrong!
int __fastcall _png_icc_check_header(
        png_const_structrp png_ptr,
        png_colorspacerp colorspace,
        png_const_charp name,
        png_uint_32 profile_length,
        png_const_bytep profile,
        int color_type)
{
  unsigned __int64 v6; // x8
  const char *v7; // x19
  png_colorspace *v8; // x20
  const png_struct *v9; // x21
  char v10; // w23
  __int64 v12; // x3
  const char *v13; // x4
  int result; // w0
  png_alloc_size_t_0 v15; // x3
  const char *v16; // x4

  v6 = (*profile << 24) | (profile[1] << 16) | (profile[2] << 8) | profile[3];
  v7 = name;
  v8 = colorspace;
  v9 = png_ptr;
  if ( _byteswap_ulong(*profile) != profile_length )
  {
    v13 = "length does not match profile";
LABEL_10:
    *&profile_length = v6;
    goto LABEL_11;
  }
  v10 = color_type;
  if ( (profile_length & 3) != 0 && profile[8] >= 4u )
  {
    v12 = profile_length;
    v13 = "invalid length";
LABEL_5:
    png_ptr = v9;
    colorspace = v8;
    name = v7;
LABEL_11:
    _png_icc_profile_error(png_ptr, colorspace, name, *&profile_length, v13);
    return 0;
  }
  v6 = (profile[128] << 24) | (profile[129] << 16) | (profile[130] << 8) | profile[131];
  if ( _byteswap_ulong(*(profile + 32)) > 0x1555554A || 12 * _byteswap_ulong(*(profile + 32)) + 132 > profile_length )
  {
    v13 = "tag count too large";
    goto LABEL_10;
  }
  *&profile_length = (profile[64] << 24) | (profile[65] << 16) | (profile[66] << 8) | profile[67];
  if ( _byteswap_ulong(*(profile + 16)) >= 0xFFFF )
  {
    v13 = "invalid rendering intent";
    goto LABEL_5;
  }
  if ( _byteswap_ulong(*(profile + 16)) >= 4 )
    _png_icc_profile_error(png_ptr, 0, name, _byteswap_ulong(*(profile + 16)), "intent outside defined range");
  *&profile_length = (profile[36] << 24) | (profile[37] << 16) | (profile[38] << 8) | profile[39];
  if ( _byteswap_ulong(*(profile + 9)) != 1633907568 )
  {
    v13 = "invalid signature";
    goto LABEL_5;
  }
  if ( __memcmp(profile + 68, D50_nCIEXYZ, 0xCu) )
    _png_icc_profile_error(v9, 0, v7, 0, "PCS illuminant is not D50");
  *&profile_length = (profile[16] << 24) | (profile[17] << 16) | (profile[18] << 8) | profile[19];
  if ( _byteswap_ulong(*(profile + 4)) == 1196573017 )
  {
    if ( (v10 & 2) != 0 )
    {
      v13 = "Gray color space not permitted on RGB PNG";
      *&profile_length = 1196573017;
      goto LABEL_5;
    }
  }
  else
  {
    if ( _byteswap_ulong(*(profile + 4)) != 1380401696 )
    {
      v13 = "invalid ICC profile color space";
      goto LABEL_5;
    }
    if ( (v10 & 2) == 0 )
    {
      v13 = "RGB color space not permitted on grayscale PNG";
      *&profile_length = 1380401696;
      goto LABEL_5;
    }
  }
  v15 = (profile[12] << 24) | (profile[13] << 16) | (profile[14] << 8) | profile[15];
  if ( _byteswap_ulong(*(profile + 3)) <= 1852662635 )
  {
    if ( _byteswap_ulong(*(profile + 3)) == 1633842036 )
    {
      v13 = "invalid embedded Abstract ICC profile";
      *&profile_length = 1633842036;
      goto LABEL_5;
    }
    if ( _byteswap_ulong(*(profile + 3)) == 1818848875 )
    {
      v13 = "unexpected DeviceLink ICC profile class";
      *&profile_length = 1818848875;
      goto LABEL_5;
    }
    if ( _byteswap_ulong(*(profile + 3)) != 1835955314 )
      goto LABEL_39;
  }
  else if ( _byteswap_ulong(*(profile + 3)) > 1935896177 )
  {
    if ( _byteswap_ulong(*(profile + 3)) != 1935896178 && _byteswap_ulong(*(profile + 3)) != 1936744803 )
      goto LABEL_39;
  }
  else
  {
    if ( _byteswap_ulong(*(profile + 3)) == 1852662636 )
    {
      v16 = "unexpected NamedColor ICC profile class";
      v15 = 1852662636;
      goto LABEL_41;
    }
    if ( _byteswap_ulong(*(profile + 3)) != 1886549106 )
    {
LABEL_39:
      v16 = "unrecognized ICC profile class";
LABEL_41:
      _png_icc_profile_error(v9, 0, v7, v15, v16);
    }
  }
  *&profile_length = (profile[20] << 24) | (profile[21] << 16) | (profile[22] << 8) | profile[23];
  result = 1;
  if ( _byteswap_ulong(*(profile + 5)) != 1281450528 && _byteswap_ulong(*(profile + 5)) != 1482250784 )
  {
    v13 = "unexpected ICC PCS encoding";
    goto LABEL_5;
  }
  return result;
}
// AEA580: variables would overlap: w3.4 and x3.8
