//
// Group: T1_Face_Done
// Total functions: 1
//

//----- (0000000000ABE4EC) ----------------------------------------------------
void __fastcall _T1_Face_Done(FT_Face t1face)
{
  const void *yMax; // x1
  FT_MemoryRec_ *memory; // x20
  const void *num_faces; // x1
  const void *face_index; // x1
  const void *face_flags; // x1
  const void *style_flags; // x1
  const void *num_glyphs; // x1
  FT_CharMap charmap; // x1
  FT_Size size; // x1
  FT_GlyphSlot glyph; // x1
  const void *xMax; // x1
  const void *v13; // x1
  FT_HashRec_ *v14; // x0
  void *data; // x1
  FT_Generic_Finalizer finalizer; // x1
  const void *xMin; // x1
  const void *v18; // x1
  FT_CharMap *charmaps; // x1
  FT_String *family_name; // x1
  FT_String *style_name; // x21
  const void *v22; // x1

  if ( t1face )
  {
    yMax = t1face[3].bbox.yMax;
    memory = t1face->memory;
    if ( yMax )
    {
      __ft_mem_free(t1face->memory, yMax);
      t1face[3].bbox.yMax = 0;
      LODWORD(t1face[3].bbox.xMax) = 0;
    }
    _T1_Done_Blend(t1face);
    num_faces = t1face[1].num_faces;
    t1face[3].bbox.xMin = 0;
    __ft_mem_free(memory, num_faces);
    face_index = t1face[1].face_index;
    t1face[1].num_faces = 0;
    __ft_mem_free(memory, face_index);
    face_flags = t1face[1].face_flags;
    t1face[1].face_index = 0;
    __ft_mem_free(memory, face_flags);
    style_flags = t1face[1].style_flags;
    t1face[1].face_flags = 0;
    __ft_mem_free(memory, style_flags);
    num_glyphs = t1face[1].num_glyphs;
    t1face[1].style_flags = 0;
    __ft_mem_free(memory, num_glyphs);
    charmap = t1face[2].charmap;
    t1face[1].num_glyphs = 0;
    __ft_mem_free(memory, charmap);
    size = t1face[2].size;
    t1face[2].charmap = 0;
    __ft_mem_free(memory, size);
    glyph = t1face[2].glyph;
    t1face[2].size = 0;
    __ft_mem_free(memory, glyph);
    xMax = t1face[2].bbox.xMax;
    t1face[2].glyph = 0;
    __ft_mem_free(memory, xMax);
    v13 = t1face[2].bbox.yMax;
    t1face[2].bbox.xMax = 0;
    __ft_mem_free(memory, v13);
    v14 = *&t1face[2].units_per_EM;
    t1face[2].bbox.yMax = 0;
    __ft_hash_str_free(v14, memory);
    __ft_mem_free(memory, *&t1face[2].units_per_EM);
    data = t1face[2].generic.data;
    *&t1face[2].units_per_EM = 0;
    __ft_mem_free(memory, data);
    finalizer = t1face[2].generic.finalizer;
    t1face[2].generic.data = 0;
    __ft_mem_free(memory, finalizer);
    xMin = t1face[2].bbox.xMin;
    t1face[2].generic.finalizer = 0;
    __ft_mem_free(memory, xMin);
    v18 = *&t1face[2].num_charmaps;
    t1face[2].bbox.xMin = 0;
    __ft_mem_free(memory, v18);
    charmaps = t1face[2].charmaps;
    *&t1face[2].num_charmaps = 0;
    __ft_mem_free(memory, charmaps);
    family_name = t1face[2].family_name;
    t1face[2].charmaps = 0;
    __ft_mem_free(memory, family_name);
    style_name = t1face[3].style_name;
    t1face[2].family_name = 0;
    if ( style_name )
    {
      __ft_mem_free(memory, *(style_name + 9));
      v22 = *(style_name + 7);
      *(style_name + 9) = 0;
      *(style_name + 20) = 0;
      __ft_mem_free(memory, v22);
      *(style_name + 7) = 0;
      *(style_name + 16) = 0;
      __ft_mem_free(memory, style_name);
    }
    t1face->family_name = 0;
    t1face->style_name = 0;
  }
}
