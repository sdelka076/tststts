//
// Group: png_set_sCAL_s
// Total functions: 2
//

//----- (000000000017EEF0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_sCAL_s(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        int unit,
        png_const_charp swidth,
        png_const_charp sheight)
{
  _png_set_sCAL_s(png_ptr, info_ptr, unit, swidth, sheight);
}

//----- (0000000000B02050) ----------------------------------------------------
void __fastcall _png_set_sCAL_s(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        int unit,
        png_const_charp swidth,
        png_const_charp sheight)
{
  png_byte v6; // w23
  png_size_t v10; // x0
  png_size_t v11; // x24
  png_size_t v12; // x0
  png_size_t v13; // x25
  char *v14; // x0
  char *v15; // x0
  png_uint_32 v16; // w9

  if ( png_ptr && info_ptr )
  {
    v6 = unit;
    if ( (unit - 1) >= 2 )
      __png_error(png_ptr, "Invalid sCAL unit");
    if ( !swidth || (v10 = __strlen(swidth)) == 0 || *swidth == 45 || (v11 = v10, !__png_check_fp_string(swidth, v10)) )
      __png_error(png_ptr, "Invalid sCAL width");
    if ( !sheight
      || (v12 = __strlen(sheight)) == 0
      || *sheight == 45
      || (v13 = v12, !__png_check_fp_string(sheight, v12)) )
    {
      __png_error(png_ptr, "Invalid sCAL height");
    }
    info_ptr->scal_unit = v6;
    v14 = __png_malloc_warn(png_ptr, v11 + 1);
    info_ptr->scal_s_width = v14;
    if ( v14 )
    {
      __memcpy(v14, swidth, v11 + 1);
      v15 = __png_malloc_warn(png_ptr, v13 + 1);
      info_ptr->scal_s_height = v15;
      if ( v15 )
      {
        __memcpy(v15, sheight, v13 + 1);
        v16 = info_ptr->free_me | 0x100;
        info_ptr->valid |= 0x4000u;
        info_ptr->free_me = v16;
        return;
      }
      __png_free(png_ptr, info_ptr->scal_s_width);
      info_ptr->scal_s_width = 0;
    }
    __png_warning(png_ptr, "Memory allocation failed while processing sCAL");
  }
}
