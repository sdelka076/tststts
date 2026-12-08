//
// Group: hb_font_get_h_extents
// Total functions: 1
//

//----- (00000000006C420C) ----------------------------------------------------
__int64 __fastcall _hb_font_get_h_extents(__int64 a1, _OWORD *a2)
{
  a2[1] = 0u;
  a2[2] = 0u;
  *a2 = 0u;
  return (*(*(a1 + 120) + 312LL))(a1, *(a1 + 128), a2, *(*(a1 + 120) + 88LL));
}
