//
// Group: hb_face_get_glyph_count
// Total functions: 1
//

//----- (00000000001CFF7C) ----------------------------------------------------
__int64 __fastcall _hb_face_get_glyph_count(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 120);
  if ( result == -1 )
  {
    hb_face_t::load_num_glyphs(a1);
    return *(a1 + 120);
  }
  return result;
}
