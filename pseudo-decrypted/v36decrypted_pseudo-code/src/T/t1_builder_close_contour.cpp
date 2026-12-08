//
// Group: t1_builder_close_contour
// Total functions: 1
//

//----- (0000000000AD3DC8) ----------------------------------------------------
void __fastcall _t1_builder_close_contour(T1_Builder builder)
{
  FT_Outline *current; // x8
  __int64 n_contours; // x9
  int v3; // w11
  __int64 n_points; // x10
  FT_Vector *points; // x12
  FT_Vector *v6; // x13
  int v7; // w12

  current = builder->current;
  if ( current )
  {
    n_contours = current->n_contours;
    if ( n_contours >= 2 )
      v3 = current->contours[n_contours - 2] + 1;
    else
      v3 = 0;
    n_points = current->n_points;
    if ( n_points >= 2 )
    {
      points = current->points;
      v6 = &points[n_points];
      if ( points[v3].x == v6[-1].x && points[v3].y == v6[-1].y && current->tags[n_points - 1] == 1 )
      {
        LOWORD(n_points) = n_points - 1;
        current->n_points = n_points;
      }
    }
    if ( n_contours >= 1 )
    {
      v7 = n_points - 1;
      if ( v3 == v7 )
      {
        current->n_contours = n_contours - 1;
        current->n_points = n_points - 1;
      }
      else
      {
        current->contours[n_contours - 1] = v7;
      }
    }
  }
}
