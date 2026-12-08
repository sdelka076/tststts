//
// Group: getPointAlongPath
// Total functions: 1
//

//----- (00000000008768C4) ----------------------------------------------------
void __fastcall getPointAlongPath(float32x2_t *a1, int a2, float32x2_t *a3, float a4)
{
  __int64 v6; // x22
  float v9; // s1
  __int64 v10; // x24
  float32x2_t *v11; // x23
  float32x2_t v12; // t1
  float v13; // s10
  float32x2_t v14; // d9

  if ( a4 <= 0.0 )
  {
    if ( a3 )
      a3->n64_u64[0] = vsub_f32(a1[1], a1->n64_u64[0]).n64_u64[0];
  }
  else
  {
    v6 = (a2 - 1);
    v9 = 0.0;
    v10 = v6;
    v11 = a1;
    while ( v10 )
    {
      v12.n64_u64[0] = v11->n64_u64[0];
      ++v11;
      v13 = v9;
      v14.n64_u64[0] = vsub_f32(v11->n64_u64[0], v12).n64_u64[0];
      v9 = Utility::sqrt(vaddv_f32(vmul_f32(v14, v14))) + v9;
      --v10;
      if ( v13 <= a4 && v9 > a4 )
      {
        if ( a3 )
          a3->n64_u64[0] = v14.n64_u64[0];
        return;
      }
    }
    if ( a3 )
      a3->n64_u64[0] = vsub_f32(a1[v6], a1[a2 - 2]).n64_u64[0];
  }
}
