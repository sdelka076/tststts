//
// Group: af_latin_compute_stem_width
// Total functions: 1
//

//----- (0000000000AE4C90) ----------------------------------------------------
FT_Pos __fastcall _af_latin_compute_stem_width(
        AF_GlyphHints hints,
        AF_Dimension dim,
        FT_Pos width,
        FT_Pos base_delta,
        FT_UInt base_flags,
        FT_UInt stem_flags)
{
  FT_UInt32 other_flags; // w8
  AF_StyleMetrics metrics; // x10
  FT_Pos v9; // x9
  FT_Pos v10; // x8
  __int64 v11; // x9
  __int64 v12; // x11
  __int64 v13; // x12
  FT_Pos *v14; // x11
  __int64 v15; // x13
  __int64 v16; // x10
  __int64 v17; // x14
  FT_Pos v18; // t1
  __int64 v19; // x15
  unsigned __int64 v20; // x11
  __int64 v21; // x8
  unsigned __int64 v22; // x9
  __int64 v23; // x10
  __int64 v24; // x10
  FT_Pos v25; // x9
  unsigned __int64 x_ppem; // x9
  __int64 v27; // x9
  __int64 v29; // x10

  other_flags = hints->other_flags;
  if ( (other_flags & 4) == 0 )
    return width;
  metrics = hints->metrics;
  if ( *(&metrics[7].style_class + 10744 * dim) )
    return width;
  if ( width >= 0 )
    v9 = width;
  else
    v9 = -width;
  if ( dim != AF_Dimension_::AF_DIMENSION_VERT )
  {
    if ( (other_flags & 1) == 0 )
      goto LABEL_13;
LABEL_26:
    v13 = *(&metrics[1].scaler.y_scale + 2686 * dim);
    if ( v13 )
    {
      v14 = &metrics[1].scaler.y_delta + 1343 * dim;
      v15 = 98;
      v16 = v9;
      do
      {
        v18 = *v14;
        v14 += 3;
        v17 = v18;
        v19 = v9 - v18;
        if ( v9 - v18 < 0 )
          v19 = -v19;
        if ( v19 < v15 )
        {
          v15 = v19;
          v16 = v17;
        }
        --v13;
      }
      while ( v13 );
      v20 = (v16 + 32) & 0xFFFFFFFFFFFFFFC0LL;
      if ( v16 > v9 )
      {
        if ( (v20 - 48) >= v9 )
          v16 = v9;
        if ( dim != AF_Dimension_::AF_DIMENSION_VERT )
        {
LABEL_37:
          if ( (other_flags & 8) == 0 )
          {
            if ( v16 <= 47 )
            {
              v10 = (v16 + 64) >> 1;
              goto Done_Width;
            }
            if ( v16 <= 127 )
            {
              v10 = (v16 + 22) & 0xFFFFFFFFFFFFFFC0LL;
              v24 = v10 - v9;
              if ( v10 - v9 < 0 )
                v24 = v9 - v10;
              if ( v24 >= 16 )
              {
                v10 = v9;
                if ( v9 <= 47 )
                  v10 = (v9 + 64) >> 1;
              }
              goto Done_Width;
            }
            goto LABEL_58;
          }
          if ( v16 >= 64 )
          {
LABEL_58:
            v21 = v16 + 32;
            goto LABEL_69;
          }
LABEL_47:
          v10 = 64;
          goto Done_Width;
        }
LABEL_44:
        if ( v16 >= 64 )
        {
          v21 = v16 + 16;
LABEL_69:
          v10 = v21 & 0xFFFFFFFFFFFFFFC0LL;
          goto Done_Width;
        }
        goto LABEL_47;
      }
    }
    else
    {
      v20 = (v9 + 32) & 0x7FFFFFFFFFFFFFC0LL;
      v16 = v9;
    }
    if ( (v20 | 0x30) <= v9 )
      v16 = v9;
    if ( dim != AF_Dimension_::AF_DIMENSION_VERT )
      goto LABEL_37;
    goto LABEL_44;
  }
  if ( (other_flags & 2) != 0 )
    goto LABEL_26;
  if ( v9 > 191 || (v10 = v9, (stem_flags & 2) == 0) )
  {
LABEL_13:
    v10 = 64;
    if ( v9 >= 80 )
      v10 = v9;
    if ( v9 <= 56 )
      v9 = 56;
    if ( (base_flags & 1) == 0 )
      v10 = v9;
    if ( !*(&metrics[1].scaler.y_scale + 2686 * dim) )
      goto Done_Width;
    v11 = *(&metrics[1].scaler.y_delta + 1343 * dim);
    v12 = v10 - v11;
    if ( v10 - v11 < 0 )
      v12 = v11 - v10;
    if ( v12 <= 39 )
    {
      v10 = 48;
      if ( v11 > 48 )
        v10 = *(&metrics[1].scaler.y_delta + 1343 * dim);
      goto Done_Width;
    }
    if ( v10 <= 191 )
    {
      v22 = v10 & 0x3F;
      if ( v22 >= 0xA )
      {
        v23 = v10 & 0xC0;
        if ( v22 > 0x1F )
        {
          v29 = v23 | 0x36;
          if ( v22 < 0x36 )
            v10 = v29;
        }
        else
        {
          v10 = v23 | 0xA;
        }
      }
      goto Done_Width;
    }
    if ( (width <= 0 || base_delta <= 0) && (base_delta & width & 0x8000000000000000LL) == 0 )
      goto LABEL_61;
    x_ppem = metrics->scaler.face->size->metrics.x_ppem;
    if ( x_ppem >= 0xA )
    {
      if ( x_ppem > 0x1D )
      {
LABEL_61:
        v25 = 0;
LABEL_68:
        v21 = v10 + v25 + 32;
        goto LABEL_69;
      }
      v27 = ((30 - x_ppem) * base_delta * 0x6666666666666667LL) >> 64;
      base_delta = (v27 >> 3) + (v27 >> 63);
    }
    if ( base_delta < 0 )
      v25 = base_delta;
    else
      v25 = -base_delta;
    goto LABEL_68;
  }
Done_Width:
  if ( width >= 0 )
    return v10;
  else
    return -v10;
}
// AE4E18: mask 0x7FFFFFFFFFFFFFC0 is shortened because x8.8 <= 0xBF
