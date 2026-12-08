//
// Group: pfr_face_done
// Total functions: 1
//

//----- (0000000000AC9D48) ----------------------------------------------------
void __fastcall _pfr_face_done(FT_Face pfrface)
{
  FT_MemoryRec_ *memory; // x21
  const void *style_flags; // x1
  FT_MemoryRec_ *v4; // x20
  const void *num_glyphs; // x1
  FT_String *family_name; // x1
  const void *face_flags; // x1
  const void *v8; // x1
  const void *xMin; // x1
  const void *v10; // x1
  _QWORD *xMax; // x1
  _QWORD *v12; // x23

  if ( pfrface )
  {
    memory = pfrface->memory;
    style_flags = pfrface[2].style_flags;
    v4 = pfrface->driver->root.memory;
    pfrface->family_name = 0;
    pfrface->style_name = 0;
    __ft_mem_free(memory, style_flags);
    num_glyphs = pfrface[2].num_glyphs;
    pfrface[2].style_flags = 0;
    __ft_mem_free(memory, num_glyphs);
    family_name = pfrface[2].family_name;
    pfrface[2].num_glyphs = 0;
    __ft_mem_free(memory, family_name);
    face_flags = pfrface[2].face_flags;
    pfrface[2].family_name = 0;
    __ft_mem_free(memory, face_flags);
    v8 = *&pfrface[2].num_fixed_sizes;
    pfrface[2].face_flags = 0;
    HIDWORD(pfrface[2].face_index) = 0;
    pfrface[2].num_faces = 0;
    HIDWORD(pfrface[1].internal) = 0;
    __ft_mem_free(memory, v8);
    xMin = pfrface[2].bbox.xMin;
    *&pfrface[2].num_fixed_sizes = 0;
    pfrface[2].style_name = 0;
    __ft_mem_free(memory, xMin);
    v10 = *&pfrface[2].num_charmaps;
    LODWORD(pfrface[2].generic.data) = 0;
    pfrface[2].bbox.xMin = 0;
    pfrface[2].generic.finalizer = 0;
    __ft_mem_free(memory, v10);
    xMax = pfrface[2].bbox.xMax;
    *&pfrface[2].num_charmaps = 0;
    LODWORD(pfrface[2].available_sizes) = 0;
    if ( xMax )
    {
      do
      {
        v12 = *xMax;
        __ft_mem_free(memory, xMax);
        xMax = v12;
      }
      while ( v12 );
    }
    LODWORD(pfrface[2].bbox.yMin) = 0;
    pfrface[2].bbox.xMax = 0;
    pfrface[2].bbox.yMax = 0;
    __ft_mem_free(v4, pfrface->available_sizes);
    pfrface->available_sizes = 0;
  }
}
