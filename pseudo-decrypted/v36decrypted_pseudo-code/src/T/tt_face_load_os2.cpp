//
// Group: tt_face_load_os2
// Total functions: 1
//

//----- (0000000000AAADC8) ----------------------------------------------------
FT_Error __fastcall _tt_face_load_os2(TT_Face face, FT_Stream stream)
{
  FT_Error result; // w0
  TT_OS2 *p_os2; // x20
  int version; // w8

  result = face->goto_table(face, 1330851634, stream, 0);
  if ( !result )
  {
    p_os2 = &face->os2;
    result = __FT_Stream_ReadFields(stream, tt_face_load_os2_os2_fields, &face->os2);
    if ( !result )
    {
      version = face->os2.version;
      face->os2.ulCodePageRange2 = 0;
      face->os2.ulCodePageRange1 = 0;
      *&face->os2.usMaxContext = 0;
      *&face->os2.sxHeight = 0;
      face->os2.usUpperOpticalPointSize = -1;
      if ( !version )
        return 0;
      result = __FT_Stream_ReadFields(stream, tt_face_load_os2_os2_fields_extra1, &face->os2);
      if ( result )
        return result;
      if ( p_os2->version < 2u )
        return 0;
      result = __FT_Stream_ReadFields(stream, tt_face_load_os2_os2_fields_extra2, &face->os2);
      if ( result )
        return result;
      if ( p_os2->version >= 5u )
        return __FT_Stream_ReadFields(stream, tt_face_load_os2_os2_fields_extra5, &face->os2);
      else
        return 0;
    }
  }
  return result;
}
