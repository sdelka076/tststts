//
// Group: FT_Outline_Transform
// Total functions: 2
//

//----- (0000000000180980) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Outline_Transform(const FT_Outline_0 *outline, const FT_Matrix *matrix)
{
  _FT_Outline_Transform(outline, matrix);
}

//----- (0000000000A83FC4) ----------------------------------------------------
void __fastcall _FT_Outline_Transform(const FT_Outline_0 *outline, const FT_Matrix *matrix)
{
  __int64 n_points; // x9
  FT_Vector *points; // x8
  FT_Vector *v4; // x9
  FT_Pos y; // x11
  FT_Fixed v6; // x10

  if ( outline )
  {
    if ( matrix )
    {
      n_points = outline->n_points;
      if ( n_points >= 1 )
      {
        points = outline->points;
        v4 = &points[n_points];
        if ( points )
          goto LABEL_7;
        while ( ++points < v4 )
        {
          if ( points )
          {
LABEL_7:
            y = points->y;
            v6 = ((matrix->yy * y + ((matrix->yy * y) >> 63) + 0x8000) >> 16)
               + ((matrix->yx * points->x + ((matrix->yx * points->x) >> 63) + 0x8000) >> 16);
            points->x = ((matrix->xy * y + ((matrix->xy * y) >> 63) + 0x8000) >> 16)
                      + ((matrix->xx * points->x + ((matrix->xx * points->x) >> 63) + 0x8000) >> 16);
            points->y = v6;
          }
        }
      }
    }
  }
}
