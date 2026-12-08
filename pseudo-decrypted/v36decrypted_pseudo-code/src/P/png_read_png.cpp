//
// Group: png_read_png
// Total functions: 1
//

//----- (0000000000AF47D8) ----------------------------------------------------
void __fastcall _png_read_png(png_structrp png_ptr, png_inforp info_ptr, int transforms, voidp params)
{
  __int16 v5; // w21
  png_byte **v7; // x0
  unsigned __int64 height; // x8
  unsigned __int64 i; // x9
  unsigned __int64 v10; // x21

  if ( !png_ptr || !info_ptr )
    return;
  v5 = transforms;
  __png_read_info(png_ptr, info_ptr);
  if ( info_ptr->height >> 29 )
    __png_error(png_ptr, "Image is too high to process with png_read_png()");
  if ( v5 < 0 )
  {
    __png_set_scale_16(png_ptr);
    if ( (v5 & 1) == 0 )
    {
LABEL_6:
      if ( (v5 & 2) == 0 )
        goto LABEL_7;
      goto LABEL_18;
    }
  }
  else if ( (v5 & 1) == 0 )
  {
    goto LABEL_6;
  }
  __png_set_strip_16(png_ptr);
  if ( (v5 & 2) == 0 )
  {
LABEL_7:
    if ( (v5 & 4) == 0 )
      goto LABEL_8;
    goto LABEL_19;
  }
LABEL_18:
  __png_set_strip_alpha(png_ptr);
  if ( (v5 & 4) == 0 )
  {
LABEL_8:
    if ( (v5 & 8) == 0 )
      goto LABEL_9;
    goto LABEL_20;
  }
LABEL_19:
  __png_set_packing(png_ptr);
  if ( (v5 & 8) == 0 )
  {
LABEL_9:
    if ( (v5 & 0x10) == 0 )
      goto LABEL_10;
    goto LABEL_21;
  }
LABEL_20:
  __png_set_packswap(png_ptr);
  if ( (v5 & 0x10) == 0 )
  {
LABEL_10:
    if ( (v5 & 0x20) == 0 )
      goto LABEL_11;
    goto LABEL_22;
  }
LABEL_21:
  __png_set_expand(png_ptr);
  if ( (v5 & 0x20) == 0 )
  {
LABEL_11:
    if ( (v5 & 0x40) == 0 )
      goto LABEL_23;
    goto LABEL_12;
  }
LABEL_22:
  __png_set_invert_mono(png_ptr);
  if ( (v5 & 0x40) == 0 )
  {
LABEL_23:
    if ( (v5 & 0x80) != 0 )
      goto LABEL_32;
LABEL_24:
    if ( (v5 & 0x100) != 0 )
      goto LABEL_33;
LABEL_25:
    if ( (v5 & 0x200) != 0 )
      goto LABEL_34;
LABEL_26:
    if ( (v5 & 0x400) != 0 )
      goto LABEL_35;
LABEL_27:
    if ( (v5 & 0x2000) != 0 )
      goto LABEL_36;
    goto LABEL_28;
  }
LABEL_12:
  if ( (info_ptr->valid & 2) == 0 )
    goto LABEL_23;
  __png_set_shift(png_ptr, &info_ptr->sig_bit);
  if ( (v5 & 0x80) == 0 )
    goto LABEL_24;
LABEL_32:
  __png_set_bgr(png_ptr);
  if ( (v5 & 0x100) == 0 )
    goto LABEL_25;
LABEL_33:
  __png_set_swap_alpha(png_ptr);
  if ( (v5 & 0x200) == 0 )
    goto LABEL_26;
LABEL_34:
  __png_set_swap(png_ptr);
  if ( (v5 & 0x400) == 0 )
    goto LABEL_27;
LABEL_35:
  __png_set_invert_alpha(png_ptr);
  if ( (v5 & 0x2000) != 0 )
  {
LABEL_36:
    __png_set_gray_to_rgb(png_ptr);
    if ( (v5 & 0x4000) == 0 )
      goto LABEL_30;
    goto LABEL_29;
  }
LABEL_28:
  if ( (v5 & 0x4000) != 0 )
LABEL_29:
    __png_set_expand_16(png_ptr);
LABEL_30:
  __png_set_interlace_handling(png_ptr);
  if ( (png_ptr->flags & 0x40) != 0 )
  {
    __png_app_error(png_ptr, "png_read_update_info/png_start_read_image: duplicate call");
  }
  else
  {
    __png_read_start_row(png_ptr);
    __png_read_transform_info(png_ptr, info_ptr);
  }
  __png_free_data(png_ptr, info_ptr, 0x40u, 0);
  if ( !info_ptr->row_pointers )
  {
    v7 = __png_malloc(png_ptr, 8LL * info_ptr->height);
    height = info_ptr->height;
    info_ptr->row_pointers = v7;
    if ( height )
    {
      *v7 = 0;
      if ( height != 1 )
      {
        for ( i = 1; i < height; ++i )
          info_ptr->row_pointers[i] = 0;
      }
      info_ptr->free_me |= 0x40u;
      v10 = 0;
      do
        info_ptr->row_pointers[v10++] = __png_malloc(png_ptr, info_ptr->rowbytes);
      while ( v10 < info_ptr->height );
    }
    else
    {
      info_ptr->free_me |= 0x40u;
    }
  }
  __png_read_image(png_ptr, info_ptr->row_pointers);
  info_ptr->valid |= 0x8000u;
  __png_read_end(png_ptr, info_ptr);
}
// AF49E0: conditional instruction was optimized away because w8.4!=0
