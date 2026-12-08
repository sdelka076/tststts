//
// Group: t42_ps_get_font_private
// Total functions: 1
//

//----- (0000000000AC3C64) ----------------------------------------------------
FT_Error __fastcall _t42_ps_get_font_private(FT_Face face, PS_PrivateRec *afont_private)
{
  __int128 v2; // q1
  __int128 v3; // q0
  __int128 v4; // q2
  __int128 v5; // q3
  __int128 v6; // q0
  __int128 v7; // q2
  __int128 v8; // q3
  __int128 v9; // q0
  __int128 v10; // q1
  __int128 v11; // q2
  __int128 v12; // q3

  v2 = *&face[1].charmaps;
  *&afont_private->unique_id = *&face[1].available_sizes;
  *&afont_private->blue_values[2] = v2;
  v3 = *&face[1].generic.finalizer;
  v4 = *&face[1].max_advance_width;
  v5 = *&face[1].bbox.yMin;
  *&afont_private->family_blues[2] = *&face[1].bbox.yMax;
  *&afont_private->family_blues[10] = v4;
  *&afont_private->blue_values[10] = v3;
  *&afont_private->other_blues[4] = v5;
  v6 = *&face[1].size;
  v7 = *&face[1].sizes_list.tail;
  v8 = *&face[1].driver;
  *afont_private->standard_width = *&face[1].stream;
  *&afont_private->snap_widths[4] = v7;
  *&afont_private->family_other_blues[4] = v6;
  *&afont_private->blue_scale = v8;
  v9 = *&face[2].face_index;
  v10 = *&face[2].style_flags;
  v11 = *&face[1].autohint.finalizer;
  v12 = *&face[1].internal;
  *&afont_private->expansion_factor = v9;
  *&afont_private->password = v10;
  *&afont_private->snap_widths[12] = v11;
  *&afont_private->snap_heights[7] = v12;
  return 0;
}
