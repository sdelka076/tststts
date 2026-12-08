//
// Group: tt_size_done_bytecode
// Total functions: 1
//

//----- (0000000000ABAFE8) ----------------------------------------------------
void __fastcall _tt_size_done_bytecode(FT_Size ftsize)
{
  FT_Size_Internal internal; // x21
  FT_MemoryRec_ *memory; // x20
  FT_MemoryRec_ *v4; // x22
  const void *v5; // x1
  const void *v6; // x1
  const void *v7; // x1
  void *data; // x1
  FT_Face face; // x1

  internal = ftsize[5].internal;
  memory = ftsize->face->memory;
  if ( internal )
  {
    v4 = *(internal + 2);
    v5 = *(internal + 6);
    *(internal + 192) = 0;
    __ft_mem_free(v4, v5);
    v6 = *(internal + 95);
    *(internal + 40) = 0u;
    __ft_mem_free(v4, v6);
    v7 = *(internal + 88);
    *(internal + 47) = 0u;
    __ft_mem_free(v4, v7);
    *(internal + 88) = 0;
    *(internal + 174) = 0;
    *internal = 0;
    *(internal + 1) = 0;
    __ft_mem_free(v4, internal);
    ftsize[5].internal = 0;
  }
  __ft_mem_free(memory, ftsize[4].internal);
  data = ftsize[5].generic.data;
  ftsize[4].metrics.max_advance = 0;
  ftsize[4].internal = 0;
  __ft_mem_free(memory, data);
  ftsize[5].generic.data = 0;
  LOWORD(ftsize[5].face) = 0;
  _tt_glyphzone_done(&ftsize[5].generic.finalizer);
  __ft_mem_free(memory, ftsize[2].metrics.max_advance);
  face = ftsize[3].face;
  ftsize[2].metrics.max_advance = 0;
  __ft_mem_free(memory, face);
  ftsize[3].face = 0;
  ftsize[2].metrics.height = 0;
  ftsize[2].internal = 0;
  ftsize[3].generic.data = 0;
  ftsize[6].face = -1LL;
}
