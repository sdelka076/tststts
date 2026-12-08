//
// Group: tt_face_free_ps_names
// Total functions: 1
//

//----- (0000000000AABB54) ----------------------------------------------------
void __fastcall _tt_face_free_ps_names(TT_Face face)
{
  FT_Fixed FormatType; // x8
  FT_MemoryRec_ *memory; // x20
  int num_names; // w8
  FT_Char **glyph_names; // x1
  unsigned __int64 v6; // x21
  unsigned __int64 v7; // x22

  if ( face->postscript_names.loaded )
  {
    FormatType = face->postscript.FormatType;
    memory = face->root.memory;
    if ( FormatType == 163840 )
    {
      __ft_mem_free(face->root.memory, face->postscript_names.names.format_20.glyph_indices);
      face->postscript_names.names.format_20.glyph_indices = 0;
      face->postscript_names.names.format_20.num_glyphs = 0;
    }
    else if ( FormatType == 0x20000 )
    {
      __ft_mem_free(face->root.memory, face->postscript_names.names.format_20.glyph_indices);
      num_names = face->postscript_names.names.format_20.num_names;
      glyph_names = face->postscript_names.names.format_20.glyph_names;
      face->postscript_names.names.format_20.glyph_indices = 0;
      face->postscript_names.names.format_20.num_glyphs = 0;
      if ( num_names )
      {
        v6 = 0;
        do
        {
          v7 = v6;
          __ft_mem_free(memory, glyph_names[v6++]);
          face->postscript_names.names.format_20.glyph_names[v7] = 0;
          glyph_names = face->postscript_names.names.format_20.glyph_names;
        }
        while ( v6 < face->postscript_names.names.format_20.num_names );
      }
      __ft_mem_free(memory, glyph_names);
      face->postscript_names.names.format_20.glyph_names = 0;
      face->postscript_names.names.format_20.num_names = 0;
    }
  }
  face->postscript_names.loaded = 0;
}
