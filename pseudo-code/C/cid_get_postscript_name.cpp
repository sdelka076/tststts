//
// Group: cid_get_postscript_name
// Total functions: 1
//

//----- (0000000000AC61E0) ----------------------------------------------------
const char *__fastcall _cid_get_postscript_name(CID_Face face)
{
  FT_String *cid_font_name; // x8

  cid_font_name = face->cid.cid_font_name;
  if ( !cid_font_name )
    return 0;
  if ( *cid_font_name == 47 )
    return cid_font_name + 1;
  return face->cid.cid_font_name;
}
