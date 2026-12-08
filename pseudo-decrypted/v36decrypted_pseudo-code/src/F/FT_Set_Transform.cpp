//
// Group: FT_Set_Transform
// Total functions: 2
//

//----- (000000000017F460) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Set_Transform(FT_Face face, FT_Matrix *matrix, FT_Vector *delta)
{
  _FT_Set_Transform(face, matrix, delta);
}

//----- (0000000000A83EB8) ----------------------------------------------------
void __fastcall _FT_Set_Transform(FT_Face face, FT_Matrix *matrix, FT_Vector *delta)
{
  FT_Face_Internal internal; // x8
  __int128 v4; // q1
  int v5; // w9
  FT_Vector *p_transform_delta; // x10
  FT_Pos x; // x11

  if ( face )
  {
    internal = face->internal;
    internal->transform_flags = 0;
    if ( matrix )
    {
      v4 = *&matrix->yx;
      *&internal->transform_matrix.xx = *&matrix->xx;
      *&internal->transform_matrix.yx = v4;
    }
    else
    {
      internal->transform_matrix.xx = 0x10000;
      internal->transform_matrix.xy = 0;
      internal->transform_matrix.yx = 0;
      internal->transform_matrix.yy = 0x10000;
      matrix = &internal->transform_matrix;
    }
    if ( *&matrix->xy == 0 && matrix->xx == 0x10000 && matrix->yy == 0x10000 )
    {
      v5 = 2;
      p_transform_delta = &internal->transform_delta;
      if ( !delta )
      {
LABEL_9:
        x = 0;
        p_transform_delta->x = 0;
        p_transform_delta->y = 0;
        goto LABEL_12;
      }
    }
    else
    {
      internal->transform_flags = 1;
      v5 = 3;
      p_transform_delta = &internal->transform_delta;
      if ( !delta )
        goto LABEL_9;
    }
    *p_transform_delta = *delta;
    x = delta->x;
    p_transform_delta = delta;
LABEL_12:
    if ( p_transform_delta->y | x )
      internal->transform_flags = v5;
  }
}
