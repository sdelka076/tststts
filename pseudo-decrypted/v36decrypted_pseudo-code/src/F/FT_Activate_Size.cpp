//
// Group: FT_Activate_Size
// Total functions: 2
//

//----- (00000000001827B0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Activate_Size(FT_Size size)
{
  return _FT_Activate_Size(size);
}

//----- (0000000000A86EFC) ----------------------------------------------------
FT_Error __fastcall _FT_Activate_Size(FT_Size size)
{
  FT_Face face; // x9

  if ( !size )
    return 36;
  face = size->face;
  if ( !size->face || !face->driver )
    return 35;
  face->size = size;
  return 0;
}
