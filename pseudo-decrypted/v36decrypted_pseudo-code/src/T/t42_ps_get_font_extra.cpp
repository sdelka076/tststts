//
// Group: t42_ps_get_font_extra
// Total functions: 1
//

//----- (0000000000AC3C4C) ----------------------------------------------------
FT_Error __fastcall _t42_ps_get_font_extra(FT_Face face, PS_FontExtraRec *afont_extra)
{
  FT_UShort num_fixed_sizes; // w8

  num_fixed_sizes = face[1].num_fixed_sizes;
  afont_extra->fs_type = num_fixed_sizes;
  return 0;
}
