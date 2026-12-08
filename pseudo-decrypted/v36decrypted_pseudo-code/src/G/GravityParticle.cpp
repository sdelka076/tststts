//
// Group: GravityParticle
// Total functions: 4
//

//----- (0000000000620D08) ----------------------------------------------------
// Alternative name is '_ZN15GravityParticleD1Ev'
double __fastcall GravityParticle::~GravityParticle(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 96);
  *a1 = off_D44A68;
  ResourceManager::putMovieClipToPool(v2);
  *(a1 + 125) = 0;
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  return Sprite::~Sprite(a1);
}
// D44A68: using guessed type void (__fastcall *off_D44A68[2])(GravityParticle *__hidden this);

//----- (000000000068227C) ----------------------------------------------------
void __fastcall GravityParticle::~GravityParticle(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[12];
  *a1 = off_D44A68;
  ResourceManager::putMovieClipToPool(v2);
  *(a1 + 125) = 0;
  *(a1 + 6) = 0u;
  *(a1 + 7) = 0u;
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D44A68: using guessed type void (__fastcall *off_D44A68[2])(GravityParticle *__hidden this);

//----- (00000000006AEB78) ----------------------------------------------------
bool __fastcall GravityParticle::update(__int64 a1, float a2)
{
  int32x2_t v3; // d0
  float v4; // s2
  float32x2_t v5; // d3
  float32x2_t v6; // d3
  int32x2_t v7; // d5
  bool v8; // cc
  float v9; // s2
  float32x2_t v10; // d5
  char v11; // w9
  float v19; // s0
  float Alpha; // s0
  float v22; // [xsp+0h] [xbp-30h]

  v22 = DisplayObject::getX(a1);
  v3.n64_f32[0] = DisplayObject::getY(a1);
  v4 = *(a1 + 104);
  v5.n64_u64[0] = 0;
  if ( v4 > 0.0 )
  {
    v6.n64_u64[0] = vsub_f32(*(a1 + 108), __PAIR64__(v3.n64_u32[0], LODWORD(v22))).n64_u64[0];
    v7.n64_u64[0] = vmul_f32(v6, v6).n64_u64[0];
    v7.n64_f32[0] = fmaxf(sqrtf(vaddv_f32(v7)), 1.0);
    v8 = v7.n64_f32[0] <= fmaxf(*(a1 + 116), 1.0);
    v9 = (v4 / v7.n64_f32[0]) + v4;
    v10.n64_u64[0] = vdup_lane_s32(v7, 0).n64_u64[0];
    v11 = v8;
    v5.n64_u64[0] = vdiv_f32(vmul_n_f32(v6, v9), v10).n64_u64[0];
    *(a1 + 132) |= v11;
  }
  _S5 = a2;
  v3.n64_f32[0] = fmaxf(*(a1 + 128), 1.0);
  _D0 = vadd_f32(vdiv_f32(vmul_n_f32(v5, a2), vdup_lane_s32(v3, 0)), *(a1 + 120)).n64_u64[0];
  *(a1 + 120) = _D0;
  __asm { FMLA            S1, S5, V0.S[1] }
  DisplayObject::setXY(a1, vmlas_n_f32(v22, a2, *&_D0), _S1);
  if ( *(a1 + 132) )
  {
    Alpha = DisplayObject::getAlpha(a1, v19);
    v19 = (*(*a1 + 80LL))(a1, Alpha + (a2 * -4.0));
  }
  return DisplayObject::getAlpha(a1, v19) <= 0.0;
}
// 6AEC24: variable 'v3' is possibly undefined
// 6AEC50: variable 'v19' is possibly undefined

//----- (000000000095C424) ----------------------------------------------------
// Alternative name is '_ZN15GravityParticleC1ERK6StringS2_'
void __fastcall GravityParticle::GravityParticle(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClipFromPool; // x0

  Sprite::Sprite(a1, 1);
  *a1 = off_D44A68;
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 125) = 0;
  *(a1 + 64) = 0;
  MovieClipFromPool = ResourceManager::getMovieClipFromPool(a2, a3);
  *(a1 + 96) = MovieClipFromPool;
  MovieClip::resetTimelinePositionRecursive(MovieClipFromPool);
  MovieClip::gotoAndStopFrameIndex(*(a1 + 96), 0);
  Sprite::addChild(a1, *(a1 + 96));
}
// D44A68: using guessed type void (__fastcall *off_D44A68[2])(GravityParticle *__hidden this);
