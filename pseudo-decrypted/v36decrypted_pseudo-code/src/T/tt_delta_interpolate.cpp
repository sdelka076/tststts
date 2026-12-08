//
// Group: tt_delta_interpolate
// Total functions: 1
//

//----- (0000000000ABBF08) ----------------------------------------------------
void __fastcall _tt_delta_interpolate(int p1, int p2, int ref1, int ref2, FT_Vector *in_points, FT_Vector *out_points)
{
  FT_Pos x; // x8
  FT_Pos v7; // x9
  __int64 v8; // x24
  bool v11; // cc
  int v12; // w9
  int v13; // w10
  __int64 v14; // x8
  __int64 v15; // x11
  FT_Pos v16; // x27
  FT_Pos v17; // x28
  FT_Pos v18; // x23
  FT_Pos v19; // x8
  __int64 v20; // x22
  FT_Pos v21; // x25
  FT_Pos v22; // x26
  FT_Long v23; // x0
  FT_Vector *v24; // x8
  FT_Long v25; // x21
  __int64 v26; // x24
  FT_Vector *v27; // x20
  FT_Vector *v28; // x19
  FT_Long v29; // x8
  FT_Pos v30; // x8
  __int64 v31; // x8
  FT_Vector *v32; // x9
  FT_Vector *v33; // x10
  FT_Pos v34; // x11
  FT_Pos v35; // x11
  FT_Pos *p_y; // x8
  FT_Pos y; // x9
  FT_Pos v38; // x10
  FT_Pos *v39; // x11
  bool v40; // cc
  int v41; // w9
  int v42; // w10
  __int64 v43; // x10
  __int64 v44; // x9
  FT_Pos v45; // x25
  FT_Pos v46; // x26
  FT_Pos v47; // x27
  FT_Pos v48; // x8
  FT_Pos v49; // x28
  FT_Pos v50; // x23
  FT_Long v51; // x21
  __int64 v52; // x24
  FT_Pos *v53; // x19
  FT_Pos *v54; // x20
  FT_Pos v55; // x8
  FT_Pos v56; // x8
  __int64 v57; // x8
  FT_Pos *v58; // x9
  FT_Pos *v59; // x10
  FT_Pos v60; // x11
  FT_Pos v61; // x11
  __int64 v62; // [xsp+0h] [xbp-80h]
  __int64 v63; // [xsp+8h] [xbp-78h]
  __int64 v64; // [xsp+10h] [xbp-70h]
  __int64 v67; // [xsp+28h] [xbp-58h]

  if ( p1 <= p2 )
  {
    x = in_points[ref1].x;
    v7 = in_points[ref2].x;
    v8 = p1;
    v11 = x <= v7;
    if ( x <= v7 )
      v12 = ref2;
    else
      v12 = ref1;
    if ( v11 )
      v13 = ref1;
    else
      v13 = ref2;
    v14 = v13;
    v15 = v12;
    v16 = in_points[v14].x;
    v17 = in_points[v15].x;
    v18 = out_points[v14].x;
    v19 = out_points[v15].x;
    v20 = p2;
    v62 = v12;
    v63 = v13;
    v21 = v18 - v16;
    v22 = v19 - v17;
    v67 = p1;
    v64 = p1;
    if ( v17 == v16 || v19 == v18 )
    {
      v31 = p1 - 1LL;
      v32 = &in_points[v67];
      v33 = &out_points[v67];
      do
      {
        v35 = v32->x;
        if ( v32->x > v16 )
        {
          if ( v35 >= v17 )
            v34 = v35 + v22;
          else
            v34 = v18;
        }
        else
        {
          v34 = v35 + v21;
        }
        ++v31;
        v33->x = v34;
        ++v33;
        ++v32;
      }
      while ( v31 < p2 );
    }
    else
    {
      v23 = __FT_DivFix(v19 - v18, v17 - v16);
      v24 = out_points;
      v25 = v23;
      v26 = v8 - 1;
      v27 = &in_points[v67];
      v28 = &v24[v67];
      do
      {
        v30 = v27->x;
        if ( v27->x <= v16 )
        {
          v29 = v30 + v21;
        }
        else if ( v30 >= v17 )
        {
          v29 = v30 + v22;
        }
        else
        {
          v29 = __FT_MulFix(v27->x - v16, v25) + v18;
        }
        ++v26;
        v28->x = v29;
        ++v28;
        ++v27;
      }
      while ( v26 < v20 );
    }
    p_y = &in_points->y;
    y = in_points[v63].y;
    v38 = in_points[v62].y;
    v39 = &out_points->y;
    v40 = y <= v38;
    if ( y <= v38 )
      v41 = v62;
    else
      v41 = v63;
    if ( v40 )
      v42 = v63;
    else
      v42 = v62;
    v43 = 2LL * v42;
    v44 = 2LL * v41;
    v45 = p_y[v43];
    v46 = v39[v43];
    v47 = p_y[v44];
    v48 = v39[v44];
    v49 = v46 - v45;
    v50 = v48 - v47;
    if ( v47 == v45 || v48 == v46 )
    {
      v57 = v64 - 1;
      v58 = &out_points[v67].y;
      v59 = &in_points[v67].y;
      do
      {
        v61 = *v59;
        if ( *v59 > v45 )
        {
          if ( v61 >= v47 )
            v60 = v61 + v50;
          else
            v60 = v46;
        }
        else
        {
          v60 = v61 + v49;
        }
        ++v57;
        *v58 = v60;
        v58 += 2;
        v59 += 2;
      }
      while ( v57 < v20 );
    }
    else
    {
      v51 = __FT_DivFix(v48 - v46, v47 - v45);
      v52 = v64 - 1;
      v53 = &out_points[v67].y;
      v54 = &in_points[v67].y;
      do
      {
        v56 = *v54;
        if ( *v54 <= v45 )
        {
          v55 = v56 + v49;
        }
        else if ( v56 >= v47 )
        {
          v55 = v56 + v50;
        }
        else
        {
          v55 = __FT_MulFix(*v54 - v45, v51) + v46;
        }
        ++v52;
        *v53 = v55;
        v53 += 2;
        v54 += 2;
      }
      while ( v52 < v20 );
    }
  }
}
