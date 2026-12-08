//
// Group: collect_features_tibetan
// Total functions: 1
//

//----- (000000000097432C) ----------------------------------------------------
char *__fastcall collect_features_tibetan(__int64 a1)
{
  char *v1; // x19

  v1 = (a1 + 48);
  hb_ot_map_builder_t::add_feature((a1 + 48), 1633842803, 1, 1);
  hb_ot_map_builder_t::add_feature(v1, 1651275635, 1, 1);
  hb_ot_map_builder_t::add_feature(v1, 1633842797, 1, 1);
  return hb_ot_map_builder_t::add_feature(v1, 1651275629, 1, 1);
}
