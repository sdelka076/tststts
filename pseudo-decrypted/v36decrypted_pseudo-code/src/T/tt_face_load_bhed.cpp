//
// Group: tt_face_load_bhed
// Total functions: 1
//

//----- (0000000000AAB4FC) ----------------------------------------------------
FT_Error __fastcall _tt_face_load_bhed(TT_Face face, FT_Stream stream)
{
  FT_Error result; // w0

  result = face->goto_table(face, 1651008868, stream, 0);
  if ( !result )
    return __FT_Stream_ReadFields(stream, &tt_face_load_generic_header_header_fields, &face->header);
  return result;
}
