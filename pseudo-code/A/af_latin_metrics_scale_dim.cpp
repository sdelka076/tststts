//
// Group: af_latin_metrics_scale_dim
// Total functions: 1
//

//----- (0000000000AE3574) ----------------------------------------------------
void __fastcall _af_latin_metrics_scale_dim(AF_LatinMetrics metrics, AF_Scaler scaler, AF_Dimension dim)
{
  __int64 v3; // x11
  __int64 v4; // x9
  char *v5; // x8
  FT_Long v6; // x20
  FT_Pos v7; // x27
  __int64 v10; // x26
  unsigned __int64 blue_count; // x8
  unsigned __int64 v12; // x9
  AF_WidthRec *p_shoot; // x10
  FT_Long v14; // x0
  FT_UInt increase_x_height; // w8
  unsigned int x_ppem; // w9
  bool v17; // cc
  __int64 v18; // x8
  FT_Long v19; // x1
  FT_Long v20; // x0
  unsigned __int64 v21; // x8
  FT_Long units_per_em; // x23
  FT_Long v23; // x22
  unsigned __int64 v24; // x9
  FT_Pos *p_descender; // x10
  FT_Long v26; // x11
  FT_Pos v27; // x12
  FT_Long v28; // x25
  FT_Long v29; // x0
  unsigned __int64 v30; // x8
  char *v31; // x8
  FT_Pos *p_y_delta; // x8
  char *v33; // x22
  unsigned int *v34; // x22
  int v35; // t1
  unsigned __int64 v36; // x23
  FT_Pos *p_fit; // x24
  FT_Long v38; // x0
  char *v39; // x8
  unsigned int *v40; // x22
  unsigned __int64 v41; // x21
  FT_UInt *p_flags; // x24
  unsigned __int64 v43; // x8
  FT_Long v44; // x0
  FT_Long v45; // x8
  FT_Long v46; // x0
  FT_UInt v47; // w9
  __int64 v48; // x10
  __int64 v49; // x11
  FT_Long v50; // x0
  __int64 v51; // x9
  __int64 v52; // x10
  FT_UInt v53; // w9
  unsigned __int64 v54; // x8
  __int64 i; // x9
  char *v56; // x15
  int v57; // w14
  char *v58; // x17
  unsigned int *v59; // x15
  _QWORD *v60; // x16
  _QWORD *v61; // x17
  unsigned __int64 v62; // x0
  FT_UInt *v63; // x1

  v3 = 8;
  v4 = 32;
  if ( dim )
    v3 = 16;
  v5 = metrics + 10744 * dim;
  v6 = *(&scaler->face + v3);
  if ( dim == AF_Dimension_::AF_DIMENSION_HORZ )
    v4 = 24;
  v7 = *(&scaler->face + v4);
  v10 = dim;
  if ( *(v5 + 1351) == v6 && metrics->axis[dim].org_delta == v7 )
    return;
  *(v5 + 1351) = v6;
  metrics->axis[dim].org_delta = v7;
  blue_count = metrics->axis[1].blue_count;
  if ( blue_count )
  {
    v12 = 0;
    p_shoot = &metrics->axis[1].blues[0].shoot;
    while ( (p_shoot[1].fit & 0x10) == 0 )
    {
      ++v12;
      p_shoot += 3;
      if ( v12 >= blue_count )
        goto LABEL_35;
    }
    v14 = __FT_MulFix(p_shoot->org, v6);
    increase_x_height = metrics->root.globals->increase_x_height;
    if ( increase_x_height )
    {
      x_ppem = metrics->root.scaler.face->size->metrics.x_ppem;
      v17 = increase_x_height >= x_ppem && x_ppem > 5;
      v18 = 52;
      if ( !v17 )
        v18 = 40;
      if ( dim != AF_Dimension_::AF_DIMENSION_VERT )
        goto LABEL_35;
    }
    else
    {
      v18 = 40;
      if ( dim != AF_Dimension_::AF_DIMENSION_VERT )
        goto LABEL_35;
    }
    v19 = (v18 + v14) & 0xFFFFFFFFFFFFFFC0LL;
    if ( v14 != v19 )
    {
      v20 = __FT_MulDiv(v6, v19, v14);
      v21 = metrics->axis[1].blue_count;
      units_per_em = metrics->units_per_em;
      v23 = v20;
      if ( v21 )
      {
        v24 = 0;
        p_descender = &metrics->axis[1].blues[0].descender;
        do
        {
          v26 = *(p_descender - 1);
          v27 = *p_descender;
          ++v24;
          p_descender += 9;
          if ( units_per_em > v26 )
            v26 = units_per_em;
          if ( v26 <= -v27 )
            units_per_em = -v27;
          else
            units_per_em = v26;
        }
        while ( v24 < v21 );
      }
      v28 = __FT_MulFix(units_per_em, v20 - v6);
      v29 = __FT_MulFix(units_per_em, v23 - v6);
      if ( v28 >= 0 )
        v30 = v29;
      else
        v30 = -v29;
      if ( v30 < 0x80 )
        v6 = v23;
    }
  }
LABEL_35:
  v31 = metrics + 10744 * v10;
  *(v31 + 10) = v6;
  *(v31 + 11) = v7;
  if ( dim )
  {
    p_y_delta = &metrics->root.scaler.y_delta;
    metrics->root.scaler.y_scale = v6;
  }
  else
  {
    metrics->root.scaler.x_scale = v6;
    p_y_delta = &metrics->root.scaler.x_delta;
  }
  *p_y_delta = v7;
  v33 = metrics + 10744 * v10;
  v35 = *(v33 + 24);
  v34 = (v33 + 96);
  if ( v35 )
  {
    v36 = 0;
    p_fit = &metrics->axis[v10].widths[0].fit;
    do
    {
      v38 = __FT_MulFix(*(p_fit - 2), v6);
      *(p_fit - 1) = v38;
      *p_fit = v38;
      ++v36;
      p_fit += 3;
    }
    while ( v36 < *v34 );
  }
  metrics->axis[v10].extra_light = __FT_MulFix(metrics->axis[v10].standard_width, v6) < 40;
  if ( dim == AF_Dimension_::AF_DIMENSION_VERT )
  {
    v39 = metrics + 10744 * v10;
    if ( *(v39 + 127) )
    {
      v40 = (v39 + 508);
      v41 = 0;
      p_flags = &metrics->axis[v10].blues[0].flags;
      do
      {
        v44 = __FT_MulFix(*(p_flags - 8), v6);
        v45 = *(p_flags - 5);
        *(p_flags - 7) = v44 + v7;
        *(p_flags - 6) = v44 + v7;
        v46 = __FT_MulFix(v45, v6);
        v47 = *p_flags;
        v48 = *(p_flags - 8);
        v49 = *(p_flags - 5);
        *(p_flags - 4) = v46 + v7;
        *(p_flags - 3) = v46 + v7;
        *p_flags = v47 & 0xFFFFFFFE;
        v50 = __FT_MulFix(v48 - v49, v6);
        if ( (v50 + 48) <= 0x60 )
        {
          if ( v50 >= 0 )
            v51 = v50;
          else
            v51 = -v50;
          if ( v51 >= 48 )
            v52 = 64;
          else
            v52 = 32;
          v17 = v51 < 32;
          v53 = *p_flags;
          if ( v17 )
            v52 = 0;
          if ( v50 < 0 )
            v52 = -v52;
          v54 = (*(p_flags - 7) + 32LL) & 0xFFFFFFFFFFFFFFC0LL;
          *(p_flags - 6) = v54;
          *(p_flags - 3) = v54 - v52;
          *p_flags = v53 | 1;
        }
        v43 = *v40;
        ++v41;
        p_flags += 18;
      }
      while ( v41 < v43 );
      if ( v43 )
      {
        for ( i = 0; i != v43; ++i )
        {
          v56 = metrics + 10744 * v10 + 72 * i;
          v57 = *(v56 + 144);
          if ( (~v57 & 5) == 0 )
          {
            v58 = metrics + 10744 * v10 + 72 * i;
            v59 = (v56 + 576);
            v60 = v58 + 552;
            v61 = v58 + 528;
            v62 = v43;
            v63 = &metrics->axis[v10].blues[0].flags;
            while ( (*v63 & 5) != 1 || *(v63 - 6) > *v60 || *(v63 - 3) < *v61 )
            {
              --v62;
              v63 += 18;
              if ( !v62 )
                goto LABEL_59;
            }
            *v59 = v57 & 0xFFFFFFFE;
          }
LABEL_59:
          ;
        }
      }
    }
  }
}
