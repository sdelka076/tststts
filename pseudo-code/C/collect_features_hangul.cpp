//
// Group: collect_features_hangul
// Total functions: 1
//

//----- (0000000000447A3C) ----------------------------------------------------
char *__fastcall collect_features_hangul(__int64 a1)
{
  char *v1; // x19

  v1 = (a1 + 48);
  hb_ot_map_builder_t::add_feature((a1 + 48), 1818914159, 1, 0);
  hb_ot_map_builder_t::add_feature(v1, 1986686319, 1, 0);
  return hb_ot_map_builder_t::add_feature(v1, 1953131887, 1, 0);
}
