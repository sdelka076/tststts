//
// Group: cf2_hintmap_insertHint
// Total functions: 1
//

//----- (0000000000A9D3FC) ----------------------------------------------------
void __fastcall _cf2_hintmap_insertHint(CF2_HintMap hintmap, CF2_Hint bottomHintEdge, CF2_Hint topHintEdge)
{
  CF2_Hint v5; // x21
  int v6; // w23
  unsigned __int64 count; // x9
  CF2_F16Dot16 csCoord; // w10
  unsigned __int64 v9; // x24
  CF2_F16Dot16 *p_csCoord; // x8
  CF2_HintMapRec_ *initialHintMap; // x0
  CF2_F16Dot16 v12; // w22
  int v13; // w8
  int v14; // w0
  FT_UFast v15; // w8
  CF2_F16Dot16 dsCoord; // w10
  __int64 v17; // x9
  __int64 v18; // x10
  CF2_HintRec *v19; // x12
  __int128 v20; // q1
  CF2_HintRec *v21; // x10
  __int128 v22; // q0
  char *v23; // x9
  __int128 v24; // q0
  char *v25; // x9

  if ( !bottomHintEdge->flags )
  {
    v6 = 0;
    v5 = topHintEdge;
    count = hintmap->count;
    if ( count )
      goto LABEL_7;
LABEL_17:
    LODWORD(v9) = 0;
    goto LABEL_18;
  }
  v5 = bottomHintEdge;
  if ( !topHintEdge->flags )
  {
    v6 = 0;
    count = hintmap->count;
    if ( count )
      goto LABEL_7;
    goto LABEL_17;
  }
  if ( topHintEdge->csCoord < bottomHintEdge->csCoord )
    return;
  v6 = 1;
  count = hintmap->count;
  if ( !count )
    goto LABEL_17;
LABEL_7:
  csCoord = v5->csCoord;
  v9 = 0;
  p_csCoord = &hintmap->edge[0].csCoord;
  while ( *p_csCoord < csCoord )
  {
    ++v9;
    p_csCoord += 8;
    if ( v9 >= count )
      goto LABEL_18;
  }
  if ( *p_csCoord != csCoord && (!v6 || *p_csCoord > topHintEdge->csCoord) && (*(p_csCoord - 4) & 8) == 0 )
  {
LABEL_18:
    initialHintMap = hintmap->initialHintMap;
    if ( initialHintMap->isValid && (v5->flags & 0x10) == 0 )
    {
      if ( !v6 )
      {
        v5->dsCoord = _cf2_hintmap_map(initialHintMap, v5->csCoord);
        if ( v9 )
        {
LABEL_23:
          if ( v5->dsCoord < hintmap->edge[(v9 - 1)].dsCoord )
            return;
        }
LABEL_24:
        v15 = hintmap->count;
        if ( v15 <= v9
          || (!v6 ? (dsCoord = v5->dsCoord) : (dsCoord = topHintEdge->dsCoord), dsCoord <= hintmap->edge[v9].dsCoord) )
        {
          if ( v15 + v6 <= 0xBF )
          {
            if ( v15 != v9 )
            {
              LODWORD(v17) = hintmap->count;
              do
              {
                v18 = (v6 + v17);
                v17 = (v17 - 1);
                v19 = &hintmap->edge[v17];
                v20 = *&v19->csCoord;
                v21 = &hintmap->edge[v18];
                *&v21->flags = *&v19->flags;
                *&v21->csCoord = v20;
              }
              while ( v9 != v17 );
            }
            v22 = *&v5->flags;
            v23 = hintmap + 32 * v9;
            *(v23 + 56) = *&v5->csCoord;
            *(v23 + 40) = v22;
            hintmap->count = v15 + 1;
            if ( v6 )
            {
              v24 = *&topHintEdge->flags;
              v25 = hintmap + 32 * (v9 + 1);
              *(v25 + 56) = *&topHintEdge->csCoord;
              *(v25 + 40) = v24;
              hintmap->count = v15 + 2;
            }
          }
        }
        return;
      }
      v12 = _cf2_hintmap_map(initialHintMap, (v5->csCoord + topHintEdge->csCoord) / 2);
      v13 = topHintEdge->csCoord - v5->csCoord;
      v14 = __FT_MulFix((v13 + (v13 < 0)) >> 1, hintmap->scale);
      v5->dsCoord = v12 - v14;
      topHintEdge->dsCoord = v12 + v14;
    }
    if ( v9 )
      goto LABEL_23;
    goto LABEL_24;
  }
}
