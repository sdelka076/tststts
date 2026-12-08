//
// Group: FT_Matrix_Multiply
// Total functions: 1
//

//----- (0000000000A81D48) ----------------------------------------------------
void __fastcall _FT_Matrix_Multiply(const FT_Matrix *a, FT_Matrix *b)
{
  FT_Fixed xy; // x9
  FT_Fixed yx; // x16
  FT_Fixed v4; // x11
  int64x2_t v5; // q0
  FT_Fixed yy; // x10
  __int128 v7; // kr00_16
  int64x2_t v8; // q1
  int64x2_t v9; // q2
  int64x2_t v10; // q3
  int64x2_t v11; // q4

  if ( a )
  {
    if ( b )
    {
      xy = a->xy;
      yx = a->yx;
      v4 = b->xy;
      v5 = vdupq_n_s64(0x8000u);
      yy = a->yy;
      v7 = *&b->yx;
      v8.n128_u64[0] = b->xx * a->xx;
      v9.n128_u64[0] = v7 * xy;
      v10.n128_u64[0] = yx * b->xx;
      v11.n128_u64[0] = yy * v7;
      v8.n128_u64[1] = v4 * a->xx;
      v9.n128_u64[1] = *(&v7 + 1) * xy;
      v10.n128_u64[1] = yx * v4;
      v11.n128_u64[1] = yy * *(&v7 + 1);
      *&b->xx = vsraq_n_s64(
                  vshrq_n_s64(vaddq_s64(vsraq_n_s64(v9, v9, 0x3Fu), v5), 0x10u),
                  vaddq_s64(vsraq_n_s64(v8, v8, 0x3Fu), v5),
                  0x10u);
      *&b->yx = vsraq_n_s64(
                  vshrq_n_s64(vaddq_s64(vsraq_n_s64(v11, v11, 0x3Fu), v5), 0x10u),
                  vaddq_s64(vsraq_n_s64(v10, v10, 0x3Fu), v5),
                  0x10u);
    }
  }
}
