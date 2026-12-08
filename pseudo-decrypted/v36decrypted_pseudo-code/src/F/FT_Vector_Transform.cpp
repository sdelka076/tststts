//
// Group: FT_Vector_Transform
// Total functions: 2
//

//----- (000000000017E980) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Vector_Transform(FT_Vector *vector, const FT_Matrix *matrix)
{
  _FT_Vector_Transform(vector, matrix);
}

//----- (0000000000A84100) ----------------------------------------------------
void __fastcall _FT_Vector_Transform(FT_Vector *vector, const FT_Matrix *matrix)
{
  FT_Pos y; // x9
  FT_Pos v3; // x8

  if ( vector )
  {
    if ( matrix )
    {
      y = vector->y;
      v3 = ((matrix->yy * y + ((matrix->yy * y) >> 63) + 0x8000) >> 16)
         + ((matrix->yx * vector->x + ((matrix->yx * vector->x) >> 63) + 0x8000) >> 16);
      vector->x = ((matrix->xy * y + ((matrix->xy * y) >> 63) + 0x8000) >> 16)
                + ((matrix->xx * vector->x + ((matrix->xx * vector->x) >> 63) + 0x8000) >> 16);
      vector->y = v3;
    }
  }
}
