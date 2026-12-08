//
// Group: GameObjectSprite
// Total functions: 19
//

//----- (0000000000198624) ----------------------------------------------------
__int64 __fastcall GameObjectSprite::setShadowSettings(__int64 a1, float a2, float a3, float a4, float a5, float a6)
{
  __int64 v6; // x20
  float ScaleX; // s0
  float ScaleY; // s0
  __int64 v15; // x0
  __int64 result; // x0
  __int64 v17; // x8

  v6 = *(a1 + 128);
  ScaleX = DisplayObject::getScaleX(v6);
  DisplayObject::setScaleX(v6, ScaleX * a2);
  ScaleY = DisplayObject::getScaleY(*(a1 + 128));
  DisplayObject::setScaleY(*(a1 + 128), -(fabsf(ScaleY) * a3));
  v15 = *(a1 + 128);
  *(v15 + 24) = a4;
  result = DisplayObject::setXY(v15, a5, a6);
  v17 = *(a1 + 128);
  *(v17 + 9) = -1;
  *(v17 + 13) = 0;
  *(v17 + 15) = 0;
  return result;
}

//----- (00000000001B45E8) ----------------------------------------------------
void __fastcall GameObjectSprite::setMovieClip(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // x21
  float FrameTime; // s8
  int CurrentFrame; // w0
  __int64 v8; // x0

  if ( (a3 & 1) != 0 )
  {
    v5 = *(a1 + 128);
    if ( v5 )
    {
      if ( v5 == a2 )
        return;
      FrameTime = MovieClip::getFrameTime(*(a1 + 128));
      CurrentFrame = MovieClip::getCurrentFrame(v5);
      MovieClip::gotoAndPlayFrameIndex(a2, CurrentFrame, -1);
      MovieClip::setFrameTime(a2, FrameTime);
    }
  }
  v8 = *(a1 + 128);
  if ( v8 != a2 )
  {
    if ( v8 )
      DisplayObject::removeFromParent(v8);
    *(a1 + 128) = a2;
    Sprite::addChildAt(a1, a2, 0);
  }
}

//----- (00000000001BC340) ----------------------------------------------------
__int64 __fastcall GameObjectSprite::setShadowSettings(__int64 a1, float a2, float a3, float a4, float a5)
{
  __int64 v5; // x20
  float ScaleX; // s0
  float ScaleY; // s0
  __int64 v13; // x0
  __int64 result; // x0
  __int64 v15; // x8

  v5 = *(a1 + 128);
  ScaleX = DisplayObject::getScaleX(v5);
  DisplayObject::setScaleX(v5, ScaleX * a2);
  ScaleY = DisplayObject::getScaleY(*(a1 + 128));
  DisplayObject::setScaleY(*(a1 + 128), -(fabsf(ScaleY) * a2));
  v13 = *(a1 + 128);
  *(v13 + 24) = a3;
  result = DisplayObject::setXY(v13, a4, a5);
  v15 = *(a1 + 128);
  *(v15 + 9) = -1;
  *(v15 + 13) = 0;
  *(v15 + 15) = 0;
  return result;
}

//----- (00000000002C4648) ----------------------------------------------------
float __fastcall GameObjectSprite::setTilePositionWithSortOffset(__int64 a1, float a2, float a3, float a4, float a5)
{
  float result; // s0

  GameObjectSprite::setTilePosition(a1, a2, a3, a4);
  result = *(a1 + 92) + a5;
  *(a1 + 92) = result;
  return result;
}

//----- (0000000000317FFC) ----------------------------------------------------
void __fastcall GameObjectSprite::setMovieClip(__int64 a1, __int64 a2)
{
  __int64 v3; // x0

  v3 = *(a1 + 128);
  if ( v3 != a2 )
  {
    if ( v3 )
      DisplayObject::removeFromParent(v3);
    *(a1 + 128) = a2;
    Sprite::addChildAt(a1, a2, 0);
  }
}

//----- (0000000000326C64) ----------------------------------------------------
// Alternative name is '_ZN16GameObjectSpriteC1EP12RenderSystem'
long double __fastcall GameObjectSprite::GameObjectSprite(__int64 a1, __int64 a2)
{
  long double result; // q0

  Sprite::Sprite(a1, 1);
  *(a1 + 96) = 1;
  *(a1 + 92) = 0;
  *(a1 + 132) = 0;
  *a1 = off_D5E180;
  *(a1 + 100) = 0u;
  *(a1 + 116) = 0u;
  *(a1 + 112) = a2;
  *&result = 0u;
  return result;
}
// D5E180: using guessed type void (__fastcall *off_D5E180[2])(GameObjectSprite *__hidden this);

//----- (00000000003A3198) ----------------------------------------------------
__int64 __fastcall GameObjectSprite::setGameObject(__int64 result, __int64 a2)
{
  *(result + 120) = a2;
  *(result + 96) = 0;
  return result;
}

//----- (00000000003AF144) ----------------------------------------------------
// Alternative name is '_ZN16GameObjectSpriteD1Ev'
double __fastcall GameObjectSprite::~GameObjectSprite(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x20

  v2 = *(a1 + 112);
  *a1 = off_D5E180;
  if ( v2 )
    RenderSystem::removeGameObjectSprite(v2, a1);
  v3 = *(a1 + 128);
  if ( v3 )
  {
    MovieClip::~MovieClip(*(a1 + 128));
    ___ZdlPv(v3);
  }
  *(a1 + 92) = 0;
  *(a1 + 96) = 1;
  *(a1 + 100) = 0u;
  *(a1 + 116) = 0u;
  *(a1 + 132) = 0;
  return Sprite::~Sprite(a1);
}
// D5E180: using guessed type void (__fastcall *off_D5E180[2])(GameObjectSprite *__hidden this);

//----- (00000000003E7F00) ----------------------------------------------------
__int64 __fastcall GameObjectSprite::setTilePosition(__int64 a1, float a2, float a3, float a4)
{
  float *v7; // x19
  __int64 result; // x0
  __int64 Logic; // x0
  float v10; // s2
  float v11; // s0
  __int64 v12; // x0
  unsigned int v13; // w8
  float v14; // s1
  float v15; // s2
  __int64 v16; // x0
  __int64 CharacterData; // x0
  float v18; // [xsp+Ch] [xbp-44h] BYREF
  _QWORD v19[2]; // [xsp+10h] [xbp-40h] BYREF

  v19[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 100) = a2;
  *(a1 + 104) = a3;
  *(a1 + 108) = a4;
  v19[0] = 0;
  RenderSystem::getRenderCoordinate(*(a1 + 112), v19 + 1, v19, a2, a3, a4);
  DisplayObject::setXY(a1, *(v19 + 1), *v19);
  v7 = (a1 + 92);
  RenderSystem::getRenderCoordinate(*(a1 + 112), &v18, (a1 + 92), a2, a3, 0.0);
  result = *(a1 + 120);
  *(a1 + 92) = *(a1 + 92) + (v18 * 0.0001);
  if ( result )
  {
    if ( (*(*result + 32LL))(result) == 1 )
    {
      Logic = GameObject::getLogic(*(a1 + 120));
      result = LogicProjectileClient::getProjectileData(Logic);
      v10 = 0.8;
      if ( *(result + 136) )
        v10 = 1.5;
      v11 = *v7 + (36.0 * v10);
      goto LABEL_11;
    }
    if ( (*(**(a1 + 120) + 32LL))(*(a1 + 120), *(a1 + 120)) == 3 )
    {
      v12 = GameObject::getLogic(*(a1 + 120));
      result = LogicItemClient::getItemData(v12);
      v13 = *(result + 84);
      if ( v13 <= 0x21 && ((1LL << v13) & 0x202005040LL) != 0 )
      {
        v14 = *v7;
        v15 = 1.5;
LABEL_10:
        v11 = v14 + (36.0 * v15);
LABEL_11:
        *v7 = v11;
      }
    }
    else
    {
      result = (*(**(a1 + 120) + 32LL))(*(a1 + 120), *(a1 + 120));
      if ( !result )
      {
        v16 = GameObject::getLogic(*(a1 + 120));
        CharacterData = LogicCharacterClient::getCharacterData(v16);
        result = LogicCharacterData::isCarryable(CharacterData);
        if ( (result & 1) != 0 )
        {
          v14 = *v7;
          v15 = -0.55;
          goto LABEL_10;
        }
      }
    }
  }
  return result;
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);

//----- (00000000003ED3B0) ----------------------------------------------------
__int64 __fastcall GameObjectSprite::getRenderSystem(__int64 a1)
{
  return *(a1 + 112);
}

//----- (0000000000400868) ----------------------------------------------------
__int64 __fastcall GameObjectSprite::removeMovieClip(__int64 a1)
{
  __int64 v1; // x19

  v1 = *(a1 + 128);
  if ( v1 )
  {
    DisplayObject::removeFromParent(*(a1 + 128));
    *(a1 + 128) = 0;
  }
  return v1;
}

//----- (00000000004613A4) ----------------------------------------------------
float __fastcall GameObjectSprite::getTileX(__int64 a1)
{
  return *(a1 + 100);
}

//----- (000000000047E444) ----------------------------------------------------
float __fastcall GameObjectSprite::setOutlineSettings(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  float v15; // s8
  long double Height; // q0
  __int64 v17; // x20
  float v18; // s12
  float v19; // s13
  float v20; // s15
  float ScaleX; // s0
  __int64 v22; // x20
  float ScaleY; // s0

  v15 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(DisplayObject::getWidth(*(a1 + 128))));
  Height = DisplayObject::getHeight(*(a1 + 128));
  v17 = *(a1 + 128);
  v18 = *&Height;
  v19 = v15 + a2;
  v20 = *&Height + a2;
  ScaleX = DisplayObject::getScaleX(v17);
  DisplayObject::setScaleX(v17, (ScaleX * v19) / v15);
  v22 = *(a1 + 128);
  ScaleY = DisplayObject::getScaleY(v22);
  DisplayObject::setScaleY(v22, (ScaleY * v20) / v18);
  ColorTransform::setAddColor((*(a1 + 128) + 9LL), a7, a8, a9);
  ColorTransform::setMulColor((*(a1 + 128) + 9LL), a3, a4, a5);
  return ColorTransform::setAlpha(*(a1 + 128) + 9LL, a6);
}

//----- (000000000049FAF4) ----------------------------------------------------
__int64 __fastcall GameObjectSprite::setPositionFromLogic(float *a1, int a2, int a3)
{
  return (*(*a1 + 288LL))(a1, a2 * 0.0033333, a3 * 0.0033333, a1[27]);
}

//----- (00000000005557E0) ----------------------------------------------------
__int64 __fastcall GameObjectSprite::getMovieClip(__int64 a1)
{
  return *(a1 + 128);
}

//----- (0000000000699AC4) ----------------------------------------------------
float __fastcall GameObjectSprite::getTileY(__int64 a1)
{
  return *(a1 + 104);
}

//----- (00000000006E8DD0) ----------------------------------------------------
float __fastcall GameObjectSprite::getTileZ(__int64 a1)
{
  return *(a1 + 108);
}

//----- (00000000006FFFE0) ----------------------------------------------------
void __fastcall GameObjectSprite::~GameObjectSprite(char *a1)
{
  __int64 v2; // x0
  void *v3; // x20

  v2 = *(a1 + 14);
  *a1 = off_D5E180;
  if ( v2 )
    RenderSystem::removeGameObjectSprite(v2, a1);
  v3 = *(a1 + 16);
  if ( v3 )
  {
    MovieClip::~MovieClip(*(a1 + 16));
    ___ZdlPv(v3);
  }
  *(a1 + 23) = 0;
  a1[96] = 1;
  *(a1 + 100) = 0u;
  *(a1 + 116) = 0u;
  *(a1 + 33) = 0;
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D5E180: using guessed type void (__fastcall *off_D5E180[2])(GameObjectSprite *__hidden this);

//----- (0000000000724324) ----------------------------------------------------
__int64 __fastcall GameObjectSprite::setPositionFromLogic(__int64 a1, int a2, int a3, int a4)
{
  return (*(*a1 + 288LL))(a1, a2 * 0.0033333, a3 * 0.0033333, a4 * 0.0033333);
}
