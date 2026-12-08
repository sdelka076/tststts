//
// Group: tt_face_load_cvt
// Total functions: 1
//

//----- (0000000000AB80E8) ----------------------------------------------------
FT_Error __fastcall _tt_face_load_cvt(TT_Face face, FT_Stream stream)
{
  FT_MemoryRec_ *memory; // x21
  FT_Error result; // w0
  FT_Long v6; // x3
  signed __int64 cvt_size; // x8
  FT_Short *cvt; // x21
  FT_Short *v9; // x23
  unsigned __int64 v10; // [xsp+8h] [xbp-48h] BYREF
  FT_Error p_error; // [xsp+14h] [xbp-3Ch] BYREF
  __int64 v12; // [xsp+18h] [xbp-38h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = stream->memory;
  p_error = face->goto_table(face, 1668707360, stream, &v10);
  if ( p_error )
  {
    *&face->cvt_size = 0u;
    p_error = 0;
    return 0;
  }
  else
  {
    v6 = v10 >> 1;
    face->cvt_size = v10 >> 1;
    face->cvt = __ft_mem_realloc(memory, 2, 0, v6, 0, &p_error);
    result = p_error;
    if ( !p_error )
    {
      result = __FT_Stream_EnterFrame(stream, 2 * face->cvt_size);
      p_error = result;
      if ( !result )
      {
        cvt_size = face->cvt_size;
        if ( cvt_size >= 1 )
        {
          cvt = face->cvt;
          v9 = &cvt[cvt_size];
          do
            *cvt++ = __FT_Stream_GetUShort(stream);
          while ( cvt < v9 );
        }
        __FT_Stream_ExitFrame(stream);
        if ( face->doblend )
        {
          result = _tt_face_vary_cvt(face, stream);
          p_error = result;
        }
        else
        {
          return p_error;
        }
      }
    }
  }
  return result;
}
