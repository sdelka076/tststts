//
// Group: tt_face_load_maxp
// Total functions: 1
//

//----- (0000000000AAACF8) ----------------------------------------------------
FT_Error __fastcall _tt_face_load_maxp(TT_Face face, FT_Stream stream)
{
  FT_Error result; // w0

  result = face->goto_table(face, 1835104368, stream, 0);
  if ( !result )
  {
    result = __FT_Stream_ReadFields(stream, tt_face_load_maxp_maxp_fields, &face->max_profile);
    if ( !result )
    {
      *&face->max_profile.maxZones = 0;
      *&face->max_profile.maxPoints = 0;
      face->max_profile.maxComponentDepth = 0;
      *&face->max_profile.maxInstructionDefs = 0;
      if ( face->max_profile.version >= 0x10000 )
      {
        result = __FT_Stream_ReadFields(stream, tt_face_load_maxp_maxp_fields_extra, &face->max_profile);
        if ( !result )
        {
          if ( face->max_profile.maxFunctionDefs <= 0x3Fu )
            face->max_profile.maxFunctionDefs = 64;
          result = 0;
          if ( face->max_profile.maxTwilightPoints >= 0xFFFCu )
            face->max_profile.maxTwilightPoints = -5;
        }
      }
    }
  }
  return result;
}
