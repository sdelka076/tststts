//
// Group: FT_Select_Size
// Total functions: 2
//

//----- (0000000000180CA0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Select_Size(FT_Face face, FT_Int strike_index)
{
  return _FT_Select_Size(face, strike_index);
}

//----- (0000000000A857C8) ----------------------------------------------------
FT_Error __fastcall _FT_Select_Size(FT_Face face, FT_Int strike_index)
{
  __int64 v2; // x0
  FT_Size_SelectFunc select_size; // x2

  if ( face && (face->face_flags & 2) != 0 )
  {
    if ( strike_index < 0 || face->num_fixed_sizes <= strike_index )
    {
      return &byte_6;
    }
    else
    {
      select_size = face->driver->clazz->select_size;
      if ( select_size )
      {
        LODWORD(v2) = select_size(face->size, strike_index);
      }
      else
      {
        __FT_Select_Metrics(face, strike_index);
        LODWORD(v2) = 0;
      }
    }
  }
  else
  {
    LODWORD(v2) = 35;
  }
  return v2;
}
// 6: using guessed type char byte_6;
