//
// Group: FT_Get_Charmap_Index
// Total functions: 1
//

//----- (0000000000A85FB0) ----------------------------------------------------
FT_Int __fastcall _FT_Get_Charmap_Index(FT_CharMap charmap)
{
  FT_Face face; // x10
  __int64 num_charmaps; // x9
  FT_CharMap *charmaps; // x10
  __int64 i; // x0

  if ( charmap && (face = charmap->face) != 0 )
  {
    num_charmaps = face->num_charmaps;
    if ( num_charmaps < 1 )
    {
      LODWORD(i) = 0;
    }
    else
    {
      charmaps = face->charmaps;
      for ( i = 0; i < num_charmaps; ++i )
      {
        if ( charmaps[i] == charmap )
          break;
      }
    }
  }
  else
  {
    LODWORD(i) = -1;
  }
  return i;
}
