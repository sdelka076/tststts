//
// Group: png_colorspace_sync_info
// Total functions: 2
//

//----- (0000000000182640) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_colorspace_sync_info(png_const_structrp png_ptr, png_inforp info_ptr)
{
  _png_colorspace_sync_info(png_ptr, info_ptr);
}

//----- (0000000000AE9158) ----------------------------------------------------
void __fastcall _png_colorspace_sync_info(png_const_structrp png_ptr, png_inforp info_ptr)
{
  png_uint_16 flags; // w8
  png_uint_32 valid; // w9
  unsigned int v5; // w10
  int v6; // w9
  unsigned int v7; // w10
  png_uint_32 v8; // w9
  png_uint_32 v9; // w8
  png_uint_32 v11; // w21
  png_uint_32 free_me; // w22

  flags = info_ptr->colorspace.flags;
  if ( (flags & 0x8000) != 0 )
  {
    v11 = info_ptr->valid & 0xFFFFE7FA;
    info_ptr->valid = v11;
    if ( png_ptr )
    {
      free_me = info_ptr->free_me;
      if ( (free_me & 0x10) != 0 )
      {
        __png_free(png_ptr, info_ptr->iccp_name);
        __png_free(png_ptr, info_ptr->iccp_profile);
        info_ptr->iccp_name = 0;
        info_ptr->iccp_profile = 0;
        info_ptr->valid = v11;
      }
      info_ptr->free_me = free_me & 0xFFFFFFEF;
    }
  }
  else
  {
    valid = info_ptr->valid;
    v5 = valid & 0xFFFFF7FF;
    v6 = valid | 0x800;
    if ( (flags & 0x80) == 0 )
      v6 = v5;
    v7 = v6 & 0xFFFFFFFB;
    v8 = v6 | 4;
    if ( (flags & 2) == 0 )
      v8 = v7;
    info_ptr->valid = v8;
    if ( (flags & 1) != 0 )
      v9 = v8 | 1;
    else
      v9 = v8 & 0xFFFFFFFE;
    info_ptr->valid = v9;
  }
}
