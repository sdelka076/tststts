//
// Group: Direct_Move_Orig_Y
// Total functions: 1
//

//----- (0000000000ABD064) ----------------------------------------------------
void __fastcall _Direct_Move_Orig_Y(TT_ExecContext exc, TT_GlyphZone zone, FT_UShort point, FT_F26Dot6 distance)
{
  FT_Vector *v4; // x8

  v4 = &zone->org[point];
  v4->y += distance;
}
