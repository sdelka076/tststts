//
// Group: BDF_Size_Select
// Total functions: 1
//

//----- (0000000000ACD4F8) ----------------------------------------------------
FT_Error __fastcall _BDF_Size_Select(FT_Size size, FT_ULong strike_index)
{
  FT_Face face; // x0
  FT_Long face_flags; // x20

  face = size->face;
  face_flags = face[1].face_flags;
  __FT_Select_Metrics(face, strike_index);
  size->metrics.ascender = *(face_flags + 64) << 6;
  size->metrics.descender = -64LL * *(face_flags + 72);
  size->metrics.max_advance = *(face_flags + 8) << 6;
  return 0;
}
