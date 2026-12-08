//
// Group: collect_features_indic
// Total functions: 1
//

//----- (000000000063FB54) ----------------------------------------------------
_DWORD *__fastcall collect_features_indic(__int64 a1)
{
  char *v1; // x19

  v1 = (a1 + 48);
  hb_ot_map_builder_t::add_pause((a1 + 48), 0, setup_syllables);
  hb_ot_map_builder_t::add_feature(v1, 1819239276, 1, 1);
  hb_ot_map_builder_t::add_feature(v1, 1667460464, 1, 1);
  hb_ot_map_builder_t::add_pause(v1, 0, initial_reordering);
  hb_ot_map_builder_t::add_feature(v1, 1853188980, 1, 5);
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1634429038, 1, 5);
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1919969382, 1, 4);
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1919644262, 1, 5);
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1886545254, 1, 4);
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1651275622, 1, 4);
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1633842790, 1, 4);
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1751215206, 1, 4);
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1886614630, 1, 4);
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1986098293, 1, 5);
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1667916660, 1, 5);
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1667654002, 1, 4);
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_pause(v1, 0, final_reordering);
  hb_ot_map_builder_t::add_feature(v1, 1768843636, 1, 4);
  hb_ot_map_builder_t::add_feature(v1, 1886545267, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1633842803, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1651275635, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1886614643, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1751215214, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1684632436, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1633842797, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1651275629, 1, 5);
  hb_ot_map_builder_t::add_feature(v1, 1667329140, 1, 1);
  hb_ot_map_builder_t::add_feature(v1, 1668049255, 1, 1);
  return hb_ot_map_builder_t::add_pause(v1, 0, clear_syllables);
}
