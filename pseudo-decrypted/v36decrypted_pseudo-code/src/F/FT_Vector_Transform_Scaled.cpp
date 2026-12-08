//
// Group: FT_Vector_Transform_Scaled
// Total functions: 2
//

//----- (0000000000181BB0) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Vector_Transform_Scaled(FT_Vector *vector, const FT_Matrix *matrix, FT_Long scaling)
{
  _FT_Vector_Transform_Scaled(vector, matrix, scaling);
}

//----- (0000000000A821BC) ----------------------------------------------------
void __fastcall _FT_Vector_Transform_Scaled(FT_Vector *vector, const FT_Matrix *matrix, FT_Long scaling)
{
  FT_Pos x; // x9
  FT_Fixed xx; // x10
  unsigned __int64 v5; // x8
  int v6; // w11
  int v7; // w13
  FT_Pos v8; // x14
  __int64 v9; // x15
  FT_Pos y; // x10
  FT_Fixed xy; // x17
  __int64 v12; // x13
  int v13; // w12
  int v14; // w15
  int v15; // w16
  FT_Fixed v16; // x15
  FT_Pos v17; // x17
  __int64 v18; // x17
  FT_Fixed yx; // x3
  __int64 v20; // x16
  FT_Fixed v21; // x14
  __int64 v22; // x14
  FT_Fixed yy; // x17
  __int64 v24; // x11
  FT_Pos v25; // x9
  FT_Fixed v26; // x13
  __int64 v27; // x8

  if ( vector && matrix )
  {
    x = vector->x;
    xx = matrix->xx;
    v5 = scaling << 16;
    if ( vector->x < 0 )
      v6 = -1;
    else
      v6 = 1;
    if ( xx >= 0 )
      v7 = v6;
    else
      v7 = -v6;
    if ( scaling < 0 )
    {
      v5 = -65536 * scaling;
      v7 = -v7;
    }
    if ( v5 )
    {
      if ( xx < 0 )
        xx = -xx;
      if ( x >= 0 )
        v8 = vector->x;
      else
        v8 = -x;
      v9 = (xx * v8 + (v5 >> 1)) / v5;
    }
    else
    {
      v9 = 0x7FFFFFFF;
    }
    y = vector->y;
    xy = matrix->xy;
    if ( v7 >= 0 )
      v12 = v9;
    else
      v12 = -v9;
    if ( y < 0 )
      v13 = -1;
    else
      v13 = 1;
    if ( xy >= 0 )
      v14 = v13;
    else
      v14 = -v13;
    if ( scaling >= 0 )
      v15 = v14;
    else
      v15 = -v14;
    if ( v5 )
    {
      if ( xy >= 0 )
        v16 = matrix->xy;
      else
        v16 = -xy;
      if ( y >= 0 )
        v17 = vector->y;
      else
        v17 = -y;
      v18 = (v16 * v17 + (v5 >> 1)) / v5;
    }
    else
    {
      v18 = 0x7FFFFFFF;
    }
    yx = matrix->yx;
    if ( v15 >= 0 )
      v20 = v18;
    else
      v20 = -v18;
    if ( yx < 0 )
      v6 = -v6;
    if ( scaling < 0 )
      v6 = -v6;
    if ( v5 )
    {
      if ( yx >= 0 )
        v21 = matrix->yx;
      else
        v21 = -yx;
      if ( x < 0 )
        x = -x;
      v22 = (v21 * x + (v5 >> 1)) / v5;
    }
    else
    {
      v22 = 0x7FFFFFFF;
    }
    yy = matrix->yy;
    if ( v6 >= 0 )
      v24 = v22;
    else
      v24 = -v22;
    v25 = v20 + v12;
    if ( yy < 0 )
      v13 = -v13;
    if ( scaling < 0 )
      v13 = -v13;
    if ( v5 )
    {
      if ( yy >= 0 )
        v26 = matrix->yy;
      else
        v26 = -yy;
      if ( y < 0 )
        y = -y;
      v27 = (v26 * y + (v5 >> 1)) / v5;
    }
    else
    {
      v27 = 0x7FFFFFFF;
    }
    if ( v13 < 0 )
      v27 = -v27;
    vector->x = v25;
    vector->y = v27 + v24;
  }
}
