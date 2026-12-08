//
// Group: Direct_Move_X
// Total functions: 1
//

//----- (0000000000ABCF94) ----------------------------------------------------
void __fastcall _Direct_Move_X(TT_ExecContext exc, TT_GlyphZone zone, FT_UShort point, FT_F26Dot6 distance)
{
  int library; // w8

  library = exc->face->root.driver[2].root.library;
  if ( library == 35 || library == 40 && !exc->backwards_compatibility )
    zone->cur[point].x += distance;
  zone->tags[point] |= 8u;
}
