//
// Group: tt_cmap2_get_info
// Total functions: 1
//

//----- (0000000000AA5CEC) ----------------------------------------------------
FT_Error __fastcall _tt_cmap2_get_info(TT_CMap cmap, TT_CMapInfo *cmap_info)
{
  FT_Byte *data; // x8

  data = cmap->data;
  cmap_info->format = 2;
  cmap_info->language = data[5] | (data[4] << 8);
  return 0;
}
