//
// Group: tt_face_load_hhea
// Total functions: 1
//

//----- (0000000000AAAC0C) ----------------------------------------------------
FT_Error __fastcall _tt_face_load_hhea(TT_Face face, FT_Stream stream, FT_Bool vertical)
{
  TT_Loader_GotoTableFunc goto_table; // x8
  FT_Error result; // w0
  _QWORD *p_Version; // x20

  goto_table = face->goto_table;
  if ( vertical )
  {
    result = goto_table(face, 1986553185, stream, 0);
    if ( result )
      return result;
    p_Version = &face->vertical.Version;
  }
  else
  {
    result = goto_table(face, 1751672161, stream, 0);
    if ( result )
      return result;
    p_Version = &face->horizontal.Version;
  }
  result = __FT_Stream_ReadFields(stream, tt_face_load_hhea_metrics_header_fields, p_Version);
  if ( !result )
  {
    p_Version[5] = 0;
    p_Version[6] = 0;
  }
  return result;
}
