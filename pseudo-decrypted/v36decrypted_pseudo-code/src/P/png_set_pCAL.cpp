//
// Group: png_set_pCAL
// Total functions: 2
//

//----- (000000000017FBC0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_pCAL(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_const_charp purpose,
        png_int_32 X0,
        png_int_32 X1,
        int type,
        int nparams,
        png_const_charp units,
        png_charpp params)
{
  _png_set_pCAL(png_ptr, info_ptr, purpose, X0, X1, type, nparams, units, params);
}

//----- (0000000000B01DC8) ----------------------------------------------------
void __fastcall _png_set_pCAL(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_const_charp purpose,
        png_int_32 X0,
        png_int_32 X1,
        int type,
        int nparams,
        png_const_charp units,
        png_charpp params)
{
  png_charpp v12; // x28
  size_t v18; // x0
  const char *v19; // x1
  __int64 v20; // x27
  char **v21; // x24
  const char *v22; // x28
  png_size_t v23; // x0
  char *v24; // x0
  png_alloc_size_t_0 v25; // x23
  char *v26; // x0
  char **v27; // x0
  __int64 v28; // x22
  __int64 v29; // x23
  png_alloc_size_t_0 v30; // x21
  char *v31; // x0
  png_uint_32 v32; // w9
  const char *v33; // x1
  png_int_32 v34; // [xsp+Ch] [xbp-64h]
  size_t v35; // [xsp+10h] [xbp-60h]

  if ( !png_ptr )
    return;
  if ( !info_ptr )
    return;
  if ( !purpose )
    return;
  if ( !units )
    return;
  v12 = params;
  if ( nparams >= 1 && !params )
    return;
  v18 = __strlen(purpose);
  if ( type >= 4 )
  {
    v19 = "Invalid pCAL equation type";
LABEL_27:
    __png_chunk_report(png_ptr, v19, 1);
    return;
  }
  if ( nparams > 0xFF )
  {
    v19 = "Invalid pCAL parameter count";
    goto LABEL_27;
  }
  v35 = v18;
  v34 = X1;
  if ( nparams )
  {
    v20 = 0;
    while ( 1 )
    {
      v21 = v12;
      v22 = v12[v20];
      if ( !v22 )
        break;
      v23 = __strlen(v22);
      if ( !__png_check_fp_string(v22, v23) )
        break;
      ++v20;
      v12 = v21;
      if ( v20 >= nparams )
        goto LABEL_17;
    }
    v19 = "Invalid format for pCAL parameter";
    goto LABEL_27;
  }
LABEL_17:
  v24 = __png_malloc_warn(png_ptr, v35 + 1);
  info_ptr->pcal_purpose = v24;
  if ( !v24 )
  {
    v19 = "Insufficient memory for pCAL purpose";
    goto LABEL_27;
  }
  __memcpy(v24, purpose, v35 + 1);
  info_ptr->pcal_X0 = X0;
  info_ptr->pcal_type = type;
  info_ptr->pcal_X1 = v34;
  info_ptr->pcal_nparams = nparams;
  v25 = __strlen(units) + 1;
  v26 = __png_malloc_warn(png_ptr, v25);
  info_ptr->pcal_units = v26;
  if ( v26 )
  {
    __memcpy(v26, units, v25);
    v27 = __png_malloc_warn(png_ptr, 8LL * (nparams + 1));
    info_ptr->pcal_params = v27;
    if ( v27 )
    {
      __memset(v27, 0, 8LL * (nparams + 1));
      if ( nparams < 1 )
      {
LABEL_24:
        v32 = info_ptr->free_me | 0x80;
        info_ptr->valid |= 0x400u;
        info_ptr->free_me = v32;
        return;
      }
      v28 = 0;
      v29 = nparams;
      while ( 1 )
      {
        v30 = __strlen(v12[v28]) + 1;
        info_ptr->pcal_params[v28] = __png_malloc_warn(png_ptr, v30);
        v31 = info_ptr->pcal_params[v28];
        if ( !v31 )
          break;
        __memcpy(v31, v12[v28++], v30);
        if ( v29 == v28 )
          goto LABEL_24;
      }
      v33 = "Insufficient memory for pCAL parameter";
    }
    else
    {
      v33 = "Insufficient memory for pCAL params";
    }
  }
  else
  {
    v33 = "Insufficient memory for pCAL units";
  }
  __png_warning(png_ptr, v33);
}
