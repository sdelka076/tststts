//
// Group: png_set_text_2
// Total functions: 2
//

//----- (00000000001801F0) ----------------------------------------------------
// attributes: thunk
int __fastcall __png_set_text_2(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_const_textp text_ptr,
        int num_text)
{
  return _png_set_text_2(png_ptr, info_ptr, text_ptr, num_text);
}

//----- (0000000000B0271C) ----------------------------------------------------
int __fastcall _png_set_text_2(png_const_structrp png_ptr, png_inforp info_ptr, png_const_textp text_ptr, int num_text)
{
  int v4; // w23
  const png_struct *v5; // x24
  png_const_textp v8; // x20
  int v9; // w2
  png_textp text; // x1
  unsigned int v11; // w19
  png_text *v12; // x0
  png_text *v13; // x23
  png_uint_32 free_me; // w8
  __int64 v15; // x27
  const char *key; // x0
  int compression; // w22
  png_textp v18; // x19
  __int64 v19; // x28
  size_t v20; // x23
  const char *lang; // x0
  size_t v22; // x26
  const char *lang_key; // x0
  size_t v24; // x25
  const char *v25; // x0
  size_t v26; // x0
  int v27; // w8
  size_t v28; // x24
  char *v29; // x0
  png_text *v30; // x22
  png_charp *p_key; // x22
  png_charp v32; // x8
  png_text *v33; // x22
  char *v34; // x0
  char *v35; // x0
  png_text *v36; // x8
  char *v37; // x0
  png_text *v38; // x8
  size_t v39; // x9
  size_t v40; // x10
  const char *v41; // x1
  const png_struct *v42; // x0
  const png_struct *v44; // [xsp+0h] [xbp-60h]
  png_text *v45; // [xsp+8h] [xbp-58h]

  v4 = 0;
  if ( !text_ptr )
    return v4;
  v5 = png_ptr;
  if ( !png_ptr || !info_ptr || num_text < 1 )
    return v4;
  v8 = text_ptr;
  v9 = info_ptr->num_text;
  if ( info_ptr->max_text - v9 < num_text )
  {
    if ( 0x7FFFFFFF - v9 < num_text
      || ((text = info_ptr->text, v9 + num_text >= 2147483639)
        ? (v11 = 0x7FFFFFFF)
        : (v11 = (v9 + num_text + 8) & 0xFFFFFFF8),
          (v12 = __png_realloc_array(png_ptr, text, v9, v11 - v9, 0x38u)) == 0) )
    {
      v41 = "too many text chunks";
      v42 = v5;
      goto LABEL_47;
    }
    v13 = v12;
    __png_free(v5, info_ptr->text);
    free_me = info_ptr->free_me;
    info_ptr->text = v13;
    info_ptr->max_text = v11;
    info_ptr->free_me = free_me | 0x4000;
  }
  v15 = num_text;
  v44 = v5;
  key = v8->key;
  if ( key )
    goto LABEL_17;
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        --v15;
        ++v8;
        if ( !v15 )
          return 0;
        key = v8->key;
      }
      while ( !key );
LABEL_17:
      compression = v8->compression;
      if ( (v8->compression + 1) < 4 )
        break;
      __png_chunk_report(v5, "text compression mode is out of range", 1);
    }
    v18 = info_ptr->text;
    v19 = info_ptr->num_text;
    v45 = &v18[v19];
    v20 = __strlen(key);
    if ( compression < 1 )
    {
      v22 = 0;
    }
    else
    {
      lang = v8->lang;
      if ( lang )
      {
        v22 = __strlen(lang);
        lang_key = v8->lang_key;
        if ( lang_key )
          goto LABEL_27;
      }
      else
      {
        v22 = 0;
        lang_key = v8->lang_key;
        if ( lang_key )
        {
LABEL_27:
          v24 = __strlen(lang_key);
          v25 = v8->text;
          if ( !v25 )
            goto LABEL_28;
          goto LABEL_24;
        }
      }
    }
    v24 = 0;
    v25 = v8->text;
    if ( !v25 )
      goto LABEL_28;
LABEL_24:
    if ( *v25 )
    {
      v26 = __strlen(v25);
      v27 = v8->compression;
      v28 = v26;
      goto LABEL_31;
    }
LABEL_28:
    v28 = 0;
    v27 = v8->compression < 1 ? -1 : 1;
LABEL_31:
    v45->compression = v27;
    v29 = __png_malloc_base(v44, v20 + v22 + v24 + v28 + 4);
    v30 = &v18[v19];
    v30->key = v29;
    p_key = &v30->key;
    if ( !v29 )
      break;
    __memcpy(v29, v8->key, v20);
    (*p_key)[v20] = 0;
    if ( v8->compression < 1 )
    {
      v36 = &v18[v19];
      v24 = v20;
      v36->lang = 0;
      v36->lang_key = 0;
    }
    else
    {
      v32 = *p_key;
      v33 = &v18[v19];
      v34 = &v32[v20 + 1];
      v33->lang = v34;
      __memcpy(v34, v8->lang, v22);
      v33->lang[v22] = 0;
      v35 = &v33->lang[v22 + 1];
      v33->lang_key = v35;
      p_key = &v33->lang_key;
      __memcpy(v35, v8->lang_key, v24);
      (*p_key)[v24] = 0;
    }
    v37 = &(*p_key)[v24 + 1];
    v18[v19].text = v37;
    if ( v28 )
      __memcpy(v37, v8->text, v28);
    v38 = &v18[v19];
    v38->text[v28] = 0;
    if ( v45->compression <= 0 )
      v39 = v28;
    else
      v39 = 0;
    if ( v45->compression <= 0 )
      v40 = 0;
    else
      v40 = v28;
    v38->text_length = v39;
    v38->itxt_length = v40;
    v5 = v44;
    ++info_ptr->num_text;
  }
  v42 = v44;
  v41 = "text chunk: out of memory";
LABEL_47:
  v4 = 1;
  __png_chunk_report(v42, v41, 1);
  return v4;
}
