//
// Group: cid_ps_get_font_info
// Total functions: 1
//

//----- (0000000000AC6204) ----------------------------------------------------
FT_Error __fastcall _cid_ps_get_font_info(FT_Face face, PS_FontInfoRec *afont_info)
{
  FT_Pos yMin; // x11
  __int128 v3; // q0
  __int128 v4; // q1
  __int128 v5; // q2

  yMin = face[1].bbox.yMin;
  v3 = *&face[1].generic.finalizer;
  v4 = *&face[1].available_sizes;
  v5 = *&face[1].charmaps;
  *&afont_info->is_fixed_pitch = yMin;
  *&afont_info->version = v4;
  *&afont_info->full_name = v5;
  *&afont_info->weight = v3;
  return 0;
}
