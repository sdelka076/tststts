//
// Group: FT_New_Memory_Face
// Total functions: 2
//

//----- (000000000017FC00) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_New_Memory_Face(
        FT_Library library,
        const FT_Byte *file_base,
        FT_Long file_size,
        FT_Long face_index,
        FT_Face *aface)
{
  return _FT_New_Memory_Face(library, file_base, file_size, face_index, aface);
}

//----- (0000000000A849C8) ----------------------------------------------------
FT_Error __fastcall _FT_New_Memory_Face(
        FT_Library library,
        const FT_Byte *file_base,
        FT_Long file_size,
        FT_Long face_index,
        FT_Face *aface)
{
  FT_Open_Args args; // [xsp+8h] [xbp-58h] BYREF
  __int64 v7; // [xsp+48h] [xbp-18h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !file_base )
    return 6;
  args.memory_base = file_base;
  args.memory_size = file_size;
  args.flags = 1;
  args.stream = 0;
  return _ft_open_face_internal(library, &args, face_index, aface, 1u);
}
