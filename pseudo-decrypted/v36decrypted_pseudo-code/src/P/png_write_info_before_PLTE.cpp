//
// Group: png_write_info_before_PLTE
// Total functions: 2
//

//----- (0000000000182A70) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_info_before_PLTE(png_structrp png_ptr, png_const_inforp info_ptr)
{
  _png_write_info_before_PLTE(png_ptr, info_ptr);
}

//----- (0000000000AF8274) ----------------------------------------------------
void __fastcall _png_write_info_before_PLTE(png_structrp png_ptr, png_const_inforp info_ptr)
{
  signed __int16 flags; // w8
  png_uint_32 valid; // w8

  if ( !png_ptr || !info_ptr || (png_ptr->mode & 0x400) != 0 )
    return;
  __png_write_sig(png_ptr);
  if ( (png_ptr->mode & 0x1000) != 0 && png_ptr->mng_features_permitted )
  {
    __png_warning(png_ptr, "MNG features are not allowed in a PNG datastream");
    png_ptr->mng_features_permitted = 0;
  }
  __png_write_IHDR(
    png_ptr,
    info_ptr->width,
    info_ptr->height,
    info_ptr->bit_depth,
    info_ptr->color_type,
    info_ptr->compression_type,
    info_ptr->filter_type,
    info_ptr->interlace_type);
  flags = info_ptr->colorspace.flags;
  if ( (flags & 0x8008) == 8 && (info_ptr->valid & 1) != 0 )
  {
    __png_write_gAMA_fixed(png_ptr, info_ptr->colorspace.gamma);
    flags = info_ptr->colorspace.flags;
  }
  if ( (flags & 0x80000000) == 0 )
  {
    valid = info_ptr->valid;
    if ( (valid & 0x1000) != 0 )
    {
      if ( (valid & 0x800) != 0 )
        __png_app_warning(png_ptr, "profile matches sRGB but writing iCCP instead");
      __png_write_iCCP(png_ptr, info_ptr->iccp_name, info_ptr->iccp_profile);
    }
    else if ( (valid & 0x800) != 0 )
    {
      __png_write_sRGB(png_ptr, info_ptr->colorspace.rendering_intent);
      if ( (info_ptr->valid & 2) == 0 )
        goto LABEL_20;
      goto LABEL_19;
    }
  }
  if ( (info_ptr->valid & 2) != 0 )
LABEL_19:
    __png_write_sBIT(png_ptr, &info_ptr->sig_bit, info_ptr->color_type);
LABEL_20:
  if ( (info_ptr->colorspace.flags & 0x8010) == 0x10 && (info_ptr->valid & 4) != 0 )
    __png_write_cHRM_fixed(png_ptr, &info_ptr->colorspace.end_points_xy);
  _write_unknown_chunks(png_ptr, info_ptr, 1u);
  png_ptr->mode |= 0x400u;
}
