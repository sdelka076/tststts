//
// Group: t42_parse_sfnts
// Total functions: 1
//

//----- (0000000000AC475C) ----------------------------------------------------
void __fastcall _t42_parse_sfnts(T42_Face face, T42_Loader loader)
{
  FT_MemoryRec_ *memory; // x25
  FT_Byte *limit; // x28
  FT_Byte *cursor; // x8
  FT_Byte *v7; // x27
  FT_Long v8; // x23
  unsigned __int64 v9; // x24
  int v10; // w19
  FT_Byte *v11; // x21
  int v12; // w8
  char v13; // w9
  FT_Long v14; // x0
  FT_Byte *v15; // x9
  __int64 v16; // x8
  FT_MemoryRec_ *v17; // x0
  __int64 v18; // x25
  FT_Byte *v19; // x0
  FT_Error v20; // w8
  FT_Error (*to_bytes)(PS_Parser, FT_Byte *, FT_Offset, FT_ULong *, FT_Bool); // x8
  __int64 v22; // x25
  signed __int64 v23; // x27
  FT_Byte *ttf_data; // x4
  int v25; // w8
  FT_Long v26; // x3
  FT_Long ttf_size; // x8
  FT_Byte *v28; // x4
  int v29; // w9
  __int64 v30; // x10
  unsigned __int64 v31; // x12
  FT_Long cur_count; // [xsp+8h] [xbp-88h]
  char v33; // [xsp+14h] [xbp-7Ch]
  int v34; // [xsp+18h] [xbp-78h]
  FT_MemoryRec_ *v35; // [xsp+20h] [xbp-70h]
  FT_ULong v36; // [xsp+28h] [xbp-68h] BYREF
  FT_Error p_error; // [xsp+34h] [xbp-5Ch] BYREF
  __int64 v38; // [xsp+38h] [xbp-58h]

  v38 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = loader->parser.root.memory;
  limit = loader->parser.root.limit;
  loader->parser.root.funcs.skip_spaces(loader);
  cursor = loader->parser.root.cursor;
  if ( loader->parser.root.cursor >= limit || (loader->parser.root.cursor = cursor + 1, *cursor != 91) )
  {
    v11 = 0;
    goto LABEL_50;
  }
  loader->parser.root.funcs.skip_spaces(loader);
  v7 = loader->parser.root.cursor;
  if ( loader->parser.root.cursor >= limit )
  {
    v11 = 0;
    v33 = 0;
    goto LABEL_54;
  }
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v34 = 0;
  v35 = memory;
  v33 = 0;
  cur_count = 0;
LABEL_5:
  v12 = *v7;
  if ( v12 == 60 )
  {
    loader->parser.root.funcs.skip_PS_token(loader);
    if ( loader->parser.root.error )
    {
      if ( v33 )
        goto LABEL_57;
      return;
    }
    v15 = (loader->parser.root.cursor - v7);
    v16 = (v15 - 1);
    if ( (v15 - 1) < 0 )
      v16 = loader->parser.root.cursor - v7;
    if ( v15 <= 2 )
      goto LABEL_54;
    v17 = memory;
    v18 = v16 >> 1;
    v19 = __ft_mem_realloc(v17, 1, cur_count, v16 >> 1, v11, &p_error);
    v20 = p_error;
    v11 = v19;
    if ( p_error )
      goto LABEL_59;
    to_bytes = loader->parser.root.funcs.to_bytes;
    loader->parser.root.cursor = v7;
    v33 = 1;
    to_bytes(&loader->parser.root, v19, v18, &v36, 1);
    v9 = v36;
    if ( !v11 )
      goto LABEL_53;
  }
  else
  {
    if ( v12 == 93 )
    {
      loader->parser.root.cursor = v7 + 1;
      if ( v33 )
        goto LABEL_57;
      return;
    }
    if ( (v12 - 48) <= 9 )
    {
      v13 = v33;
      if ( v33 )
      {
LABEL_51:
        v20 = 3;
        p_error = 3;
        goto Fail;
      }
      v14 = loader->parser.root.funcs.to_int(loader);
      if ( (v14 & 0x8000000000000000LL) == 0 )
      {
        v9 = v14;
        loader->parser.root.funcs.skip_PS_token(loader);
        if ( loader->parser.root.error )
          return;
        v11 = loader->parser.root.cursor + 1;
        if ( limit - loader->parser.root.cursor > v9 )
        {
          v33 = 0;
          loader->parser.root.cursor += v9 + 1;
          if ( (v9 & 1) == 0 )
            goto LABEL_25;
LABEL_23:
          if ( !v11[v9 - 1] )
            --v9;
          goto LABEL_25;
        }
      }
LABEL_50:
      v13 = 0;
      goto LABEL_51;
    }
    v18 = cur_count;
    if ( !v11 )
      goto LABEL_53;
  }
  cur_count = v18;
  memory = v35;
  if ( (v9 & 1) != 0 )
    goto LABEL_23;
LABEL_25:
  if ( !v9 )
    goto LABEL_54;
  v22 = 0;
  v23 = limit - loader->parser.root.cursor;
  if ( v10 == 2 )
    goto LABEL_45;
  while ( v10 != 1 )
  {
    if ( v8 >= 12 )
    {
      ttf_data = face->ttf_data;
      v25 = ttf_data[5] + 16 * ttf_data[4];
      v26 = (16LL * (v25 & 0x1FFF)) | 0xC;
      face->ttf_size = v26;
      if ( v23 < v26 )
        goto LABEL_53;
      v34 = v25;
      face->ttf_data = __ft_mem_realloc(v35, 1, 12, v26, ttf_data, &p_error);
      v20 = p_error;
      if ( p_error )
        goto LABEL_59;
      break;
    }
    v10 = 0;
LABEL_29:
    face->ttf_data[v8++] = v11[v22];
    if ( ++v22 == v9 )
    {
      loader->parser.root.funcs.skip_spaces(loader);
      v7 = loader->parser.root.cursor;
      memory = v35;
      if ( loader->parser.root.cursor < limit )
        goto LABEL_5;
      goto LABEL_54;
    }
    if ( v10 == 2 )
      goto LABEL_45;
  }
  ttf_size = face->ttf_size;
  if ( v8 < ttf_size )
  {
    v10 = 1;
    goto LABEL_29;
  }
  if ( v34 > 0 )
  {
    v28 = face->ttf_data;
    v29 = 0;
    v30 = v34;
    while ( 1 )
    {
      v31 = (v28[(v29 & 0xFFFFFFF0) + 24] << 24)
          | (v28[(v29 & 0xFFFFFFF0) + 25] << 16)
          | (v28[(v29 & 0xFFFFFFF0) + 26] << 8)
          | v28[(v29 & 0xFFFFFFF0) + 27];
      if ( v23 < v31 || ttf_size > (v23 - v31) )
        goto LABEL_53;
      --v30;
      ttf_size += (_byteswap_ulong(*&v28[(v29 & 0xFFFFFFF0) + 24]) + 3) & 0xFFFFFFFC;
      v29 += 16;
      face->ttf_size = ttf_size;
      if ( !v30 )
        goto LABEL_44;
    }
  }
  v28 = face->ttf_data;
LABEL_44:
  face->ttf_data = __ft_mem_realloc(v35, 1, (16 * v34) | 0xC, ttf_size + 1, v28, &p_error);
  v20 = p_error;
  if ( p_error )
  {
LABEL_59:
    memory = v35;
    goto LABEL_55;
  }
LABEL_45:
  if ( v8 < face->ttf_size )
  {
    v10 = 2;
    goto LABEL_29;
  }
LABEL_53:
  memory = v35;
LABEL_54:
  v20 = 3;
  p_error = 3;
LABEL_55:
  v13 = v33;
Fail:
  loader->parser.root.error = v20;
  if ( v13 )
LABEL_57:
    __ft_mem_free(memory, v11);
}
// AC497C: conditional instruction was optimized away because w19.4==0
