//
// Group: af_glyph_hints_reload
// Total functions: 1
//

//----- (0000000000AE215C) ----------------------------------------------------
FT_Error __fastcall _af_glyph_hints_reload(AF_GlyphHints hints, FT_Outline *outline)
{
  AF_GlyphHints v2; // x20
  FT_Fixed x_scale; // x8
  FT_MemoryRec_ *memory; // x23
  unsigned int n_contours; // w8
  FT_Long max_contours; // x2
  AF_Point *contours; // x4
  unsigned int v8; // w24
  FT_Int n_points; // w8
  FT_Long max_points; // x2
  AF_PointRec *points; // x4
  unsigned int v12; // w24
  FT_Int v13; // w8
  __int64 num_points; // x19
  AF_Point v15; // x21
  AF_PointRec_ *v16; // x30
  short *v17; // x8
  signed __int64 v18; // x27
  __int64 v19; // x8
  char *tags; // x25
  FT_Long *p_x; // x28
  int v22; // w26
  AF_PointRec_ *v23; // x20
  short v24; // w22
  AF_Point v25; // x23
  AF_PointRec_ *v26; // x24
  FT_Long v27; // x0
  AF_PointRec_ *v28; // x19
  FT_Long v29; // x0
  FT_Long v30; // x0
  FT_Vector *v31; // x8
  __int64 fx; // x9
  __int64 fy; // x10
  __int16 v34; // w8
  __int64 v35; // x11
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 num_contours; // x14
  AF_Point *v39; // x9
  __int16 v40; // w12
  AF_Point *v41; // x10
  __int16 v42; // t1
  AF_Point *v43; // x8
  AF_Point *v44; // x14
  AF_Point v45; // x1
  AF_Point v46; // x16
  __int64 v47; // x17
  __int64 v48; // x2
  __int64 v49; // x3
  __int64 v50; // x4
  FT_Short v51; // w4
  __int64 v52; // x2
  __int64 v53; // x3
  FT_Short v54; // w5
  AF_Point v55; // x17
  AF_Point v56; // x0
  __int64 v57; // x4
  __int64 v58; // x5
  FT_Short v59; // w1
  __int64 v60; // x5
  bool v61; // cc
  char v62; // w3
  bool v63; // cc
  AF_Point next; // x6
  char v65; // w5
  AF_Point v66; // x10
  FT_UShort flags; // w11
  FT_Pos u; // x12
  FT_Pos v; // x13
  __int64 v70; // x11
  FT_UShort v71; // w8
  int out_dir; // w9
  int in_dir; // w10
  FT_Pos v74; // x22
  FT_Pos v75; // x23
  AF_PointRec_ *v76; // x24
  FT_Int is_flat; // w0
  AF_GlyphHintsRec_ *v79; // [xsp+0h] [xbp-A0h]
  FT_Int v80; // [xsp+8h] [xbp-98h]
  FT_Pos y_delta; // [xsp+18h] [xbp-88h]
  FT_Long y_scale; // [xsp+20h] [xbp-80h]
  FT_Pos x_delta; // [xsp+28h] [xbp-78h]
  FT_Long b_; // [xsp+30h] [xbp-70h]
  FT_Outline *v85; // [xsp+38h] [xbp-68h]
  FT_Error p_error; // [xsp+44h] [xbp-5Ch] BYREF
  __int64 v87; // [xsp+48h] [xbp-58h]

  v2 = hints;
  v87 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p_error = 0;
  memory = hints->memory;
  x_scale = hints->x_scale;
  hints->num_points = 0;
  hints->num_contours = 0;
  hints->axis[0].num_segments = 0;
  hints->axis[0].num_edges = 0;
  hints->axis[1].num_segments = 0;
  hints->axis[1].num_edges = 0;
  b_ = x_scale;
  v85 = outline;
  n_contours = outline->n_contours;
  x_delta = hints->x_delta;
  y_scale = hints->y_scale;
  y_delta = hints->y_delta;
  if ( n_contours > 8 )
  {
    max_contours = hints->max_contours;
    if ( max_contours < n_contours )
    {
      contours = hints->contours;
      if ( contours == &hints->embedded )
      {
        contours = 0;
        hints->contours = 0;
      }
      v8 = (n_contours + 3) & 0xFFFFFFFC;
      hints->contours = __ft_mem_realloc(memory, 8, max_contours, v8, contours, &p_error);
      outline = v85;
      if ( p_error )
        return p_error;
      v2->max_contours = v8;
    }
  }
  else if ( !hints->contours )
  {
    hints->contours = hints->embedded.contours;
    hints->max_contours = 8;
  }
  n_points = outline->n_points;
  if ( (n_points + 2) > 0x60 )
  {
    max_points = v2->max_points;
    if ( n_points + 2 > max_points )
    {
      points = v2->points;
      if ( points == v2->embedded.points )
      {
        points = 0;
        v2->points = 0;
      }
      v12 = (n_points + 11) & 0xFFFFFFF8;
      v2->points = __ft_mem_realloc(memory, 80, max_points, v12, points, &p_error);
      outline = v85;
      if ( p_error )
        return p_error;
      v2->max_points = v12;
      n_points = v85->n_points;
    }
  }
  else if ( !v2->points )
  {
    v2->points = v2->embedded.points;
    v2->max_points = 96;
  }
  v2->num_points = n_points;
  v13 = outline->n_contours;
  v2->axis[0].major_dir = AF_Direction_::AF_DIR_UP;
  v2->num_contours = v13;
  v2->axis[1].major_dir = AF_Direction_::AF_DIR_LEFT;
  if ( __FT_Outline_Get_Orientation(outline) == FT_Orientation_::FT_ORIENTATION_POSTSCRIPT )
  {
    v2->axis[0].major_dir = AF_Direction_::AF_DIR_DOWN;
    v2->axis[1].major_dir = AF_Direction_::AF_DIR_RIGHT;
  }
  v2->x_scale = b_;
  v2->x_delta = x_delta;
  v2->y_scale = y_scale;
  v2->y_delta = y_delta;
  *&v2->xmin_delta = 0u;
  num_points = v2->num_points;
  if ( num_points )
  {
    v15 = v2->points;
    v16 = &v15[num_points];
    v17 = v85->contours;
    v18 = ((5 * v2->metrics->scaler.face->units_per_EM) >> 9) & 0x1FFFFFFFFFFFFFLL;
    if ( num_points >= 1 )
    {
      v79 = v2;
      v80 = v2->num_points;
      v19 = *v17;
      p_x = &v85->points->x;
      tags = v85->tags;
      v22 = 0;
      v23 = &v15[v19];
      v24 = v19;
      v25 = v15;
      v26 = v23;
      do
      {
        *&v25->in_dir = 1028;
        v27 = *p_x;
        v28 = v16;
        v25->fx = *p_x;
        v25->fy = p_x[1];
        v29 = __FT_MulFix(v27, b_);
        v25->x = v29 + x_delta;
        v25->ox = v29 + x_delta;
        v30 = __FT_MulFix(p_x[1], y_scale);
        v25->y = v30 + y_delta;
        v25->oy = v30 + y_delta;
        v31 = &v85->points[v24];
        v23->fx = v31->x;
        v23->fy = v31->y;
        fx = v25->fx;
        fy = v25->fy;
        v34 = 2 * ((*tags & 3) == 2);
        if ( (*tags & 3) == 0 )
          v34 = 1;
        v25->flags = v34;
        v35 = v26->fy;
        v36 = fx - v26->fx;
        v37 = fy - v35;
        if ( v36 < 0 )
          v36 = -v36;
        if ( v37 < 0 )
          v37 = v35 - fy;
        if ( v37 + v36 < v18 )
          v26->flags |= 0x20u;
        v25->prev = v26;
        v26->next = v25;
        if ( v25 == v23 )
        {
          ++v22;
          v16 = v28;
          if ( v22 >= v85->n_contours )
          {
            v26 = v25;
            v23 = v25;
          }
          else
          {
            v26 = &v15[v85->contours[v22]];
            v24 = v85->contours[v22];
            v23 = v26;
          }
        }
        else
        {
          v26 = v25;
          v16 = v28;
        }
        ++v25;
        ++tags;
        p_x += 2;
      }
      while ( v25 < v16 );
      LODWORD(num_points) = v80;
      v2 = v79;
      v17 = v85->contours;
    }
    num_contours = v2->num_contours;
    if ( num_contours >= 1 )
    {
      v39 = v2->contours;
      v40 = 0;
      v41 = &v39[num_contours];
      do
      {
        *v39++ = &v15[v40];
        v42 = *v17++;
        v40 = v42 + 1;
      }
      while ( v39 < v41 );
      v43 = v2->contours;
      v44 = &v43[num_contours];
      do
      {
        v45 = *v43;
        while ( 1 )
        {
          v46 = v45;
          v45 = v45->prev;
          v47 = v46->fx;
          if ( v45 == *v43 )
            break;
          v48 = v46->fy;
          v49 = v47 - v45->fx;
          if ( v49 < 0 )
            v49 = v45->fx - v47;
          v50 = v48 - v45->fy;
          if ( v50 < 0 )
            v50 = v45->fy - v48;
          if ( v50 + v49 >= 2 * v18 - 1 )
          {
            v51 = v46->fy;
            goto LABEL_51;
          }
        }
        v51 = v46->fy;
LABEL_51:
        v52 = 0;
        v53 = 0;
        v54 = v46->fx;
        v55 = v46;
        v56 = v46;
        v46->u = 0;
        v46->v = 0;
        do
        {
          v55 = v55->next;
          v52 += v55->fx - v54;
          v53 += v55->fy - v51;
          if ( v52 >= 0 )
            v57 = v52;
          else
            v57 = -v52;
          if ( v53 >= 0 )
            v58 = v53;
          else
            v58 = -v53;
          v59 = v55->fx;
          v61 = v58 + v57 < v18;
          v51 = v55->fy;
          if ( v61 )
          {
            v55->flags |= 0x10u;
          }
          else
          {
            v60 = -v52;
            v56->u = 0xCCCCCCCCCCCCCCCDLL * ((v55 - v56) >> 4);
            v55->v = 0x3333333333333333LL * ((v55 - v56) >> 4);
            if ( v53 >= v52 )
            {
              v63 = v53 < v60;
              if ( v53 < v60 )
                v52 = v53;
              else
                v60 = v53;
              if ( v63 )
                v62 = -1;
              else
                v62 = 2;
            }
            else
            {
              v61 = v53 < v60;
              if ( v53 < v60 )
                v60 = -v53;
              else
                v60 = v52;
              if ( v61 )
              {
                v62 = -2;
              }
              else
              {
                v52 = v53;
                v62 = 1;
              }
            }
            next = v56->next;
            if ( v52 < 0 )
              v52 = -v52;
            if ( v60 <= 14 * v52 )
              v65 = 4;
            else
              v65 = v62;
            for ( v56->out_dir = v65; next != v55; next = next->next )
            {
              next->in_dir = v65;
              next->out_dir = v65;
            }
            v55->in_dir = v65;
            v52 = 0;
            v53 = 0;
            v55->u = 0xCCCCCCCCCCCCCCCDLL * ((v46 - v55) >> 4);
            v46->v = 0x3333333333333333LL * ((v46 - v55) >> 4);
            v56 = v55;
          }
          v54 = v59;
        }
        while ( v55 != v46 );
        ++v43;
      }
      while ( v43 < v44 );
    }
    if ( num_points >= 1 )
    {
      v66 = v15;
      flags = v15->flags;
      if ( (v15->flags & 0x10) == 0 )
        goto LABEL_86;
      while ( ++v66 < v16 )
      {
        flags = v66->flags;
        if ( (v66->flags & 0x10) == 0 )
        {
LABEL_86:
          if ( v66->in_dir == 4 && v66->out_dir == 4 )
          {
            u = v66->u;
            v = v66->v;
            if ( (((v66[u].fx - v66->fx) ^ (v66->fx - v66[v].fx)) & 0x80000000) == 0
              && (((v66->fy - v66[v].fy) ^ (v66[u].fy - v66->fy)) & 0x80000000) == 0 )
            {
              v66->flags = flags | 0x10;
              v70 = (80 * (u - v)) >> 4;
              v66[v].u = 0xCCCCCCCCCCCCCCCDLL * v70;
              v66[u].v = 0x3333333333333333LL * v70;
            }
          }
        }
      }
      v71 = v15->flags;
      if ( (v15->flags & 0x10) != 0 )
        goto LABEL_95;
LABEL_97:
      if ( (v71 & 3) != 0 )
      {
Is_Weak_Point:
        v15->flags = v71 | 0x10;
        goto LABEL_95;
      }
      out_dir = v15->out_dir;
      in_dir = v15->in_dir;
      if ( out_dir == in_dir )
      {
        if ( out_dir == 4 )
        {
          v74 = v15->u;
          v75 = v15->v;
          v76 = v16;
          is_flat = __ft_corner_is_flat(
                      v15->fx - v15[v75].fx,
                      v15->fy - v15[v75].fy,
                      v15[v74].fx - v15->fx,
                      v15[v74].fy - v15->fy);
          v16 = v76;
          if ( !is_flat )
            goto LABEL_95;
          v15[v75].u = 0xCCCCCCCCCCCCCCCDLL * ((80 * (v74 - v75)) >> 4);
          v15[v74].v = 0x3333333333333333LL * ((80 * (v74 - v75)) >> 4);
          v71 = v15->flags;
        }
        goto Is_Weak_Point;
      }
      if ( !(in_dir + out_dir) )
        goto Is_Weak_Point;
LABEL_95:
      while ( ++v15 < v16 )
      {
        v71 = v15->flags;
        if ( (v15->flags & 0x10) == 0 )
          goto LABEL_97;
      }
    }
  }
  return p_error;
}
// AE2520: conditional instruction was optimized away because w14.4>=1
// AE27A4: conditional instruction was optimized away because w19.4>=1
