//
// Group: af_glyph_hints_align_weak_points
// Total functions: 1
//

//----- (0000000000AE45F0) ----------------------------------------------------
void __fastcall _af_glyph_hints_align_weak_points(AF_GlyphHints hints, AF_Dimension dim)
{
  __int64 num_points; // x2
  AF_Point *contours; // x19
  __int64 num_contours; // x8
  AF_Point points; // x26
  unsigned __int64 v6; // x0
  AF_Point v7; // x9
  unsigned __int64 v8; // x10
  _QWORD *p_flags; // x9
  __int64 v10; // x13
  FT_Pos *p_v; // x12
  FT_Pos v12; // x15
  FT_Pos v13; // x16
  FT_Pos v14; // x17
  __int64 v15; // x11
  int v16; // w28
  AF_Point v17; // x9
  unsigned __int64 v18; // x10
  _QWORD *v19; // x9
  __int64 v20; // x13
  FT_Pos *p_ox; // x12
  FT_Pos v22; // x15
  FT_Pos v23; // x16
  FT_Pos v24; // x17
  __int64 v25; // x11
  AF_Point *v26; // x27
  AF_Point v27; // x25
  AF_PointRec_ *prev; // x20
  AF_Point v29; // x22
  AF_PointRec_ *v30; // x21
  AF_PointRec_ *v31; // x23
  int v32; // w8
  AF_PointRec_ *v33; // x9
  int flags; // t1
  AF_PointRec_ *v35; // x24
  FT_Pos v36; // x8
  unsigned __int64 v37; // x9
  FT_Pos *v38; // x11
  __int64 v39; // x12
  FT_Pos v40; // x14
  AF_PointRec_ *i; // x9
  AF_Point v42; // x8
  unsigned __int64 v43; // x8
  FT_Pos *p_u; // x10
  __int64 v45; // x11
  FT_Pos v46; // x13
  AF_Point v47; // x8
  unsigned __int64 v48; // x8
  FT_Pos *v49; // x10
  __int64 v50; // x11
  FT_Pos v51; // x13
  int v53; // [xsp+8h] [xbp-68h]
  unsigned __int64 v54; // [xsp+10h] [xbp-60h]
  AF_Point v55; // [xsp+18h] [xbp-58h]

  num_points = hints->num_points;
  contours = hints->contours;
  num_contours = hints->num_contours;
  points = hints->points;
  v6 = &points[num_points];
  v54 = v6;
  v55 = points;
  v53 = num_points;
  if ( dim )
  {
    if ( num_points >= 1 )
    {
      v7 = points + 1;
      if ( v6 > &points[1] )
        v7 = &points[num_points];
      v8 = (v7 + ~points) / 0x50 + 1;
      p_flags = &points->flags;
      if ( v8 <= 1 )
        goto LABEL_73;
      v10 = v8 & 0x7FFFFFFFFFFFFFELL;
      p_flags = &points[v8 & 0x7FFFFFFFFFFFFFELL].flags;
      p_v = &points[1].v;
      do
      {
        v12 = *(p_v - 2);
        v13 = *(p_v - 15);
        v14 = *(p_v - 5);
        v10 -= 2;
        *(p_v - 11) = *(p_v - 12);
        *(p_v - 10) = v13;
        *(p_v - 1) = v12;
        *p_v = v14;
        p_v += 20;
      }
      while ( v10 );
      if ( v8 != (v8 & 0x7FFFFFFFFFFFFFELL) )
      {
LABEL_73:
        do
        {
          v15 = p_flags[2];
          p_flags[6] = p_flags[5];
          p_flags[7] = v15;
          p_flags += 10;
        }
        while ( p_flags < v6 );
      }
    }
    v16 = 8;
    if ( num_contours < 1 )
      goto LABEL_53;
  }
  else
  {
    if ( num_points >= 1 )
    {
      v17 = points + 1;
      if ( v6 > &points[1] )
        v17 = &points[num_points];
      v18 = (v17 + ~points) / 0x50 + 1;
      v19 = &points->flags;
      if ( v18 < 2 )
        goto LABEL_74;
      v20 = v18 & 0x7FFFFFFFFFFFFFELL;
      v19 = &points[v18 & 0x7FFFFFFFFFFFFFELL].flags;
      p_ox = &points[1].ox;
      do
      {
        v22 = p_ox[3];
        v23 = *(p_ox - 10);
        v24 = *p_ox;
        v20 -= 2;
        *(p_ox - 5) = *(p_ox - 7);
        *(p_ox - 4) = v23;
        p_ox[5] = v22;
        p_ox[6] = v24;
        p_ox += 20;
      }
      while ( v20 );
      if ( v18 != (v18 & 0x7FFFFFFFFFFFFFELL) )
      {
LABEL_74:
        do
        {
          v25 = v19[1];
          v19[6] = v19[4];
          v19[7] = v25;
          v19 += 10;
        }
        while ( v19 < v6 );
      }
    }
    v16 = 4;
    if ( num_contours < 1 )
      goto LABEL_53;
  }
  v26 = &contours[num_contours];
  do
  {
    v27 = *contours;
    prev = (*contours)->prev;
    if ( *contours <= prev )
    {
      v29 = *contours;
      v30 = *contours;
      while ( (v16 & v30->flags) == 0 )
      {
        if ( ++v30 > prev )
          goto NextContour;
      }
      v31 = v30;
      if ( v30 >= prev )
      {
LABEL_31:
        v32 = 0;
      }
      else
      {
LABEL_29:
        while ( (v16 & v31[1].flags) != 0 )
        {
          if ( ++v31 >= prev )
            goto LABEL_31;
        }
        v32 = 1;
      }
      v33 = v31 + 1;
      while ( v33 <= prev )
      {
        flags = v33->flags;
        ++v33;
        if ( (v16 & flags) != 0 )
        {
          v35 = v33 - 1;
          _af_iup_interp(v31 + 1, v33 - 2, v31, v33 - 1);
          v31 = v35;
          if ( v35 < prev )
            goto LABEL_29;
          goto LABEL_31;
        }
      }
      if ( v31 == v30 )
      {
        v36 = v30->u - v30->v;
        if ( v36 )
        {
          if ( v27 < v30 )
          {
            v37 = (v30 + ~v27) / 0x50 + 1;
            if ( v37 <= 1 )
              goto LABEL_75;
            v29 = &v27[v37 & 0x7FFFFFFFFFFFFFELL];
            v38 = &v27[1].v;
            v39 = v37 & 0x7FFFFFFFFFFFFFELL;
            do
            {
              v39 -= 2;
              v40 = *v38 + v36;
              *(v38 - 11) = *(v38 - 10) + v36;
              *(v38 - 1) = v40;
              v38 += 20;
            }
            while ( v39 );
            if ( v37 != (v37 & 0x7FFFFFFFFFFFFFELL) )
            {
LABEL_75:
              do
              {
                v29->u = v29->v + v36;
                ++v29;
              }
              while ( v29 < v30 );
            }
          }
          for ( i = v30 + 1; i <= prev; ++i )
            i->u = i->v + v36;
        }
      }
      else
      {
        if ( v32 )
          _af_iup_interp(v31 + 1, prev, v31, v30);
        if ( v30 > points )
          _af_iup_interp(v27, v30 - 1, v31, v30);
      }
    }
NextContour:
    ++contours;
  }
  while ( contours < v26 );
LABEL_53:
  if ( dim )
  {
    if ( v53 >= 1 )
    {
      v42 = points + 1;
      if ( v54 > &points[1] )
        v42 = v54;
      v43 = (v42 + ~points) / 0x50 + 1;
      if ( v43 <= 1 )
        goto LABEL_76;
      points += v43 & 0x7FFFFFFFFFFFFFELL;
      p_u = &v55[1].u;
      v45 = v43 & 0x7FFFFFFFFFFFFFELL;
      do
      {
        v46 = *p_u;
        v45 -= 2;
        *(p_u - 11) = *(p_u - 10);
        *(p_u - 1) = v46;
        p_u += 20;
      }
      while ( v45 );
      if ( v43 != (v43 & 0x7FFFFFFFFFFFFFELL) )
      {
LABEL_76:
        do
        {
          points->y = points->u;
          ++points;
        }
        while ( points < v54 );
      }
    }
  }
  else if ( v53 >= 1 )
  {
    v47 = points + 1;
    if ( v54 > &points[1] )
      v47 = v54;
    v48 = (v47 + ~points) / 0x50 + 1;
    if ( v48 < 2 )
      goto LABEL_77;
    points += v48 & 0x7FFFFFFFFFFFFFELL;
    v49 = &v55[1].u;
    v50 = v48 & 0x7FFFFFFFFFFFFFELL;
    do
    {
      v51 = *v49;
      v50 -= 2;
      *(v49 - 12) = *(v49 - 10);
      *(v49 - 2) = v51;
      v49 += 20;
    }
    while ( v50 );
    if ( v48 != (v48 & 0x7FFFFFFFFFFFFFELL) )
    {
LABEL_77:
      do
      {
        points->x = points->u;
        ++points;
      }
      while ( points < v54 );
    }
  }
}
