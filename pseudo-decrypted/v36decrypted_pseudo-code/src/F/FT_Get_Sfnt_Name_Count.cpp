//
// Group: FT_Get_Sfnt_Name_Count
// Total functions: 2
//

//----- (00000000001820F0) ----------------------------------------------------
// attributes: thunk
FT_UInt __fastcall __FT_Get_Sfnt_Name_Count(FT_Face face)
{
  return _FT_Get_Sfnt_Name_Count(face);
}

//----- (0000000000A8A1AC) ----------------------------------------------------
FT_UInt __fastcall _FT_Get_Sfnt_Name_Count(FT_Face face)
{
  if ( face )
  {
    if ( (face->face_flags & 8) != 0 )
      LODWORD(face) = LOWORD(face[2].available_sizes);
    else
      LODWORD(face) = 0;
  }
  return face;
}
