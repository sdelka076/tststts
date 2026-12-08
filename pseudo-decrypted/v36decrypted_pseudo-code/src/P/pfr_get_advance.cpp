//
// Group: pfr_get_advance
// Total functions: 1
//

//----- (0000000000ACACDC) ----------------------------------------------------
FT_Error __fastcall _pfr_get_advance(FT_Face pfrface, FT_UInt gindex, FT_Pos *anadvance)
{
  *anadvance = 0;
  if ( !gindex || !pfrface || gindex - 1 >= LODWORD(pfrface[2].generic.data) )
    return 6;
  *anadvance = *(pfrface[2].bbox.xMin + 16LL * (gindex - 1) + 4);
  return 0;
}
