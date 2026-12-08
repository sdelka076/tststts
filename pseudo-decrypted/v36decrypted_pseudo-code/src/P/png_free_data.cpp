//
// Group: png_free_data
// Total functions: 2
//

//----- (000000000017EE20) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_free_data(png_const_structrp png_ptr, png_inforp info_ptr, png_uint_32 mask, int num)
{
  _png_free_data(png_ptr, info_ptr, mask, num);
}

//----- (0000000000AE8674) ----------------------------------------------------
void __fastcall _png_free_data(png_const_structrp png_ptr, png_inforp info_ptr, png_uint_32 mask, int num)
{
  png_textp text; // x1
  __int64 v9; // x23
  __int64 v10; // x24
  png_uint_32 free_me; // w8
  png_bytep trans_alpha; // x1
  png_uint_32 valid; // w9
  png_charpp pcal_params; // x1
  unsigned __int64 v15; // x23
  png_uint_32 v16; // w8
  png_sPLT_tp splt_palettes; // x1
  __int64 v18; // x23
  png_sPLT_t *v19; // x8
  png_unknown_chunkp unknown_chunks; // x1
  __int64 v21; // x23
  __int64 v22; // x23
  __int64 v23; // x24
  png_uint_32 v24; // w8
  __int64 v25; // x23
  __int64 v26; // x24
  png_uint_32 v27; // w8
  png_uint_32 v28; // w9
  png_uint_32 v29; // w9
  png_bytepp row_pointers; // x1
  unsigned __int64 v31; // x23
  png_uint_32 v32; // w9

  if ( !png_ptr || !info_ptr )
    return;
  text = info_ptr->text;
  if ( text && (mask & info_ptr->free_me & 0x4000) != 0 )
  {
    if ( num == -1 )
    {
      if ( info_ptr->num_text >= 1 )
      {
        v9 = 0;
        v10 = 8;
        do
        {
          __png_free(png_ptr, *(&text->compression + v10));
          text = info_ptr->text;
          ++v9;
          v10 += 56;
        }
        while ( v9 < info_ptr->num_text );
      }
      __png_free(png_ptr, text);
      info_ptr->text = 0;
      info_ptr->num_text = 0;
      info_ptr->max_text = 0;
    }
    else
    {
      __png_free(png_ptr, text[num].key);
      info_ptr->text[num].key = 0;
    }
  }
  free_me = info_ptr->free_me;
  if ( (mask & free_me & 0x2000) != 0 )
  {
    trans_alpha = info_ptr->trans_alpha;
    info_ptr->valid &= ~0x10u;
    __png_free(png_ptr, trans_alpha);
    free_me = info_ptr->free_me;
    info_ptr->trans_alpha = 0;
    info_ptr->num_trans = 0;
  }
  if ( (mask & free_me & 0x100) != 0 )
  {
    __png_free(png_ptr, info_ptr->scal_s_width);
    __png_free(png_ptr, info_ptr->scal_s_height);
    valid = info_ptr->valid;
    free_me = info_ptr->free_me;
    info_ptr->scal_s_width = 0;
    info_ptr->scal_s_height = 0;
    info_ptr->valid = valid & 0xFFFFBFFF;
  }
  if ( (mask & free_me & 0x80) != 0 )
  {
    __png_free(png_ptr, info_ptr->pcal_purpose);
    __png_free(png_ptr, info_ptr->pcal_units);
    pcal_params = info_ptr->pcal_params;
    info_ptr->pcal_purpose = 0;
    info_ptr->pcal_units = 0;
    if ( pcal_params )
    {
      if ( info_ptr->pcal_nparams )
      {
        v15 = 0;
        do
        {
          __png_free(png_ptr, pcal_params[v15]);
          pcal_params = info_ptr->pcal_params;
          ++v15;
        }
        while ( v15 < info_ptr->pcal_nparams );
      }
      __png_free(png_ptr, pcal_params);
      info_ptr->pcal_params = 0;
    }
    free_me = info_ptr->free_me;
    info_ptr->valid &= ~0x400u;
  }
  if ( (mask & free_me & 0x10) != 0 )
  {
    __png_free(png_ptr, info_ptr->iccp_name);
    __png_free(png_ptr, info_ptr->iccp_profile);
    v16 = info_ptr->valid;
    info_ptr->iccp_name = 0;
    info_ptr->iccp_profile = 0;
    info_ptr->valid = v16 & 0xFFFFEFFF;
  }
  splt_palettes = info_ptr->splt_palettes;
  if ( splt_palettes && (mask & info_ptr->free_me & 0x20) != 0 )
  {
    if ( num == -1 )
    {
      if ( info_ptr->splt_palettes_num >= 1 )
      {
        v22 = 0;
        v23 = 0;
        do
        {
          __png_free(png_ptr, splt_palettes[v22].name);
          __png_free(png_ptr, info_ptr->splt_palettes[v22].entries);
          splt_palettes = info_ptr->splt_palettes;
          ++v23;
          ++v22;
        }
        while ( v23 < info_ptr->splt_palettes_num );
      }
      __png_free(png_ptr, splt_palettes);
      v24 = info_ptr->valid;
      info_ptr->splt_palettes = 0;
      info_ptr->splt_palettes_num = 0;
      info_ptr->valid = v24 & 0xFFFFDFFF;
      unknown_chunks = info_ptr->unknown_chunks;
      if ( !unknown_chunks )
        goto LABEL_41;
      goto LABEL_29;
    }
    v18 = num;
    __png_free(png_ptr, splt_palettes[v18].name);
    __png_free(png_ptr, info_ptr->splt_palettes[v18].entries);
    v19 = &info_ptr->splt_palettes[v18];
    v19->name = 0;
    v19->entries = 0;
  }
  unknown_chunks = info_ptr->unknown_chunks;
  if ( unknown_chunks )
  {
LABEL_29:
    if ( (mask & info_ptr->free_me & 0x200) != 0 )
    {
      if ( num == -1 )
      {
        if ( info_ptr->unknown_chunks_num >= 1 )
        {
          v25 = 0;
          v26 = 8;
          do
          {
            __png_free(png_ptr, *&unknown_chunks->name[v26]);
            unknown_chunks = info_ptr->unknown_chunks;
            ++v25;
            v26 += 32;
          }
          while ( v25 < info_ptr->unknown_chunks_num );
        }
        __png_free(png_ptr, unknown_chunks);
        info_ptr->unknown_chunks = 0;
        info_ptr->unknown_chunks_num = 0;
      }
      else
      {
        v21 = num;
        __png_free(png_ptr, unknown_chunks[v21].data);
        info_ptr->unknown_chunks[v21].data = 0;
      }
    }
  }
LABEL_41:
  v27 = info_ptr->free_me;
  if ( (mask & v27 & 8) != 0 )
  {
    __png_free(png_ptr, info_ptr->hist);
    v28 = info_ptr->valid;
    v27 = info_ptr->free_me;
    info_ptr->hist = 0;
    info_ptr->valid = v28 & 0xFFFFFFBF;
  }
  if ( (mask & v27 & 0x1000) != 0 )
  {
    __png_free(png_ptr, info_ptr->palette);
    v29 = info_ptr->valid;
    v27 = info_ptr->free_me;
    info_ptr->palette = 0;
    info_ptr->num_palette = 0;
    info_ptr->valid = v29 & 0xFFFFFFF7;
  }
  if ( (mask & v27 & 0x40) != 0 )
  {
    row_pointers = info_ptr->row_pointers;
    if ( row_pointers )
    {
      if ( info_ptr->height )
      {
        v31 = 0;
        do
        {
          __png_free(png_ptr, row_pointers[v31]);
          row_pointers = info_ptr->row_pointers;
          ++v31;
        }
        while ( v31 < info_ptr->height );
      }
      __png_free(png_ptr, row_pointers);
      v27 = info_ptr->free_me;
      info_ptr->row_pointers = 0;
    }
    info_ptr->valid &= ~0x8000u;
  }
  v32 = mask & 0xFFFFBDDF;
  if ( num == -1 )
    v32 = mask;
  info_ptr->free_me = v27 & ~v32;
}
