//
// Group: tt_face_set_sbit_strike
// Total functions: 1
//

//----- (0000000000AAC630) ----------------------------------------------------
FT_Error __fastcall _tt_face_set_sbit_strike(TT_Face face, FT_Size_Request req, FT_ULong *astrike_index)
{
  return __FT_Match_Size(&face->root, req, 0, astrike_index);
}
