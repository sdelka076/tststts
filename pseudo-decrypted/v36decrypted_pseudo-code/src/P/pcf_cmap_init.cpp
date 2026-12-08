//
// Group: pcf_cmap_init
// Total functions: 1
//

//----- (0000000000AC8DA4) ----------------------------------------------------
FT_Error __fastcall _pcf_cmap_init(FT_CMap pcfcmap, FT_Pointer init_data)
{
  pcfcmap[1].charmap = *&pcfcmap->charmap.face[2].family_name;
  return 0;
}
