//
// Group: hb_ft_get_glyph_h_advance
// Total functions: 1
//

//----- (0000000000611540) ----------------------------------------------------
unsigned __int64 __fastcall hb_ft_get_glyph_h_advance(__int64 a1, __int64 a2, FT_UInt gindex)
{
  FT_Fixed v4; // x8
  FT_Fixed padvance; // [xsp+8h] [xbp-8h] BYREF

  if ( __FT_Get_Advance(*a2, gindex, *(a2 + 8), &padvance) )
    return 0;
  v4 = padvance;
  if ( (*(a1 + 104) & 0x80000000) != 0 )
  {
    v4 = -padvance;
    padvance = -padvance;
  }
  return (v4 + 512) >> 10;
}
