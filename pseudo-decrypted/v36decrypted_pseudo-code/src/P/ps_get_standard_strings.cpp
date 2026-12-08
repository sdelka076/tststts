//
// Group: ps_get_standard_strings
// Total functions: 1
//

//----- (0000000000AA2B38) ----------------------------------------------------
const char *__fastcall _ps_get_standard_strings(FT_UInt sid)
{
  if ( sid <= 0x186 )
    return &ft_standard_glyph_names[ft_sid_names[sid]];
  else
    return 0;
}
