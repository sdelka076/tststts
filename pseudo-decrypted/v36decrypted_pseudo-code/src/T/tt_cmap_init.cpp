//
// Group: tt_cmap_init
// Total functions: 1
//

//----- (0000000000AA5790) ----------------------------------------------------
FT_Error __fastcall _tt_cmap_init(TT_CMap cmap, FT_Byte *table)
{
  cmap->data = table;
  return 0;
}
