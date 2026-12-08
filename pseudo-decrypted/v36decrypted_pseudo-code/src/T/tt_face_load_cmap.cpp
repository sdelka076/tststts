//
// Group: tt_face_load_cmap
// Total functions: 1
//

//----- (0000000000AAAC98) ----------------------------------------------------
FT_Error __fastcall _tt_face_load_cmap(TT_Face face, FT_Stream stream)
{
  FT_ULong *p_cmap_size; // x19
  FT_Error result; // w0

  p_cmap_size = &face->cmap_size;
  result = face->goto_table(face, 1668112752, stream, &face->cmap_size);
  if ( !result )
  {
    result = __FT_Stream_ExtractFrame(stream, face->cmap_size, &face->cmap_table);
    if ( result )
      *p_cmap_size = 0;
  }
  return result;
}
