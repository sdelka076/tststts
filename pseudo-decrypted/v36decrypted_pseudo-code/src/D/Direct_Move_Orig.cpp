//
// Group: Direct_Move_Orig
// Total functions: 1
//

//----- (0000000000ABCF0C) ----------------------------------------------------
void __fastcall _Direct_Move_Orig(TT_ExecContext exc, TT_GlyphZone zone, FT_UShort point, FT_F26Dot6 distance)
{
  FT_Long v8; // x0
  FT_Vector *v9; // x8

  if ( exc->GS.freeVector.x )
    zone->org[point].x += __FT_MulDiv(distance, exc->GS.freeVector.x, exc->F_dot_P);
  if ( exc->GS.freeVector.y )
  {
    v8 = __FT_MulDiv(distance, exc->GS.freeVector.y, exc->F_dot_P);
    v9 = &zone->org[point];
    v9->y += v8;
  }
}
