//
// Group: Direct_Move
// Total functions: 1
//

//----- (0000000000ABCE04) ----------------------------------------------------
void __fastcall _Direct_Move(TT_ExecContext exc, TT_GlyphZone zone, FT_UShort point, FT_F26Dot6 distance)
{
  int library; // w9
  __int64 v9; // x8
  FT_Long v10; // x0
  FT_Vector *v11; // x9

  if ( exc->GS.freeVector.x )
  {
    library = exc->face->root.driver[2].root.library;
    if ( library == 35 || library == 40 && !exc->backwards_compatibility )
      zone->cur[point].x += __FT_MulDiv(distance, exc->GS.freeVector.x, exc->F_dot_P);
    zone->tags[point] |= 8u;
  }
  if ( exc->GS.freeVector.y )
  {
    if ( LODWORD(exc->face->root.driver[2].root.library) == 40
      && exc->backwards_compatibility
      && exc->iupx_called
      && exc->iupy_called )
    {
      v9 = point;
    }
    else
    {
      v10 = __FT_MulDiv(distance, exc->GS.freeVector.y, exc->F_dot_P);
      v11 = &zone->cur[point];
      v9 = point;
      v11->y += v10;
    }
    zone->tags[v9] |= 0x10u;
  }
}
