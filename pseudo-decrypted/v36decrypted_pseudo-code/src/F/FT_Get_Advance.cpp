//
// Group: FT_Get_Advance
// Total functions: 2
//

//----- (0000000000182BD0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Get_Advance(FT_Face face, FT_UInt gindex, FT_Int32 flags, FT_Fixed *padvance)
{
  return _FT_Get_Advance(face, gindex, flags, padvance);
}

//----- (0000000000A81064) ----------------------------------------------------
FT_Error __fastcall _FT_Get_Advance(FT_Face face, FT_UInt gindex, FT_Int32 flags, FT_Fixed *padvance)
{
  FT_Face_GetAdvancesFunc get_advances; // x8
  FT_Error result; // w0
  FT_Size size; // x8
  __int64 v11; // x9
  FT_Fixed v12; // x11
  __int64 v13; // x8
  int v14; // w10
  bool v15; // nf
  unsigned __int64 v16; // x8
  int v17; // w9
  FT_Fixed v18; // x8

  if ( !face )
    return 35;
  if ( !padvance )
    return 6;
  if ( LODWORD(face->num_glyphs) <= gindex )
    return 16;
  get_advances = face->driver->clazz->get_advances;
  if ( !get_advances || (flags & 3) == 0 && (flags & 0xF0000) != 0x10000 )
    return __FT_Get_Advances(face, gindex, 1u, flags, padvance);
  result = get_advances(face, gindex, 1, flags, padvance);
  if ( result )
  {
    if ( result == 7 )
      return __FT_Get_Advances(face, gindex, 1u, flags, padvance);
  }
  else if ( (flags & 1) != 0 )
  {
    return 0;
  }
  else
  {
    size = face->size;
    if ( size )
    {
      v11 = 40;
      v12 = *padvance;
      if ( (flags & 0x10) == 0 )
        v11 = 32;
      v13 = *(&size->face + v11);
      if ( v12 < 0 )
        v14 = -1;
      else
        v14 = 1;
      if ( v12 < 0 )
        v12 = -v12;
      v15 = v13 < 0;
      if ( v13 < 0 )
        v13 = -v13;
      v16 = v12 * v13 + 32;
      if ( v15 )
        v17 = -v14;
      else
        v17 = v14;
      v18 = v16 >> 6;
      result = 0;
      if ( v17 < 0 )
        v18 = -v18;
      *padvance = v18;
    }
    else
    {
      return 36;
    }
  }
  return result;
}
