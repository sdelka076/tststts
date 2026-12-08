//
// Group: pcf_cmap_done
// Total functions: 1
//

//----- (0000000000AC8DBC) ----------------------------------------------------
void __fastcall _pcf_cmap_done(FT_CMap pcfcmap)
{
  pcfcmap[1].charmap.face = 0;
  *&pcfcmap[1].charmap.encoding = 0;
}
