//
// Group: FNT_Face_Done
// Total functions: 1
//

//----- (0000000000AD1280) ----------------------------------------------------
void __fastcall _FNT_Face_Done(FT_Face fntface)
{
  FT_Long num_faces; // x21
  FT_MemoryRec_ *memory; // x20
  FT_StreamRec_ *stream; // x0

  if ( fntface )
  {
    num_faces = fntface[1].num_faces;
    memory = fntface->memory;
    if ( num_faces )
    {
      stream = fntface->stream;
      if ( *(num_faces + 216) )
        __FT_Stream_ReleaseFrame(stream, (num_faces + 216));
      __ft_mem_free(memory, *(num_faces + 232));
      *(num_faces + 232) = 0;
      __ft_mem_free(memory, num_faces);
      fntface[1].num_faces = 0;
    }
    __ft_mem_free(memory, fntface->available_sizes);
    fntface->available_sizes = 0;
    fntface->num_fixed_sizes = 0;
  }
}
