//
// Group: tt_face_load_pclt
// Total functions: 1
//

//----- (0000000000AAB4A4) ----------------------------------------------------
FT_Error __fastcall _tt_face_load_pclt(TT_Face face, FT_Stream stream)
{
  FT_Error result; // w0

  result = face->goto_table(face, 1346587732, stream, 0);
  if ( !result )
    return __FT_Stream_ReadFields(stream, tt_face_load_pclt_pclt_fields, &face->pclt);
  return result;
}
