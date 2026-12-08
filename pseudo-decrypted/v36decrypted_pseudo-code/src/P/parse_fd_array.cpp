//
// Group: parse_fd_array
// Total functions: 1
//

//----- (0000000000AC6294) ----------------------------------------------------
FT_Error __fastcall _parse_fd_array(CID_Face face, CID_Parser *parser)
{
  FT_MemoryRec_ *memory; // x20
  FT_Stream stream; // x21
  unsigned __int64 v5; // x0
  unsigned __int64 v6; // x21
  FT_Error v7; // w8
  CID_FaceDictRec_ *v8; // x0
  signed __int64 v9; // x9
  signed __int64 v10; // x11
  CID_FaceDictRec_ *v11; // x12
  FT_Int *p_lenIV; // x10
  FT_Error p_error; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v15; // [xsp+8h] [xbp-28h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = face->root.memory;
  stream = parser->stream;
  p_error = 0;
  v5 = parser->root.funcs.to_int(parser);
  if ( (v5 & 0x8000000000000000LL) != 0 )
  {
    v7 = 3;
    p_error = 3;
  }
  else
  {
    if ( v5 <= stream->size / 0x64 )
      v6 = v5;
    else
      v6 = stream->size / 0x64;
    if ( !face->cid.font_dicts )
    {
      v8 = __ft_mem_realloc(memory, 336, 0, v6, 0, &p_error);
      face->cid.font_dicts = v8;
      v7 = p_error;
      if ( p_error )
        return v7;
      face->cid.num_dicts = v6;
      if ( v6 >= 1 )
      {
        if ( v6 >= 2 )
        {
          v9 = v6 & 0xFFFFFFFFFFFFFFFELL;
          v10 = v9;
          v11 = v8;
          do
          {
            v11->private_dict.lenIV = 4;
            v11[1].private_dict.lenIV = 4;
            v10 -= 2LL;
            v11 += 2;
          }
          while ( v10 );
          if ( v6 == v9 )
            return p_error;
        }
        else
        {
          v9 = 0;
        }
        p_lenIV = &v8[v9].private_dict.lenIV;
        do
        {
          ++v9;
          *p_lenIV = 4;
          p_lenIV += 84;
        }
        while ( v9 < v6 );
        return p_error;
      }
    }
    return 0;
  }
  return v7;
}
