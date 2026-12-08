//
// Group: parse_blend_design_map
// Total functions: 1
//

//----- (0000000000AC21C0) ----------------------------------------------------
void __fastcall _parse_blend_design_map(T1_Face face, T1_Loader loader)
{
  FT_MemoryRec_ *memory; // x20
  FT_Byte *cursor; // x23
  FT_Byte *limit; // x24
  FT_Error blend; // w0
  PS_Blend v8; // x21
  __int64 v9; // x25
  T1_TokenRec *v10; // x8
  FT_Byte *v11; // x8
  FT_Byte *start; // x9
  void (*to_token_array)(PS_Parser, T1_Token, FT_UInt, FT_Int *); // x9
  char *v14; // x23
  char **v15; // x23
  __int64 v16; // t1
  char *v17; // x0
  char *v18; // x8
  int v19; // w9
  char *v20; // x24
  _QWORD *v21; // x24
  __int64 *v22; // x26
  __int64 v23; // x28
  FT_Long (*to_int)(PS_Parser); // x9
  __int64 v25; // t1
  __int64 v26; // x27
  FT_Byte *v27; // [xsp+8h] [xbp-2C8h]
  FT_Byte *v28; // [xsp+10h] [xbp-2C0h]
  int v29; // [xsp+24h] [xbp-2ACh] BYREF
  FT_UInt v30; // [xsp+28h] [xbp-2A8h] BYREF
  FT_Error p_error; // [xsp+2Ch] [xbp-2A4h] BYREF
  char v32; // [xsp+30h] [xbp-2A0h] BYREF
  __int64 v33; // [xsp+38h] [xbp-298h] BYREF
  T1_TokenRec axis_tokens[4]; // [xsp+210h] [xbp-C0h] BYREF
  __int64 v35; // [xsp+270h] [xbp-60h]

  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p_error = 0;
  memory = face->root.memory;
  loader->parser.root.funcs.to_token_array(loader, axis_tokens, 4, &v30);
  if ( (v30 & 0x80000000) != 0 )
  {
    blend = 162;
LABEL_17:
    p_error = blend;
    goto Exit;
  }
  if ( !v30 || v30 >= 5 )
  {
LABEL_16:
    blend = 3;
    goto LABEL_17;
  }
  cursor = loader->parser.root.cursor;
  limit = loader->parser.root.limit;
  blend = _t1_allocate_blend(face, 0, v30);
  p_error = blend;
  if ( !blend )
  {
    if ( v30 >= 1 )
    {
      v27 = limit;
      v28 = cursor;
      v8 = face->blend;
      v9 = 0;
      while ( 1 )
      {
        v10 = &axis_tokens[v9];
        start = v10->start;
        v11 = v10->limit;
        loader->parser.root.cursor = start;
        to_token_array = loader->parser.root.funcs.to_token_array;
        loader->parser.root.limit = v11;
        to_token_array(&loader->parser.root, &v32, 20, &v29);
        if ( (v29 - 1) >= 0x14 )
          goto LABEL_16;
        v14 = v8 + 24 * v9;
        v16 = *(v14 + 22);
        v15 = (v14 + 176);
        if ( v16 )
          goto LABEL_16;
        v17 = __ft_mem_realloc(memory, 8, 0, 2LL * v29, 0, &p_error);
        *v15 = v17;
        v18 = v17;
        blend = p_error;
        if ( p_error )
          goto Exit;
        v19 = v29;
        v20 = v8 + 24 * v9;
        *(v20 + 23) = &v18[8 * v29];
        v21 = v20 + 184;
        *(v21 - 16) = v19;
        if ( v19 >= 1 )
        {
          v22 = &v33;
          v23 = 0;
          do
          {
            to_int = loader->parser.root.funcs.to_int;
            loader->parser.root.cursor = (*(v22 - 1) + 1);
            v25 = *v22;
            v22 += 3;
            loader->parser.root.limit = (v25 - 1);
            v26 = 8 * v23;
            *&(*v15)[8 * v23++] = to_int(&loader->parser.root);
            *(*v21 + v26) = loader->parser.root.funcs.to_fixed(loader, 0);
          }
          while ( v23 < v29 );
        }
        if ( ++v9 >= v30 )
        {
          blend = p_error;
          limit = v27;
          cursor = v28;
          goto LABEL_21;
        }
      }
    }
    blend = 0;
LABEL_21:
    loader->parser.root.cursor = cursor;
    loader->parser.root.limit = limit;
  }
Exit:
  loader->parser.root.error = blend;
}
