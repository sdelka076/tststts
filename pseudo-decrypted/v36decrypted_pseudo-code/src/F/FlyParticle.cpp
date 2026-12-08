//
// Group: FlyParticle
// Total functions: 8
//

//----- (00000000001A3724) ----------------------------------------------------
__int64 __fastcall FlyParticle::setHideStartTime(__int64 result, float a2)
{
  *(result + 148) = a2;
  return result;
}

//----- (000000000022D6BC) ----------------------------------------------------
bool __fastcall FlyParticle::update(__int64 a1, long double a2)
{
  long double v2; // q9
  float v4; // s8
  __int64 Instance; // x20
  float v6; // s0
  int v7; // w21
  int v8; // w22
  long double v9; // q0
  float v10; // s0
  float v12; // s1
  float v13; // s2
  float v14; // s4
  float v15; // s3
  float v16; // s12
  float v17; // s10
  float v18; // s11
  float v19; // s14
  float v20; // s13
  float v21; // s0
  float v22; // s10
  float v23; // s11
  float v24; // s0
  float v25; // s0
  float v26; // s3
  float v27; // s1
  float v28; // s10
  float v29; // s0
  _QWORD v30[2]; // [xsp+0h] [xbp-70h] BYREF

  v4 = *&a2;
  v30[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 168) )
  {
    v30[0] = 0;
    Instance = BattleScreen::getInstance();
    (*(**(a1 + 168) + 16LL))(*(a1 + 168), *(a1 + 168));
    v7 = (v6 * 300.0);
    v8 = ((*(**(a1 + 168) + 24LL))(*(a1 + 168)) * 300.0);
    v9 = (*(**(a1 + 168) + 32LL))(*(a1 + 168));
    *&v9 = *&v9 * 300.0;
    BattleScreen::logicToScreenNew(Instance, v7, v8, *&v9, v30 + 1, v30, v9);
    *(a1 + 136) = HIDWORD(v30[0]);
    *(a1 + 140) = v30[0];
  }
  v10 = *(a1 + 148);
  *(*(a1 + 96) + 8LL) = v10 <= 0.0;
  if ( v10 <= 0.0 )
  {
    v12 = *(a1 + 136);
    v13 = *(a1 + 140);
    v14 = *(a1 + 156);
    v15 = *(a1 + 144);
    v16 = 0.5;
    v17 = *(a1 + 120) + v12;
    LODWORD(v2) = 1.0;
    *&a2 = v15 / (v14 * 0.5);
    if ( v15 >= (v14 * 0.5) )
      *&a2 = 1.0;
    v18 = *(a1 + 124) + v13;
    if ( v15 <= v14 )
    {
      v19 = *(a1 + 120) + v12;
      v20 = *(a1 + 124) + v13;
      v17 = v12 + *(a1 + 112);
      v18 = v13 + *(a1 + 116);
    }
    else
    {
      v16 = 1.0;
      *&a2 = (v15 - v14) / *(a1 + 152);
      v19 = *(a1 + 128) + v12;
      v20 = *(a1 + 132) + v13;
    }
    v21 = (*(**(a1 + 104) + 32LL))(*(a1 + 104), a2, 0.0, v2, v2);
    v22 = v17 + (v21 * (v19 - v17));
    v23 = v18 + (v21 * (v20 - v18));
    v24 = __sinf(v21 * 1.57);
    (*(*a1 + 40LL))(a1, (v16 + (v24 * (1.0 - v16))) * *(a1 + 160));
    DisplayObject::setXY(a1, v22, v23);
    v26 = *(a1 + 152);
    v25 = *(a1 + 156);
    v27 = *(a1 + 144);
    v28 = v26 + v25;
    if ( v27 > (v26 + -0.2) )
      *&v2 = fminf((((v25 + 0.2) - v27) + (v26 + -0.2)) / (v25 + 0.2), 1.0);
    (*(*a1 + 80LL))(a1, v2);
    v29 = *(a1 + 144) + v4;
    *(a1 + 144) = v29;
    return v29 > v28;
  }
  else
  {
    *(a1 + 148) = v10 - v4;
    return 0;
  }
}
// 22D72C: variable 'v6' is possibly undefined
// 22D83C: variable 'a2' is possibly undefined
// 22D83C: variable 'v2' is possibly undefined

//----- (0000000000232858) ----------------------------------------------------
void __fastcall FlyParticle::updateParentPos(__int64 a1)
{
  __int64 Instance; // x20
  float v3; // s0
  int v4; // w21
  int v5; // w22
  long double v6; // q0
  _QWORD v7[2]; // [xsp+0h] [xbp-40h] BYREF

  v7[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 168) )
  {
    v7[0] = 0;
    Instance = BattleScreen::getInstance();
    (*(**(a1 + 168) + 16LL))(*(a1 + 168), *(a1 + 168));
    v4 = (v3 * 300.0);
    v5 = ((*(**(a1 + 168) + 24LL))(*(a1 + 168)) * 300.0);
    v6 = (*(**(a1 + 168) + 32LL))(*(a1 + 168));
    *&v6 = *&v6 * 300.0;
    BattleScreen::logicToScreenNew(Instance, v4, v5, *&v6, v7 + 1, v7, v6);
    *(a1 + 136) = HIDWORD(v7[0]);
    *(a1 + 140) = v7[0];
  }
}
// 2328B8: variable 'v3' is possibly undefined

//----- (0000000000248050) ----------------------------------------------------
__int64 __fastcall FlyParticle::setParent(__int64 result, __int64 a2)
{
  *(result + 168) = a2;
  return result;
}

//----- (00000000002B824C) ----------------------------------------------------
double __fastcall FlyParticle::~FlyParticle(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 104);
  *a1 = off_D72C70;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 96);
  *(a1 + 104) = 0;
  ResourceManager::putMovieClipToPool(v3);
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 168) = 0;
  *(a1 + 160) = 1065353216;
  *(a1 + 136) = 0;
  return Sprite::~Sprite(a1);
}
// D72C70: using guessed type void (__fastcall *off_D72C70[2])(FlyParticle *__hidden this);

//----- (000000000055CCDC) ----------------------------------------------------
// Alternative name is '_ZN11FlyParticleC1ERK6StringS2_'
void __fastcall FlyParticle::FlyParticle(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClipFromPool; // x0
  _QWORD *v7; // x0
  __int64 v8; // x1

  Sprite::Sprite(a1, 1);
  *(a1 + 168) = 0;
  *a1 = off_D72C70;
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 1065353216;
  *(a1 + 136) = 0;
  *(a1 + 64) = 0;
  MovieClipFromPool = ResourceManager::getMovieClipFromPool(a2, a3);
  *(a1 + 96) = MovieClipFromPool;
  MovieClip::resetTimelinePositionRecursive(MovieClipFromPool);
  MovieClip::gotoAndStopFrameIndex(*(a1 + 96), 0);
  v7 = ___Znwm(8u);
  *v7 = off_D31910;
  v8 = *(a1 + 96);
  *(a1 + 104) = v7;
  Sprite::addChild(a1, v8);
  *(*(a1 + 96) + 8LL) = 0;
}
// D31910: using guessed type void (__fastcall *off_D31910[2])(tween::Easing *__hidden this);
// D72C70: using guessed type void (__fastcall *off_D72C70[2])(FlyParticle *__hidden this);

//----- (00000000005F1794) ----------------------------------------------------
__int64 __fastcall FlyParticle::removeReferences(__int64 result, __int64 a2)
{
  if ( *(result + 168) == a2 )
    *(result + 168) = 0;
  return result;
}

//----- (00000000006CDA9C) ----------------------------------------------------
void __fastcall FlyParticle::~FlyParticle(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[13];
  *a1 = off_D72C70;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[12];
  a1[13] = 0;
  ResourceManager::putMovieClipToPool(v3);
  a1[12] = 0;
  a1[13] = 0;
  a1[18] = 0;
  a1[19] = 0;
  a1[21] = 0;
  *(a1 + 40) = 1065353216;
  a1[17] = 0;
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D72C70: using guessed type void (__fastcall *off_D72C70[2])(FlyParticle *__hidden this);
