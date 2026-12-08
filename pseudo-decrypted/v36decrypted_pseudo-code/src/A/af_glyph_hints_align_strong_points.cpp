//
// Group: af_glyph_hints_align_strong_points
// Total functions: 1
//

//----- (0000000000AE43B0) ----------------------------------------------------
void __fastcall _af_glyph_hints_align_strong_points(AF_GlyphHints hints, AF_Dimension dim)
{
  char *v2; // x9
  __int64 v3; // x12
  __int16 v4; // w21
  __int64 num_points; // x8
  AF_Point points; // x22
  __int16 *v7; // x23
  __int64 v9; // x13
  AF_PointRec_ *v10; // x28
  __int16 *v11; // x27
  __int64 v12; // x9
  __int64 v13; // x10
  FT_Long v14; // x8
  __int64 v15; // x9
  __int64 v16; // x8
  int v17; // w10
  int v18; // w9
  __int64 v19; // x8
  __int64 v20; // x8
  __int64 v21; // x20
  __int16 *v22; // x10
  __int64 v23; // x8
  int v24; // t1
  __int64 v25; // x9
  __int64 v26; // x10
  int v27; // w11
  __int16 *v28; // x8
  __int16 *v29; // x26
  FT_Long v30; // x1
  __int64 v31; // x8
  __int64 v32; // x26
  FT_Long v33; // x0
  __int64 v34; // [xsp+10h] [xbp-60h]
  __int64 v35; // [xsp+18h] [xbp-58h]

  v2 = hints + 2536 * dim;
  v3 = *(v2 + 22);
  if ( dim )
    v4 = 8;
  else
    v4 = 4;
  if ( v3 >= 1 )
  {
    num_points = hints->num_points;
    if ( num_points >= 1 )
    {
      points = hints->points;
      v7 = *(v2 + 12);
      v9 = v3 - 1;
      v10 = &points[num_points];
      v11 = &v7[44 * v3];
      v34 = v3 - 1;
      v35 = *(v2 + 22);
      while ( ((v4 | 0x10) & points->flags) != 0 )
      {
LABEL_13:
        if ( ++points >= v10 )
          return;
      }
      if ( dim == AF_Dimension_::AF_DIMENSION_VERT )
        v16 = 26;
      else
        v16 = 24;
      v17 = *(&points->flags + v16);
      v18 = *v7;
      if ( dim == AF_Dimension_::AF_DIMENSION_VERT )
        v19 = 16;
      else
        v19 = 8;
      v20 = *(&points->flags + v19);
      if ( v18 >= v17 )
      {
        v13 = *(v7 + 1);
        v12 = *(v7 + 2);
      }
      else
      {
        v21 = v17;
        if ( v17 < *(v11 - 44) )
        {
          if ( v3 >= 9 )
          {
            v23 = 0;
            v25 = v3;
            while ( 1 )
            {
              v26 = (v25 + v23) >> 1;
              v27 = v7[44 * v26];
              if ( v21 >= v27 )
              {
                if ( v21 <= v27 )
                {
                  v28 = &v7[44 * v26];
                  goto LABEL_40;
                }
                v23 = v26 + 1;
                v26 = v25;
              }
              v25 = v26;
              if ( v23 >= v26 )
                goto LABEL_41;
            }
          }
          if ( v18 >= v17 )
          {
            v23 = 0;
          }
          else
          {
            v22 = v7 + 44;
            v23 = 0;
            while ( v9 != v23 )
            {
              v24 = *v22;
              v22 += 44;
              LOWORD(v18) = v24;
              ++v23;
              if ( v24 >= v21 )
                goto LABEL_38;
            }
            LOWORD(v18) = *v11;
            v23 = v3;
          }
LABEL_38:
          if ( v18 == v21 )
          {
            v28 = &v7[44 * v23];
LABEL_40:
            v14 = *(v28 + 2);
          }
          else
          {
LABEL_41:
            v29 = &v7[44 * v23];
            v30 = *(v29 - 7);
            if ( !v30 )
            {
              v30 = __FT_DivFix(*&v7[44 * v23 + 8] - *(v29 - 9), *v29 - *(v29 - 44));
              *(v29 - 7) = v30;
            }
            v31 = *(v29 - 44);
            v32 = *(v29 - 9);
            v33 = __FT_MulFix(v21 - v31, v30);
            v9 = v34;
            v3 = v35;
            v14 = v33 + v32;
          }
          goto Store_Point;
        }
        v13 = *(v11 - 10);
        v12 = *(v11 - 9);
      }
      v14 = v12 + v20 - v13;
Store_Point:
      if ( dim )
        v15 = 40;
      else
        v15 = 32;
      *(&points->flags + v15) = v14;
      points->flags |= v4;
      goto LABEL_13;
    }
  }
}
