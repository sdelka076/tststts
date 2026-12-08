//
// Group: cid_face_done
// Total functions: 1
//

//----- (0000000000AC5B3C) ----------------------------------------------------
void __fastcall _cid_face_done(FT_Face cidface)
{
  _QWORD *xMin; // x21
  FT_MemoryRec_ *memory; // x20
  FT_Int num_charmaps; // w8
  __int64 v5; // x22
  __int64 v6; // x23
  const void **v7; // x9
  const void *v8; // x1
  FT_CharMap *charmaps; // x1
  void *data; // x1
  FT_Generic_Finalizer finalizer; // x1
  FT_CharMap *v12; // x1
  const void *face_flags; // x1
  FT_String *family_name; // x1
  FT_String *style_name; // x1
  const void *xMax; // x1
  const void *yMax; // x1

  if ( cidface )
  {
    xMin = cidface[2].bbox.xMin;
    memory = cidface->memory;
    if ( xMin )
    {
      num_charmaps = cidface[2].num_charmaps;
      if ( num_charmaps >= 1 )
      {
        v5 = 1;
        v6 = 1;
        v7 = xMin[1];
        if ( !v7 )
          goto LABEL_6;
LABEL_5:
        __ft_mem_free(memory, *v7);
        *xMin[v5] = 0;
        __ft_mem_free(memory, xMin[v5]);
        xMin[v5] = 0;
        num_charmaps = cidface[2].num_charmaps;
LABEL_6:
        while ( v6 < num_charmaps )
        {
          xMin = cidface[2].bbox.xMin;
          v5 += 2;
          ++v6;
          v7 = xMin[v5];
          if ( v7 )
            goto LABEL_5;
        }
        xMin = cidface[2].bbox.xMin;
      }
      __ft_mem_free(memory, xMin);
      cidface[2].bbox.xMin = 0;
    }
    __ft_mem_free(memory, cidface[1].available_sizes);
    v8 = *&cidface[1].num_charmaps;
    cidface[1].available_sizes = 0;
    __ft_mem_free(memory, v8);
    charmaps = cidface[1].charmaps;
    *&cidface[1].num_charmaps = 0;
    __ft_mem_free(memory, charmaps);
    data = cidface[1].generic.data;
    cidface[1].charmaps = 0;
    __ft_mem_free(memory, data);
    finalizer = cidface[1].generic.finalizer;
    cidface[1].generic.data = 0;
    __ft_mem_free(memory, finalizer);
    v12 = cidface[2].charmaps;
    cidface[1].generic.finalizer = 0;
    __ft_mem_free(memory, v12);
    face_flags = cidface[1].face_flags;
    cidface[2].charmaps = 0;
    cidface[2].num_charmaps = 0;
    __ft_mem_free(memory, face_flags);
    family_name = cidface[1].family_name;
    cidface[1].face_flags = 0;
    __ft_mem_free(memory, family_name);
    style_name = cidface[1].style_name;
    cidface[1].family_name = 0;
    __ft_mem_free(memory, style_name);
    xMax = cidface[2].bbox.xMax;
    cidface[1].style_name = 0;
    cidface->family_name = 0;
    cidface->style_name = 0;
    __ft_mem_free(memory, xMax);
    yMax = cidface[2].bbox.yMax;
    cidface[2].bbox.xMax = 0;
    __ft_mem_free(memory, yMax);
    cidface[2].bbox.yMax = 0;
  }
}
