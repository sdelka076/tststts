//
// Group: pfr_cmap_init
// Total functions: 1
//

//----- (0000000000AC8EA8) ----------------------------------------------------
FT_Error __fastcall _pfr_cmap_init(PFR_CMap cmap, FT_Pointer pointer)
{
  FT_Face face; // x8
  __int64 data_low; // x10
  PFR_CharRec_ *xMin; // x8
  PFR_CharRec_ *v5; // x9
  __int64 v6; // x10
  int v7; // w11

  face = cmap->cmap.charmap.face;
  data_low = LODWORD(cmap->cmap.charmap.face[2].generic.data);
  cmap->num_chars = data_low;
  xMin = face[2].bbox.xMin;
  cmap->chars = xMin;
  if ( data_low < 2 )
    return 0;
  v5 = xMin + 1;
  v6 = data_low - 1;
  v7 = 0;
  while ( xMin[v7].char_code < v5->char_code )
  {
    ++v7;
    --v6;
    ++v5;
    if ( !v6 )
      return 0;
  }
  return 8;
}
