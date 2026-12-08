//
// Group: png_set_iCCP
// Total functions: 1
//

//----- (0000000000B02584) ----------------------------------------------------
void __fastcall _png_set_iCCP(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_const_charp name,
        int compression_type,
        png_const_bytep profile,
        png_uint_32 proflen)
{
  int v11; // w24
  png_alloc_size_t_0 v12; // x25
  char *v13; // x0
  char *v14; // x24
  png_byte *v15; // x0
  png_byte *v16; // x23
  png_uint_32 free_me; // w8
  png_uint_32 valid; // w9
  const char *v19; // x1

  if ( png_ptr && info_ptr && name && profile )
  {
    if ( compression_type )
      __png_app_error(png_ptr, "Invalid iCCP compression method");
    v11 = __png_colorspace_set_ICC(png_ptr, &info_ptr->colorspace, name, proflen, profile, info_ptr->color_type);
    __png_colorspace_sync_info(png_ptr, info_ptr);
    if ( v11 )
    {
      info_ptr->colorspace.flags |= 0x18u;
      v12 = __strlen(name) + 1;
      v13 = __png_malloc_warn(png_ptr, v12);
      if ( v13 )
      {
        v14 = v13;
        __memcpy(v13, name, v12);
        v15 = __png_malloc_warn(png_ptr, proflen);
        if ( v15 )
        {
          v16 = v15;
          __memcpy(v15, profile, proflen);
          __png_free_data(png_ptr, info_ptr, 0x10u, 0);
          free_me = info_ptr->free_me;
          valid = info_ptr->valid;
          info_ptr->iccp_proflen = proflen;
          info_ptr->iccp_name = v14;
          info_ptr->iccp_profile = v16;
          info_ptr->free_me = free_me | 0x10;
          info_ptr->valid = valid | 0x1000;
          return;
        }
        __png_free(png_ptr, v14);
        v19 = "Insufficient memory to process iCCP profile";
      }
      else
      {
        v19 = "Insufficient memory to process iCCP chunk";
      }
      __png_benign_error(png_ptr, v19);
    }
  }
}
