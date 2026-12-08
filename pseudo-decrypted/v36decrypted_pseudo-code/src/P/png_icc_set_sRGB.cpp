//
// Group: png_icc_set_sRGB
// Total functions: 2
//

//----- (000000000017E1F0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_icc_set_sRGB(
        png_const_structrp png_ptr,
        png_colorspacerp colorspace,
        png_const_bytep profile,
        uLong adler)
{
  _png_icc_set_sRGB(png_ptr, colorspace, profile, adler);
}

//----- (0000000000AEAA38) ----------------------------------------------------
void __fastcall _png_icc_set_sRGB(
        png_const_structrp png_ptr,
        png_colorspacerp colorspace,
        png_const_bytep profile,
        uLong adler)
{
  unsigned int v7; // w22
  unsigned int v8; // w9
  unsigned __int64 v9; // x23
  unsigned int v10; // w8
  png_uint_32 *i; // x24
  int v13; // w0
  int v14; // w0
  const char *v15; // x1
  int v16; // w2
  const png_struct *v17; // x0

  if ( (~png_ptr->options & 0x30) != 0 )
  {
    v7 = 0;
    v8 = 0x10000;
    v9 = -7;
    v10 = bswap32(*(profile + 21));
    for ( i = &png_sRGB_checks[0].md5[1]; ; i += 8 )
    {
      if ( v10 == *(i - 1)
        && bswap32(*(profile + 22)) == *i
        && bswap32(*(profile + 23)) == i[1]
        && bswap32(*(profile + 24)) == i[2] )
      {
        if ( !v7 )
        {
          v7 = bswap32(*profile);
          v8 = bswap32(*(profile + 16));
        }
        if ( v7 == *(i - 2) && v8 == *(i + 7) )
          break;
      }
      if ( __CFADD__(v9++, 1) )
        return;
    }
    if ( !adler )
    {
      v13 = _adler32_0(0, 0, 0);
      adler = _adler32_0(v13, profile, v7);
    }
    if ( adler != *(i - 4) || (v14 = _crc32(0, 0, 0), _crc32(v14, profile, v7) != *(i - 3)) )
    {
      __png_chunk_report(png_ptr, "Not recognizing known sRGB profile that has been edited", 0);
      return;
    }
    if ( v9 < 0xFFFFFFFFFFFFFFFELL )
    {
      if ( v9 < 0xFFFFFFFFFFFFFFFDLL )
      {
LABEL_23:
        __png_colorspace_set_sRGB(png_ptr, colorspace, bswap32(*(profile + 16)));
        return;
      }
      v15 = "out-of-date sRGB profile with no signature";
      v17 = png_ptr;
      v16 = 0;
    }
    else
    {
      v15 = "known incorrect sRGB profile";
      v16 = 2;
      v17 = png_ptr;
    }
    __png_chunk_report(v17, v15, v16);
    goto LABEL_23;
  }
}
