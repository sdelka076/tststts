//
// Group: hb_ot_map_tlookup_map_t
// Total functions: 1
//

//----- (00000000009FBA54) ----------------------------------------------------
__int64 __fastcall hb_ot_map_t::lookup_map_t::cmp(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned int v2; // w8
  unsigned int v3; // w9
  bool v4; // cf
  _BOOL4 v5; // w8

  v2 = *a1;
  v3 = *a2;
  v4 = v2 >= v3;
  v5 = v2 > v3;
  if ( v4 )
    return v5;
  else
    return 0xFFFFFFFFLL;
}
