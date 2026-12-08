//
// Group: parse_charstrings
// Total functions: 1
//

//----- (0000000000AC1914) ----------------------------------------------------
void __fastcall _parse_charstrings(T1_Face face, T1_Loader loader)
{
  FT_Memory memory; // x28
  __int64 (__fastcall ***psaux)(PS_TableRec *, _QWORD, FT_Memory); // x23
  FT_Byte *cursor; // x21
  FT_Byte *limit; // x20
  int v8; // w0
  int v9; // w27
  PS_TableRec_ *p_charstrings; // x26
  FT_Byte *v11; // x23
  int v12; // w9
  __int64 v13; // x27
  int v14; // w8
  FT_Byte *v15; // x24
  FT_MemoryRec_ *v16; // x21
  __int64 v17; // x28
  PS_TableRec_ *v18; // x27
  FT_Byte *v19; // x26
  FT_Long v20; // x20
  FT_Byte *v21; // x10
  FT_Error error; // w9
  _BYTE *v23; // x23
  unsigned __int64 v24; // x26
  int v25; // w0
  __int64 v26; // x8
  int v27; // w8
  FT_Int lenIV; // w8
  char *v29; // x0
  char *v30; // x23
  FT_Error v31; // w0
  FT_Byte *v32; // x23
  FT_Byte *v33; // [xsp+0h] [xbp-B0h]
  int v34; // [xsp+Ch] [xbp-A4h]
  __int64 v35; // [xsp+10h] [xbp-A0h]
  int v36; // [xsp+1Ch] [xbp-94h]
  FT_Incremental_InterfaceRec *incremental_interface; // [xsp+20h] [xbp-90h]
  PS_TableRec_ *v38; // [xsp+20h] [xbp-90h]
  PS_TableRec_ *p_swap_table; // [xsp+28h] [xbp-88h]
  PS_TableRec_ *p_glyph_names; // [xsp+30h] [xbp-80h]
  __int64 (__fastcall ***v41)(PS_TableRec *, _QWORD, FT_Memory); // [xsp+38h] [xbp-78h]
  unsigned __int64 v42; // [xsp+40h] [xbp-70h]
  FT_Error p_error; // [xsp+4Ch] [xbp-64h] BYREF
  int v44; // [xsp+50h] [xbp-60h] BYREF
  char v45; // [xsp+54h] [xbp-5Ch]
  __int64 v46; // [xsp+58h] [xbp-58h]

  v46 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = loader->parser.root.memory;
  psaux = face->psaux;
  cursor = loader->parser.root.cursor;
  limit = loader->parser.root.limit;
  v8 = loader->parser.root.funcs.to_int(loader);
  if ( v8 < 0 )
    goto LABEL_67;
  if ( (limit - cursor) >> 3 >= v8 )
    v9 = v8;
  else
    v9 = (limit - cursor) >> 3;
  v41 = psaux;
  v42 = limit;
  if ( !v9 || loader->parser.root.error )
    return;
  p_charstrings = &loader->charstrings;
  p_glyph_names = &loader->glyph_names;
  p_swap_table = &loader->swap_table;
  if ( !loader->num_glyphs )
  {
    v31 = (**psaux)(&loader->charstrings, (v9 + 6), memory);
    p_error = v31;
    if ( v31 )
      goto Fail;
    v31 = (**psaux)(p_glyph_names, (v9 + 6), memory);
    p_error = v31;
    if ( v31 )
      goto Fail;
    v31 = (**psaux)(p_swap_table, 4, memory);
    p_error = v31;
    if ( v31 )
      goto Fail;
  }
  loader->parser.root.funcs.skip_spaces(loader);
  v11 = loader->parser.root.cursor;
  if ( loader->parser.root.cursor >= limit )
    goto LABEL_67;
  v12 = v9 + 5;
  v13 = 0;
  v36 = 0;
  v35 = 0;
  v34 = v12;
  while ( 2 )
  {
    if ( v11 + 3 >= limit )
      goto LABEL_20;
    switch ( v11[3] )
    {
      case 0u:
      case 9u:
      case 0xAu:
      case 0xCu:
      case 0xDu:
      case 0x20u:
      case 0x25u:
      case 0x28u:
      case 0x29u:
      case 0x2Fu:
      case 0x3Cu:
      case 0x3Eu:
      case 0x5Bu:
      case 0x5Du:
      case 0x7Bu:
      case 0x7Du:
        v14 = *v11;
        if ( v14 == 101 )
        {
          if ( v11[1] != 110 || v11[2] != 100 )
            goto LABEL_20;
LABEL_55:
          if ( v13 )
          {
LABEL_56:
            loader->num_glyphs = v13;
            if ( v36 )
            {
              v32 = *loader->glyph_names.elements;
              if ( !__strcmp(".notdef", v32) )
                return;
              v31 = loader->swap_table.funcs.add(p_swap_table, 0, v32, *loader->glyph_names.lengths);
              p_error = v31;
              if ( !v31 )
              {
                v31 = loader->swap_table.funcs.add(
                        p_swap_table,
                        1,
                        *loader->charstrings.elements,
                        *loader->charstrings.lengths);
                p_error = v31;
                if ( !v31 )
                {
                  v31 = loader->swap_table.funcs.add(
                          p_swap_table,
                          2,
                          loader->glyph_names.elements[v35],
                          loader->glyph_names.lengths[v35]);
                  p_error = v31;
                  if ( !v31 )
                  {
                    v31 = loader->swap_table.funcs.add(
                            p_swap_table,
                            3,
                            loader->charstrings.elements[v35],
                            loader->charstrings.lengths[v35]);
                    p_error = v31;
                    if ( !v31 )
                    {
                      v31 = loader->glyph_names.funcs.add(
                              p_glyph_names,
                              v35,
                              *loader->swap_table.elements,
                              *loader->swap_table.lengths);
                      p_error = v31;
                      if ( !v31 )
                      {
                        v31 = loader->charstrings.funcs.add(
                                p_charstrings,
                                v35,
                                *(loader->swap_table.elements + 1),
                                loader->swap_table.lengths[1]);
                        p_error = v31;
                        if ( !v31 )
                        {
                          v31 = loader->glyph_names.funcs.add(
                                  p_glyph_names,
                                  0,
                                  *(loader->swap_table.elements + 2),
                                  loader->swap_table.lengths[2]);
                          p_error = v31;
                          if ( !v31 )
                          {
                            v31 = loader->charstrings.funcs.add(
                                    p_charstrings,
                                    0,
                                    *(loader->swap_table.elements + 3),
                                    loader->swap_table.lengths[3]);
                            p_error = v31;
                            if ( !v31 )
                              return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else
            {
              v45 = 14;
              v44 = 232912779;
              v31 = loader->swap_table.funcs.add(
                      p_swap_table,
                      0,
                      *loader->glyph_names.elements,
                      *loader->glyph_names.lengths);
              p_error = v31;
              if ( !v31 )
              {
                v31 = loader->swap_table.funcs.add(
                        p_swap_table,
                        1,
                        *loader->charstrings.elements,
                        *loader->charstrings.lengths);
                p_error = v31;
                if ( !v31 )
                {
                  v31 = loader->glyph_names.funcs.add(p_glyph_names, 0, ".notdef", 8);
                  p_error = v31;
                  if ( !v31 )
                  {
                    v31 = loader->charstrings.funcs.add(p_charstrings, 0, &v44, 5);
                    p_error = v31;
                    if ( !v31 )
                    {
                      v31 = loader->glyph_names.funcs.add(
                              p_glyph_names,
                              v13,
                              *loader->swap_table.elements,
                              *loader->swap_table.lengths);
                      p_error = v31;
                      if ( !v31 )
                      {
                        v31 = loader->charstrings.funcs.add(
                                p_charstrings,
                                v13,
                                *(loader->swap_table.elements + 1),
                                loader->swap_table.lengths[1]);
                        p_error = v31;
                        if ( !v31 )
                        {
                          ++loader->num_glyphs;
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
            goto Fail;
          }
LABEL_67:
          v31 = 3;
          p_error = 3;
          goto Fail;
        }
        if ( v14 == 100 && v11[1] == 101 && v13 && v11[2] == 102 )
          goto LABEL_56;
LABEL_20:
        loader->parser.root.funcs.skip_PS_token(loader);
        v15 = loader->parser.root.cursor;
        if ( loader->parser.root.cursor >= limit )
          goto LABEL_67;
        if ( loader->parser.root.error )
          return;
        if ( *v11 != 47 )
          goto LABEL_30;
        if ( (v11 + 2) >= v42 )
          goto LABEL_70;
        v16 = memory;
        v17 = v13;
        v18 = p_charstrings;
        v19 = loader->parser.root.limit;
        incremental_interface = face->root.internal->incremental_interface;
        loader->parser.root.funcs.skip_spaces(loader);
        if ( loader->parser.root.cursor < v19 && *loader->parser.root.cursor - 48 <= 9 )
        {
          v20 = loader->parser.root.funcs.to_int(loader);
          loader->parser.root.funcs.skip_PS_token(loader);
          if ( (v20 & 0x8000000000000000LL) == 0 )
          {
            v21 = loader->parser.root.cursor + 1;
            if ( v20 < v19 - v21 )
            {
              error = loader->parser.root.error;
              loader->parser.root.cursor += v20 + 1;
              if ( error )
                return;
              p_charstrings = v18;
              v13 = v17;
              memory = v16;
              if ( !loader->num_glyphs )
              {
                v23 = v11 + 1;
                v33 = v21;
                v38 = p_charstrings;
                v24 = v20;
                limit = v42;
                p_error = loader->glyph_names.funcs.add(p_glyph_names, v13, v23, v15 - v23 + 1);
                if ( p_error )
                  goto LABEL_71;
                loader->glyph_names.elements[v13][v15 - v23] = 0;
                if ( *v23 == 46 )
                {
                  v25 = __strcmp(".notdef", loader->glyph_names.elements[v13]);
                  if ( v25 )
                    v26 = v35;
                  else
                    v26 = v13;
                  v35 = v26;
                  v27 = v36;
                  if ( !v25 )
                    v27 = 1;
                  v36 = v27;
                }
                if ( v13 >= v34 || (lenIV = face->type1.private_dict.lenIV, lenIV < 0) )
                {
                  p_error = loader->charstrings.funcs.add(v38, v13, v33, v24);
                  if ( p_error )
                    goto LABEL_71;
LABEL_48:
                  p_charstrings = v38;
                  v13 = (v13 + 1);
                  goto LABEL_31;
                }
                if ( v24 > lenIV )
                {
                  v29 = __ft_mem_alloc(v16, v24, &p_error);
                  if ( p_error )
                    goto LABEL_71;
                  v30 = v29;
                  __memcpy(v29, v33, v24);
                  (v41[4])(v30, v24, 4330);
                  p_error = loader->charstrings.funcs.add(
                              v38,
                              v13,
                              &v30[face->type1.private_dict.lenIV],
                              v24 - face->type1.private_dict.lenIV);
                  __ft_mem_free(v16, v30);
                  if ( p_error )
                    goto LABEL_71;
                  goto LABEL_48;
                }
LABEL_70:
                p_error = 3;
LABEL_71:
                v31 = p_error;
Fail:
                loader->parser.root.error = v31;
                return;
              }
LABEL_30:
              limit = v42;
LABEL_31:
              loader->parser.root.funcs.skip_spaces(loader);
              v11 = loader->parser.root.cursor;
              if ( loader->parser.root.cursor >= limit )
                goto LABEL_55;
              continue;
            }
          }
        }
        if ( !incremental_interface )
          loader->parser.root.error = 3;
        return;
      default:
        goto LABEL_20;
    }
  }
}
