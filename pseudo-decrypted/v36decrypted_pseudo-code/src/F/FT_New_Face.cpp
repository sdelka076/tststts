//
// Group: FT_New_Face
// Total functions: 2
//

//----- (0000000000181350) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_New_Face(FT_Library library, const char *pathname, FT_Long face_index, FT_Face *aface)
{
  return _FT_New_Face(library, pathname, face_index, aface);
}

//----- (0000000000A84310) ----------------------------------------------------
FT_Error __fastcall _FT_New_Face(FT_Library library, const char *pathname, FT_Long face_index, FT_Face *aface)
{
  FT_Open_Args args; // [xsp+8h] [xbp-58h] BYREF
  __int64 v6; // [xsp+48h] [xbp-18h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !pathname )
    return 6;
  args.pathname = pathname;
  args.stream = 0;
  args.flags = 4;
  return _ft_open_face_internal(library, &args, face_index, aface, 1u);
}
