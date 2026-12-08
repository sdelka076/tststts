//
// Group: growAabb
// Total functions: 1
//

//----- (000000000044C27C) ----------------------------------------------------
void __fastcall growAabb(float32x2_t *a1, float32x2_t *a2, __int64 a3)
{
  float32x4_t **v3; // x22
  float32x4_t **i; // x23
  float32x4_t *v7; // x24
  unsigned __int64 v8; // x8
  float32x2_t v9; // [xsp+8h] [xbp-68h] BYREF
  float v10; // [xsp+10h] [xbp-60h]
  float32x2_t v11; // [xsp+18h] [xbp-58h] BYREF
  float v12; // [xsp+20h] [xbp-50h]
  __int64 v13; // [xsp+28h] [xbp-48h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a3 + 8);
  for ( i = *(a3 + 16); i != v3; ++v3 )
  {
    v7 = *v3;
    v8 = (*v3)[9].n128_u64[1];
    if ( !*(v8 + 232) )
    {
      v11.n64_u64[0] = 0;
      v12 = 0.0;
      v9.n64_u64[0] = 0;
      v10 = 0.0;
      Scene::getAABB((v8 + 104), &v11, &v9);
      if ( v11.n64_f32[0] <= v9.n64_f32[0] && v11.n64_f32[1] <= v9.n64_f32[1] && v12 <= v10 )
      {
        transformAabb(&v11, &v9, v7 + 10);
        mergeAabbs(a1, a2, &v11, &v9);
      }
    }
  }
}
