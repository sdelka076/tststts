//
// Group: load_post_names
// Total functions: 1
//

//----- (0000000000AAE430) ----------------------------------------------------
FT_Error __fastcall _load_post_names(TT_Face face)
{
  FT_Stream stream; // x20
  FT_Error v3; // w8
  FT_ULong v4; // x0
  __int64 v5; // x22
  FT_Fixed FormatType; // x21
  FT_ULong v7; // x26
  FT_MemoryRec_ *v8; // x21
  FT_UShort v9; // w0
  FT_UShort v10; // w23
  __int64 v11; // x25
  FT_UShort *v12; // x28
  FT_Char **v13; // x24
  FT_MemoryRec_ *memory; // x21
  FT_UShort v15; // w0
  FT_UShort v16; // w22
  unsigned __int64 v17; // x23
  FT_Byte *v18; // x24
  __int64 v19; // x8
  FT_UShort *v20; // x24
  __int64 v21; // x28
  FT_UShort *v22; // x8
  unsigned int v23; // w9
  int v24; // w9
  FT_MemoryRec_ *v25; // x0
  FT_Byte *v26; // x1
  __int64 v28; // x25
  unsigned __int8 v29; // w0
  unsigned int v30; // w26
  int v31; // w0
  FT_Byte *v32; // x0
  FT_Char *v33; // x8
  FT_Char *v34; // x0
  __int64 v35; // x20
  __int64 v36; // x22
  FT_UShort *v37; // [xsp+8h] [xbp-78h]
  FT_ULong v38; // [xsp+10h] [xbp-70h]
  __int64 v39; // [xsp+18h] [xbp-68h] BYREF
  FT_Error p_error; // [xsp+24h] [xbp-5Ch] BYREF
  __int64 v41; // [xsp+28h] [xbp-58h]

  v41 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  stream = face->root.stream;
  v3 = face->goto_table(face, 1886352244, stream, &v39);
  if ( !v3 )
  {
    v4 = __FT_Stream_Pos(stream);
    v5 = v39;
    FormatType = face->postscript.FormatType;
    v7 = v4;
    v3 = __FT_Stream_Skip(stream, 32);
    if ( !v3 )
    {
      if ( FormatType == 163840 )
      {
        memory = stream->memory;
        v15 = __FT_Stream_ReadUShort(stream, &p_error);
        v3 = p_error;
        if ( !p_error )
        {
          v16 = v15;
          if ( v15 <= 0x102u && face->max_profile.numGlyphs > (v15 - 1) )
          {
            v17 = v15;
            v18 = __ft_mem_realloc(memory, 1, 0, v15, 0, &p_error);
            if ( !p_error )
            {
              p_error = __FT_Stream_Read(stream, v18, v16);
              if ( !p_error )
              {
                v19 = 0;
                while ( v19 + v18[v19] <= v17 )
                {
                  if ( v17 == ++v19 )
                  {
                    v3 = 0;
                    face->postscript_names.names.format_20.num_glyphs = v16;
                    face->postscript_names.names.format_20.glyph_indices = v18;
                    goto LABEL_37;
                  }
                }
                p_error = 3;
              }
            }
            v25 = memory;
            v26 = v18;
LABEL_36:
            __ft_mem_free(v25, v26);
            v3 = p_error;
            goto LABEL_37;
          }
          goto LABEL_20;
        }
      }
      else if ( FormatType == 0x20000 )
      {
        v8 = stream->memory;
        v9 = __FT_Stream_ReadUShort(stream, &p_error);
        v3 = p_error;
        if ( !p_error )
        {
          v10 = v9;
          if ( face->max_profile.numGlyphs >= v9 )
          {
            v11 = v9;
            v12 = __ft_mem_realloc(v8, 2, 0, v9, 0, &p_error);
            v13 = 0;
            if ( !p_error )
            {
              p_error = __FT_Stream_EnterFrame(stream, 2 * v11);
              if ( p_error )
              {
                v13 = 0;
              }
              else
              {
                v37 = v12;
                if ( v10 )
                {
                  v20 = v12;
                  v21 = v10;
                  do
                  {
                    --v21;
                    *v20++ = __FT_Stream_GetUShort(stream);
                  }
                  while ( v21 );
                  __FT_Stream_ExitFrame(stream);
                  v22 = v37;
                  do
                  {
                    v23 = *v22;
                    if ( v23 >= 0x102 )
                    {
                      v24 = v23 - 257;
                      if ( v24 > v21 )
                        LOWORD(v21) = v24;
                    }
                    --v11;
                    ++v22;
                  }
                  while ( v11 );
                }
                else
                {
                  __FT_Stream_ExitFrame(stream);
                  LOWORD(v21) = 0;
                }
                v13 = __ft_mem_realloc(v8, 8, 0, v21, 0, &p_error);
                if ( !p_error )
                {
                  if ( !v21 )
                  {
LABEL_53:
                    v3 = 0;
                    face->postscript_names.names.format_20.num_glyphs = v10;
                    face->postscript_names.names.format_20.num_names = v21;
                    face->postscript_names.names.format_20.glyph_indices = v37;
                    face->postscript_names.names.format_20.glyph_names = v13;
                    goto LABEL_37;
                  }
                  v28 = 0;
                  v38 = v5 + v7;
                  while ( __FT_Stream_Pos(stream) < v38 )
                  {
                    v29 = __FT_Stream_ReadChar(stream, &p_error);
                    if ( p_error )
                      goto LABEL_54;
                    v30 = v29;
                    if ( v38 < v29 || __FT_Stream_Pos(stream) > v38 - v29 )
                    {
                      v31 = __FT_Stream_Pos(stream);
                      v30 = (v38 - v31) & ~((v38 - v31) >> 31);
                    }
                    v32 = __ft_mem_realloc(v8, 1, 0, v30 + 1, 0, &p_error);
                    v13[v28] = v32;
                    if ( p_error )
                      goto LABEL_54;
                    p_error = __FT_Stream_Read(stream, v32, v30);
                    if ( p_error )
                      goto LABEL_54;
                    v33 = v13[v28++];
                    v33[v30] = 0;
                    if ( v21 == v28 )
                      goto LABEL_53;
                  }
                  if ( v21 <= v28 )
                    goto LABEL_53;
                  while ( 1 )
                  {
                    v34 = __ft_mem_realloc(v8, 1, 0, 1, 0, &p_error);
                    v13[v28] = v34;
                    if ( p_error )
                      break;
                    ++v28;
                    *v34 = 0;
                    if ( v21 == v28 )
                      goto LABEL_53;
                  }
LABEL_54:
                  v35 = 0;
                  do
                  {
                    v36 = v35;
                    __ft_mem_free(v8, v13[v35++]);
                    v13[v36] = 0;
                  }
                  while ( v21 != v35 );
                }
                v12 = v37;
              }
            }
            __ft_mem_free(v8, v13);
            v25 = v8;
            v26 = v12;
            goto LABEL_36;
          }
LABEL_20:
          v3 = 3;
          p_error = 3;
        }
      }
      else
      {
        v3 = 3;
      }
LABEL_37:
      face->postscript_names.loaded = 1;
    }
  }
  return v3;
}
