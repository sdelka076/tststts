//
// Group: FT_Matrix_Invert
// Total functions: 2
//

//----- (000000000017E090) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Matrix_Invert(FT_Matrix *matrix)
{
  return _FT_Matrix_Invert(matrix);
}

//----- (0000000000A81DF0) ----------------------------------------------------
FT_Error __fastcall _FT_Matrix_Invert(FT_Matrix *matrix)
{
  FT_Fixed yy; // x12
  FT_Fixed yx; // x13
  FT_Fixed xx; // x8
  FT_Fixed xy; // x16
  FT_Fixed v5; // x9
  int v6; // w10
  int v7; // w15
  unsigned __int64 v8; // x10
  unsigned __int64 v9; // x11
  __int64 v10; // x16
  __int64 v12; // x15
  int v13; // w14
  FT_Fixed v14; // x15
  __int64 v15; // x15
  __int64 v16; // x14
  FT_Fixed v17; // x14
  int v18; // w15
  int v19; // w14
  FT_Fixed v20; // x12
  int v21; // w12
  int v22; // w9
  __int64 v23; // x10
  FT_Fixed v24; // x9

  if ( !matrix )
    return 6;
  yx = matrix->yx;
  yy = matrix->yy;
  xx = matrix->xx;
  xy = matrix->xy;
  v5 = ((yy * matrix->xx + ((yy * matrix->xx) >> 63) + 0x8000) >> 16) - ((yx * xy + ((yx * xy) >> 63) + 0x8000) >> 16);
  if ( !v5 )
    return 6;
  if ( xy < 0 )
    v6 = -1;
  else
    v6 = 1;
  if ( v5 >= 0 )
    v7 = v6;
  else
    v7 = -v6;
  if ( v5 >= 0 )
    v8 = ((yy * matrix->xx + ((yy * matrix->xx) >> 63) + 0x8000) >> 16) - ((yx * xy + ((yx * xy) >> 63) + 0x8000) >> 16);
  else
    v8 = ((yx * xy + ((yx * xy) >> 63) + 0x8000) >> 16) - ((yy * matrix->xx + ((yy * matrix->xx) >> 63) + 0x8000) >> 16);
  v9 = v8 >> 1;
  if ( v8 )
  {
    if ( xy < 0 )
      xy = -xy;
    v10 = (v9 + (xy << 16)) / v8;
  }
  else
  {
    v10 = 0x7FFFFFFF;
  }
  if ( v7 >= 0 )
    v12 = v10;
  else
    v12 = -v10;
  if ( yx < 0 )
    v13 = -1;
  else
    v13 = 1;
  v14 = -v12;
  if ( v5 < 0 )
    v13 = -v13;
  matrix->xy = v14;
  if ( v8 )
  {
    if ( yx < 0 )
      yx = -yx;
    v15 = (v9 + (yx << 16)) / v8;
  }
  else
  {
    v15 = 0x7FFFFFFF;
  }
  if ( v13 >= 0 )
    v16 = v15;
  else
    v16 = -v15;
  v17 = -v16;
  if ( yy < 0 )
    v18 = -1;
  else
    v18 = 1;
  matrix->yx = v17;
  if ( v5 >= 0 )
    v19 = v18;
  else
    v19 = -v18;
  if ( v8 )
  {
    if ( yy < 0 )
      yy = -yy;
    v20 = (v9 + (yy << 16)) / v8;
  }
  else
  {
    v20 = 0x7FFFFFFF;
  }
  if ( v19 < 0 )
    v20 = -v20;
  matrix->xx = v20;
  if ( xx < 0 )
    v21 = -1;
  else
    v21 = 1;
  if ( v5 >= 0 )
    v22 = v21;
  else
    v22 = -v21;
  if ( v8 )
  {
    if ( xx < 0 )
      xx = -xx;
    v23 = (v9 + (xx << 16)) / v8;
  }
  else
  {
    v23 = 0x7FFFFFFF;
  }
  if ( v22 >= 0 )
    v24 = v23;
  else
    v24 = -v23;
  matrix->yy = v24;
  return 0;
}
