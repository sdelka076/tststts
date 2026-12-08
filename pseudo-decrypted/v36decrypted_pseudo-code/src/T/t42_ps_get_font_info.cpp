//
// Group: t42_ps_get_font_info
// Total functions: 1
//

//----- (0000000000AC3C28) ----------------------------------------------------
FT_Error __fastcall _t42_ps_get_font_info(FT_Face face, PS_FontInfoRec *afont_info)
{
  FT_String *style_name; // x9
  __int128 v3; // q0
  __int128 v4; // q2
  __int128 v5; // q1

  style_name = face[1].style_name;
  v4 = *&face[1].face_flags;
  v3 = *&face[1].num_glyphs;
  v5 = *&face[1].num_faces;
  *&afont_info->is_fixed_pitch = style_name;
  *&afont_info->full_name = v4;
  *&afont_info->weight = v3;
  *&afont_info->version = v5;
  return 0;
}
