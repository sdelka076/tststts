//
// Group: hb_ot_shape_plan_collect_lookups
// Total functions: 1
//

//----- (00000000005C5D28) ----------------------------------------------------
__int64 __fastcall _hb_ot_shape_plan_collect_lookups(__int64 result, int a2, __int64 a3)
{
  __int64 v3; // x8
  unsigned int v4; // w1
  __int64 v5; // x0

  v3 = *(result + 160);
  if ( a2 == 1196643650 )
  {
    v4 = 0;
    v5 = v3 + 40;
  }
  else
  {
    if ( a2 != 1196445523 )
      return result;
    v4 = 1;
    v5 = v3 + 40;
  }
  return hb_ot_map_t::collect_lookups(v5, v4, a3);
}
