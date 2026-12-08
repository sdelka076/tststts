//
// Group: T42_Face_Done
// Total functions: 1
//

//----- (0000000000AC36F8) ----------------------------------------------------
void __fastcall _T42_Face_Done(FT_Face t42face)
{
  FT_Bitmap_Size *available_sizes; // x0
  FT_MemoryRec_ *memory; // x20
  const void *face_index; // x1
  const void *face_flags; // x1
  const void *style_flags; // x1
  const void *num_glyphs; // x1
  FT_CharMap charmap; // x1
  FT_Size size; // x1
  FT_GlyphSlot glyph; // x1
  FT_Generic_Finalizer finalizer; // x1
  const void *xMin; // x1
  const void *v13; // x1
  FT_CharMap *charmaps; // x1
  FT_String *family_name; // x1
  FT_String *style_name; // x1
  FT_GlyphSlot v17; // x1

  if ( t42face )
  {
    available_sizes = t42face[3].available_sizes;
    memory = t42face->memory;
    if ( available_sizes )
      __FT_Done_Face(available_sizes);
    __ft_mem_free(memory, t42face[1].num_faces);
    face_index = t42face[1].face_index;
    t42face[1].num_faces = 0;
    __ft_mem_free(memory, face_index);
    face_flags = t42face[1].face_flags;
    t42face[1].face_index = 0;
    __ft_mem_free(memory, face_flags);
    style_flags = t42face[1].style_flags;
    t42face[1].face_flags = 0;
    __ft_mem_free(memory, style_flags);
    num_glyphs = t42face[1].num_glyphs;
    t42face[1].style_flags = 0;
    __ft_mem_free(memory, num_glyphs);
    charmap = t42face[2].charmap;
    t42face[1].num_glyphs = 0;
    __ft_mem_free(memory, charmap);
    size = t42face[2].size;
    t42face[2].charmap = 0;
    __ft_mem_free(memory, size);
    glyph = t42face[2].glyph;
    t42face[2].size = 0;
    __ft_mem_free(memory, glyph);
    finalizer = t42face[2].generic.finalizer;
    t42face[2].glyph = 0;
    __ft_mem_free(memory, finalizer);
    xMin = t42face[2].bbox.xMin;
    t42face[2].generic.finalizer = 0;
    __ft_mem_free(memory, xMin);
    v13 = *&t42face[2].num_charmaps;
    t42face[2].bbox.xMin = 0;
    __ft_mem_free(memory, v13);
    charmaps = t42face[2].charmaps;
    *&t42face[2].num_charmaps = 0;
    __ft_mem_free(memory, charmaps);
    family_name = t42face[2].family_name;
    t42face[2].charmaps = 0;
    __ft_mem_free(memory, family_name);
    style_name = t42face[3].style_name;
    t42face[2].family_name = 0;
    __ft_mem_free(memory, style_name);
    v17 = t42face[3].glyph;
    t42face[3].style_name = 0;
    __ft_mem_free(memory, v17);
    t42face[3].glyph = 0;
    *&t42face[3].max_advance_width = 0;
    t42face->family_name = 0;
    t42face->style_name = 0;
  }
}
