//
// Group: af_axis_hints_new_edge
// Total functions: 1
//

//----- (0000000000AE4A8C) ----------------------------------------------------
FT_Error __fastcall _af_axis_hints_new_edge(
        AF_AxisHints axis,
        FT_Int fpos,
        AF_Direction dir,
        FT_Bool top_to_bottom_hinting,
        FT_Memory memory,
        AF_Edge *anedge)
{
  FT_Int num_edges; // w10
  AF_Edge edges; // x9
  AF_EdgeRec_ *v13; // x8
  FT_Long max_edges; // x2
  AF_EdgeRec_ *v15; // x10
  __int128 v16; // q1
  __int128 v17; // q2
  AF_SegmentRec_ *last; // x11
  __int128 v19; // q3
  __int128 v20; // q4
  FT_Int v21; // w11
  FT_Int v22; // t1
  FT_Error result; // w0
  int v24; // w9
  AF_AxisHintsRec_ *v25; // x24
  FT_Int v27; // w26
  AF_EdgeRec_ *v28; // x0
  AF_EdgeRec_ *v29; // x8
  FT_Error p_error; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v31; // [xsp+8h] [xbp-48h]

  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p_error = 0;
  num_edges = axis->num_edges;
  if ( num_edges > 11 )
  {
    max_edges = axis->max_edges;
    if ( num_edges < max_edges )
    {
      edges = axis->edges;
      v13 = &edges[num_edges];
LABEL_8:
      v15 = v13;
      while ( 1 )
      {
        v22 = v13[-1].fpos;
        --v13;
        v21 = v22;
        if ( top_to_bottom_hinting )
        {
          if ( v21 > fpos )
            break;
        }
        else if ( v21 < fpos )
        {
          break;
        }
        if ( v21 == fpos && axis->major_dir == dir )
          break;
        v16 = *&v15[-1].link;
        v17 = *&v15[-1].score;
        last = v15[-1].last;
        v19 = *&v15[-1].fpos;
        v20 = *&v15[-1].pos;
        *&v15->scale = *&v15[-1].scale;
        *&v15->link = v16;
        *&v15->score = v17;
        v15->last = last;
        *&v15->fpos = v19;
        *&v15->pos = v20;
        v15 = v13;
        if ( v13 <= edges )
          goto LABEL_17;
      }
      v13 = v15;
LABEL_17:
      num_edges = axis->num_edges;
      goto LABEL_18;
    }
    if ( max_edges > 24403222 )
    {
      result = 64;
      v13 = 0;
      p_error = 64;
      goto Exit;
    }
    v24 = (max_edges >> 2) + 4;
    v25 = axis->edges;
    if ( v24 + max_edges > 24403223 || v24 < 0 )
      v27 = 24403223;
    else
      v27 = v24 + max_edges;
    if ( v25 == axis->embedded.edges )
    {
      v28 = __ft_mem_realloc(memory, 88, 0, v27, 0, &p_error);
      axis->edges = v28;
      v29 = v28;
      result = p_error;
      if ( !p_error )
      {
        __memcpy(v29, v25, 0x420u);
LABEL_34:
        num_edges = axis->num_edges;
        axis->max_edges = v27;
        goto LABEL_4;
      }
    }
    else
    {
      axis->edges = __ft_mem_realloc(memory, 88, max_edges, v27, axis->edges, &p_error);
      result = p_error;
      if ( !p_error )
        goto LABEL_34;
    }
    v13 = 0;
    goto Exit;
  }
  if ( !axis->edges )
  {
    axis->edges = axis->embedded.edges;
    axis->max_edges = 12;
  }
LABEL_4:
  edges = axis->edges;
  v13 = &edges[num_edges];
  if ( num_edges >= 1 )
    goto LABEL_8;
LABEL_18:
  axis->num_edges = num_edges + 1;
  result = p_error;
Exit:
  *anedge = v13;
  return result;
}
