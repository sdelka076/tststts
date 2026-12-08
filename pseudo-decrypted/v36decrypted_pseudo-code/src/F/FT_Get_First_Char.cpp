//
// Group: FT_Get_First_Char
// Total functions: 1
//

//----- (0000000000A8636C) ----------------------------------------------------
FT_ULong __fastcall _FT_Get_First_Char(FT_Face face, FT_UInt *agindex)
{
  FT_Face v3; // x20
  FT_ULong num_glyphs; // x8
  FT_Long v5; // x9
  FT_CharMap charmap; // x21
  unsigned int v8; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v9; // [xsp+8h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !face || (v3 = face, (face = face->charmap) == 0) )
  {
LABEL_6:
    num_glyphs = 0;
    if ( !agindex )
      return num_glyphs;
    goto LABEL_18;
  }
  num_glyphs = v3->num_glyphs;
  if ( !num_glyphs )
  {
    LODWORD(face) = 0;
    if ( !agindex )
      return num_glyphs;
    goto LABEL_18;
  }
  LODWORD(face) = (*(face->face_flags + 24))();
  v5 = v3->num_glyphs;
  if ( face && face < v5 )
    goto LABEL_6;
  charmap = v3->charmap;
  num_glyphs = 0;
  LODWORD(face) = 0;
  if ( charmap && v5 )
  {
    v8 = 0;
    do
      LODWORD(face) = (charmap[1].face->num_glyphs)(charmap, &v8);
    while ( face >= LODWORD(v3->num_glyphs) );
    if ( face )
      num_glyphs = v8;
    else
      num_glyphs = 0;
  }
  if ( agindex )
LABEL_18:
    *agindex = face;
  return num_glyphs;
}
