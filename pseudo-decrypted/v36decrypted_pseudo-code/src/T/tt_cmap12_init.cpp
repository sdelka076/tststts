//
// Group: tt_cmap12_init
// Total functions: 1
//

//----- (0000000000AA6A4C) ----------------------------------------------------
FT_Error __fastcall _tt_cmap12_init(TT_CMap12 cmap, FT_Byte *table)
{
  cmap->cmap.data = table;
  cmap->num_groups = (table[12] << 24) | (table[13] << 16) | (table[14] << 8) | table[15];
  cmap->valid = 0;
  return 0;
}
