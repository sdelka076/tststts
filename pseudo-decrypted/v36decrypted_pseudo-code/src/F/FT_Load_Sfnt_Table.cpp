//
// Group: FT_Load_Sfnt_Table
// Total functions: 2
//

//----- (000000000017EF90) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Load_Sfnt_Table(FT_Face face, FT_ULong tag, FT_Long offset, FT_Byte *buffer, FT_ULong *length)
{
  return _FT_Load_Sfnt_Table(face, tag, offset, buffer, length);
}

//----- (0000000000A86D14) ----------------------------------------------------
FT_Error __fastcall _FT_Load_Sfnt_Table(FT_Face face, FT_ULong tag, FT_Long offset, FT_Byte *buffer, FT_ULong *length)
{
  __int64 (*get_interface)(void); // x8
  FT_Error (__fastcall **v12)(FT_Face, FT_ULong, FT_Long, FT_Byte *, FT_ULong *); // x0

  if ( !face || (face->face_flags & 8) == 0 )
    return 35;
  get_interface = face->driver->root.clazz->get_interface;
  if ( get_interface && (v12 = get_interface()) != 0 )
    return (*v12)(face, tag, offset, buffer, length);
  else
    return 7;
}
