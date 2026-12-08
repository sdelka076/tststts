//
// Group: parse_subrs
// Total functions: 1
//

//----- (0000000000AC1500) ----------------------------------------------------
void __fastcall _parse_subrs(T1_Face face, T1_Loader loader)
{
  T1_Face v2; // x25
  FT_MemoryRec_ *memory; // x21
  void (__fastcall **psaux)(_QWORD, FT_Long, __int64); // x23
  FT_Long v6; // x0
  unsigned __int64 v7; // x22
  FT_Byte *limit; // x8
  bool v9; // cf
  __int64 v10; // x8
  FT_Byte *cursor; // x0
  unsigned int v12; // w26
  FT_Error v13; // w8
  FT_HashRec_ *v14; // x0
  unsigned int v15; // w20
  unsigned __int64 v16; // x26
  void (__fastcall **v17)(_QWORD, FT_Long, __int64); // x22
  FT_MemoryRec_ *v18; // x23
  FT_Int v19; // w0
  FT_Byte *v20; // x21
  FT_Int v21; // w24
  FT_Incremental_InterfaceRec *incremental_interface; // x25
  FT_Long v23; // x27
  FT_Byte *v24; // x28
  FT_HashRec_ *subrs_hash; // x2
  unsigned __int64 lenIV; // x8
  char *v27; // x0
  char *v28; // x25
  const void *v29; // x1
  PS_TableRec_ *p_subrs; // [xsp+8h] [xbp-78h]
  T1_Face v31; // [xsp+10h] [xbp-70h]
  FT_Error p_error; // [xsp+24h] [xbp-5Ch] BYREF
  __int64 v33; // [xsp+28h] [xbp-58h]

  v2 = face;
  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = loader->parser.root.memory;
  psaux = face->psaux;
  loader->parser.root.funcs.skip_spaces(loader);
  if ( loader->parser.root.cursor < loader->parser.root.limit && *loader->parser.root.cursor == 91 )
  {
    loader->parser.root.funcs.skip_PS_token(loader);
    loader->parser.root.funcs.skip_spaces(loader);
    if ( loader->parser.root.cursor < loader->parser.root.limit && *loader->parser.root.cursor == 93 )
      return;
    goto LABEL_43;
  }
  v6 = loader->parser.root.funcs.to_int(loader);
  v7 = v6;
  if ( (v6 & 0x80000000) != 0 )
  {
LABEL_43:
    v13 = 3;
LABEL_44:
    loader->parser.root.error = v13;
    return;
  }
  limit = loader->parser.root.limit;
  v9 = limit >= loader->parser.root.cursor;
  v10 = limit - loader->parser.root.cursor;
  if ( v9 && v6 > v10 >> 3 )
  {
    v7 = v10 >> 3;
    if ( !loader->subrs_hash )
    {
      v14 = __ft_mem_alloc(memory, 40, &p_error);
      loader->subrs_hash = v14;
      v13 = p_error;
      if ( p_error )
        goto LABEL_44;
      v13 = __ft_hash_num_init(v14, memory);
      p_error = v13;
      if ( v13 )
        goto LABEL_44;
    }
  }
  loader->parser.root.funcs.skip_PS_token(loader);
  if ( loader->parser.root.error )
    return;
  p_subrs = &loader->subrs;
  loader->parser.root.funcs.skip_spaces(loader);
  if ( !loader->num_subrs )
  {
    v13 = (**psaux)(p_subrs, v7, memory);
    p_error = v13;
    if ( v13 )
      goto LABEL_44;
  }
  cursor = loader->parser.root.cursor;
  if ( loader->parser.root.cursor + 4 < loader->parser.root.limit )
  {
    v12 = 0;
    v31 = v2;
    while ( !__strncmp(cursor, "dup", 3u) )
    {
      v15 = v12;
      v16 = v7;
      v17 = psaux;
      v18 = memory;
      loader->parser.root.funcs.skip_PS_token(loader);
      v19 = loader->parser.root.funcs.to_int(loader);
      v20 = loader->parser.root.limit;
      v21 = v19;
      incremental_interface = v2->root.internal->incremental_interface;
      loader->parser.root.funcs.skip_spaces(loader);
      if ( loader->parser.root.cursor >= v20
        || *loader->parser.root.cursor - 48 > 9
        || (v23 = loader->parser.root.funcs.to_int(loader), loader->parser.root.funcs.skip_PS_token(loader), v23 < 0)
        || (v24 = loader->parser.root.cursor + 1, v23 >= v20 - v24) )
      {
        if ( incremental_interface )
          return;
        goto LABEL_43;
      }
      loader->parser.root.cursor += v23 + 1;
      memory = v18;
      psaux = v17;
      v7 = v16;
      v2 = v31;
      if ( loader->parser.root.error )
        return;
      loader->parser.root.funcs.skip_PS_token(loader);
      if ( loader->parser.root.error )
        return;
      loader->parser.root.funcs.skip_spaces(loader);
      if ( loader->parser.root.cursor + 4 < loader->parser.root.limit
        && !__strncmp(loader->parser.root.cursor, "put", 3u) )
      {
        loader->parser.root.funcs.skip_PS_token(loader);
        loader->parser.root.funcs.skip_spaces(loader);
      }
      subrs_hash = loader->subrs_hash;
      if ( subrs_hash )
      {
        __ft_hash_num_insert(v21, v15, subrs_hash, memory);
        v21 = v15;
        v2 = v31;
      }
      if ( !loader->num_subrs )
      {
        lenIV = v2->type1.private_dict.lenIV;
        if ( (lenIV & 0x80000000) != 0 )
        {
          v13 = loader->subrs.funcs.add(p_subrs, v21, v24, v23);
          p_error = v13;
          if ( v13 )
            goto LABEL_44;
        }
        else
        {
          if ( v23 < lenIV )
          {
            v13 = 3;
            p_error = 3;
            goto LABEL_44;
          }
          v27 = __ft_mem_alloc(memory, v23, &p_error);
          v13 = p_error;
          if ( p_error )
            goto LABEL_44;
          v28 = v27;
          __memcpy(v27, v24, v23);
          (psaux)[4](v28, v23, 4330);
          p_error = loader->subrs.funcs.add(
                      p_subrs,
                      v21,
                      &v28[v31->type1.private_dict.lenIV],
                      v23 - v31->type1.private_dict.lenIV);
          v29 = v28;
          v2 = v31;
          __ft_mem_free(memory, v29);
          v13 = p_error;
          if ( p_error )
            goto LABEL_44;
        }
      }
      cursor = loader->parser.root.cursor;
      v12 = v15 + 1;
      if ( loader->parser.root.cursor + 4 >= loader->parser.root.limit )
        break;
    }
  }
  if ( !loader->num_subrs )
    loader->num_subrs = v7;
}
