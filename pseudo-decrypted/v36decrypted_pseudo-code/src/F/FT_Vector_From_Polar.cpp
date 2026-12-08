//
// Group: FT_Vector_From_Polar
// Total functions: 1
//

//----- (0000000000A8B5A0) ----------------------------------------------------
void __fastcall _FT_Vector_From_Polar(FT_Vector *vec, FT_Fixed length, FT_Angle angle)
{
  if ( vec )
  {
    vec->x = length;
    vec->y = 0;
    __FT_Vector_Rotate(vec, angle);
  }
}
