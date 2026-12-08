//
// Group: FilterEffect
// Total functions: 8
//

//----- (000000000019D9D8) ----------------------------------------------------
__int64 __fastcall FilterEffect::isFinished(__int64 a1)
{
  return *(a1 + 33);
}

//----- (00000000002D4874) ----------------------------------------------------
void __fastcall FilterEffect::~FilterEffect(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 16);
  *a1 = off_D316F0;
  ResourceManager::putMovieClipToPool(v2);
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 32) = 0;
  *(a1 + 24) = 0;
  IEffectRenderable::~IEffectRenderable(a1);
  ___ZdlPv(a1);
}
// D316F0: using guessed type void (__fastcall *off_D316F0[2])(FilterEffect *__hidden this);

//----- (00000000003FB5E8) ----------------------------------------------------
__int64 __fastcall FilterEffect::setLooping(__int64 result, char a2)
{
  *(result + 32) = a2 & 1;
  return result;
}

//----- (000000000075C8BC) ----------------------------------------------------
__int64 __fastcall FilterEffect::endPlayback(__int64 result)
{
  int v1; // w8

  v1 = *(result + 28);
  *(result + 32) = 256;
  *(result + 24) = v1;
  return result;
}

//----- (0000000000861180) ----------------------------------------------------
// Alternative name is '_ZN12FilterEffectC1EPK14GameObjectBaseRK6StringS5_bi'
void __fastcall FilterEffect::FilterEffect(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, char a5, int a6)
{
  char v12; // w26
  __int64 MovieClipFromPool; // x0
  int TotalFrames; // w21
  _QWORD v15[2]; // [xsp+8h] [xbp-98h] BYREF
  _QWORD v16[2]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v17[2]; // [xsp+28h] [xbp-78h] BYREF
  _QWORD v18[3]; // [xsp+38h] [xbp-68h] BYREF

  v18[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v12 = a5 & 1;
  IEffectRenderable::IEffectRenderable(a1);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *a1 = off_D316F0;
  *(a1 + 8) = a2;
  MovieClipFromPool = ResourceManager::getMovieClipFromPool(a3, a4);
  *(a1 + 16) = MovieClipFromPool;
  MovieClip::resetTimelinePositionRecursive(MovieClipFromPool);
  *(a1 + 32) = v12;
  if ( a6 == -1 )
  {
    TotalFrames = MovieClip::getTotalFrames(*(a1 + 16));
    if ( TotalFrames <= 1 && (a5 & 1) == 0 )
    {
      operator+("FilterEffect: ", a3, v15);
      operator+(v15, "/", v16);
      operator+(v16, a4, v17);
      operator+(v17, " has too short timeline to be an Effect", v18);
      Debugger::warning();
      String::~String(v18);
      String::~String(v17);
      String::~String(v16);
      String::~String(v15);
    }
    a6 = (MovieClip::getMSPerFrame(*(a1 + 16)) * (1000 * TotalFrames));
  }
  *(a1 + 28) = a6;
}
// D316F0: using guessed type void (__fastcall *off_D316F0[2])(FilterEffect *__hidden this);

//----- (00000000008E2A1C) ----------------------------------------------------
__int64 __fastcall FilterEffect::removeReferences(__int64 result, __int64 a2)
{
  if ( *(result + 8) == a2 )
    *(result + 8) = 0;
  return result;
}

//----- (000000000093B270) ----------------------------------------------------
__int64 __fastcall FilterEffect::update(__int64 a1, int a2)
{
  int v4; // w21
  int TotalFrames; // w0
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 GameObjectSprite; // x0
  unsigned __int8 *MovieClip; // x0
  unsigned __int8 *v10; // x8
  unsigned int v11; // w17
  unsigned int v12; // w15
  unsigned int v13; // w11
  unsigned int v14; // w10
  unsigned int v15; // w12
  unsigned int v16; // w9
  unsigned int v17; // w8
  unsigned int v18; // w11
  unsigned int v19; // w12
  __int64 BaseSprite; // x0
  unsigned __int8 *v21; // x0
  unsigned __int8 *v22; // x8
  unsigned int v23; // w17
  unsigned int v24; // w15
  unsigned int v25; // w11
  unsigned int v26; // w10
  unsigned int v27; // w12
  unsigned int v28; // w9
  unsigned int v29; // w8
  unsigned int v30; // w11
  unsigned int v31; // w12

  if ( !*(a1 + 8) )
    goto LABEL_28;
  if ( !*(a1 + 32) )
  {
    v4 = *(a1 + 24);
    if ( v4 < *(a1 + 28) )
      goto LABEL_5;
LABEL_28:
    *(a1 + 33) = 1;
    return 1;
  }
  v4 = *(a1 + 24) % *(a1 + 28);
  *(a1 + 24) = v4;
LABEL_5:
  TotalFrames = MovieClip::getTotalFrames(*(a1 + 16));
  MovieClip::gotoAndStopFrameIndex(*(a1 + 16), TotalFrames * v4 / *(a1 + 28));
  if ( Sprite::getNumChildren(*(a1 + 16)) >= 1 )
  {
    v6 = *(a1 + 8);
    if ( v6 )
      v7 = v6 - 8;
    else
      v7 = 0;
    GameObjectSprite = GameObject::getGameObjectSprite(v7);
    MovieClip = GameObjectSprite::getMovieClip(GameObjectSprite);
    if ( MovieClip )
    {
      v10 = **(*(a1 + 16) + 72LL);
      v11 = MovieClip[10] * v10[10];
      v12 = MovieClip[9] * v10[9];
      v13 = MovieClip[11] * v10[11];
      v14 = MovieClip[13] + v10[13];
      v15 = MovieClip[12] * v10[12];
      v16 = MovieClip[14] + v10[14];
      v17 = MovieClip[15] + v10[15];
      v18 = v13 / 0xFF;
      v19 = v15 / 0xFF;
      if ( v16 + v14 + v17 )
      {
        if ( v14 >= 0xFF )
          LOBYTE(v14) = -1;
        if ( v16 >= 0xFF )
          LOBYTE(v16) = -1;
        if ( v17 >= 0xFF )
          LOBYTE(v17) = -1;
      }
      MovieClip[13] = v14;
      MovieClip[14] = v16;
      MovieClip[15] = v17;
      MovieClip[9] = v12 / 0xFF;
      MovieClip[10] = v11 / 0xFF;
      MovieClip[11] = v18;
      MovieClip[12] = v19;
    }
    GameObject::getGameObjectSprite(v7);
    BaseSprite = GameObject::getBaseSprite(v7);
    v21 = GameObjectSprite::getMovieClip(BaseSprite);
    if ( v21 )
    {
      v22 = **(*(a1 + 16) + 72LL);
      v23 = v21[10] * v22[10];
      v24 = v21[9] * v22[9];
      v25 = v21[11] * v22[11];
      v26 = v21[13] + v22[13];
      v27 = v21[12] * v22[12];
      v28 = v21[14] + v22[14];
      v29 = v21[15] + v22[15];
      v30 = v25 / 0xFF;
      v31 = v27 / 0xFF;
      if ( v28 + v26 + v29 )
      {
        if ( v26 >= 0xFF )
          LOBYTE(v26) = -1;
        if ( v28 >= 0xFF )
          LOBYTE(v28) = -1;
        if ( v29 >= 0xFF )
          LOBYTE(v29) = -1;
      }
      v21[13] = v26;
      v21[14] = v28;
      v21[15] = v29;
      v21[9] = v24 / 0xFF;
      v21[10] = v23 / 0xFF;
      v21[11] = v30;
      v21[12] = v31;
    }
  }
  *(a1 + 24) += a2;
  return 0;
}

//----- (000000000095ADE0) ----------------------------------------------------
// Alternative name is '_ZN12FilterEffectD1Ev'
_QWORD *__fastcall FilterEffect::~FilterEffect(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 16);
  *a1 = off_D316F0;
  ResourceManager::putMovieClipToPool(v2);
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 32) = 0;
  *(a1 + 24) = 0;
  return IEffectRenderable::~IEffectRenderable(a1);
}
// D316F0: using guessed type void (__fastcall *off_D316F0[2])(FilterEffect *__hidden this);
