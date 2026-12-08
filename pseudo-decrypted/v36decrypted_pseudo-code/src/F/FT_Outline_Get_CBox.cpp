//
// Group: FT_Outline_Get_CBox
// Total functions: 2
//

//----- (0000000000181CE0) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Outline_Get_CBox(const FT_Outline_0 *outline, FT_BBox *acbox)
{
  _FT_Outline_Get_CBox(outline, acbox);
}

//----- (0000000000A886F8) ----------------------------------------------------
void __fastcall _FT_Outline_Get_CBox(const FT_Outline_0 *outline, FT_BBox *acbox)
{
  __int64 n_points; // x10
  FT_Vector *points; // x13
  FT_Pos y; // x8
  FT_Pos x; // x9
  unsigned __int64 v6; // x10
  FT_Vector *v7; // x11
  unsigned __int64 v8; // x14
  FT_Vector *v9; // x11
  FT_Pos v10; // x15
  FT_Vector *v11; // x12
  FT_Pos v12; // x13
  __int64 v13; // x12
  FT_Pos *p_y; // x13
  __int64 v15; // x15
  FT_Pos v16; // x17
  FT_Pos v17; // x0
  FT_Pos v18; // x2
  FT_Pos v19; // x3
  FT_Pos v20; // x4
  FT_Pos v21; // x5
  FT_Pos v22; // x6
  FT_Pos v23; // x19
  FT_Pos v24; // x7
  FT_Pos v25; // x6
  FT_Pos v26; // t1
  FT_Vector *v27; // x14
  FT_Pos v28; // x16
  FT_Pos v29; // t1
  FT_Pos v30; // x12

  if ( outline && acbox )
  {
    n_points = outline->n_points;
    if ( outline->n_points )
    {
      points = outline->points;
      x = points->x;
      y = points->y;
      if ( n_points < 2 )
      {
        v12 = points->y;
        v10 = x;
      }
      else
      {
        v6 = &points[n_points];
        v7 = points + 2;
        if ( v6 > &points[2] )
          v7 = v6;
        v8 = ((&v7[-1] + ~points) >> 4) + 1;
        v9 = points + 1;
        if ( v8 >= 2 )
        {
          v13 = v8 & 0x1FFFFFFFFFFFFFFELL;
          v9 = (v9 + v13 * 16);
          v11 = &points[v13];
          p_y = &points[2].y;
          v15 = v8 & 0x1FFFFFFFFFFFFFFELL;
          v16 = x;
          v17 = y;
          v18 = x;
          v19 = x;
          v20 = y;
          v21 = y;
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
          if ( v8 == (v8 & 0x1FFFFFFFFFFFFFFELL) )
            goto LABEL_49;
        }
        else
        {
          v10 = points->x;
          v11 = outline->points;
          v12 = points->y;
        }
        do
        {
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
        while ( v9 < v6 );
      }
    }
    else
    {
      v12 = 0;
      v10 = 0;
      y = 0;
      x = 0;
    }
LABEL_49:
    acbox->xMin = x;
    acbox->yMin = y;
    acbox->xMax = v10;
    acbox->yMax = v12;
  }
}
