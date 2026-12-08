//
// Group: T42_Size_Select
// Total functions: 1
//

//----- (0000000000AC3AF8) ----------------------------------------------------
FT_Error __fastcall _T42_Size_Select(FT_Size t42size, FT_ULong strike_index)
{
  FT_Face face; // x21
  FT_Int v4; // w20
  FT_Error result; // w0
  __int64 v6; // x8
  __int128 v7; // q0
  __int128 v8; // q1
  __int128 v9; // q2

  face = t42size->face;
  v4 = strike_index;
  __FT_Activate_Size(t42size[1].face);
  result = __FT_Select_Size(face[3].available_sizes, v4);
  if ( !result )
  {
    v6 = *&face[3].available_sizes[5].height;
    v7 = *(v6 + 56);
    v8 = *(v6 + 40);
    v9 = *(v6 + 24);
    t42size->metrics.max_advance = *(v6 + 72);
    *&t42size->metrics.descender = v7;
    *&t42size->metrics.y_scale = v8;
    *&t42size->metrics.x_ppem = v9;
  }
  return result;
}
