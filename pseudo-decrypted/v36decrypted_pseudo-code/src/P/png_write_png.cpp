//
// Group: png_write_png
// Total functions: 1
//

//----- (0000000000AF936C) ----------------------------------------------------
void __fastcall _png_write_png(png_structrp png_ptr, png_inforp info_ptr, int transforms, voidp params)
{
  __int16 v6; // w21
  png_struct *v7; // x0
  int v8; // w2
  png_bytepp row_pointers; // x22
  int v10; // w0
  png_uint_32 height; // w8
  int v12; // w21
  int v13; // w23
  __int64 v14; // x24

  if ( !png_ptr || !info_ptr )
    return;
  if ( (info_ptr->valid & 0x8000) == 0 )
  {
    __png_app_error(png_ptr, "no rows for png_write_image to write");
    return;
  }
  v6 = transforms;
  __png_write_info(png_ptr, info_ptr);
  if ( (v6 & 0x20) != 0 )
    __png_set_invert_mono(png_ptr);
  if ( (v6 & 0x40) != 0 && (info_ptr->valid & 2) != 0 )
    __png_set_shift(png_ptr, &info_ptr->sig_bit);
  if ( (v6 & 4) == 0 )
  {
    if ( (v6 & 0x100) == 0 )
      goto LABEL_13;
LABEL_18:
    __png_set_swap_alpha(png_ptr);
    if ( (v6 & 0x1800) == 0 )
      goto LABEL_24;
    goto LABEL_14;
  }
  __png_set_packing(png_ptr);
  if ( (v6 & 0x100) != 0 )
    goto LABEL_18;
LABEL_13:
  if ( (v6 & 0x1800) == 0 )
    goto LABEL_24;
LABEL_14:
  if ( (v6 & 0x1000) != 0 )
  {
    if ( (v6 & 0x800) != 0 )
      __png_app_error(png_ptr, "PNG_TRANSFORM_STRIP_FILLER: BEFORE+AFTER not supported");
    v8 = 1;
    v7 = png_ptr;
  }
  else
  {
    if ( (v6 & 0x800) == 0 )
      goto LABEL_24;
    v7 = png_ptr;
    v8 = 0;
  }
  __png_set_filler(v7, 0, v8);
LABEL_24:
  if ( (v6 & 0x80) != 0 )
  {
    __png_set_bgr(png_ptr);
    if ( (v6 & 0x200) == 0 )
    {
LABEL_26:
      if ( (v6 & 8) == 0 )
        goto LABEL_27;
LABEL_39:
      __png_set_packswap(png_ptr);
      if ( (v6 & 0x400) == 0 )
        goto LABEL_29;
      goto LABEL_28;
    }
  }
  else if ( (v6 & 0x200) == 0 )
  {
    goto LABEL_26;
  }
  __png_set_swap(png_ptr);
  if ( (v6 & 8) != 0 )
    goto LABEL_39;
LABEL_27:
  if ( (v6 & 0x400) != 0 )
LABEL_28:
    __png_set_invert_alpha(png_ptr);
LABEL_29:
  row_pointers = info_ptr->row_pointers;
  v10 = __png_set_interlace_handling(png_ptr);
  if ( v10 >= 1 )
  {
    height = png_ptr->height;
    v12 = v10;
    v13 = 0;
    if ( height )
      goto LABEL_33;
    while ( ++v13 != v12 )
    {
      if ( height )
      {
LABEL_33:
        v14 = 0;
        do
        {
          __png_write_row(png_ptr, row_pointers[v14]);
          height = png_ptr->height;
          ++v14;
        }
        while ( v14 < height );
      }
    }
  }
  __png_write_end(png_ptr, info_ptr);
}
