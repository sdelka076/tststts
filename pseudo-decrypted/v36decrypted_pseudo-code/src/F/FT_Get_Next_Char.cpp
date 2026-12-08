//
// Group: FT_Get_Next_Char
// Total functions: 2
//

//----- (000000000017F7D0) ----------------------------------------------------
// attributes: thunk
FT_ULong __fastcall __FT_Get_Next_Char(FT_Face face, FT_ULong charcode, FT_UInt *agindex)
{
  return _FT_Get_Next_Char(face, charcode, agindex);
}

//----- (0000000000A86458) ----------------------------------------------------
FT_ULong __fastcall _FT_Get_Next_Char(FT_Face face, FT_ULong charcode, FT_UInt *agindex)
{
  FT_CharMap charmap; // x21
  FT_Face v5; // x20
  FT_Long num_glyphs; // x8
  unsigned int v8; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v9; // [xsp+8h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !face )
  {
    num_glyphs = 0;
    if ( !agindex )
      return num_glyphs;
    goto LABEL_12;
  }
  charmap = face->charmap;
  v5 = face;
  if ( !charmap )
  {
    LODWORD(face) = 0;
    num_glyphs = 0;
    if ( !agindex )
      return num_glyphs;
    goto LABEL_12;
  }
  num_glyphs = face->num_glyphs;
  if ( !num_glyphs )
  {
    LODWORD(face) = 0;
    if ( !agindex )
      return num_glyphs;
    goto LABEL_12;
  }
  v8 = charcode;
  do
    LODWORD(face) = (charmap[1].face->num_glyphs)(charmap, &v8);
  while ( face >= LODWORD(v5->num_glyphs) );
  if ( face )
    num_glyphs = v8;
  else
    num_glyphs = 0;
  if ( agindex )
LABEL_12:
    *agindex = face;
  return num_glyphs;
}
