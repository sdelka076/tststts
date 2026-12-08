//
// Group: tt_cmap12_get_info
// Total functions: 1
//

//----- (0000000000AA6CEC) ----------------------------------------------------
FT_Error __fastcall _tt_cmap12_get_info(TT_CMap cmap, TT_CMapInfo *cmap_info)
{
  FT_Byte *data; // x8

  data = cmap->data;
  cmap_info->format = 12;
  cmap_info->language = (data[8] << 24) | (data[9] << 16) | (data[10] << 8) | data[11];
  return 0;
}
