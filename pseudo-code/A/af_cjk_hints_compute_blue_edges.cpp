//
// Group: af_cjk_hints_compute_blue_edges
// Total functions: 1
//

//----- (0000000000AE5E94) ----------------------------------------------------
void __fastcall _af_cjk_hints_compute_blue_edges(AF_GlyphHints hints, AF_CJKMetrics metrics, AF_Dimension dim)
{
  char *v3; // x8
  FT_Long scale; // x19
  __int16 *v5; // x23
  __int64 v6; // x24
  FT_Long v10; // x0
  __int64 v11; // x8
  __int64 v12; // x9
  char *v13; // x10
  __int16 *v14; // x22
  unsigned int v15; // w8
  AF_Direction *p_major_dir; // x20
  unsigned int *v17; // x21
  unsigned int v18; // w9
  FT_Long v19; // x24
  char *v20; // x28
  unsigned __int64 v21; // x27
  char *v22; // x26
  int v23; // w9
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x11
  char *v27; // x25
  __int64 v28; // x8
  FT_Long v29; // x0
  FT_Long v30; // x0
  char *v31; // [xsp+0h] [xbp-60h]
  __int64 v32; // [xsp+8h] [xbp-58h]

  v3 = hints + 2536 * dim;
  scale = metrics->axis[dim].scale;
  v5 = *(v3 + 12);
  v6 = *(v3 + 22);
  v10 = __FT_MulFix(metrics->units_per_em / 0x28uLL, scale);
  v11 = 32;
  if ( v10 < 32 )
    v11 = v10;
  v32 = v11;
  if ( v6 >= 1 )
  {
    v12 = dim;
    v13 = metrics + 8456 * dim;
    v14 = &v5[44 * v6];
    v15 = *(v13 + 127);
    p_major_dir = &hints->axis[v12].major_dir;
    v17 = (v13 + 508);
    v31 = v13 + 512;
    v18 = v15;
    if ( v15 )
      goto LABEL_9;
    while ( 1 )
    {
      do
      {
        v5 += 44;
        if ( v5 >= v14 )
          return;
      }
      while ( !v18 );
LABEL_9:
      v20 = v31;
      v19 = v32;
      v21 = 0;
      v22 = 0;
      v23 = *(v31 + 12);
      if ( (v23 & 1) != 0 )
      {
LABEL_12:
        if ( (*p_major_dir == *(v5 + 25)) != (v23 & 2) >> 1 )
        {
          v24 = *v5;
          v25 = v24 - *v20;
          if ( v25 < 0 )
            v25 = *v20 - v24;
          v26 = v24 - *(v20 + 3);
          if ( v26 < 0 )
            v26 = *(v20 + 3) - v24;
          if ( v25 <= v26 )
            v27 = v20;
          else
            v27 = v20 + 24;
          v28 = v24 - *v27;
          if ( v28 >= 0 )
            v29 = v28;
          else
            v29 = -v28;
          v30 = __FT_MulFix(v29, scale);
          v15 = *v17;
          if ( v30 < v19 )
          {
            v22 = v27;
            v19 = v30;
          }
        }
      }
      while ( 1 )
      {
        ++v21;
        v20 += 56;
        if ( v21 >= v15 )
          break;
        v23 = *(v20 + 12);
        if ( (v23 & 1) != 0 )
          goto LABEL_12;
      }
      if ( v22 )
        *(v5 + 5) = v22;
      v18 = v15;
    }
  }
}
