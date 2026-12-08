//
// Group: FT_Get_Char_Index
// Total functions: 2
//

//----- (00000000001810A0) ----------------------------------------------------
// attributes: thunk
FT_UInt __fastcall __FT_Get_Char_Index(FT_Face face, FT_ULong charcode)
{
  return _FT_Get_Char_Index(face, charcode);
}

//----- (0000000000A842D0) ----------------------------------------------------
FT_UInt __fastcall _FT_Get_Char_Index(FT_Face face, FT_ULong charcode)
{
  FT_Face v2; // x19

  if ( face )
  {
    v2 = face;
    face = face->charmap;
    if ( face )
    {
      LODWORD(face) = (*(face->face_flags + 24))();
      if ( face >= LODWORD(v2->num_glyphs) )
        LODWORD(face) = 0;
    }
  }
  return face;
}
