//
// Group: tt_cmap0_get_info
// Total functions: 1
//

//----- (0000000000AA58A8) ----------------------------------------------------
FT_Error __fastcall _tt_cmap0_get_info(TT_CMap cmap, TT_CMapInfo *cmap_info)
{
  FT_Byte *data; // x8

  data = cmap->data;
  cmap_info->format = 0;
  cmap_info->language = data[5] | (data[4] << 8);
  return 0;
}
