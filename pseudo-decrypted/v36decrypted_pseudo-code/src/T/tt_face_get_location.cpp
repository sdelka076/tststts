//
// Group: tt_face_get_location
// Total functions: 1
//

//----- (0000000000AB96EC) ----------------------------------------------------
FT_ULong __fastcall _tt_face_get_location(TT_Face face, FT_UInt gindex, FT_UInt *asize)
{
  FT_ULong num_locations; // x10
  FT_Byte *glyph_locations; // x11
  unsigned __int8 *v5; // x8
  FT_Byte *v6; // x12
  unsigned __int8 *v7; // x11
  FT_ULong v8; // x8
  unsigned __int64 v9; // x11
  FT_ULong v10; // x9
  FT_Byte *v11; // x12
  FT_Byte v12; // w13
  __int64 v13; // x8
  unsigned __int64 v14; // x12
  bool v15; // cc
  unsigned __int64 v16; // x8
  unsigned __int64 v17; // x11
  FT_ULong glyf_len; // x12
  FT_UInt v19; // w9

  num_locations = face->num_locations;
  if ( num_locations <= gindex )
  {
    v8 = 0;
    LODWORD(v10) = 0;
LABEL_17:
    v19 = v10 - v8;
    goto LABEL_18;
  }
  glyph_locations = face->glyph_locations;
  if ( face->header.Index_To_Loc_Format )
  {
    v5 = &glyph_locations[4 * gindex];
    v6 = &glyph_locations[4 * num_locations];
    v7 = v5 + 8;
    v8 = (*v5 << 24) | (v5[1] << 16) | (v5[2] << 8) | v5[3];
    if ( v7 <= v6 )
      v9 = (*(v7 - 4) << 24) | (*(v7 - 3) << 16) | (*(v7 - 2) << 8) | *(v7 - 1);
    else
      v9 = v8;
  }
  else
  {
    v11 = &glyph_locations[2 * gindex];
    v12 = *v11;
    v13 = v11[1];
    v14 = (v11 + 4);
    v15 = v14 > &glyph_locations[2 * num_locations];
    v16 = v13 & 0xFFFFFFFFFFFF00FFLL | (v12 << 8);
    v17 = v16;
    if ( !v15 )
      v17 = *(v14 - 1) | (*(v14 - 2) << 8);
    v8 = 2 * v16;
    v9 = 2 * v17;
  }
  glyf_len = face->glyf_len;
  if ( v8 <= glyf_len )
  {
    if ( v9 <= glyf_len || (v9 = face->glyf_len, num_locations - 1 == gindex) )
    {
      if ( v9 >= v8 )
        LODWORD(v10) = v9;
      else
        v10 = face->glyf_len;
      goto LABEL_17;
    }
  }
  v19 = 0;
  v8 = 0;
LABEL_18:
  *asize = v19;
  return v8;
}
