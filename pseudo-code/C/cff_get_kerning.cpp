//
// Group: cff_get_kerning
// Total functions: 1
//

//----- (0000000000A91CE0) ----------------------------------------------------
FT_Error __fastcall _cff_get_kerning(FT_Face ttface, FT_UInt left_glyph, FT_UInt right_glyph, FT_Vector *kerning)
{
  FT_Pos xMax; // x8

  xMax = ttface[3].bbox.xMax;
  kerning->x = 0;
  kerning->y = 0;
  if ( xMax )
    kerning->x = (*(xMax + 168))();
  return 0;
}
