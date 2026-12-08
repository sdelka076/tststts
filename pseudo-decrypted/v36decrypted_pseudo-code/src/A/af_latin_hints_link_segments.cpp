//
// Group: af_latin_hints_link_segments
// Total functions: 1
//

//----- (0000000000AE30A0) ----------------------------------------------------
void __fastcall _af_latin_hints_link_segments(
        AF_GlyphHints hints,
        FT_UInt width_count,
        AF_WidthRec *widths,
        AF_Dimension dim)
{
  char *v4; // x9
  unsigned __int64 v5; // x8
  __int64 v6; // x9
  FT_Pos org; // x11
  unsigned __int64 style_class_low; // x13
  __int64 v9; // x12
  unsigned __int64 v10; // x15
  AF_Direction major_dir; // w13
  unsigned __int64 v12; // x10
  unsigned __int64 v13; // x17
  __int64 v14; // x0
  unsigned __int64 v15; // x1
  int v16; // w2
  int v17; // w4
  __int64 v18; // x2
  unsigned __int64 v19; // x3
  __int64 v20; // x3
  signed __int64 v21; // x2
  __int64 v22; // x9

  v4 = hints + 2536 * dim;
  v5 = *(v4 + 10);
  v6 = *(v4 + 18);
  if ( width_count )
    org = widths[width_count - 1].org;
  else
    org = 0;
  style_class_low = LODWORD(hints->metrics[1].style_class);
  if ( style_class_low >> 8 )
    v9 = style_class_low >> 8;
  else
    v9 = 1;
  if ( v6 >= 1 )
  {
    v10 = 6000 * style_class_low;
    major_dir = hints->axis[dim].major_dir;
    v12 = v5 + 80 * v6;
    v13 = v5;
    do
    {
      if ( major_dir == *(v13 + 1) )
      {
        v14 = *(v13 + 2);
        v15 = v5;
        do
        {
          if ( *(v15 + 2) > v14 && major_dir == -*(v15 + 1) )
          {
            v16 = *(v13 + 6);
            if ( v16 < *(v15 + 6) )
              v16 = *(v15 + 6);
            if ( *(v13 + 8) <= *(v15 + 8) )
              v17 = *(v13 + 8);
            else
              v17 = *(v15 + 8);
            v18 = v17 - v16;
            if ( v18 >= v9 )
            {
              v19 = *(v15 + 2) - v14;
              if ( org )
              {
                v20 = (v19 << 10) / org - 1024;
                if ( v20 <= 10000 )
                {
                  if ( v20 < 1 )
                    v19 = 0;
                  else
                    v19 = (v20 * v20) / 0xBB8uLL;
                }
                else
                {
                  v19 = 32000;
                }
              }
              v21 = (v10 >> 11) / v18 + v19;
              if ( v21 < *(v13 + 48) )
              {
                *(v13 + 48) = v21;
                *(v13 + 32) = v15;
              }
              if ( v21 < *(v15 + 48) )
              {
                *(v15 + 48) = v21;
                *(v15 + 32) = v13;
              }
            }
          }
          v15 += 80LL;
        }
        while ( v15 < v12 );
      }
      v13 += 80LL;
    }
    while ( v13 < v12 );
    do
    {
      v22 = *(v5 + 32);
      if ( v22 )
      {
        if ( v5 != *(v22 + 32) )
        {
          *(v5 + 32) = 0;
          *(v5 + 40) = *(v22 + 32);
        }
      }
      v5 += 80LL;
    }
    while ( v5 < v12 );
  }
}
// AE3218: conditional instruction was optimized away because w9.4>=1
