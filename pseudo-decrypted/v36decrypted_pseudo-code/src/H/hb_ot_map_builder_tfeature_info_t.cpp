//
// Group: hb_ot_map_builder_tfeature_info_t
// Total functions: 1
//

//----- (0000000000A26574) ----------------------------------------------------
__int64 __fastcall hb_ot_map_builder_t::feature_info_t::cmp(_DWORD *a1, _DWORD *a2)
{
  unsigned int v2; // w8
  unsigned int v3; // w9

  if ( *a1 == *a2 )
  {
    v2 = a1[1];
    v3 = a2[1];
    if ( v2 >= v3 )
      return v2 > v3;
    else
      return 0xFFFFFFFFLL;
  }
  else if ( *a1 < *a2 )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return 1;
  }
}
