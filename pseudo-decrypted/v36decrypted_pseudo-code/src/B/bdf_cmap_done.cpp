//
// Group: bdf_cmap_done
// Total functions: 1
//

//----- (0000000000AD06B8) ----------------------------------------------------
void __fastcall _bdf_cmap_done(FT_CMap bdfcmap)
{
  bdfcmap[1].charmap.face = 0;
  *&bdfcmap[1].charmap.encoding = 0;
}
