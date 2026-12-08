//
// Group: FT_Outline_Get_Orientation
// Total functions: 2
//

//----- (0000000000181620) ----------------------------------------------------
// attributes: thunk
FT_Orientation __fastcall __FT_Outline_Get_Orientation(FT_Outline_0 *outline)
{
  return _FT_Outline_Get_Orientation(outline);
}

//----- (0000000000A88EDC) ----------------------------------------------------
FT_Orientation __fastcall _FT_Outline_Get_Orientation(FT_Outline_0 *outline)
{
  __int64 n_points; // x8
  FT_Orientation v2; // w8
  FT_Vector *points; // x9
  unsigned __int64 v4; // x8
  FT_Vector *v5; // x12
  __int64 x; // x10
  FT_Pos y; // x11
  unsigned __int64 v8; // x16
  FT_Vector *v9; // x12
  __int64 v10; // x15
  FT_Vector *v11; // x13
  FT_Pos v12; // x14
  __int64 v13; // x13
  FT_Pos *p_y; // x14
  __int64 v15; // x15
  FT_Pos v16; // x1
  FT_Pos v17; // x2
  FT_Pos v18; // x3
  FT_Pos v19; // x4
  FT_Pos v20; // x5
  FT_Pos v21; // x6
  __int64 v22; // x7
  FT_Pos v23; // x20
  FT_Pos v24; // x19
  FT_Pos v25; // x7
  FT_Pos v26; // t1
  FT_Vector *v27; // x16
  __int64 v28; // x17
  __int64 v29; // t1
  FT_Pos v30; // x13
  __int64 n_contours; // x8
  __int64 v32; // x12
  __int64 v33; // x13
  unsigned int v34; // w13
  unsigned int v35; // w14
  short *contours; // x11
  unsigned __int64 v37; // x14
  __int64 v38; // x10
  __int64 v39; // x17
  int v40; // w1
  int64x2_t v41; // q0
  int64x2_t v42; // q1
  __int64 v43; // x16
  FT_Vector *v44; // x0
  __int64 v45; // x5
  __int64 v46; // x1
  __int64 v47; // x0
  __int64 v48; // x2
  unsigned __int64 v49; // x1
  unsigned __int64 v50; // x4
  unsigned __int64 v51; // x3
  __int64 v52; // x0
  int64x2_t v53; // q2
  int8x16_t v54; // q4
  int8x16_t v55; // q5
  int64x2_t v56; // q3
  const double *p_x; // x17
  unsigned __int64 v58; // x3
  int8x16_t v59; // q18
  int64x2_t v60; // q19
  __int64 v61; // x1
  __int64 *v62; // x0
  __int64 v63; // x2
  __int64 v64; // x5
  __int64 v65; // x2
  __int64 v66; // x5
  float64x2x2_t v68; // 0:q6.16,16:q7.16
  float64x2x2_t v69; // 0:q16.16,16:q17.16

  if ( !outline )
    return FT_Orientation_::FT_ORIENTATION_TRUETYPE;
  n_points = outline->n_points;
  if ( n_points < 1 )
    return FT_Orientation_::FT_ORIENTATION_TRUETYPE;
  if ( n_points == 1 )
    return FT_Orientation_::FT_ORIENTATION_NONE;
  points = outline->points;
  v4 = &points[n_points];
  v5 = points + 2;
  if ( v4 > &points[2] )
    v5 = v4;
  x = points->x;
  y = points->y;
  v8 = ((&v5[-1] + ~points) >> 4) + 1;
  v9 = points + 1;
  if ( v8 < 2 )
  {
    v10 = points->x;
    v11 = outline->points;
    v12 = points->y;
    do
    {
LABEL_38:
      v27 = v9;
      v29 = v9->x;
      ++v9;
      v28 = v29;
      v30 = v11[1].y;
      if ( v29 < x )
        x = v28;
      if ( v28 > v10 )
        v10 = v28;
      if ( v30 < y )
        y = v30;
      if ( v30 > v12 )
        v12 = v30;
      v11 = v27;
    }
    while ( v9 < v4 );
    goto LABEL_47;
  }
  v13 = v8 & 0x1FFFFFFFFFFFFFFELL;
  v9 = (v9 + v13 * 16);
  v11 = &points[v13];
  p_y = &points[2].y;
  v15 = v8 & 0x1FFFFFFFFFFFFFFELL;
  v16 = points->x;
  v17 = points->y;
  v18 = points->x;
  v19 = points->x;
  v20 = v17;
  v21 = v17;
  do
  {
    v22 = *(p_y - 3);
    v23 = *(p_y - 2);
    v24 = *(p_y - 1);
    if ( v22 < x )
      x = *(p_y - 3);
    if ( v24 < v16 )
      v16 = *(p_y - 1);
    if ( v22 > v18 )
      v18 = *(p_y - 3);
    v26 = *p_y;
    p_y += 4;
    v25 = v26;
    if ( v24 > v19 )
      v19 = v24;
    if ( v23 < y )
      y = v23;
    if ( v25 < v17 )
      v17 = v25;
    if ( v23 > v20 )
      v20 = v23;
    if ( v25 > v21 )
      v21 = v25;
    v15 -= 2;
  }
  while ( v15 );
  if ( v20 <= v21 )
    v12 = v21;
  else
    v12 = v20;
  if ( v18 <= v19 )
    v10 = v19;
  else
    v10 = v18;
  if ( y >= v17 )
    y = v17;
  if ( x >= v16 )
    x = v16;
  if ( v8 != (v8 & 0x1FFFFFFFFFFFFFFELL) )
    goto LABEL_38;
LABEL_47:
  v2 = FT_Orientation_::FT_ORIENTATION_NONE;
  if ( x != v10 && v12 != y )
  {
    n_contours = outline->n_contours;
    if ( v10 >= 0 )
      LODWORD(v32) = v10;
    else
      v32 = -v10;
    if ( x >= 0 )
      LODWORD(v33) = x;
    else
      v33 = -x;
    if ( n_contours < 1 )
      return FT_Orientation_::FT_ORIENTATION_NONE;
    v34 = __clz(v32 | v33);
    v35 = __clz(v12 - y);
    contours = outline->contours;
    v37 = (17 - v35) & ~((17 - v35) >> 31);
    v38 = 0;
    v39 = 0;
    v40 = 0;
    v41 = vnegq_s64(vdupq_n_s64((17 - v34) & ~((17 - v34) >> 31)));
    v42 = vnegq_s64(vdupq_n_s64(v37));
    while ( 1 )
    {
      v43 = contours[v38];
      if ( v40 <= v43 )
      {
        v44 = &points[v43];
        v45 = v40;
        v46 = contours[v38];
        v48 = v44->x;
        v47 = v44->y;
        if ( v45 > v46 )
          v46 = v45;
        v49 = v46 - v45 + 1;
        v50 = v47 >> v37;
        v51 = v48 >> ((17 - v34) & ~((17 - v34) >> 31));
        if ( v49 >= 4 )
        {
          v53 = 0u;
          v54 = vdupq_n_s64(v51);
          v55 = vdupq_n_s64(v50);
          v52 = (v49 & 0xFFFFFFFFFFFFFFFCLL) + v45;
          v56 = v39;
          p_x = &points[v45 + 2].x;
          v58 = v49 & 0xFFFFFFFFFFFFFFFCLL;
          do
          {
            v68 = vld2q_f64(p_x - 4);
            v69 = vld2q_f64(p_x);
            v58 -= 4LL;
            p_x += 8;
            v59 = vshlq_s64(v68.val[0], v41);
            v68.val[0] = vshlq_s64(v68.val[1], v42);
            v68.val[1] = vextq_s8(v54, v59, 8u);
            v54 = vshlq_s64(v69.val[0], v41);
            v60 = vextq_s8(v55, v68.val[0], 8u);
            v55 = vshlq_s64(v69.val[1], v42);
            v69.val[1] = vextq_s8(v68.val[0], v55, 8u);
            v68.val[0] = vsubq_s64(v68.val[0], v60);
            v68.val[1] = vaddq_s64(v59, v68.val[1]);
            v69.val[1] = vsubq_s64(v55, v69.val[1]);
            v69.val[0] = vaddq_s64(v54, vextq_s8(v59, v54, 8u));
            v68.val[0].n128_u64[0] *= v68.val[1].n128_u64[0];
            v68.val[0].n128_u64[1] *= v68.val[1].n128_u64[1];
            v68.val[1].n128_u64[0] = v69.val[1].n128_u64[0] * v69.val[0].n128_u64[0];
            v68.val[1].n128_u64[1] = v69.val[1].n128_u64[1] * v69.val[0].n128_u64[1];
            v56 = vaddq_s64(v68.val[0], v56);
            v53 = vaddq_s64(v68.val[1], v53);
          }
          while ( v58 );
          v39 = vaddvq_s64(vaddq_s64(v53, v56));
          if ( v49 == (v49 & 0xFFFFFFFFFFFFFFFCLL) )
            goto LABEL_57;
          v51 = v54.n128_u64[1];
          v50 = v55.n128_u64[1];
        }
        else
        {
          v52 = v45;
        }
        v61 = v52 - 1;
        v62 = &points[v52].y;
        do
        {
          v63 = *(v62 - 1);
          v64 = *v62;
          ++v61;
          v62 += 2;
          v65 = v63 >> ((17 - v34) & ~((17 - v34) >> 31));
          v66 = v64 >> v37;
          v39 += (v66 - v50) * (v65 + v51);
          v51 = v65;
          v50 = v66;
        }
        while ( v61 < v43 );
      }
LABEL_57:
      ++v38;
      v40 = v43 + 1;
      if ( v38 >= n_contours )
      {
        if ( v39 > 0 )
          return FT_Orientation_::FT_ORIENTATION_POSTSCRIPT;
        if ( v39 )
          return FT_Orientation_::FT_ORIENTATION_TRUETYPE;
        return FT_Orientation_::FT_ORIENTATION_NONE;
      }
    }
  }
  return v2;
}
