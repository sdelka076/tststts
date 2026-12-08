//
// Group: gray_raster_render
// Total functions: 1
//

//----- (0000000000AAF2C8) ----------------------------------------------------
int __fastcall _gray_raster_render(FT_Raster raster, const FT_Raster_Params *params)
{
  int flags; // w8
  int v4; // w19
  __int16 *source; // x0
  __int64 v6; // x10
  __int64 v7; // x11
  const FT_Bitmap *target; // x20
  __int128 v9; // q0
  __int128 v10; // q1
  unsigned int rows; // w9
  unsigned __int8 *buffer; // x8
  int pitch; // w10
  unsigned __int8 *v14; // x9
  FT_Pos v15; // x10
  FT_Pos v16; // x9
  FT_Pos v17; // x11
  FT_Pos v18; // x8
  int v19; // w12
  FT_Pos yMax; // x12
  FT_Pos xMax; // x14
  FT_Pos yMin; // x13
  FT_Pos xMin; // x15
  TCoord v24; // w9
  TCoord v25; // w11
  int v26; // w8
  int v27; // w9
  TCoord v28; // w9
  __int64 v29; // x27
  TCoord v30; // w8
  TCoord v31; // w20
  unsigned __int64 v32; // x10
  __int64 v33; // x24
  __int64 v34; // x9
  int v35; // w0
  TCoord min_ey; // w8
  TCoord v37; // w19
  PCell v38; // x24
  int v39; // w25
  int v40; // w9
  FT_SpanFunc render_span; // x10
  TCoord v42; // w8
  TCoord v43; // w1
  int v44; // w9
  __int64 x; // x8
  _DWORD *v46; // x9
  int v48; // [xsp+8h] [xbp-42A8h]
  TCoord v49; // [xsp+Ch] [xbp-42A4h]
  TCoord v50; // [xsp+10h] [xbp-42A0h]
  TCoord v51; // [xsp+14h] [xbp-429Ch]
  FT_BBox acbox; // [xsp+18h] [xbp-4298h] BYREF
  _WORD v53[2]; // [xsp+38h] [xbp-4278h] BYREF
  char v54; // [xsp+3Ch] [xbp-4274h]
  gray_TWorker_ worker; // [xsp+40h] [xbp-4270h] BYREF
  _DWORD v56[32]; // [xsp+1E0h] [xbp-40D0h] BYREF
  _QWORD v57[2048]; // [xsp+260h] [xbp-4050h] BYREF

  v57[2046] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !raster )
    return 6;
  flags = params->flags;
  if ( (flags & 1) == 0 )
    return 19;
  source = params->source;
  if ( !source )
    return 20;
  if ( !source[1] )
    return 0;
  v6 = *source;
  if ( v6 < 1 )
    return 0;
  v7 = *(source + 3);
  if ( !v7 || !*(source + 1) || *(v7 + 2 * v6 - 2) + 1 != source[1] )
    return 20;
  target = params->target;
  v9 = *source;
  v10 = *(source + 1);
  *&worker.outline.flags = *(source + 4);
  *&worker.outline.n_contours = v9;
  *&worker.outline.tags = v10;
  if ( (flags & 2) == 0 )
  {
    if ( target )
    {
      if ( !target->width )
        return 0;
      rows = target->rows;
      if ( !target->rows )
        return 0;
      buffer = target->buffer;
      if ( buffer )
      {
        pitch = target->pitch;
        worker.render_span = 0;
        worker.render_span_data = 0;
        v14 = &buffer[pitch * (rows - 1)];
        if ( pitch >= 0 )
          buffer = v14;
        worker.target.pitch = pitch;
        worker.target.origin = buffer;
        goto LABEL_21;
      }
    }
    return 6;
  }
  if ( !params->gray_spans )
    return 0;
  worker.render_span = params->gray_spans;
  worker.render_span_data = params->user;
LABEL_21:
  __FT_Outline_Get_CBox(source, &acbox);
  if ( acbox.xMin < -16777216 || acbox.xMax > 0x1000000 || acbox.yMin < -16777216 || acbox.yMax > 0x1000000 )
    return 20;
  v15 = acbox.xMin >> 6;
  v16 = acbox.yMin >> 6;
  v17 = (acbox.xMax + 63) >> 6;
  v18 = (acbox.yMax + 63) >> 6;
  acbox.xMin >>= 6;
  acbox.yMin >>= 6;
  acbox.xMax = v17;
  acbox.yMax = v18;
  v19 = params->flags;
  if ( (v19 & 2) != 0 )
  {
    if ( (v19 & 4) != 0 )
    {
      xMin = params->clip_box.xMin;
      yMin = params->clip_box.yMin;
      xMax = params->clip_box.xMax;
      yMax = params->clip_box.yMax;
    }
    else
    {
      yMin = -32768;
      yMax = 0x7FFF;
      xMax = 0x7FFF;
      xMin = -32768;
    }
  }
  else
  {
    yMax = target->rows;
    xMax = target->width;
    yMin = 0;
    xMin = 0;
  }
  if ( v15 <= xMin )
    LODWORD(v15) = xMin;
  if ( v16 > yMin )
    LODWORD(yMin) = v16;
  if ( v17 >= xMax )
    v24 = xMax;
  else
    v24 = v17;
  if ( v18 >= yMax )
    v25 = yMax;
  else
    v25 = v18;
  v4 = 0;
  v26 = v25 - yMin;
  worker.min_ex = v15;
  worker.min_ey = yMin;
  worker.max_ex = v24;
  worker.max_ey = v25;
  if ( v25 <= yMin || v24 <= v15 )
    return v4;
  if ( v26 < 86 )
    v27 = 85;
  else
    v27 = (v26 + (v26 + 84) / 85 - 1) / ((v26 + 84) / 85);
  v48 = v27;
  v49 = v25;
LABEL_47:
  v28 = yMin + v27;
  v50 = v28;
  if ( v28 > v25 )
    v28 = v25;
  v29 = 0;
  v30 = v28;
  v56[1] = yMin;
  v56[0] = v28;
  v51 = v28;
LABEL_52:
  v31 = v56[v29 + 1];
  v32 = (8LL * (v30 - v31) + 23) / 0x18uLL;
  v33 = v30 - v31;
  worker.max_cells = 682 - v32;
  worker.num_cells = 0;
  worker.ycells = v57;
  worker.cells = &v57[3 * v32];
  if ( v30 != v31 )
  {
    v57[v33 - 1] = 0;
    if ( v33 != 1 )
    {
      v57[v33 - 2] = 0;
      if ( v33 != 2 )
      {
        v34 = v30 - v31 - 3;
        do
          worker.ycells[v34--] = 0;
        while ( v34 != -1 );
      }
    }
  }
  v4 = 1;
  worker.min_ey = v31;
  worker.invalid = 1;
  worker.max_ey = v30;
  v35 = _gray_convert_glyph_inner(&worker);
  if ( v35 != 64 )
  {
    if ( v35 )
      return v4;
    min_ey = worker.min_ey;
    if ( worker.min_ey >= worker.max_ey )
      goto LABEL_50;
    v37 = worker.min_ey;
LABEL_61:
    v38 = worker.ycells[v37 - min_ey];
    if ( !v38 )
      goto LABEL_86;
    v39 = 0;
    while ( 1 )
    {
      v39 += v38->cover;
      v44 = (v39 << 9) - v38->area;
      if ( v44 )
      {
        x = v38->x;
        if ( x >= worker.min_ex )
        {
          if ( v44 >= 0 )
            v40 = v44 >> 9;
          else
            v40 = -(v44 >> 9);
          if ( (worker.outline.flags & 2) != 0 )
          {
            v40 &= 0x1FFu;
            if ( v40 < 0x101 )
            {
              if ( v40 == 256 )
                LOBYTE(v40) = -1;
              render_span = worker.render_span;
              if ( worker.render_span )
                goto LABEL_66;
            }
            else
            {
              LOBYTE(v40) = -v40;
              render_span = worker.render_span;
              if ( worker.render_span )
                goto LABEL_66;
            }
          }
          else
          {
            if ( v40 >= 255 )
              LOBYTE(v40) = -1;
            render_span = worker.render_span;
            if ( worker.render_span )
            {
LABEL_66:
              v53[0] = v38->x;
              v53[1] = 1;
              v54 = v40;
              render_span(v37, 1, v53, worker.render_span_data);
              goto LABEL_67;
            }
          }
          worker.target.origin[x - worker.target.pitch * v37] = v40;
        }
      }
LABEL_67:
      v42 = v38->x;
      v38 = v38->next;
      v43 = v42 + 1;
      if ( !v38 )
      {
        if ( v39 )
          _gray_hline(&worker, v43, v37, v39 << 9, worker.max_ex - v43);
LABEL_86:
        if ( ++v37 < worker.max_ey )
        {
          min_ey = worker.min_ey;
          goto LABEL_61;
        }
LABEL_50:
        if ( (--v29 & 0x8000000000000000LL) == 0 )
        {
LABEL_51:
          v30 = v56[v29];
          goto LABEL_52;
        }
LABEL_90:
        v25 = v49;
        LODWORD(yMin) = v51;
        v27 = v48;
        if ( v50 >= v49 )
          return 0;
        goto LABEL_47;
      }
      if ( v39 && v38->x > v43 )
        _gray_hline(&worker, v43, v37, v39 << 9, v38->x - v43);
    }
  }
  if ( v33 >> 1 )
  {
    v46 = &v56[++v29];
    *v46 = (v33 >> 1) + v31;
    v46[1] = v31;
    if ( (v29 & 0x8000000000000000LL) == 0 )
      goto LABEL_51;
    goto LABEL_90;
  }
  return 1;
}
