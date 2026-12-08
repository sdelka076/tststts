//
// Group: png_set_PLTE
// Total functions: 2
//

//----- (000000000017FE40) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_PLTE(png_structrp png_ptr, png_inforp info_ptr, png_const_colorp palette, int num_palette)
{
  _png_set_PLTE(png_ptr, info_ptr, palette, num_palette);
}

//----- (0000000000B0239C) ----------------------------------------------------
void __fastcall _png_set_PLTE(png_structrp png_ptr, png_inforp info_ptr, png_const_colorp palette, int num_palette)
{
  int color_type; // w8
  int v9; // w9
  png_color *v10; // x0
  png_color *v11; // x23
  png_uint_32 free_me; // w8
  png_uint_32 valid; // w9
  const char *v14; // x1

  if ( !png_ptr || !info_ptr )
    return;
  color_type = info_ptr->color_type;
  if ( color_type == 3 )
  {
    v9 = 1 << info_ptr->bit_depth;
    if ( num_palette < 0 )
      goto LABEL_15;
  }
  else
  {
    v9 = 256;
    if ( num_palette < 0 )
    {
LABEL_15:
      v14 = "Invalid palette length";
      if ( color_type != 3 )
      {
        __png_warning(png_ptr, "Invalid palette length");
        return;
      }
LABEL_18:
      __png_error(png_ptr, v14);
    }
  }
  if ( v9 < num_palette )
    goto LABEL_15;
  if ( !palette && num_palette > 0 || !num_palette && (png_ptr->mng_features_permitted & 1) == 0 )
  {
    v14 = "Invalid palette";
    goto LABEL_18;
  }
  __png_free_data(png_ptr, info_ptr, 0x1000u, 0);
  v10 = __png_calloc(png_ptr, 0x300u);
  v11 = v10;
  png_ptr->palette = v10;
  if ( num_palette >= 1 )
    __memcpy(v10, palette, 3LL * num_palette);
  free_me = info_ptr->free_me;
  valid = info_ptr->valid;
  info_ptr->palette = v11;
  png_ptr->num_palette = num_palette;
  info_ptr->num_palette = num_palette;
  info_ptr->free_me = free_me | 0x1000;
  info_ptr->valid = valid | 8;
}
