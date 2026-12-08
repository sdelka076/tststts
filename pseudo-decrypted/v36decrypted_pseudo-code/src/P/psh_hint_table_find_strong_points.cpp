//
// Group: psh_hint_table_find_strong_points
// Total functions: 1
//

//----- (0000000000AA04A8) ----------------------------------------------------
void __fastcall _psh_hint_table_find_strong_points(
        PSH_Hint_Table table,
        PSH_Point point,
        FT_UInt count,
        FT_Int threshold,
        FT_Int major_dir)
{
  PSH_Hint *sort; // x8
  __int64 num_hints; // x9
  int v7; // w10
  __int64 v8; // x11
  int v9; // w12
  int v10; // w13
  FT_UInt flags2; // w17
  FT_UInt v12; // w16
  int dir_in; // w0
  FT_Pos org_u; // x16
  __int64 v15; // x0
  PSH_HintRec_ **v16; // x3
  PSH_HintRec_ *v17; // x5
  __int64 v19; // x0
  PSH_Hint *v20; // x3
  __int64 v22; // x0
  PSH_HintRec_ **v23; // x3
  __int64 v24; // x0
  PSH_Hint *v25; // x3
  FT_UInt v26; // w17
  __int64 v27; // x17
  PSH_HintRec_ **v28; // x0
  PSH_HintRec_ *v29; // x3
  FT_Pos org_pos; // x5

  if ( !count )
    return;
  sort = table->sort;
  num_hints = table->num_hints;
  v7 = -major_dir;
  v8 = threshold;
  if ( major_dir == 2 )
    v9 = 128;
  else
    v9 = 256;
  if ( major_dir == 2 )
    v10 = 256;
  else
    v10 = 128;
  flags2 = point->flags2;
  if ( (flags2 & 0x10) != 0 )
    goto LABEL_12;
LABEL_14:
  dir_in = point->dir_in;
  org_u = point->org_u;
  if ( dir_in == major_dir || dir_in == v7 || (dir_in = point->dir_out, dir_in == major_dir) || dir_in == v7 )
  {
    if ( dir_in )
    {
      if ( dir_in == major_dir )
      {
        v15 = num_hints;
        v16 = sort;
        if ( !num_hints )
          goto LABEL_12;
        while ( 1 )
        {
          v17 = *v16;
          if ( org_u - (*v16)->org_pos < v8 && (*v16)->org_pos - org_u < v8 )
            break;
          --v15;
          ++v16;
          if ( !v15 )
            goto LABEL_12;
        }
        v12 = flags2 | 0x210;
      }
      else
      {
        if ( dir_in != v7 )
          goto LABEL_12;
        v22 = num_hints;
        v23 = sort;
        if ( !num_hints )
          goto LABEL_12;
        while ( 1 )
        {
          v17 = *v23;
          if ( org_u - (*v23)->org_pos - (*v23)->org_len < v8 && (*v23)->org_len - (org_u - (*v23)->org_pos) < v8 )
            break;
          --v22;
          ++v23;
          if ( !v22 )
            goto LABEL_12;
        }
        v12 = flags2 | 0x410;
      }
      point->flags2 = v12;
      point->hint = v17;
      goto LABEL_12;
    }
  }
  if ( (flags2 & 0x40) == 0 )
    goto LABEL_12;
  if ( (flags2 & v9) != 0 )
  {
    v19 = num_hints;
    v20 = sort;
    if ( !num_hints )
      goto LABEL_12;
    while ( org_u - (*v20)->org_pos >= v8 || (*v20)->org_pos - org_u >= v8 )
    {
      --v19;
      ++v20;
      if ( !v19 )
        goto LABEL_52;
    }
    point->hint = *v20;
    v26 = flags2 | 0x210;
  }
  else
  {
    if ( (flags2 & v10) == 0 )
      goto LABEL_52;
    v24 = num_hints;
    v25 = sort;
    if ( !num_hints )
      goto LABEL_52;
    while ( org_u - (*v25)->org_pos - (*v25)->org_len >= v8 || (*v25)->org_len - (org_u - (*v25)->org_pos) >= v8 )
    {
      --v24;
      ++v25;
      if ( !v24 )
        goto LABEL_52;
    }
    v26 = flags2 | 0x410;
    point->hint = *v25;
  }
  point->flags2 = v26;
LABEL_52:
  if ( !point->hint && num_hints )
  {
    v27 = num_hints;
    v28 = sort;
    while ( 1 )
    {
      v29 = *v28;
      org_pos = (*v28)->org_pos;
      if ( org_u >= org_pos && org_u <= v29->org_len + org_pos )
        break;
      --v27;
      ++v28;
      if ( !v27 )
        goto LABEL_12;
    }
    point->hint = v29;
  }
LABEL_12:
  while ( 1 )
  {
    --count;
    ++point;
    if ( !count )
      break;
    flags2 = point->flags2;
    if ( (flags2 & 0x10) == 0 )
      goto LABEL_14;
  }
}
