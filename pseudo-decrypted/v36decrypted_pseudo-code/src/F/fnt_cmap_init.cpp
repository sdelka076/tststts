//
// Group: fnt_cmap_init
// Total functions: 1
//

//----- (0000000000AD178C) ----------------------------------------------------
FT_Error __fastcall _fnt_cmap_init(FNT_CMap cmap, FT_Pointer pointer)
{
  FT_Long num_faces; // x8
  FT_UInt32 v3; // w9

  num_faces = cmap->cmap.charmap.face[1].num_faces;
  v3 = *(num_faces + 116);
  cmap->first = v3;
  cmap->count = *(num_faces + 117) - v3 + 1;
  return 0;
}
