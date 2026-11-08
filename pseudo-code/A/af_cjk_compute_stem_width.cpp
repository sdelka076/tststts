//
// Group: af_cjk_compute_stem_width
// Total functions: 1
//

//----- (0000000000AE61F4) ----------------------------------------------------
FT_Pos __fastcall _af_cjk_compute_stem_width(
        AF_GlyphHints hints,
        unsigned int dim,
        FT_Pos width,
        FT_UInt base_flags,
        FT_UInt stem_flags)
{
  FT_UInt32 other_flags; // w9
  AF_StyleMetrics metrics; // x10
  __int64 v7; // x8
  __int64 v8; // x11
  FT_Pos *v9; // x12
  __int64 v10; // x13
  __int64 v11; // x10
  __int64 v12; // x14
  FT_Pos v13; // t1
  __int64 v14; // x15
  unsigned __int64 v15; // x11
  __int64 v16; // x9
  __int64 v17; // x10
  __int64 v18; // x9
  __int64 v19; // x8
  unsigned __int64 v20; // x9
  __int64 v21; // x10
  __int64 v23; // x10

  other_flags = hints->other_flags;
  if ( (other_flags & 4) != 0 )
  {
    metrics = hints->metrics;
    if ( width >= 0 )
      v7 = width;
    else
      v7 = -width;
    if ( dim == 1 )
    {
      if ( (other_flags & 2) != 0 )
        goto LABEL_7;
    }
    else if ( (other_flags & 1) != 0 )
    {
LABEL_7:
      v8 = *(&metrics[1].scaler.y_scale + 2114 * dim);
      if ( v8 )
      {
        v9 = &metrics[1].scaler.y_delta + 1057 * dim;
        v10 = 98;
        v11 = v7;
        do
        {
          v13 = *v9;
          v9 += 3;
          v12 = v13;
          v14 = v7 - v13;
          if ( v7 - v13 < 0 )
            v14 = -v14;
          if ( v14 < v10 )
          {
            v10 = v14;
            v11 = v12;
          }
          --v8;
        }
        while ( v8 );
        v15 = (v11 + 32) & 0xFFFFFFFFFFFFFFC0LL;
        if ( v11 > v7 )
        {
          if ( (v15 - 48) < v7 )
            v7 = v11;
          if ( dim != 1 )
          {
LABEL_18:
            if ( (other_flags & 8) == 0 )
            {
              if ( v7 <= 47 )
              {
                v7 = (v7 + 64) >> 1;
                goto Done_Width;
              }
              if ( v7 <= 127 )
              {
                v19 = v7 + 22;
                goto LABEL_48;
              }
LABEL_47:
              v19 = v7 + 32;
              goto LABEL_48;
            }
            if ( v7 >= 64 )
              goto LABEL_47;
LABEL_44:
            v7 = 64;
            goto Done_Width;
          }
LABEL_37:
          if ( v7 >= 64 )
          {
            v19 = v7 + 16;
LABEL_48:
            v7 = v19 & 0xFFFFFFFFFFFFFFC0LL;
Done_Width:
            if ( width >= 0 )
              return v7;
            else
              return -v7;
          }
          goto LABEL_44;
        }
      }
      else
      {
        v15 = (v7 + 32) & 0x7FFFFFFFFFFFFFC0LL;
        v11 = v7;
      }
      if ( (v15 | 0x30) > v7 )
        v7 = v11;
      if ( dim != 1 )
        goto LABEL_18;
      goto LABEL_37;
    }
    if ( !*(&metrics[1].scaler.y_scale + 2114 * dim) )
      goto LABEL_29;
    v16 = *(&metrics[1].scaler.y_delta + 1057 * dim);
    v17 = v7 - v16;
    if ( v7 - v16 < 0 )
      v17 = v16 - v7;
    if ( v17 <= 39 )
    {
      v7 = 48;
      if ( v16 > 48 )
        v7 = v16;
    }
    else
    {
LABEL_29:
      if ( v7 > 53 )
      {
        if ( v7 <= 191 )
        {
          v20 = v7 & 0x3F;
          if ( v20 >= 0xA )
          {
            v21 = v7 & 0xC0;
            if ( v20 > 0x15 )
            {
              v23 = v21 | 0x36;
              if ( v20 - 42 < 0xC )
                v7 = v23;
            }
            else
            {
              v7 = v21 | 0xA;
            }
          }
        }
      }
      else
      {
        v18 = 54 - v7;
        if ( 54 - v7 < 0 )
          v18 = 55 - v7;
        v7 += v18 >> 1;
      }
    }
    goto Done_Width;
  }
  return width;
}
// AE6348: mask 0x7FFFFFFFFFFFFFC0 is shortened because x8.8 <= 0xBF
