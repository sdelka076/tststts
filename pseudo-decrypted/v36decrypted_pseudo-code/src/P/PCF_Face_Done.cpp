//
// Group: PCF_Face_Done
// Total functions: 1
//

//----- (0000000000AC6B7C) ----------------------------------------------------
void __fastcall _PCF_Face_Done(FT_Face pcfface)
{
  FT_MemoryRec_ *memory; // x20
  const void *num_glyphs; // x1
  char *face_flags; // x1
  __int64 v5; // x21
  __int64 v6; // x22
  const void **v7; // x23
  int v8; // w8
  FT_String *family_name; // x1
  FT_String *style_name; // x1
  FT_Bitmap_Size *available_sizes; // x1
  void *data; // x1
  FT_Generic_Finalizer finalizer; // x1
  FT_StreamRec_ *stream; // x0

  if ( pcfface )
  {
    memory = pcfface->memory;
    __ft_mem_free(memory, pcfface[2].style_name);
    num_glyphs = pcfface[2].num_glyphs;
    pcfface[2].style_name = 0;
    __ft_mem_free(memory, num_glyphs);
    face_flags = pcfface[2].face_flags;
    pcfface[2].num_glyphs = 0;
    if ( face_flags )
    {
      if ( SLODWORD(pcfface[2].face_index) >= 1 )
      {
        v5 = 0;
        v6 = 1;
LABEL_5:
        v7 = &face_flags[v5];
        __ft_mem_free(memory, *&face_flags[v5]);
        v8 = *(v7 + 8);
        *v7 = 0;
        if ( v8 )
        {
          __ft_mem_free(memory, v7[2]);
          v7[2] = 0;
        }
        while ( v6 < SLODWORD(pcfface[2].face_index) )
        {
          face_flags = pcfface[2].face_flags;
          v5 += 24;
          ++v6;
          if ( &face_flags[v5] )
            goto LABEL_5;
        }
        face_flags = pcfface[2].face_flags;
      }
      __ft_mem_free(memory, face_flags);
      pcfface[2].face_flags = 0;
    }
    __ft_mem_free(memory, pcfface[1].bbox.xMax);
    family_name = pcfface->family_name;
    pcfface[1].bbox.xMax = 0;
    __ft_mem_free(memory, family_name);
    style_name = pcfface->style_name;
    pcfface->family_name = 0;
    __ft_mem_free(memory, style_name);
    available_sizes = pcfface->available_sizes;
    pcfface->style_name = 0;
    __ft_mem_free(memory, available_sizes);
    data = pcfface[1].generic.data;
    pcfface->available_sizes = 0;
    __ft_mem_free(memory, data);
    finalizer = pcfface[1].generic.finalizer;
    pcfface[1].generic.data = 0;
    __ft_mem_free(memory, finalizer);
    stream = pcfface->stream;
    pcfface[1].generic.finalizer = 0;
    if ( stream == &pcfface[1] )
    {
      __FT_Stream_Close(stream);
      pcfface->stream = pcfface[1].charmaps;
    }
  }
}
// AC6BDC: conditional instruction was optimized away because x1.8!=0
