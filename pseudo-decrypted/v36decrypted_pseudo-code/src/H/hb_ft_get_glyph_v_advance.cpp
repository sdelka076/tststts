//
// Group: hb_ft_get_glyph_v_advance
// Total functions: 1
//

//----- (000000000065B4DC) ----------------------------------------------------
unsigned __int64 __fastcall hb_ft_get_glyph_v_advance(__int64 a1, __int64 a2, FT_UInt gindex)
{
  FT_Fixed v4; // x8
  FT_Fixed padvance; // [xsp+8h] [xbp-8h] BYREF

  if ( __FT_Get_Advance(*a2, gindex, *(a2 + 8) | 0x10, &padvance) )
    return 0;
  v4 = padvance;
  if ( (*(a1 + 108) & 0x80000000) != 0 )
  {
    v4 = -padvance;
    padvance = -padvance;
  }
  return (512 - v4) >> 10;
}
