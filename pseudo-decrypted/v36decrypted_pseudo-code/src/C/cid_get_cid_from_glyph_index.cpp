//
// Group: cid_get_cid_from_glyph_index
// Total functions: 1
//

//----- (0000000000AC6284) ----------------------------------------------------
FT_Error __fastcall _cid_get_cid_from_glyph_index(CID_Face face, FT_UInt glyph_index, FT_UInt *cid)
{
  if ( cid )
    *cid = glyph_index;
  return 0;
}
