//
// Group: tt_face_load_head
// Total functions: 1
//

//----- (0000000000AAABB4) ----------------------------------------------------
FT_Error __fastcall _tt_face_load_head(TT_Face face, FT_Stream stream)
{
  FT_Error result; // w0

  result = face->goto_table(face, 1751474532, stream, 0);
  if ( !result )
    return __FT_Stream_ReadFields(stream, &tt_face_load_generic_header_header_fields, &face->header);
  return result;
}
