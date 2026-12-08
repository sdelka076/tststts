//
// Group: tt_face_load_post
// Total functions: 1
//

//----- (0000000000AAAEB4) ----------------------------------------------------
FT_Error __fastcall _tt_face_load_post(TT_Face face, FT_Stream stream)
{
  FT_Error result; // w0

  result = face->goto_table(face, 1886352244, stream, 0);
  if ( !result )
    return __FT_Stream_ReadFields(stream, tt_face_load_post_post_fields, &face->postscript);
  return result;
}
