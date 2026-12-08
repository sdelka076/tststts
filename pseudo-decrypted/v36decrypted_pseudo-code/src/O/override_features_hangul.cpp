//
// Group: override_features_hangul
// Total functions: 1
//

//----- (000000000061B3B0) ----------------------------------------------------
char *__fastcall override_features_hangul(__int64 a1)
{
  return hb_ot_map_builder_t::add_feature((a1 + 48), 1667329140, 0, 1);
}
