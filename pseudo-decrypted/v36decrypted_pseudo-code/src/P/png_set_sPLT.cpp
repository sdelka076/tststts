//
// Group: png_set_sPLT
// Total functions: 2
//

//----- (0000000000182D30) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_sPLT(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_const_sPLT_tp entries,
        int nentries)
{
  _png_set_sPLT(png_ptr, info_ptr, entries, nentries);
}

//----- (0000000000B02BFC) ----------------------------------------------------
void __fastcall _png_set_sPLT(png_const_structrp png_ptr, png_inforp info_ptr, png_const_sPLT_tp entries, int nentries)
{
  int v6; // w20
  png_sPLT_t *v8; // x0
  png_sPLT_t *v9; // x23
  int *p_nentries; // x25
  png_uint_32 v11; // w8
  png_sPLT_t *v12; // x24
  const char *name; // x0
  png_alloc_size_t_0 v14; // x23
  char *v15; // x0
  png_sPLT_entry *v16; // x0
  int v17; // w9
  const char *v18; // x1

  if ( entries )
  {
    if ( png_ptr )
    {
      if ( info_ptr )
      {
        v6 = nentries;
        if ( nentries >= 1 )
        {
          v8 = __png_realloc_array(png_ptr, info_ptr->splt_palettes, info_ptr->splt_palettes_num, nentries, 0x20u);
          if ( v8 )
          {
            v9 = v8;
            __png_free(png_ptr, info_ptr->splt_palettes);
            p_nentries = &entries->nentries;
            v11 = info_ptr->free_me | 0x20;
            v12 = &v9[info_ptr->splt_palettes_num];
            info_ptr->splt_palettes = v9;
            info_ptr->free_me = v11;
            name = entries->name;
            if ( entries->name )
              goto LABEL_10;
LABEL_7:
            __png_app_error(png_ptr, "png_set_sPLT: invalid sPLT");
            while ( 1 )
            {
              --v6;
              p_nentries += 8;
              if ( !v6 )
                break;
              name = *(p_nentries - 3);
              if ( !name )
                goto LABEL_7;
LABEL_10:
              if ( !*(p_nentries - 1) )
                goto LABEL_7;
              v12->depth = *(p_nentries - 16);
              v14 = __strlen(name) + 1;
              v15 = __png_malloc_base(png_ptr, v14);
              v12->name = v15;
              if ( !v15 )
                goto LABEL_16;
              __memcpy(v15, *(p_nentries - 3), v14);
              v16 = __png_malloc_array(png_ptr, *p_nentries, 0xAu);
              v12->entries = v16;
              if ( !v16 )
              {
                __png_free(png_ptr, v12->name);
                v12->name = 0;
LABEL_16:
                if ( v6 < 1 )
                  return;
                v18 = "sPLT out of memory";
                goto LABEL_18;
              }
              v12->nentries = *p_nentries;
              __memcpy(v16, *(p_nentries - 1), 10LL * *p_nentries);
              ++v12;
              v17 = info_ptr->splt_palettes_num + 1;
              info_ptr->valid |= 0x2000u;
              info_ptr->splt_palettes_num = v17;
            }
          }
          else
          {
            v18 = "too many sPLT chunks";
LABEL_18:
            __png_chunk_report(png_ptr, v18, 1);
          }
        }
      }
    }
  }
}
