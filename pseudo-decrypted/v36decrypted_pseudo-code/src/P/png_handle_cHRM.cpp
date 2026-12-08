//
// Group: png_handle_cHRM
// Total functions: 2
//

//----- (0000000000182420) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_cHRM(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_cHRM(png_ptr, info_ptr, length);
}

//----- (0000000000B041EC) ----------------------------------------------------
void __fastcall _png_handle_cHRM(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  png_uint_32 mode; // w8
  const char *v5; // x1
  png_fixed_point v7; // w11
  png_fixed_point v8; // w8
  png_fixed_point v9; // w12
  png_fixed_point v10; // w10
  int v11; // w14
  png_fixed_point v12; // w11
  png_fixed_point v13; // w9
  png_fixed_point v14; // w10
  png_fixed_point v15; // w8
  png_uint_16 flags; // w8
  png_xy xy; // [xsp+8h] [xbp-68h] BYREF
  unsigned int data; // [xsp+28h] [xbp-48h] BYREF
  unsigned int v19; // [xsp+2Ch] [xbp-44h]
  unsigned int v20; // [xsp+30h] [xbp-40h]
  unsigned int v21; // [xsp+34h] [xbp-3Ch]
  unsigned int v22; // [xsp+38h] [xbp-38h]
  unsigned int v23; // [xsp+3Ch] [xbp-34h]
  unsigned int v24; // [xsp+40h] [xbp-30h]
  unsigned int v25; // [xsp+44h] [xbp-2Ch]
  __int64 v26; // [xsp+48h] [xbp-28h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  mode = png_ptr->mode;
  if ( (mode & 1) == 0 )
    __png_chunk_error(png_ptr, "missing IHDR");
  if ( (mode & 6) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v5 = "out of place";
  }
  else if ( length == 32 )
  {
    __png_read_data(png_ptr, &data, 0x20u);
    __png_calculate_crc(png_ptr, &data, 0x20u);
    if ( __png_crc_finish(png_ptr, 0) )
      return;
    v7 = _byteswap_ulong(v19);
    v8 = _byteswap_ulong(data);
    v9 = _byteswap_ulong(v20);
    v10 = _byteswap_ulong(v21);
    if ( v8 < 0 )
      v8 = -1;
    if ( v7 < 0 )
      v7 = -1;
    v11 = _byteswap_ulong(v22);
    xy.whitex = v8;
    xy.whitey = v7;
    v12 = _byteswap_ulong(v23);
    if ( v9 < 0 )
      v9 = -1;
    if ( v10 < 0 )
      v10 = -1;
    v13 = _byteswap_ulong(v24);
    xy.redx = v9;
    xy.redy = v10;
    if ( v11 < 0 )
      v14 = -1;
    else
      v14 = v11;
    v15 = _byteswap_ulong(v25);
    if ( v12 < 0 )
      v12 = -1;
    if ( v13 < 0 )
      v13 = -1;
    if ( v15 < 0 )
      v15 = -1;
    xy.greenx = v14;
    xy.greeny = v12;
    xy.bluex = v13;
    xy.bluey = v15;
    if ( ((v19 << 24) | (data << 24) | (v20 << 24) | (v21 << 24) | (v22 << 24) | (v23 << 24) | (v24 << 24) | (v25 << 24)) < 0 )
    {
      v5 = "invalid values";
    }
    else
    {
      flags = png_ptr->colorspace.flags;
      if ( (flags & 0x8000) != 0 )
        return;
      if ( (flags & 0x10) == 0 )
      {
        png_ptr->colorspace.flags = flags | 0x10;
        __png_colorspace_set_chromaticities(png_ptr, &png_ptr->colorspace, &xy, 1);
        __png_colorspace_sync(png_ptr, info_ptr);
        return;
      }
      png_ptr->colorspace.flags = flags | 0x8000;
      __png_colorspace_sync(png_ptr, info_ptr);
      v5 = "duplicate";
    }
  }
  else
  {
    __png_crc_finish(png_ptr, length);
    v5 = "invalid";
  }
  __png_chunk_benign_error(png_ptr, v5);
}
