//
// Group: png_write_info
// Total functions: 2
//

//----- (0000000000181AD0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_info(png_structrp png_ptr, png_const_inforp info_ptr)
{
  _png_write_info(png_ptr, info_ptr);
}

//----- (0000000000AF8494) ----------------------------------------------------
void __fastcall _png_write_info(png_structrp png_ptr, png_const_inforp info_ptr)
{
  png_uint_32 valid; // w8
  unsigned __int64 v5; // x8
  unsigned __int64 i; // x9
  png_uint_32 v7; // w8
  __int64 v8; // x21
  __int64 v9; // x22
  png_textp text; // x8
  __int64 v11; // x21
  __int64 j; // x22
  int compression; // w1

  if ( !png_ptr || !info_ptr )
    return;
  __png_write_info_before_PLTE(png_ptr, info_ptr);
  valid = info_ptr->valid;
  if ( (valid & 8) != 0 )
  {
    __png_write_PLTE(png_ptr, info_ptr->palette, info_ptr->num_palette);
    valid = info_ptr->valid;
    if ( (valid & 0x10) == 0 )
      goto LABEL_6;
  }
  else
  {
    if ( info_ptr->color_type == 3 )
      __png_error(png_ptr, "Valid palette required for paletted images");
    if ( (valid & 0x10) == 0 )
    {
LABEL_6:
      if ( (valid & 0x20) == 0 )
        goto LABEL_7;
      goto LABEL_26;
    }
  }
  if ( (png_ptr->transformations & 0x80000) != 0 && info_ptr->color_type == 3 )
  {
    v5 = info_ptr->num_trans >= 0x100u ? 256LL : info_ptr->num_trans;
    if ( v5 >= 1 )
    {
      for ( i = 0; i < v5; ++i )
        info_ptr->trans_alpha[i] = ~info_ptr->trans_alpha[i];
    }
  }
  __png_write_tRNS(png_ptr, info_ptr->trans_alpha, &info_ptr->trans_color, info_ptr->num_trans, info_ptr->color_type);
  valid = info_ptr->valid;
  if ( (valid & 0x20) == 0 )
  {
LABEL_7:
    if ( (valid & 0x40) == 0 )
      goto LABEL_8;
    goto LABEL_27;
  }
LABEL_26:
  __png_write_bKGD(png_ptr, &info_ptr->background, info_ptr->color_type);
  valid = info_ptr->valid;
  if ( (valid & 0x40) == 0 )
  {
LABEL_8:
    if ( (valid & 0x100) == 0 )
      goto LABEL_9;
    goto LABEL_28;
  }
LABEL_27:
  __png_write_hIST(png_ptr, info_ptr->hist, info_ptr->num_palette);
  valid = info_ptr->valid;
  if ( (valid & 0x100) == 0 )
  {
LABEL_9:
    if ( (valid & 0x400) == 0 )
      goto LABEL_10;
    goto LABEL_29;
  }
LABEL_28:
  __png_write_oFFs(png_ptr, info_ptr->x_offset, info_ptr->y_offset, info_ptr->offset_unit_type);
  valid = info_ptr->valid;
  if ( (valid & 0x400) == 0 )
  {
LABEL_10:
    if ( (valid & 0x4000) == 0 )
      goto LABEL_11;
    goto LABEL_30;
  }
LABEL_29:
  __png_write_pCAL(
    png_ptr,
    info_ptr->pcal_purpose,
    info_ptr->pcal_X0,
    info_ptr->pcal_X1,
    info_ptr->pcal_type,
    info_ptr->pcal_nparams,
    info_ptr->pcal_units,
    info_ptr->pcal_params);
  valid = info_ptr->valid;
  if ( (valid & 0x4000) == 0 )
  {
LABEL_11:
    if ( (valid & 0x80) == 0 )
      goto LABEL_12;
    goto LABEL_31;
  }
LABEL_30:
  __png_write_sCAL_s(png_ptr, info_ptr->scal_unit, info_ptr->scal_s_width, info_ptr->scal_s_height);
  valid = info_ptr->valid;
  if ( (valid & 0x80) == 0 )
  {
LABEL_12:
    if ( (valid & 0x200) == 0 )
      goto LABEL_13;
    goto LABEL_32;
  }
LABEL_31:
  __png_write_pHYs(png_ptr, info_ptr->x_pixels_per_unit, info_ptr->y_pixels_per_unit, info_ptr->phys_unit_type);
  valid = info_ptr->valid;
  if ( (valid & 0x200) == 0 )
  {
LABEL_13:
    if ( (valid & 0x2000) == 0 )
      goto LABEL_36;
LABEL_33:
    if ( info_ptr->splt_palettes_num >= 1 )
    {
      v8 = 0;
      v9 = 0;
      do
      {
        __png_write_sPLT(png_ptr, &info_ptr->splt_palettes[v8]);
        ++v9;
        ++v8;
      }
      while ( v9 < info_ptr->splt_palettes_num );
    }
    goto LABEL_36;
  }
LABEL_32:
  __png_write_tIME(png_ptr, &info_ptr->mod_time);
  v7 = info_ptr->valid;
  png_ptr->mode |= 0x200u;
  if ( (v7 & 0x2000) != 0 )
    goto LABEL_33;
LABEL_36:
  if ( info_ptr->num_text >= 1 )
  {
    text = info_ptr->text;
    v11 = 0;
    for ( j = 0; j < info_ptr->num_text; ++j )
    {
      compression = text[v11].compression;
      if ( compression < 1 )
      {
        if ( compression != -1 )
        {
          if ( !compression )
          {
            __png_write_zTXt(png_ptr, text[v11].key, text[v11].text, 0);
            text = info_ptr->text;
            text[v11].compression = -2;
          }
          goto LABEL_40;
        }
        __png_write_tEXt(png_ptr, text[v11].key, text[v11].text, 0);
        text = info_ptr->text;
      }
      else
      {
        __png_write_iTXt(png_ptr, compression, text[v11].key, text[v11].lang, text[v11].lang_key, text[v11].text);
        text = info_ptr->text;
        if ( text[v11].compression != -1 )
        {
          text[v11].compression = -2;
          goto LABEL_40;
        }
      }
      text[v11].compression = -3;
LABEL_40:
      ++v11;
    }
  }
  _write_unknown_chunks(png_ptr, info_ptr, 2u);
}
