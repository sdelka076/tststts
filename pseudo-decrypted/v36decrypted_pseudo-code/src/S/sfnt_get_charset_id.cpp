//
// Group: sfnt_get_charset_id
// Total functions: 1
//

//----- (0000000000AAEE4C) ----------------------------------------------------
FT_Error __fastcall _sfnt_get_charset_id(TT_Face face, const char **acharset_encoding, const char **acharset_registry)
{
  FT_Error result; // w0
  BDF_PropertyRec v7; // [xsp+0h] [xbp-40h] BYREF
  BDF_PropertyRec aprop; // [xsp+10h] [xbp-30h] BYREF

  result = _tt_face_find_bdf_prop(face, "CHARSET_REGISTRY", &v7);
  if ( !result )
  {
    result = _tt_face_find_bdf_prop(face, "CHARSET_ENCODING", &aprop);
    if ( !result )
    {
      if ( v7.type == BDF_PropertyType_::BDF_PROPERTY_TYPE_ATOM
        && aprop.type == BDF_PropertyType_::BDF_PROPERTY_TYPE_ATOM )
      {
        *acharset_encoding = aprop.u.atom;
        *acharset_registry = v7.u.atom;
        return 0;
      }
      else
      {
        return 6;
      }
    }
  }
  return result;
}
