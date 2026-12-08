//
// Group: Direct_Move_Orig_X
// Total functions: 1
//

//----- (0000000000ABCFE8) ----------------------------------------------------
void __fastcall _Direct_Move_Orig_X(TT_ExecContext exc, TT_GlyphZone zone, FT_UShort point, FT_F26Dot6 distance)
{
  zone->org[point].x += distance;
}
