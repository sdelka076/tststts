//
// Group: Direct_Move_Y
// Total functions: 1
//

//----- (0000000000ABD004) ----------------------------------------------------
void __fastcall _Direct_Move_Y(TT_ExecContext exc, TT_GlyphZone zone, FT_UShort point, FT_F26Dot6 distance)
{
  __int64 v4; // x8
  FT_Vector *v5; // x9

  if ( LODWORD(exc->face->root.driver[2].root.library) == 40
    && exc->backwards_compatibility
    && exc->iupx_called
    && exc->iupy_called )
  {
    v4 = point;
  }
  else
  {
    v5 = &zone->cur[point];
    v4 = point;
    v5->y += distance;
  }
  zone->tags[v4] |= 0x10u;
}
