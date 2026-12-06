//
// Group: AnimationInstance
// Total functions: 18
//

//----- (00000000001A3BA8) ----------------------------------------------------
__int64 __fastcall AnimationInstance::setTargettedAnimationWidth(__int64 result, int a2)
{
  *(result + 128) = a2;
  return result;
}

//----- (0000000000227C50) ----------------------------------------------------
__int64 __fastcall AnimationInstance::getClip(__int64 a1)
{
  return *(a1 + 104);
}

//----- (0000000000244668) ----------------------------------------------------
// Alternative name is '_ZN17AnimationInstanceD1Ev'
double __fastcall AnimationInstance::~AnimationInstance(__int64 a1)
{
  _QWORD *v1; // x20
  __int64 v3; // x0

  *a1 = off_D45E08;
  *(a1 + 96) = off_D45F80;
  v1 = (a1 + 96);
  v3 = *(a1 + 104);
  *(v3 + 8) = 1;
  *(v3 + 16) = xmmword_B99510;
  *(v3 + 32) = 0;
  ResourceManager::putMovieClipToPool(v3);
  __asm { FMOV            V1.2S, #1.0 }
  *(a1 + 136) = 0;
  *(a1 + 168) = 0;
  *(a1 + 176) = 0;
  *(a1 + 120) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 184) = _D1;
  IEffectRenderable::~IEffectRenderable(v1);
  return Sprite::~Sprite(a1);
}
// B99510: using guessed type __int128 xmmword_B99510;
// D45E08: using guessed type void (__fastcall *off_D45E08[2])(AnimationInstance *__hidden this);
// D45F80: using guessed type void (__fastcall *off_D45F80[2])(AnimationInstance *__hidden this);

//----- (00000000002DD010) ----------------------------------------------------
void __fastcall AnimationInstance::~AnimationInstance(char *a1)
{
  _QWORD *v1; // x20
  __int64 v3; // x0

  *a1 = off_D45E08;
  *(a1 + 12) = off_D45F80;
  v1 = a1 + 96;
  v3 = *(a1 + 13);
  *(v3 + 8) = 1;
  *(v3 + 16) = xmmword_B99510;
  *(v3 + 32) = 0;
  ResourceManager::putMovieClipToPool(v3);
  __asm { FMOV            V1.2S, #1.0 }
  *(a1 + 34) = 0;
  *(a1 + 21) = 0;
  *(a1 + 22) = 0;
  *(a1 + 120) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 23) = _D1;
  IEffectRenderable::~IEffectRenderable(v1);
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// B99510: using guessed type __int128 xmmword_B99510;
// D45E08: using guessed type void (__fastcall *off_D45E08[2])(AnimationInstance *__hidden this);
// D45F80: using guessed type void (__fastcall *off_D45F80[2])(AnimationInstance *__hidden this);

//----- (00000000003F8BE8) ----------------------------------------------------
__int64 __fastcall AnimationInstance::isFinished(__int64 a1)
{
  return *(a1 + 137);
}

//----- (000000000041C0EC) ----------------------------------------------------
__int64 __fastcall AnimationInstance::removeReferences(__int64 result, __int64 a2)
{
  if ( *(result + 168) == a2 )
    *(result + 168) = 0;
  return result;
}

//----- (000000000042E560) ----------------------------------------------------
__int64 __fastcall AnimationInstance::setLooping(__int64 result, char a2)
{
  *(result + 136) = a2 & 1;
  return result;
}

//----- (00000000005617A0) ----------------------------------------------------
bool __fastcall AnimationInstance::isTargettedAnimation(__int64 a1)
{
  return *(a1 + 128) != 0;
}

//----- (0000000000597080) ----------------------------------------------------
float *__fastcall AnimationInstance::setLocation(float *result, float a2, float a3, float a4)
{
  result[35] = a2;
  result[36] = a3;
  result[37] = a4;
  return result;
}

//----- (0000000000642030) ----------------------------------------------------
__int64 __fastcall AnimationInstance::setTargetObject(__int64 result, __int64 a2)
{
  *(result + 168) = a2;
  return result;
}

//----- (00000000006B8EF4) ----------------------------------------------------
// Alternative name is '_ZN17AnimationInstanceC1EibRK6StringS2_iiii'
__int64 __fastcall AnimationInstance::AnimationInstance(
        __int64 a1,
        int a2,
        char a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  char v16; // w26
  __int64 MovieClipFromPool; // x21
  float v23; // s8
  __int64 result; // x0

  v16 = a3 & 1;
  Sprite::Sprite(a1, 1);
  IEffectRenderable::IEffectRenderable((a1 + 96));
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 148) = 0u;
  __asm { FMOV            V0.2S, #1.0 }
  *a1 = off_D45E08;
  *(a1 + 168) = 0;
  *(a1 + 184) = _D0;
  *(a1 + 112) = a6;
  *(a1 + 116) = a7;
  *(a1 + 96) = off_D45F80;
  *(a1 + 176) = a8;
  *(a1 + 180) = a9;
  MovieClipFromPool = ResourceManager::getMovieClipFromPool(a4, a5);
  MovieClip::resetTimelinePositionRecursive(MovieClipFromPool);
  MovieClip::setFrameSkippingRecursive(MovieClipFromPool, 1);
  *(a1 + 104) = MovieClipFromPool;
  if ( MovieClipFromPool )
    DisplayObject::rotate(MovieClipFromPool, (*(a1 + 176) + *(a1 + 180)));
  if ( *(a1 + 112) == -1 )
  {
    v23 = (1000 * MovieClip::getTotalFrames(MovieClipFromPool));
    *(a1 + 112) = (MovieClip::getMSPerFrame(MovieClipFromPool) * v23);
  }
  Sprite::addChild(a1, MovieClipFromPool);
  result = MovieClip::gotoAndStopFrameIndex(MovieClipFromPool, 0);
  *(a1 + 132) = a2;
  *(a1 + 138) = v16;
  return result;
}
// D45E08: using guessed type void (__fastcall *off_D45E08[2])(AnimationInstance *__hidden this);
// D45F80: using guessed type void (__fastcall *off_D45F80[2])(AnimationInstance *__hidden this);

//----- (00000000006FDE14) ----------------------------------------------------
bool __fastcall AnimationInstance::update(__int64 *a1, int a2)
{
  long double v2; // q8
  int v3; // w8
  int v6; // w9
  int TotalFrames; // w0
  int v8; // w9
  int v9; // w10
  int v10; // w1
  __int64 v11; // x0
  __int64 v12; // x0
  int v13; // w8
  float v14; // s9
  float v15; // s10
  float v16; // s0
  float v17; // s3
  float v18; // s2
  float v19; // s0
  __int64 v20; // x9

  v3 = *(a1 + 28);
  if ( v3 != -1 )
  {
    v6 = *(a1 + 30);
    if ( *(a1 + 136) )
    {
      *(a1 + 30) = v6 % v3;
    }
    else if ( v6 >= *(a1 + 29) + v3 )
    {
      *(a1 + 137) = 1;
      return 1;
    }
  }
  TotalFrames = MovieClip::getTotalFrames(a1[13]);
  if ( TotalFrames < 2 )
  {
    LODWORD(v2) = 1.0;
  }
  else
  {
    v8 = *(a1 + 30);
    v9 = *(a1 + 28);
    if ( v9 <= v8 )
    {
      v10 = TotalFrames - 1;
      *&v2 = (v9 - v8 + *(a1 + 29)) / *(a1 + 29);
    }
    else
    {
      v10 = v8 * TotalFrames / v9;
      LODWORD(v2) = 1.0;
    }
    v11 = a1[13];
    *(a1 + 31) = v10;
    MovieClip::gotoAndStopFrameIndex(v11, v10);
  }
  v12 = a1[21];
  v13 = *(a1 + 32);
  if ( v12 )
  {
    if ( v13 )
    {
      v14 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(*v12 + 16LL))(v12)));
      v15 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(*a1[21] + 24LL))(a1[21])));
      v16 = (*(*a1[21] + 32LL))(a1[21]);
      v17 = 300.0 / *(a1 + 32);
      v18 = v17 * (*(a1 + 36) - v15);
      v19 = v17 * (v16 - *(a1 + 37));
      *(a1 + 38) = v17 * (v14 - *(a1 + 35));
      *(a1 + 39) = v18;
      *(a1 + 40) = v19;
      *(a1 + 139) = 1;
    }
  }
  else if ( v13 && *(a1 + 136) )
  {
    *(a1[13] + 8) = 0;
    *(a1 + 137) = 1;
  }
  v20 = *a1;
  *(a1 + 30) += a2;
  (*(v20 + 80))(a1, v2);
  return *(a1 + 137) != 0;
}
// 6FDF88: variable 'v2' is possibly undefined

//----- (0000000000762BB0) ----------------------------------------------------
__int64 __fastcall AnimationInstance::setBoneScale(__int64 a1, float a2)
{
  float v2; // s1

  v2 = *(a1 + 184);
  *(a1 + 188) = a2;
  return DisplayObject::setScale(a1, v2 * a2);
}

//----- (0000000000893950) ----------------------------------------------------
__int64 __fastcall AnimationInstance::endPlayback(__int64 result)
{
  *(result + 136) = 0;
  return result;
}

//----- (00000000008C0864) ----------------------------------------------------
void __fastcall AnimationInstance::render(__int64 a1, float32x2_t *a2, long double a3)
{
  float v6; // s0
  __int64 v7; // x9
  float v8; // s9
  float v9; // s2
  float v10; // s1
  float v11; // s3
  __int64 *v12; // x3
  float v13; // s0
  float v14; // s2
  float v15; // s1
  float v16; // s0
  float v17; // s0
  float v18; // s2
  float v19; // s3
  __int64 v20; // [xsp+0h] [xbp-60h] BYREF
  float v21; // [xsp+8h] [xbp-58h]
  __int64 v22; // [xsp+10h] [xbp-50h] BYREF
  __int64 v23; // [xsp+18h] [xbp-48h]
  unsigned __int64 v24; // [xsp+20h] [xbp-40h]
  __int64 v25; // [xsp+28h] [xbp-38h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 8) )
  {
    v23 = 0;
    v24 = 0;
    v22 = 0;
    if ( *(a1 + 139) )
    {
      v6 = Utility::sqrt(
             ((a2[36].n64_f32[0] * a2[36].n64_f32[0]) + (a2[36].n64_f32[1] * a2[36].n64_f32[1]))
           + (a2[37].n64_f32[0] * a2[37].n64_f32[0]));
      v7 = *(a1 + 152);
      v8 = v6;
      LODWORD(v23) = *(a1 + 160);
      v22 = v7;
      if ( *(a1 + 138) )
      {
        v9 = 0.0;
        v10 = -*&v22;
        HIDWORD(v23) = HIDWORD(v22);
        v11 = *(&v22 + 1);
      }
      else
      {
        v13 = a2[18].n64_f32[0];
        v14 = a2[20].n64_f32[0];
        v15 = a2[22].n64_f32[0];
        v11 = -((*&v23 * v14) - (*(&v22 + 1) * v15));
        v10 = -((*&v22 * v15) - (*&v23 * v13));
        v9 = -((*(&v22 + 1) * v13) - (*&v22 * v14));
        *(&v23 + 1) = v11;
      }
      v16 = ((v11 * v11) + (v10 * v10)) + (v9 * v9);
      v24 = __PAIR64__(LODWORD(v9), LODWORD(v10));
      if ( v16 > 0.00001 )
      {
        v17 = 1.0 / Utility::sqrt(v16);
        v11 = *(&v23 + 1) * v17;
        v10 = *&v24 * v17;
        v9 = *(&v24 + 1) * v17;
        *(&v23 + 1) = *(&v23 + 1) * v17;
        *&v24 = *&v24 * v17;
        *(&v24 + 1) = *(&v24 + 1) * v17;
      }
      v12 = &v22;
      *(&v23 + 1) = v11 * v8;
      *&v24 = v10 * v8;
      *(&v24 + 1) = v9 * v8;
    }
    else if ( *(a1 + 138) )
    {
      v12 = &a2[33];
    }
    else
    {
      v12 = &a2[36];
    }
    v18 = *(a1 + 148);
    v19 = a2[40].n64_f32[0];
    v20 = vmul_f32(a2[39], *(a1 + 140)).n64_i64[0];
    v21 = v19 * v18;
    wendelstein::renderSprite(a2, a1, &v20, v12, *(a1 + 132), a3);
  }
}

//----- (00000000008DAA50) ----------------------------------------------------
float __fastcall AnimationInstance::setAngle(__int64 a1, int a2)
{
  __int64 v3; // x0
  float result; // s0

  v3 = *(a1 + 104);
  *(a1 + 176) = a2;
  if ( v3 )
    return DisplayObject::rotate(v3, (*(a1 + 180) + a2));
  return result;
}

//----- (0000000000931064) ----------------------------------------------------
__int64 __fastcall AnimationInstance::setClip(__int64 a1, __int64 a2)
{
  float v4; // s8

  *(a1 + 104) = a2;
  if ( a2 )
    DisplayObject::rotate(a2, (*(a1 + 176) + *(a1 + 180)));
  if ( *(a1 + 112) == -1 )
  {
    v4 = (1000 * MovieClip::getTotalFrames(a2));
    *(a1 + 112) = (MovieClip::getMSPerFrame(a2) * v4);
  }
  Sprite::addChild(a1, a2);
  return MovieClip::gotoAndStopFrameIndex(a2, 0);
}

//----- (00000000009540D8) ----------------------------------------------------
__int64 __fastcall AnimationInstance::setScale(__int64 a1, float a2)
{
  float v2; // s1

  v2 = *(a1 + 188);
  *(a1 + 184) = a2;
  return DisplayObject::setScale(a1, v2 * a2);
}
