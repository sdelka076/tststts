//
// Group: tt_cmap4_init
// Total functions: 1
//

//----- (0000000000AA5D10) ----------------------------------------------------
FT_Error __fastcall _tt_cmap4_init(TT_CMap4 cmap, FT_Byte *table)
{
  FT_Byte v2; // w8
  int v3; // w9

  cmap->cmap.data = table;
  v2 = table[6];
  v3 = table[7];
  *&cmap->cur_charcode = 0xFFFFFFFFLL;
  cmap->num_ranges = (v3 & 0xFFFF00FF | (v2 << 8)) >> 1;
  return 0;
}
