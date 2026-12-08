//
// Group: TT_Get_Var_Design
// Total functions: 1
//

//----- (0000000000AB7C34) ----------------------------------------------------
FT_Error __fastcall _TT_Get_Var_Design(TT_Face face, FT_UInt num_coords, FT_Fixed *coords)
{
  GX_Blend blend; // x22
  FT_UInt num_axis; // w23
  FT_Fixed *normalizedcoords; // x9
  unsigned __int64 v9; // x8
  unsigned __int64 v10; // x11
  FT_Fixed v11; // x12
  FT_Error result; // w0
  unsigned __int16 *p_pairCount; // x20
  unsigned __int64 i; // x21
  unsigned __int64 v15; // x8
  FT_Fixed v16; // x9
  __int64 v17; // x10
  __int64 v18; // x25
  unsigned __int64 v19; // x11
  FT_Fixed v20; // x12
  unsigned __int64 v21; // x9
  __int128 *v22; // x11
  FT_Fixed *v23; // x12
  unsigned __int64 v24; // x13
  __int128 v25; // q0
  __int128 v26; // q1
  unsigned __int64 v27; // x20
  unsigned __int64 v28; // x21
  FT_Fixed *p_def; // x22
  FT_Long v30; // x0
  FT_Fixed v31; // x8
  FT_Fixed v32; // x9
  FT_Fixed v33; // x23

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
        v21 = v9;
        do
          v21 -= 2LL;
        while ( v21 );
        if ( v9 == num_axis )
          goto LABEL_38;
      }
      do
        ++v9;
      while ( v9 < num_axis );
      goto LABEL_38;
    }
LABEL_18:
    LODWORD(v9) = 0;
    if ( num_coords )
      goto LABEL_39;
LABEL_19:
    if ( !blend->avar_checked )
      goto LABEL_40;
    goto LABEL_20;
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
    goto LABEL_38;
  }
  v9 = num_axis & 0xFFFFFFFC;
  v22 = (normalizedcoords + 2);
  v23 = coords + 2;
  v24 = v9;
  do
  {
    v25 = *(v22 - 1);
    v26 = *v22;
    v22 += 2;
    v24 -= 4LL;
    *(v23 - 1) = v25;
    *v23 = v26;
    v23 += 4;
  }
  while ( v24 );
  if ( v9 != num_axis )
    goto LABEL_11;
LABEL_38:
  if ( v9 >= num_coords )
    goto LABEL_19;
LABEL_39:
  __memset(&coords[v9], 0, 8LL * (~v9 + num_coords) + 8);
  if ( !blend->avar_checked )
  {
LABEL_40:
    _ft_var_load_avar(face);
    p_pairCount = &blend->avar_segment->pairCount;
    if ( !p_pairCount )
      goto LABEL_41;
LABEL_21:
    if ( num_axis )
    {
      for ( i = 0; i < num_axis; ++i )
      {
        v15 = *p_pairCount;
        if ( v15 >= 2 )
        {
          v16 = coords[i];
          v17 = *(p_pairCount + 1);
          v18 = 0;
          v19 = 1;
          while ( 1 )
          {
            v20 = *(v17 + v18 + 24);
            if ( v16 < v20 )
              break;
            ++v19;
            v18 += 16;
            if ( v19 >= v15 )
              goto LABEL_24;
          }
          coords[i] = *(*(p_pairCount + 1) + v18)
                    + __FT_MulDiv(v16 - *(v17 + v18 + 8), *(v17 + v18 + 16) - *(v17 + v18), v20 - *(v17 + v18 + 8));
        }
LABEL_24:
        p_pairCount += 8;
      }
    }
    goto LABEL_41;
  }
LABEL_20:
  p_pairCount = &blend->avar_segment->pairCount;
  if ( p_pairCount )
    goto LABEL_21;
LABEL_41:
  if ( num_axis )
  {
    v27 = 0;
    v28 = num_axis;
    p_def = &blend->mmvar->axis->def;
    v30 = *coords;
    if ( (*coords & 0x8000000000000000LL) == 0 )
      goto LABEL_47;
LABEL_43:
    v31 = *(p_def - 1);
    v32 = *p_def;
    v33 = *p_def;
LABEL_44:
    v31 = __FT_MulFix(v30, v32 - v31) + v33;
    while ( 1 )
    {
      coords[v27++] = v31;
      p_def += 6;
      if ( v27 >= v28 )
        break;
      v30 = coords[v27];
      if ( v30 < 0 )
        goto LABEL_43;
LABEL_47:
      v31 = *p_def;
      if ( v30 )
      {
        v32 = p_def[1];
        v33 = *p_def;
        goto LABEL_44;
      }
    }
  }
  return 0;
}
