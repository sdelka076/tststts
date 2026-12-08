//
// Group: t42_parse_charstrings
// Total functions: 1
//

//----- (0000000000AC4268) ----------------------------------------------------
void __fastcall _t42_parse_charstrings(T42_Face face, T42_Loader loader)
{
  FT_Memory memory; // x22
  __int64 (__fastcall ***psaux)(PS_TableRec *, __int64, FT_Memory); // x23
  FT_Byte *limit; // x27
  int v6; // w8
  FT_Int v7; // w0
  FT_Error error; // w8
  FT_Byte *cursor; // x8
  __int64 v10; // x9
  FT_Byte *v11; // x20
  FT_Int v12; // w21
  int v13; // w8
  FT_Error v14; // w0
  FT_Byte *v15; // x26
  char v16; // w28
  FT_Int v17; // w24
  int v18; // w8
  unsigned int v19; // w8
  int v20; // w25
  __int64 v21; // x9
  _BYTE *v22; // x26
  int v23; // w22
  __int64 v24; // x22
  __int64 v25; // x8
  FT_Byte *v26; // x26
  FT_Byte *v27; // x8
  int v28; // w25
  FT_Byte *v29; // x24
  __int64 v30; // [xsp+8h] [xbp-58h]

  memory = loader->parser.root.memory;
  psaux = face->psaux;
  limit = loader->parser.root.limit;
  loader->parser.root.funcs.skip_spaces(loader);
  if ( loader->parser.root.cursor >= limit )
    goto LABEL_20;
  v6 = *loader->parser.root.cursor;
  if ( (v6 - 48) <= 9 )
  {
    v7 = loader->parser.root.funcs.to_int(loader);
    error = loader->parser.root.error;
    loader->num_glyphs = v7;
    if ( error )
      return;
    if ( (v7 & 0x80000000) == 0 )
    {
      cursor = loader->parser.root.cursor;
      v10 = limit - loader->parser.root.cursor;
      if ( v7 <= v10 >> 2 )
        goto LABEL_18;
      loader->num_glyphs = v10 >> 2;
      if ( cursor < limit )
        goto LABEL_19;
    }
    goto LABEL_20;
  }
  if ( v6 != 60 )
    goto LABEL_20;
  loader->parser.root.funcs.skip_PS_token(loader);
  if ( !loader->parser.root.error )
  {
    loader->parser.root.funcs.skip_spaces(loader);
    v11 = loader->parser.root.cursor;
    cursor = loader->parser.root.cursor;
    if ( limit <= loader->parser.root.cursor )
      goto LABEL_18;
    v12 = 0;
    cursor = loader->parser.root.cursor;
    while ( 1 )
    {
      v13 = *cursor;
      if ( v13 == 47 )
      {
        ++v12;
      }
      else if ( v13 == 62 )
      {
        loader->num_glyphs = v12;
        loader->parser.root.cursor = v11;
        cursor = v11;
LABEL_18:
        if ( cursor < limit )
        {
LABEL_19:
          if ( loader->swap_table.init )
            goto LABEL_20;
          v14 = (**psaux)(&loader->charstrings, loader->num_glyphs, memory);
          if ( v14 )
            goto Fail;
          v14 = (**psaux)(&loader->glyph_names, loader->num_glyphs, memory);
          if ( v14 )
            goto Fail;
          v14 = (**psaux)(&loader->swap_table, 4, memory);
          if ( v14 )
            goto Fail;
          loader->parser.root.funcs.skip_spaces(loader);
          v15 = loader->parser.root.cursor;
          if ( loader->parser.root.cursor >= limit )
          {
            loader->num_glyphs = 0;
          }
          else
          {
            v16 = 0;
            v17 = 0;
            v30 = 0;
            do
            {
              v18 = *v15;
              if ( v18 == 101 )
              {
                if ( v15 + 3 < limit && v15[1] == 110 && v15[2] == 100 )
                {
                  v19 = v15[3];
                  if ( v19 <= 0x20 && ((1LL << v19) & 0x100003601LL) != 0 )
                    break;
                }
              }
              else if ( v18 == 62 )
              {
                break;
              }
              loader->parser.root.funcs.skip_PS_token(loader);
              if ( loader->parser.root.cursor >= limit )
                goto LABEL_20;
              if ( loader->parser.root.error )
                return;
              v20 = *v15;
              if ( v20 == 47 || v20 == 40 )
              {
                v21 = 2;
                if ( v20 == 40 )
                  v21 = 3;
                if ( &v15[v21] >= limit )
                  goto LABEL_20;
                v22 = v15 + 1;
                v23 = &loader->parser.root.cursor[-v22 - (v20 == 40)];
                v14 = loader->glyph_names.funcs.add(&loader->glyph_names, v17, v22, v23 + 1);
                if ( v14 )
                  goto Fail;
                loader->glyph_names.elements[v17][v23] = 0;
                v24 = v17;
                if ( *v22 == 46 )
                {
                  if ( !__strcmp(".notdef", loader->glyph_names.elements[v17]) )
                  {
                    v16 = 1;
                    v25 = v17;
                  }
                  else
                  {
                    v25 = v30;
                  }
                  v30 = v25;
                }
                loader->parser.root.funcs.skip_spaces(loader);
                if ( v20 == 40 )
                  loader->parser.root.funcs.skip_PS_token(loader);
                v26 = loader->parser.root.cursor;
                loader->parser.root.funcs.to_int(loader);
                v27 = loader->parser.root.cursor;
                if ( loader->parser.root.cursor >= limit )
                  goto LABEL_20;
                v28 = v27 - v26;
                v14 = loader->charstrings.funcs.add(&loader->charstrings, v17, v26, v27 - v26 + 1);
                if ( v14 )
                  goto Fail;
                ++v17;
                loader->charstrings.elements[v24][v28] = 0;
                if ( v17 >= loader->num_glyphs )
                  break;
              }
              loader->parser.root.funcs.skip_spaces(loader);
              v15 = loader->parser.root.cursor;
            }
            while ( loader->parser.root.cursor < limit );
            loader->num_glyphs = v17;
            if ( v16 )
            {
              v29 = *loader->glyph_names.elements;
              if ( !__strcmp(".notdef", v29) )
                return;
              v14 = loader->swap_table.funcs.add(&loader->swap_table, 0, v29, *loader->glyph_names.lengths);
              if ( !v14 )
              {
                v14 = loader->swap_table.funcs.add(
                        &loader->swap_table,
                        1,
                        *loader->charstrings.elements,
                        *loader->charstrings.lengths);
                if ( !v14 )
                {
                  v14 = loader->swap_table.funcs.add(
                          &loader->swap_table,
                          2,
                          loader->glyph_names.elements[v30],
                          loader->glyph_names.lengths[v30]);
                  if ( !v14 )
                  {
                    v14 = loader->swap_table.funcs.add(
                            &loader->swap_table,
                            3,
                            loader->charstrings.elements[v30],
                            loader->charstrings.lengths[v30]);
                    if ( !v14 )
                    {
                      v14 = loader->glyph_names.funcs.add(
                              &loader->glyph_names,
                              v30,
                              *loader->swap_table.elements,
                              *loader->swap_table.lengths);
                      if ( !v14 )
                      {
                        v14 = loader->charstrings.funcs.add(
                                &loader->charstrings,
                                v30,
                                *(loader->swap_table.elements + 1),
                                loader->swap_table.lengths[1]);
                        if ( !v14 )
                        {
                          v14 = loader->glyph_names.funcs.add(
                                  &loader->glyph_names,
                                  0,
                                  *(loader->swap_table.elements + 2),
                                  loader->swap_table.lengths[2]);
                          if ( !v14 )
                          {
                            v14 = loader->charstrings.funcs.add(
                                    &loader->charstrings,
                                    0,
                                    *(loader->swap_table.elements + 3),
                                    loader->swap_table.lengths[3]);
                            if ( !v14 )
                              return;
                          }
                        }
                      }
                    }
                  }
                }
              }
Fail:
              loader->parser.root.error = v14;
              return;
            }
          }
        }
LABEL_20:
        v14 = 3;
        goto Fail;
      }
      loader->parser.root.funcs.skip_PS_token(loader);
      if ( loader->parser.root.error )
        return;
      loader->parser.root.funcs.skip_spaces(loader);
      cursor = loader->parser.root.cursor;
      if ( loader->parser.root.cursor >= limit )
        goto LABEL_18;
    }
  }
}
