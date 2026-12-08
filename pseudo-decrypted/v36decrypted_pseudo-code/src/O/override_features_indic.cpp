//
// Group: override_features_indic
// Total functions: 1
//

//----- (0000000000723E24) ----------------------------------------------------
char *__fastcall override_features_indic(__int64 a1)
{
  if ( hb_options )
  {
    if ( (hb_options & 2) == 0 )
      return hb_ot_map_builder_t::add_feature((a1 + 48), 1818847073, 0, 1);
  }
  else
  {
    _hb_options_init();
    if ( (hb_options & 2) == 0 )
      return hb_ot_map_builder_t::add_feature((a1 + 48), 1818847073, 0, 1);
  }
  if ( *(a1 + 12) == 1265134962 )
    hb_ot_map_builder_t::add_feature((a1 + 48), 1801810542, 0, 1);
  return hb_ot_map_builder_t::add_feature((a1 + 48), 1818847073, 0, 1);
}
