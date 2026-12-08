//
// Group: png_set_keep_unknown_chunks
// Total functions: 2
//

//----- (0000000000180D00) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_keep_unknown_chunks(
        png_structrp png_ptr,
        int keep,
        png_const_bytep chunk_list,
        int num_chunks_in)
{
  _png_set_keep_unknown_chunks(png_ptr, keep, chunk_list, num_chunks_in);
}

//----- (0000000000B03040) ----------------------------------------------------
void __fastcall _png_set_keep_unknown_chunks(
        png_structrp png_ptr,
        int keep,
        png_const_bytep chunk_list,
        int num_chunks_in)
{
  const char *v6; // x1
  int v7; // w23
  png_const_bytep v8; // x22
  png_bytep v9; // x20
  unsigned int num_chunk_list; // w24
  png_byte *v11; // x0
  __int64 v12; // x8
  const png_byte *v13; // x11
  png_bytep v14; // x10
  unsigned int v15; // w12
  unsigned int v16; // w8
  png_bytep v17; // x9
  png_bytep v18; // x10
  int v19; // w12
  png_byte *v20; // x21

  if ( !png_ptr )
    return;
  if ( keep >= 4 )
  {
    v6 = "png_set_keep_unknown_chunks: invalid keep";
LABEL_14:
    __png_app_error(png_ptr, v6);
    return;
  }
  v7 = num_chunks_in;
  if ( num_chunks_in <= 0 )
  {
    png_ptr->unknown_default = keep;
    if ( !num_chunks_in )
      return;
    v7 = 17;
    v8 = png_set_keep_unknown_chunks_chunks_to_ignore;
  }
  else
  {
    v8 = chunk_list;
    if ( !chunk_list )
    {
      v6 = "png_set_keep_unknown_chunks: no chunk list";
      goto LABEL_14;
    }
  }
  v9 = png_ptr->chunk_list;
  if ( v9 )
    num_chunk_list = png_ptr->num_chunk_list;
  else
    num_chunk_list = 0;
  if ( num_chunk_list + v7 >= 0x33333334 )
  {
    v6 = "png_set_keep_unknown_chunks: too many chunks";
    goto LABEL_14;
  }
  if ( keep )
  {
    v11 = __png_malloc(png_ptr, 5 * (num_chunk_list + v7));
    v9 = v11;
    if ( num_chunk_list )
    {
      __memcpy(v11, png_ptr->chunk_list, 5 * num_chunk_list);
      if ( !v9 )
        goto LABEL_42;
      goto LABEL_21;
    }
  }
  else if ( !num_chunk_list )
  {
    goto LABEL_41;
  }
  if ( !v9 )
    goto LABEL_42;
LABEL_21:
  v12 = 0;
  do
  {
    v13 = &v8[(5 * v12)];
    v14 = v9;
    if ( num_chunk_list )
    {
      v15 = num_chunk_list;
      v14 = v9;
      while ( *v14 != *v13 )
      {
        --v15;
        v14 += 5;
        if ( !v15 )
          goto LABEL_28;
      }
      goto LABEL_22;
    }
LABEL_28:
    if ( keep )
    {
      ++num_chunk_list;
      *v14 = *v13;
LABEL_22:
      v14[4] = keep;
    }
    ++v12;
  }
  while ( v12 != v7 );
  if ( num_chunk_list )
  {
    v16 = 0;
    v17 = v9;
    v18 = v9;
    if ( v9[4] )
      goto LABEL_36;
    while ( 1 )
    {
      --num_chunk_list;
      v18 += 5;
      if ( !num_chunk_list )
        break;
      if ( v18[4] )
      {
LABEL_36:
        if ( v18 != v17 )
        {
          v19 = *v18;
          v17[4] = v18[4];
          *v17 = v19;
        }
        v17 += 5;
        ++v16;
      }
    }
    if ( v16 )
      goto LABEL_43;
  }
  if ( png_ptr->chunk_list == v9 )
  {
    v20 = 0;
    v16 = 0;
  }
  else
  {
    __png_free(png_ptr, v9);
LABEL_41:
    v9 = 0;
LABEL_42:
    v16 = 0;
LABEL_43:
    v20 = v9;
    v9 = png_ptr->chunk_list;
  }
  png_ptr->num_chunk_list = v16;
  if ( v9 != v20 )
  {
    if ( v9 )
      __png_free(png_ptr, v9);
    png_ptr->chunk_list = v20;
  }
}
