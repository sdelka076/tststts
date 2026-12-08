//
// Group: FT_Outline_Translate
// Total functions: 2
//

//----- (0000000000181BE0) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Outline_Translate(const FT_Outline_0 *outline, FT_Pos xOffset, FT_Pos yOffset)
{
  _FT_Outline_Translate(outline, xOffset, yOffset);
}

//----- (0000000000A8404C) ----------------------------------------------------
void __fastcall _FT_Outline_Translate(const FT_Outline_0 *outline, FT_Pos xOffset, FT_Pos yOffset)
{
  int n_points; // w8
  __int64 v4; // x12
  FT_Vector *points; // x10
  __int64 v6; // x11
  __int64 v7; // x9
  int64x2_t v8; // q0
  int64x2_t v9; // q1
  FT_Vector *v10; // x12
  double *p_x; // x10
  __int64 v12; // x13
  FT_Pos v13; // x12
  float64x2x2_t v14; // 0:q2.16,16:q3.16
  float64x2x2_t v15; // 0:q4.16,16:q5.16
  float64x2x2_t v16; // 0:q6.16,16:q7.16
  float64x2x2_t v17; // 0:q16.16,16:q17.16

  if ( outline )
  {
    n_points = outline->n_points;
    v4 = (n_points - 1);
    if ( n_points >= 1 )
    {
      points = outline->points;
      v6 = v4 + 1;
      if ( (v4 + 1) < 4 )
      {
        LODWORD(v7) = 0;
        do
        {
LABEL_10:
          LODWORD(v7) = v7 + 1;
          v13 = points->y + yOffset;
          points->x += xOffset;
          points->y = v13;
          ++points;
        }
        while ( n_points > v7 );
        return;
      }
      LODWORD(v7) = 0;
      if ( WORD1(v4) )
        goto LABEL_10;
      v7 = v6 & 0x1FFFFFFFCLL;
      v8 = vdupq_n_s64(xOffset);
      v9 = vdupq_n_s64(yOffset);
      v10 = &points[v6 & 0x1FFFFFFFCLL];
      p_x = &points[2].x;
      v12 = v6 & 0x1FFFFFFFCLL;
      do
      {
        v14 = vld2q_f64(p_x);
        v15 = vld2q_f64(p_x - 4);
        v12 -= 4;
        v16.val[0] = vaddq_s64(v14.val[0], v8);
        v17.val[0] = vaddq_s64(v15.val[0], v8);
        v16.val[1] = vaddq_s64(v14.val[1], v9);
        v17.val[1] = vaddq_s64(v15.val[1], v9);
        vst2q_f64(p_x - 4, v17);
        vst2q_f64(p_x, v16);
        p_x += 8;
      }
      while ( v12 );
      points = v10;
      if ( v6 != v7 )
        goto LABEL_10;
    }
  }
}
// A84080: conditional instruction was optimized away because w8.2>=1
