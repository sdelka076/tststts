//
// Group: FT_Open_Face
// Total functions: 2
//

//----- (0000000000181B70) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Open_Face(FT_Library library, const FT_Open_Args *args, FT_Long face_index, FT_Face *aface)
{
  return _FT_Open_Face(library, args, face_index, aface);
}

//----- (0000000000A84A3C) ----------------------------------------------------
FT_Error __fastcall _FT_Open_Face(FT_Library library, const FT_Open_Args *args, FT_Long face_index, FT_Face *aface)
{
  return _ft_open_face_internal(library, args, face_index, aface, 1u);
}
