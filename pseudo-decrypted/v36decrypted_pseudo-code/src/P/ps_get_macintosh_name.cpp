//
// Group: ps_get_macintosh_name
// Total functions: 1
//

//----- (0000000000AA2B14) ----------------------------------------------------
const char *__fastcall _ps_get_macintosh_name(FT_UInt name_index)
{
  FT_UInt v1; // w8

  if ( name_index <= 0x101 )
    v1 = name_index;
  else
    v1 = 0;
  return &ft_standard_glyph_names[ft_mac_names[v1]];
}
