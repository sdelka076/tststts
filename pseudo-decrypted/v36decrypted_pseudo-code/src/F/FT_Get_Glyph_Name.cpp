//
// Group: FT_Get_Glyph_Name
// Total functions: 2
//

//----- (000000000017F3F0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Get_Glyph_Name(FT_Face face, FT_UInt glyph_index, FT_Pointer buffer, FT_UInt buffer_max)
{
  return _FT_Get_Glyph_Name(face, glyph_index, buffer, buffer_max);
}

//----- (0000000000A86B3C) ----------------------------------------------------
FT_Error __fastcall _FT_Get_Glyph_Name(FT_Face face, FT_UInt glyph_index, FT_Pointer buffer, FT_UInt buffer_max)
{
  FT_Error result; // w0
  FT_Face_Internal internal; // x8
  FT_Error (__fastcall **service_GLYPH_DICT)(_QWORD, _QWORD, _QWORD, _QWORD); // x0
  __int64 (*get_interface)(void); // x9
  __int64 v12; // x9

  if ( !face )
    return 35;
  result = 6;
  if ( buffer && buffer_max )
  {
    *buffer = 0;
    if ( face->num_glyphs <= glyph_index )
    {
      return 16;
    }
    else
    {
      if ( (face->face_flags & 0x200) == 0 )
        return 6;
      internal = face->internal;
      service_GLYPH_DICT = internal->services.service_GLYPH_DICT;
      if ( service_GLYPH_DICT == -2LL )
        return 6;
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
        v12 = -2;
        if ( service_GLYPH_DICT )
          v12 = service_GLYPH_DICT;
        internal->services.service_GLYPH_DICT = v12;
      }
      if ( service_GLYPH_DICT && *service_GLYPH_DICT )
        return (*service_GLYPH_DICT)(face, glyph_index, buffer, buffer_max);
      else
        return 6;
    }
  }
  return result;
}
