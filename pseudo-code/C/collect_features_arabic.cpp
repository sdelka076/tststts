//
// Group: collect_features_arabic
// Total functions: 1
//

//----- (0000000000959718) ----------------------------------------------------
char *__fastcall collect_features_arabic(__int64 a1)
{
  char *v1; // x19

  v1 = (a1 + 48);
  hb_ot_map_builder_t::add_pause((a1 + 48), 0, nuke_joiners);
  hb_ot_map_builder_t::add_feature(v1, 1937007464, 1, 1);
  hb_ot_map_builder_t::add_pause(v1, 0, record_stch);
  hb_ot_map_builder_t::add_feature(v1, 1667460464, 1, 1);
  hb_ot_map_builder_t::add_feature(v1, 1819239276, 1, 1);
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1769172844, 1, 2 * (*(a1 + 12) == 1098015074));
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1718185569, 1, 2 * (*(a1 + 12) == 1098015074));
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1718185522, 1, 0);
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1718185523, 1, 0);
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1835361385, 1, 2 * (*(a1 + 12) == 1098015074));
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1835361330, 1, 0);
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1768843636, 1, 2 * (*(a1 + 12) == 1098015074));
  hb_ot_map_builder_t::add_pause(v1, 0, 0);
  hb_ot_map_builder_t::add_feature(v1, 1919707495, 1, 3);
  if ( *(a1 + 12) == 1098015074 )
    hb_ot_map_builder_t::add_pause(v1, 0, arabic_fallback_shape);
  hb_ot_map_builder_t::add_feature(v1, 1667329140, 1, 1);
  return hb_ot_map_builder_t::add_feature(v1, 1836279156, 1, 1);
}
