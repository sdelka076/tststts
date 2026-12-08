//
// Group: FNT_Size_Select
// Total functions: 1
//

//----- (0000000000AD160C) ----------------------------------------------------
FT_Error __fastcall _FNT_Size_Select(FT_Size size, FT_ULong strike_index)
{
  FT_Face face; // x0
  unsigned __int16 *num_faces; // x20
  __int64 v5; // x8

  face = size->face;
  num_faces = face[1].num_faces;
  __FT_Select_Metrics(face, 0);
  v5 = num_faces[46];
  size->metrics.ascender = v5 << 6;
  size->metrics.descender = (v5 - num_faces[54]) << 6;
  size->metrics.max_advance = num_faces[57] << 6;
  return 0;
}
