//
// Group: FT_Select_Charmap
// Total functions: 2
//

//----- (000000000017DEA0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Select_Charmap(FT_Face face, FT_Encoding encoding)
{
  return _FT_Select_Charmap(face, encoding);
}

//----- (0000000000A85D20) ----------------------------------------------------
FT_Error __fastcall _FT_Select_Charmap(FT_Face face, FT_Encoding encoding)
{
  FT_CharMap *charmaps; // x8
  FT_CharMap *v3; // x9
  unsigned __int64 v4; // x11
  FT_CharMapRec_ *v6; // x12
  FT_CharMapRec_ *v7; // x11
  __int64 v8; // t1
  FT_CharMap *v9; // x8
  __int64 num_charmaps; // x9
  FT_CharMap *v11; // x9
  FT_CharMapRec_ *v12; // x10
  __int64 v13; // t1

  if ( !face )
    return 35;
  if ( encoding == FT_Encoding_::FT_ENCODING_NONE )
    return 6;
  if ( encoding == FT_Encoding_::FT_ENCODING_UNICODE )
  {
    charmaps = face->charmaps;
    if ( charmaps )
    {
      v3 = &charmaps[face->num_charmaps - 1];
      if ( v3 < charmaps )
        goto LABEL_15;
      v4 = &charmaps[face->num_charmaps - 1];
      do
      {
        v6 = *v4;
        if ( *(*v4 + 8LL) == 1970170211 )
        {
          if ( v6->platform_id )
          {
            if ( v6->platform_id == 3 && v6->encoding_id == 10 )
            {
LABEL_14:
              face->charmap = v6;
              return 0;
            }
          }
          else if ( v6->encoding_id == 4 )
          {
            goto LABEL_14;
          }
        }
        v4 -= 8LL;
      }
      while ( v4 >= charmaps );
LABEL_15:
      while ( v3 >= charmaps )
      {
        v8 = *v3--;
        v7 = v8;
        if ( *(v8 + 8) == 1970170211 )
        {
          face->charmap = v7;
          return 0;
        }
      }
    }
    return 38;
  }
  v9 = face->charmaps;
  if ( !v9 )
    return 38;
  num_charmaps = face->num_charmaps;
  if ( num_charmaps < 1 )
    return 6;
  v11 = &v9[num_charmaps];
  while ( 1 )
  {
    v13 = *v9++;
    v12 = v13;
    if ( *(v13 + 8) == encoding )
      break;
    if ( v9 >= v11 )
      return 6;
  }
  face->charmap = v12;
  return 0;
}
