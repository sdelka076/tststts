//
// Group: tt_cmap14_init
// Total functions: 1
//

//----- (0000000000AA7124) ----------------------------------------------------
FT_Error __fastcall _tt_cmap14_init(TT_CMap14 cmap, FT_Byte *table)
{
  FT_ULong v2; // x8

  cmap->cmap.data = table;
  v2 = (table[6] << 24) | (table[7] << 16) | (table[8] << 8) | table[9];
  cmap->max_results = 0;
  cmap->num_selectors = v2;
  cmap->results = 0;
  return 0;
}
