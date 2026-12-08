//
// Group: FT_Get_Name_Index
// Total functions: 2
//

//----- (0000000000182390) ----------------------------------------------------
// attributes: thunk
FT_UInt __fastcall __FT_Get_Name_Index(FT_Face face, FT_String *glyph_name)
{
  return _FT_Get_Name_Index(face, glyph_name);
}

//----- (0000000000A86A9C) ----------------------------------------------------
FT_UInt __fastcall _FT_Get_Name_Index(FT_Face face, FT_String *glyph_name)
{
  FT_Face_Internal internal; // x8
  __int64 service_GLYPH_DICT; // x0
  __int64 (*get_interface)(void); // x9
  __int64 v7; // x9
  FT_UInt (__fastcall *v8)(FT_Face, FT_String *); // x2

  if ( !face )
    return 0;
  if ( !glyph_name )
    return 0;
  if ( (face->face_flags & 0x200) == 0 )
    return 0;
  internal = face->internal;
  service_GLYPH_DICT = internal->services.service_GLYPH_DICT;
  if ( service_GLYPH_DICT == -2 )
    return 0;
  if ( !service_GLYPH_DICT )
  {
    get_interface = face->driver->root.clazz->get_interface;
    if ( get_interface )
    {
      service_GLYPH_DICT = get_interface();
      internal = face->internal;
    }
    else
    {
      service_GLYPH_DICT = 0;
    }
    v7 = -2;
    if ( service_GLYPH_DICT )
      v7 = service_GLYPH_DICT;
    internal->services.service_GLYPH_DICT = v7;
  }
  if ( service_GLYPH_DICT && (v8 = *(service_GLYPH_DICT + 8)) != 0 )
    return v8(face, glyph_name);
  else
    return 0;
}
