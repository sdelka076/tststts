//
// Group: cf2_hintmap_map
// Total functions: 1
//

//----- (0000000000A9D320) ----------------------------------------------------
CF2_F16Dot16 __fastcall _cf2_hintmap_map(CF2_HintMap hintmap, CF2_F16Dot16 csCoord)
{
  FT_UFast count; // w8
  CF2_HintMap v3; // x19
  unsigned __int64 lastIndex; // x11
  unsigned __int64 v5; // x9
  CF2_F16Dot16 *p_csCoord; // x10
  FT_UFast v7; // w8
  CF2_F16Dot16 v8; // t1
  CF2_F16Dot16 *v9; // x10
  CF2_F16Dot16 v10; // w9
  FT_Long scale; // x8

  count = hintmap->count;
  v3 = hintmap;
  if ( !count || !hintmap->hinted )
    return __FT_MulFix(csCoord, hintmap->scale);
  lastIndex = hintmap->lastIndex;
  v5 = count - 1;
  p_csCoord = &hintmap->edge[lastIndex + 1].csCoord;
  do
  {
    v7 = lastIndex;
    if ( lastIndex >= v5 )
      break;
    v8 = *p_csCoord;
    p_csCoord += 8;
    ++lastIndex;
  }
  while ( v8 <= csCoord );
  if ( v7 )
  {
    v9 = &hintmap->edge[v7].csCoord;
    while ( 1 )
    {
      v10 = *v9;
      if ( *v9 <= csCoord )
        break;
      --v7;
      v9 -= 8;
      if ( !v7 )
        goto LABEL_10;
    }
    hintmap->lastIndex = v7;
    goto LABEL_15;
  }
LABEL_10:
  v10 = hintmap->edge[0].csCoord;
  hintmap->lastIndex = 0;
  if ( v10 <= csCoord )
  {
    v7 = 0;
LABEL_15:
    v3 = (hintmap + 32 * v7);
    scale = v3->edge[0].scale;
    return v3->edge[0].dsCoord + __FT_MulFix(csCoord - v10, scale);
  }
  scale = hintmap->scale;
  return v3->edge[0].dsCoord + __FT_MulFix(csCoord - v10, scale);
}
