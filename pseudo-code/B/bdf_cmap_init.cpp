//
// Group: bdf_cmap_init
// Total functions: 1
//

//----- (0000000000AD0698) ----------------------------------------------------
FT_Error __fastcall _bdf_cmap_init(FT_CMap bdfcmap, FT_Pointer init_data)
{
  FT_Face face; // x8

  face = bdfcmap->charmap.face;
  bdfcmap[1].charmap.face = *(bdfcmap->charmap.face[1].face_flags + 88);
  *&bdfcmap[1].charmap.encoding = face[1].style_flags;
  return 0;
}
