//
// Group: tt_face_load_gasp
// Total functions: 1
//

//----- (0000000000AAB360) ----------------------------------------------------
FT_Error __fastcall _tt_face_load_gasp(TT_Face face, FT_Stream stream)
{
  FT_MemoryRec_ *memory; // x22
  FT_Error result; // w0
  FT_Long numRanges; // x21
  FT_UShort *p_gaspFlag; // x20
  FT_Error p_error; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v9; // [xsp+8h] [xbp-38h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = stream->memory;
  result = face->goto_table(face, 1734439792, stream, 0);
  p_error = result;
  if ( !result )
  {
    result = __FT_Stream_EnterFrame(stream, 4u);
    p_error = result;
    if ( !result )
    {
      face->gasp.version = __FT_Stream_GetUShort(stream);
      face->gasp.numRanges = __FT_Stream_GetUShort(stream);
      __FT_Stream_ExitFrame(stream);
      if ( face->gasp.version < 2u )
      {
        numRanges = face->gasp.numRanges;
        face->gasp.gaspRanges = __ft_mem_realloc(memory, 4, 0, numRanges, 0, &p_error);
        result = p_error;
        if ( !p_error )
        {
          result = __FT_Stream_EnterFrame(stream, 4 * numRanges);
          p_error = result;
          if ( !result )
          {
            if ( numRanges )
            {
              p_gaspFlag = &face->gasp.gaspRanges->gaspFlag;
              do
              {
                *(p_gaspFlag - 1) = __FT_Stream_GetUShort(stream);
                *p_gaspFlag = __FT_Stream_GetUShort(stream);
                p_gaspFlag += 2;
                --numRanges;
              }
              while ( numRanges );
            }
            __FT_Stream_ExitFrame(stream);
            return p_error;
          }
        }
      }
      else
      {
        face->gasp.numRanges = 0;
        p_error = 8;
        return 8;
      }
    }
  }
  return result;
}
