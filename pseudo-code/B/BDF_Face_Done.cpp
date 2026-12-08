//
// Group: BDF_Face_Done
// Total functions: 1
//

//----- (0000000000ACD220) ----------------------------------------------------
void __fastcall _BDF_Face_Done(FT_Face bdfface)
{
  FT_MemoryRec_ *memory; // x20
  const void *num_faces; // x1
  const void *face_index; // x1
  FT_String *family_name; // x1
  FT_String *style_name; // x1
  FT_Bitmap_Size *available_sizes; // x1
  const void *face_flags; // x1

  if ( bdfface )
  {
    memory = bdfface->memory;
    _bdf_free_font(bdfface[1].face_flags);
    __ft_mem_free(memory, bdfface[1].style_flags);
    num_faces = bdfface[1].num_faces;
    bdfface[1].style_flags = 0;
    __ft_mem_free(memory, num_faces);
    face_index = bdfface[1].face_index;
    bdfface[1].num_faces = 0;
    __ft_mem_free(memory, face_index);
    family_name = bdfface->family_name;
    bdfface[1].face_index = 0;
    __ft_mem_free(memory, family_name);
    style_name = bdfface->style_name;
    bdfface->family_name = 0;
    __ft_mem_free(memory, style_name);
    available_sizes = bdfface->available_sizes;
    bdfface->style_name = 0;
    __ft_mem_free(memory, available_sizes);
    face_flags = bdfface[1].face_flags;
    bdfface->available_sizes = 0;
    __ft_mem_free(memory, face_flags);
    bdfface[1].face_flags = 0;
  }
}
