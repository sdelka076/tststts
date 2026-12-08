//
// Group: TT_Get_MM_Blend
// Total functions: 1
//

//----- (0000000000AB730C) ----------------------------------------------------
FT_Error __fastcall _TT_Get_MM_Blend(TT_Face face, FT_UInt num_coords, FT_Fixed *coords)
{
  GX_Blend blend; // x8
  FT_UInt num_axis; // w22
  FT_Fixed *normalizedcoords; // x9
  unsigned __int64 v9; // x8
  unsigned __int64 v10; // x11
  FT_Fixed v11; // x12
  FT_Error result; // w0
  unsigned __int64 v13; // x9
  __int128 *v14; // x11
  FT_Fixed *v15; // x12
  unsigned __int64 v16; // x13
  __int128 v17; // q0
  __int128 v18; // q1

  blend = face->blend;
  if ( !blend )
  {
    result = _TT_Get_MM_Var(face, 0);
    if ( result )
      return result;
    blend = face->blend;
  }
  if ( blend->num_axis >= num_coords )
    num_axis = num_coords;
  else
    num_axis = blend->num_axis;
  if ( !face->doblend )
  {
    if ( num_axis )
    {
      __memset(coords, 0, 8LL * num_axis);
      if ( num_axis == 1 )
      {
        v9 = 0;
      }
      else
      {
        v9 = num_axis & 0xFFFFFFFE;
        v13 = v9;
        do
          v13 -= 2LL;
        while ( v13 );
        if ( v9 == num_axis )
          goto LABEL_28;
      }
      do
        ++v9;
      while ( v9 < num_axis );
      goto LABEL_28;
    }
LABEL_18:
    LODWORD(v9) = 0;
    if ( !num_coords )
      return 0;
    goto LABEL_29;
  }
  if ( !num_axis )
    goto LABEL_18;
  normalizedcoords = blend->normalizedcoords;
  if ( num_axis <= 3 || &normalizedcoords[num_axis] > coords && normalizedcoords < &coords[num_axis] )
  {
    v9 = 0;
    do
    {
LABEL_11:
      v10 = v9;
      v11 = normalizedcoords[v9++];
      coords[v10] = v11;
    }
    while ( v9 < num_axis );
    goto LABEL_28;
  }
  v9 = num_axis & 0xFFFFFFFC;
  v14 = (normalizedcoords + 2);
  v15 = coords + 2;
  v16 = v9;
  do
  {
    v17 = *(v14 - 1);
    v18 = *v14;
    v14 += 2;
    v16 -= 4LL;
    *(v15 - 1) = v17;
    *v15 = v18;
    v15 += 4;
  }
  while ( v16 );
  if ( v9 != num_axis )
    goto LABEL_11;
LABEL_28:
  if ( v9 < num_coords )
LABEL_29:
    __memset(&coords[v9], 0, 8LL * (~v9 + num_coords) + 8);
  return 0;
}
