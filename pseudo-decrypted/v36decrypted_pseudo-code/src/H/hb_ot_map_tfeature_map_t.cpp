//
// Group: hb_ot_map_tfeature_map_t
// Total functions: 1
//

//----- (0000000000A4FA54) ----------------------------------------------------
__int64 __fastcall hb_ot_map_t::feature_map_t::cmp(_DWORD *a1, _DWORD *a2)
{
  if ( *a1 < *a2 )
    return 0xFFFFFFFFLL;
  else
    return *a1 > *a2;
}
