//
// Group: FT_Outline_Check
// Total functions: 1
//

//----- (0000000000A83F58) ----------------------------------------------------
FT_Error __fastcall _FT_Outline_Check(FT_Outline_0 *outline)
{
  int n_points; // w8
  int n_contours; // w11
  short *contours; // x10
  __int64 v4; // x11
  int v5; // w13
  int v6; // w12

  if ( outline )
  {
    n_points = outline->n_points;
    n_contours = outline->n_contours;
    if ( !(n_contours | n_points) )
      return 0;
    if ( n_points >= 1 && n_contours >= 1 )
    {
      contours = outline->contours;
      v4 = outline->n_contours;
      v5 = -1;
      while ( 1 )
      {
        v6 = *contours;
        if ( v6 >= n_points || v5 >= v6 )
          break;
        --v4;
        ++contours;
        v5 = v6;
        if ( !v4 )
        {
          if ( n_points - 1 != v6 )
            return 6;
          return 0;
        }
      }
    }
  }
  return 6;
}
