//
// Group: af_hint_normal_stem
// Total functions: 1
//

//----- (0000000000AE6028) ----------------------------------------------------
FT_Pos __fastcall _af_hint_normal_stem(
        AF_GlyphHints hints,
        AF_Edge edge,
        AF_Edge edge2,
        FT_Pos anchor,
        AF_Dimension dim)
{
  FT_UInt32 other_flags; // w22
  bool v9; // zf
  __int64 v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x25
  FT_Pos opos; // x23
  FT_Pos v14; // x24
  FT_Pos v15; // x0
  __int64 v16; // x9
  FT_Pos v17; // x9
  unsigned __int64 v18; // x12
  FT_Pos v19; // x8
  unsigned __int64 v20; // x10
  unsigned __int64 v21; // x11
  unsigned __int64 v22; // x12
  FT_Pos v23; // x8
  FT_Pos v24; // x11
  __int64 v25; // x13
  __int64 v26; // x10
  __int64 v27; // x10
  FT_Pos v28; // x11
  __int64 v29; // x12
  FT_Pos v30; // x9
  FT_Pos v31; // x11

  other_flags = hints->other_flags;
  if ( (other_flags & 4) != 0 )
  {
    v12 = 64;
  }
  else
  {
    if ( (edge->flags & 1) != 0 && (edge2->flags & 1) != 0 )
    {
      v9 = dim == AF_Dimension_::AF_DIMENSION_VERT;
      v10 = 49;
      v11 = 55;
    }
    else
    {
      v9 = dim == AF_Dimension_::AF_DIMENSION_VERT;
      v10 = 59;
      v11 = 61;
    }
    if ( v9 )
      v12 = v11;
    else
      v12 = v10;
  }
  opos = edge2->opos;
  v14 = edge->opos;
  v15 = _af_cjk_compute_stem_width(hints, dim, opos - v14, anchor, dim);
  if ( v15 >= 0 )
    v16 = v15;
  else
    v16 = v15 + 1;
  v17 = anchor + (v14 + opos) / 2 - (v16 >> 1);
  v18 = v17 & 0x3F;
  v19 = 0;
  if ( (v17 & 0x3F) == 0 )
    goto LABEL_29;
  v20 = (v17 + v15) & 0x3F;
  if ( ((v17 + v15) & 0x3F) == 0 )
    goto LABEL_29;
  v21 = 64 - v18;
  if ( v15 <= v12 )
  {
    if ( v20 >= v15 )
    {
      v19 = 0;
      if ( (other_flags & 4) != 0 )
        goto LABEL_53;
      goto LABEL_30;
    }
    if ( v21 > v20 )
      v19 = -v20;
    else
      v19 = 64 - v18;
    goto LABEL_29;
  }
  if ( v12 <= 0x3F )
  {
    v19 = 0;
    if ( 64 - v20 >= v12 || v12 <= v20 || v18 >= v12 || v12 <= v21 )
    {
LABEL_29:
      if ( (other_flags & 4) != 0 )
        goto LABEL_53;
      goto LABEL_30;
    }
  }
  v22 = v15 & 0x3F;
  if ( v22 > 0x1F )
  {
    v22 = 64 - v12;
  }
  else
  {
    v19 = 0;
    if ( v21 <= v22 || v20 <= v22 )
      goto LABEL_29;
  }
  v23 = v12 - v21;
  v24 = v21 - v22;
  v25 = v12 - v20;
  v26 = v20 - v22;
  if ( v23 <= v24 )
    v19 = -v23;
  else
    v19 = v24;
  if ( v26 <= v25 )
    v27 = -v26;
  else
    v27 = v25;
  if ( v19 >= 0 )
    v28 = v19;
  else
    v28 = -v19;
  if ( v27 >= 0 )
    v29 = v27;
  else
    v29 = -v27;
  if ( v28 > v29 )
    v19 = v27;
  if ( (other_flags & 4) == 0 )
  {
LABEL_30:
    if ( v19 <= 14 )
    {
      if ( v19 <= -14 )
        v19 = -14;
    }
    else
    {
      v19 = 14;
    }
  }
LABEL_53:
  v30 = v19 + v17;
  if ( opos <= v14 )
    v31 = v30 + v15;
  else
    v31 = v30;
  if ( opos > v14 )
    v30 += v15;
  edge->pos = v31;
  edge2->pos = v30;
  return v19;
}
