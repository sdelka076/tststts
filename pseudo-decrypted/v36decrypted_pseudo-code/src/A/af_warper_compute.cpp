//
// Group: af_warper_compute
// Total functions: 1
//

//----- (0000000000AE3DD0) ----------------------------------------------------
void __fastcall _af_warper_compute(
        AF_Warper warper,
        AF_GlyphHints hints,
        FT_Fixed *dim,
        FT_Fixed *a_scale,
        FT_Pos *a_delta)
{
  FT_Fixed x_delta; // x20
  FT_Fixed x_scale; // x23
  AF_Point points; // x10
  __int64 num_points; // x9
  __int64 num_segments; // x8
  int fx; // w8
  __int64 v11; // x12
  __int64 v13; // x11
  int v14; // w19
  FT_Short *v15; // x15
  unsigned __int64 v16; // x16
  int v17; // w14
  int v18; // w17
  int v19; // w0
  int v20; // w6
  int v21; // w4
  FT_Short *p_fx; // x10
  __int64 v23; // x9
  int v24; // w11
  int v25; // t1
  int v26; // w21
  FT_Long v27; // x25
  FT_Long v28; // x0
  FT_Pos x1; // x10
  FT_Pos x2; // x8
  FT_Pos v31; // x11
  FT_Pos v32; // x13
  FT_Pos v33; // x14
  FT_Pos v34; // x12
  FT_Pos w0; // x9
  FT_Pos v36; // x11
  FT_Pos v37; // x12
  __int64 v38; // x13
  FT_Pos v39; // x13
  FT_Pos v40; // x13
  FT_Pos v41; // x13
  FT_Long v42; // x20
  __int64 v43; // x13
  FT_Pos v44; // x11
  FT_Pos x1min; // x21
  __int64 v46; // x10
  FT_Pos v47; // x19
  FT_Pos v48; // x11
  int v49; // w12
  bool v50; // vf
  int v51; // w24
  FT_Long v52; // x27
  FT_Long v53; // x0
  FT_Pos v54; // x9
  FT_Pos x2min; // x10
  FT_Pos x2max; // x12
  FT_Pos v57; // x8
  FT_Pos t1; // x14
  bool v59; // cc
  int v60; // w10
  int v61; // w13
  int v62; // w8
  FT_Pos x1max; // x9
  int v64; // w9
  FT_Pos v65; // x12
  signed __int64 v66; // x24
  int v67; // w10
  signed __int64 v68; // x21
  int v69; // w9
  signed __int64 v70; // x10
  FT_Pos v71; // x25
  unsigned __int64 v72; // x20
  __int64 v73; // x19
  __int16 *v74; // x8
  unsigned int v75; // w23
  FT_Long v76; // x0
  FT_Long v77; // x9
  signed __int64 v78; // x10
  FT_Pos v79; // x8
  __int64 v80; // x11
  AF_WarpScore v81; // w9
  int v82; // w12
  unsigned __int64 v83; // x10
  int32x4_t *v84; // x11
  int32x4_t v85; // q0
  int32x4_t *v86; // x12
  int32x4_t v87; // q2
  AF_WarpScore best_score; // w9
  __int64 v89; // x10
  FT_Pos v90; // x8
  __int64 v91; // x10
  AF_WarpScore v92; // w11
  FT_Fixed best_scale; // x19
  FT_Pos best_delta; // x20
  FT_Long v95; // [xsp+0h] [xbp-210h]
  FT_Long v99; // [xsp+30h] [xbp-1E0h]
  FT_Long v100; // [xsp+38h] [xbp-1D8h]
  FT_Fixed v101; // [xsp+40h] [xbp-1D0h]
  FT_Pos v102; // [xsp+48h] [xbp-1C8h]
  FT_Pos v103; // [xsp+50h] [xbp-1C0h]
  int v104; // [xsp+58h] [xbp-1B8h]
  int v105; // [xsp+60h] [xbp-1B0h]
  int32x4_t *v106; // [xsp+68h] [xbp-1A8h]
  unsigned __int64 v107; // [xsp+70h] [xbp-1A0h]
  __int64 v108; // [xsp+78h] [xbp-198h]
  unsigned __int64 v109; // [xsp+80h] [xbp-190h]
  unsigned __int64 v110; // [xsp+88h] [xbp-188h]
  AF_Segment segments; // [xsp+90h] [xbp-180h]
  __int64 v112; // [xsp+98h] [xbp-178h]
  __int128 v113; // [xsp+A0h] [xbp-170h]
  _OWORD v114[15]; // [xsp+B0h] [xbp-160h] BYREF
  int v115; // [xsp+1A0h] [xbp-70h]
  __int64 v116; // [xsp+1B0h] [xbp-60h]

  v116 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  x_scale = hints->x_scale;
  x_delta = hints->x_delta;
  *&warper->best_score = 0x80000000LL;
  warper->best_scale = x_scale;
  warper->best_delta = x_delta;
  points = hints->points;
  num_points = hints->num_points;
  segments = hints->axis[0].segments;
  num_segments = hints->axis[0].num_segments;
  *dim = x_scale;
  *a_scale = x_delta;
  v112 = num_segments;
  if ( num_segments < 1 || num_points < 2 )
    return;
  fx = points->fx;
  v11 = num_points - 1;
  if ( (num_points - 1) < 2 )
  {
    v13 = 1;
    v14 = points->fx;
LABEL_21:
    p_fx = &points[v13].fx;
    v23 = num_points - v13;
    do
    {
      v25 = *p_fx;
      p_fx += 40;
      v24 = v25;
      if ( fx > v25 )
        fx = v24;
      if ( v14 < v24 )
        v14 = v24;
      --v23;
    }
    while ( v23 );
    goto LABEL_27;
  }
  v13 = v11 | 1;
  v15 = &points[1].fx;
  v16 = v11 & 0xFFFFFFFFFFFFFFFELL;
  v17 = points->fx;
  v18 = v17;
  v19 = v17;
  do
  {
    v20 = *v15;
    v21 = v15[40];
    v15 += 80;
    if ( fx > v20 )
      fx = v20;
    if ( v17 > v21 )
      v17 = v21;
    if ( v18 < v20 )
      v18 = v20;
    if ( v19 < v21 )
      v19 = v21;
    v16 -= 2LL;
  }
  while ( v16 );
  if ( v18 <= v19 )
    v14 = v19;
  else
    v14 = v18;
  if ( fx >= v17 )
    fx = v17;
  if ( v11 != (v11 & 0xFFFFFFFFFFFFFFFELL) )
    goto LABEL_21;
LABEL_27:
  v26 = v14 - fx;
  if ( v14 > fx )
  {
    v27 = fx;
    warper->x1 = __FT_MulFix(fx, x_scale) + x_delta;
    v95 = v14;
    v28 = __FT_MulFix(v14, x_scale);
    x1 = warper->x1;
    x2 = v28 + x_delta;
    v31 = (v28 + x_delta) & 0xFFFFFFFFFFFFFFE0LL;
    v32 = warper->x1 & 0xFFFFFFFFFFFFFFC0LL;
    warper->x2 = v28 + x_delta;
    warper->t1 = v32;
    v33 = (x1 & 0xFFFFFFFFFFFFFFE0LL) + 32;
    v34 = v31 + 32;
    warper->t2 = (v28 + x_delta + 63) & 0xFFFFFFFFFFFFFFC0LL;
    warper->x1min = x1 & 0xFFFFFFFFFFFFFFE0LL;
    warper->x1max = v33;
    warper->x2min = v31;
    warper->x2max = v31 + 32;
    if ( v33 > v28 + x_delta )
    {
      v33 = v28 + x_delta;
      warper->x1max = x2;
    }
    if ( v31 < x1 )
    {
      v31 = x1;
      warper->x2min = x1;
    }
    w0 = x2 - x1;
    warper->w0 = x2 - x1;
    if ( x2 - x1 >= 65 )
    {
      v36 = v31 - v33;
    }
    else
    {
      v36 = x2 - x1;
      warper->x1max = x1;
      warper->x2min = x2;
    }
    v37 = v34 - (x1 & 0xFFFFFFFFFFFFFFE0LL);
    v38 = 8;
    if ( w0 < 97 )
      v38 = 4;
    if ( w0 >= 129 )
      v38 = 16;
    warper->wmin = v36;
    warper->wmax = v37;
    if ( v36 < w0 - v38 )
    {
      v36 = w0 - v38;
      warper->wmin = w0 - v38;
    }
    v39 = v38 + w0;
    if ( v37 > v39 )
    {
      v37 = v39;
      warper->wmax = v39;
    }
    v40 = 3 * w0 / 4;
    if ( v36 < v40 )
    {
      LODWORD(v36) = 3 * w0 / 4;
      warper->wmin = v40;
    }
    v41 = 5 * w0 / 4;
    if ( v37 > v41 )
    {
      v37 = 5 * w0 / 4;
      warper->wmax = v41;
    }
    if ( v37 >= v36 )
    {
      v42 = v26;
      v43 = v36;
      v99 = v26;
      v100 = v27;
      v101 = x_scale;
      while ( 1 )
      {
        v44 = w0 - v43 + x1;
        if ( w0 <= v43 )
        {
          x1min = warper->x1min;
          if ( x1min <= v44 )
          {
LABEL_51:
            if ( x1 <= v44 )
              LODWORD(v46) = w0 - v43;
            else
              LODWORD(v46) = v43 - w0;
            v47 = x2;
            x1min = v44;
            goto LABEL_60;
          }
        }
        else
        {
          x1min = warper->x1max;
          if ( x1min >= v44 )
            goto LABEL_51;
        }
        v48 = x1min - v44;
        v49 = x1 - x1min;
        v50 = __OFSUB__(x1min, x1);
        v46 = x1min - x1;
        v47 = v48 + x2;
        if ( v46 < 0 != v50 )
          LODWORD(v46) = v49;
        if ( x2 > v47 )
        {
          v51 = v46 - v48;
          goto LABEL_61;
        }
LABEL_60:
        v51 = v47 - x2 + v46;
LABEL_61:
        v108 = v43;
        v52 = __FT_DivFix(v43 - w0, v42) + x_scale;
        v53 = __FT_MulFix(v27, v52);
        v115 = 0;
        v113 = 0u;
        memset(v114, 0, sizeof(v114));
        v54 = warper->x1min;
        x2min = warper->x2min;
        x2max = warper->x2max;
        v57 = v47 - x1min;
        t1 = warper->t1;
        v59 = v54 + v47 - x1min < x2min;
        v60 = x2min - (v47 - x1min);
        if ( v59 )
          LODWORD(v54) = v60;
        v61 = x2max - v57;
        v59 = warper->x1max + v57 <= x2max;
        v62 = v54 - t1;
        if ( v59 )
          x1max = warper->x1max;
        else
          LODWORD(x1max) = v61;
        if ( (v62 & 0x80000000) == 0 )
        {
          v64 = x1max - t1;
          if ( v62 <= v64 && v64 <= 64 )
          {
            v104 = v51;
            v65 = x1min - v53;
            v66 = v62;
            v67 = x1min;
            v68 = v64;
            v105 = v67;
            if ( v112 > 0 )
            {
              v69 = v62 - (v67 - t1);
              if ( v68 <= v62 )
                v70 = v62;
              else
                v70 = v68;
              v71 = v65 + v69;
              v72 = v70 - v62 + 1;
              v110 = v70 - v62;
              v109 = v72 & 0xFFFFFFFFFFFFFFF8LL;
              v107 = v62 + (v72 & 0xFFFFFFFFFFFFFFF8LL);
              v73 = 0;
              v102 = v65;
              v103 = warper->t1;
              v106 = (v114 + 4 * v62);
              while ( 1 )
              {
                v74 = &segments[v73];
                v75 = v74[4] - v74[3];
                v76 = __FT_MulFix(v74[1], v52);
                v77 = v71 + v76;
                if ( v72 < 8 || (~v77 & 0x3Fu) < (v110 & 0x3F) || v110 > 0x3F )
                {
                  v78 = v66;
                  v79 = v71 + v76;
                }
                else
                {
                  v83 = v72 & 0xFFFFFFFFFFFFFFF8LL;
                  v84 = v106;
                  v85 = vdupq_n_s32(v75);
                  v79 = v77 + v109;
                  do
                  {
                    v86 = &af_warper_weights[v77 & 0x3F];
                    v77 += 8LL;
                    v83 -= 8LL;
                    v87 = vmlaq_s32(*v84, v86[1], v85);
                    v84[-1] = vmlaq_s32(v84[-1], *v86, v85);
                    *v84 = v87;
                    v84 += 2;
                  }
                  while ( v83 );
                  v78 = v107;
                  if ( v72 == v109 )
                    goto LABEL_74;
                }
                do
                {
                  v80 = 4 * v78;
                  v81 = af_warper_weights[v79 & 0x3F];
                  v82 = *(&v114[-1] + v78);
                  v59 = v78++ < v68;
                  ++v79;
                  *(&v114[-1] + v80) = v82 + v81 * v75;
                }
                while ( v59 );
LABEL_74:
                if ( ++v73 == v112 )
                {
                  v27 = v100;
                  x_scale = v101;
                  v42 = v99;
                  v65 = v102;
                  LODWORD(t1) = v103;
                  break;
                }
              }
            }
            best_score = warper->best_score;
            v89 = v105 - t1;
            v90 = v65 - v89;
            v91 = v66 + 10 * v104 - v89;
            do
            {
              v92 = *(&v114[-1] + v66);
              if ( v92 > best_score || v92 == best_score && v91 < warper->best_distort )
              {
                warper->best_scale = v52;
                warper->best_delta = v90 + v66;
                best_score = v92;
                warper->best_score = v92;
                warper->best_distort = v91;
              }
              v59 = v66++ < v68;
              ++v91;
            }
            while ( v59 );
          }
        }
        v43 = v108 + 1;
        if ( warper->wmax < v108 + 1 )
          break;
        x1 = warper->x1;
        x2 = warper->x2;
        w0 = warper->w0;
      }
    }
    best_scale = warper->best_scale;
    best_delta = warper->best_delta;
    hints->xmin_delta = __FT_MulFix(v27, best_scale - x_scale) + best_delta;
    hints->xmax_delta = __FT_MulFix(v95, best_scale - x_scale) + best_delta;
    *dim = best_scale;
    *a_scale = best_delta;
  }
}
