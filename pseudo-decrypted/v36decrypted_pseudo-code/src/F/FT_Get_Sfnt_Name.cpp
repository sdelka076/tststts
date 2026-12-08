//
// Group: FT_Get_Sfnt_Name
// Total functions: 2
//

//----- (000000000017FCE0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Get_Sfnt_Name(FT_Face face, FT_UInt idx, FT_SfntName *aname)
{
  return _FT_Get_Sfnt_Name(face, idx, aname);
}

//----- (0000000000A8A1C8) ----------------------------------------------------
FT_Error __fastcall _FT_Get_Sfnt_Name(FT_Face face, FT_UInt idx, FT_SfntName *aname)
{
  FT_Error v3; // w8
  char *data; // x24
  __int64 v6; // x25
  char *v7; // x26
  size_t v8; // x22
  _WORD *v9; // x27
  void **v10; // x28
  FT_Memory memory; // x20
  FT_Stream stream; // x21
  void *v13; // x0
  void *v14; // x23
  char *v15; // x9
  __int64 (__fastcall *read)(_QWORD, _QWORD, _QWORD, _QWORD); // x8
  unsigned __int64 v17; // x22
  unsigned __int64 size; // x8
  bool v19; // cc
  size_t v20; // x8
  __int64 (__fastcall *v21)(_QWORD, _QWORD, _QWORD, _QWORD); // x9
  size_t v22; // x24
  size_t v23; // x25
  FT_Byte *v24; // x9

  v3 = 6;
  if ( face && aname )
  {
    if ( (face->face_flags & 8) != 0 && LOWORD(face[2].available_sizes) > idx )
    {
      data = face[2].generic.data;
      v6 = idx;
      v7 = &data[32 * idx];
      v9 = v7 + 8;
      v8 = *(v7 + 4);
      if ( !*(v7 + 4) )
        goto LABEL_26;
      v10 = (v7 + 24);
      if ( *(v7 + 3) )
        goto LABEL_26;
      memory = face->memory;
      stream = face->stream;
      v13 = memory->alloc(memory, v8);
      if ( !v13 )
      {
        *v10 = 0;
LABEL_25:
        LODWORD(v8) = 0;
        *v10 = 0;
        *v9 = 0;
LABEL_26:
        v3 = 0;
        *&aname->platform_id = *v7;
        v24 = *(v7 + 3);
        aname->string_len = v8;
        aname->string = v24;
        return v3;
      }
      v14 = v13;
      __memset(v13, 0, v8);
      __memset(v14, 0, v8);
      *v10 = v14;
      v15 = &data[32 * v6];
      read = stream->read;
      v17 = *(v15 + 2);
      if ( read )
      {
        if ( !read(stream, *(v15 + 2), 0, 0) )
        {
          v14 = *v10;
          size = stream->size;
LABEL_14:
          v19 = size > v17;
          v20 = size - v17;
          stream->pos = v17;
          if ( v19 )
          {
            v21 = stream->read;
            v22 = *v9;
            if ( v21 )
            {
              v23 = v21(stream, v17, v14, *v9);
            }
            else
            {
              v23 = v20 <= v22 ? v20 : *v9;
              __memcpy(v14, &stream->base[v17], v23);
            }
            stream->pos = v23 + v17;
            if ( v23 >= v22 )
            {
              LODWORD(v8) = *v9;
              goto LABEL_26;
            }
          }
        }
      }
      else
      {
        size = stream->size;
        if ( size >= v17 )
          goto LABEL_14;
      }
      if ( *v10 )
        (memory->free)(memory);
      goto LABEL_25;
    }
    return 6;
  }
  return v3;
}
