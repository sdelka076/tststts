//
// Group: hb_font_get_v_extents
// Total functions: 1
//

//----- (00000000006BDD44) ----------------------------------------------------
__int64 __fastcall _hb_font_get_v_extents(__int64 a1, _OWORD *a2)
{
  a2[1] = 0u;
  a2[2] = 0u;
  *a2 = 0u;
  return (*(*(a1 + 120) + 320LL))(a1, *(a1 + 128), a2, *(*(a1 + 120) + 96LL));
}
