//
// Group: pfr_get_kerning
// Total functions: 1
//

//----- (0000000000ACA9B0) ----------------------------------------------------
FT_Error __fastcall _pfr_get_kerning(FT_Face pfrface, FT_UInt left, FT_UInt right, FT_Vector *avector)
{
  FT_Long driver_low; // x1
  FT_Long driver_high; // x2
  FT_Long y; // x0

  _pfr_face_get_kerning(pfrface, left, right, avector);
  driver_low = LODWORD(pfrface[1].driver);
  driver_high = HIDWORD(pfrface[1].driver);
  if ( driver_low != driver_high )
  {
    if ( avector->x )
      avector->x = __FT_MulDiv(avector->x, driver_low, driver_high);
    y = avector->y;
    if ( y )
      avector->y = __FT_MulDiv(y, LODWORD(pfrface[1].driver), HIDWORD(pfrface[1].driver));
  }
  return 0;
}
