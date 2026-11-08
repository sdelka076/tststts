//
// Group: collect_features_use
// Total functions: 1
//

//----- (0000000000541BC8) ----------------------------------------------------
char *__fastcall collect_features_use(__int64 a1)
{
  char *v1; // x19

  v1 = (a1 + 48);
  hb_ot_map_builder_t::add_pause((a1 + 48), 0, setup_syllables);
  hb_ot_map_builder_t::add_feature(v1, 1819239276, 1, 1);
  hb_ot_map_builder_t::add_feature(v1, 1667460464, 1, 1);
  hb_ot_map_builder_t::add_feature(v1, 1853188980, 1, 1);
  hb_ot_map_builder_t::add_feature(v1, 1634429038, 1, 1);
  hb_ot_map_builder_t::add_pause(v1, 0, clear_substitution_flags);
  hb_ot_map_builder_t::add_feature(v1, 1919969382, 1, 4);
  hb_ot_map_builder_t::add_pause(v1, 0, record_rphf);
  hb_ot_map_builder_t::add_pause(v1, 0, clear_substitution_flags);
  hb_ot_map_builder_t::add_feature(v1, 1886545254, 1, 5);
  hb_ot_map_builder_t::add_pause(v1, 0, record_pref);
  hb_ot_map_builder_t::add_feature(v1, 1919644262, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1633842790, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1651275622, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1751215206, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1886614630, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1986098293, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1667916660, 1, 5);
  hb_ot_map_builder_t::add_pause(v1, 0, reorder);
  hb_ot_map_builder_t::add_feature(v1, 1769172844, 1, 0);
  hb_ot_map_builder_t::add_feature(v1, 1768843636, 1, 0);
  hb_ot_map_builder_t::add_feature(v1, 1835361385, 1, 0);
  hb_ot_map_builder_t::add_feature(v1, 1718185569, 1, 0);
  hb_ot_map_builder_t::add_feature(v1, 1835361330, 1, 0);
  hb_ot_map_builder_t::add_feature(v1, 1718185522, 1, 0);
  hb_ot_map_builder_t::add_feature(v1, 1718185523, 1, 0);
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1633842803, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1651275635, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1751215214, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1886545267, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1886614643, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1684632436, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1633842797, 1, 5);
  return hb_ot_map_builder_t::add_feature(v1, 1651275629, 1, 5);
}
