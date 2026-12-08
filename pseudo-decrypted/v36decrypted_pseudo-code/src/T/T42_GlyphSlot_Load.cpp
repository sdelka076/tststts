//
// Group: T42_GlyphSlot_Load
// Total functions: 1
//

//----- (0000000000AC3958) ----------------------------------------------------
FT_Error __fastcall _T42_GlyphSlot_Load(FT_GlyphSlot glyph, FT_Size size, FT_UInt glyph_index, FT_Int32 load_flags)
{
  FT_Module_Class *clazz; // x24
  unsigned int v8; // w0
  FT_Library library; // x22
  unsigned int v10; // w23
  FT_Error result; // w0
  FT_Library v12; // x8
  __int128 v13; // q1
  __int128 v14; // q2
  __int128 v15; // q3
  __int128 v16; // q0
  __int128 v17; // q1
  __int128 v18; // q0
  __int128 v19; // q1

  clazz = glyph->face->driver[1].root.clazz;
  v8 = __strtol(*(&size->face[2].size->face + glyph_index), 0, 10);
  library = glyph[1].library;
  v10 = v8;
  __ft_glyphslot_free_bitmap(library);
  library->modules[26] = 0;
  library->modules[20] = 0;
  library->modules[21] = 0;
  LODWORD(library->modules[27]) = 0;
  library->renderers.tail = 0;
  LODWORD(library->modules[15]) = 0;
  library->modules[11] = 0;
  library->modules[12] = 0;
  library->modules[28] = 0;
  library->modules[29] = 0;
  library->modules[30] = 0;
  *&library->modules[7] = 0u;
  *&library->modules[9] = 0u;
  *&library->modules[3] = 0u;
  *&library->modules[5] = 0u;
  *&library->modules[22] = 0u;
  *&library->modules[24] = 0u;
  *&library->modules[16] = 0u;
  *&library->modules[18] = 0u;
  result = (clazz[2].module_flags)(glyph[1].library, size[1].face, v10, load_flags | 8u);
  if ( !result )
  {
    v12 = glyph[1].library;
    v13 = *&v12->modules[9];
    v14 = *&v12->modules[3];
    v15 = *&v12->modules[5];
    *&glyph->metrics.horiAdvance = *&v12->modules[7];
    *&glyph->metrics.vertBearingY = v13;
    *&glyph->metrics.width = v14;
    *&glyph->metrics.horiBearingX = v15;
    *&glyph->linearHoriAdvance = *&v12->modules[11];
    glyph->format = v12->modules[15];
    v16 = *&v12->modules[22];
    v17 = *&v12->modules[24];
    *&glyph->outline.flags = v12->modules[26];
    *&glyph->outline.n_contours = v16;
    *&glyph->outline.tags = v17;
    v18 = *&v12->modules[16];
    v19 = *&v12->modules[18];
    glyph->bitmap.palette = v12->modules[20];
    *&glyph->bitmap.rows = v18;
    *&glyph->bitmap.buffer = v19;
    *&glyph->bitmap_left = v12->modules[21];
    glyph->num_subglyphs = v12->modules[27];
    *&glyph->subglyphs = *&v12->modules[28];
    glyph->control_len = v12->modules[30];
  }
  return result;
}
