//
// Group: bdf_get_charset_id
// Total functions: 1
//

//----- (0000000000ACD548) ----------------------------------------------------
FT_Error __fastcall _bdf_get_charset_id(BDF_Face face, const char **acharset_encoding, const char **acharset_registry)
{
  char *charset_registry; // x8

  *acharset_encoding = face->charset_encoding;
  charset_registry = face->charset_registry;
  *acharset_registry = charset_registry;
  return 0;
}
