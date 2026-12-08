//
// Group: getPathLength
// Total functions: 1
//

//----- (00000000006F8938) ----------------------------------------------------
long double __fastcall getPathLength(float32x2_t *a1, int a2)
{
  long double v2; // q8
  __int64 v3; // x19
  float32x2_t *v4; // x20
  float32x2_t v5; // d0

  if ( a2 - 1 < 1 )
  {
    LODWORD(v2) = 0;
  }
  else
  {
    v3 = (a2 - 1);
    v4 = a1 + 1;
    LODWORD(v2) = 0;
    do
    {
      v5.n64_u64[0] = vsub_f32(v4->n64_u64[0], v4[-1]).n64_u64[0];
      *&v2 = Utility::sqrt(vaddv_f32(vmul_f32(v5, v5))) + *&v2;
      --v3;
      ++v4;
    }
    while ( v3 );
  }
  return v2;
}
// 6F8994: variable 'v2' is possibly undefined
