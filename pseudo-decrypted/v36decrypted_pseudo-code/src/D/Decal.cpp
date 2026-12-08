//
// Group: Decal
// Total functions: 4
//

//----- (000000000029DD08) ----------------------------------------------------
__int64 __fastcall Decal::fadeAway(float *a1, float a2)
{
  float v2; // s0

  v2 = a1[34] - a2;
  a1[34] = v2;
  if ( v2 <= 0.0 )
    return 1;
  (*(*a1 + 80LL))(a1);
  return 0;
}

//----- (00000000002A0F5C) ----------------------------------------------------
// Alternative name is '_ZN5DecalD1Ev'
double __fastcall Decal::~Decal(__int64 a1)
{
  __int64 v2; // x0

  *a1 = off_D34010;
  v2 = GameObjectSprite::removeMovieClip(a1);
  if ( v2 )
    ResourceManager::putMovieClipToPool(v2);
  *(a1 + 140) = 0;
  *(a1 + 144) = 0;
  *(a1 + 136) = 1088421888;
  return GameObjectSprite::~GameObjectSprite(a1);
}
// D34010: using guessed type void (__fastcall *off_D34010[2])(Decal *__hidden this);

//----- (000000000051E804) ----------------------------------------------------
// Alternative name is '_ZN5DecalC1EiiiiiP12RenderSystemRK6String'
__int64 __fastcall Decal::Decal(__int64 a1, int a2, int a3, int a4, int a5, unsigned int a6, __int64 a7, __int64 a8)
{
  __int64 MovieClipFromPool; // x19
  __int64 result; // x0
  _BYTE v18[16]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v19; // [xsp+18h] [xbp-58h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameObjectSprite::GameObjectSprite(a1, a7);
  *(a1 + 140) = 0;
  *(a1 + 144) = 0;
  *a1 = off_D34010;
  *(a1 + 136) = 1088421888;
  String::String(v18, "sc/effects.sc");
  MovieClipFromPool = ResourceManager::getMovieClipFromPool(v18, a8);
  String::~String(v18);
  DisplayObject::rotate(MovieClipFromPool, a5);
  GameObjectSprite::setMovieClip(a1, MovieClipFromPool);
  RenderSystem::addGameObjectSprite(a7, a1, a6, 1);
  result = GameObjectSprite::setPositionFromLogic(a1, a2, a3, a4);
  *(a1 + 140) = a2;
  *(a1 + 144) = a3;
  return result;
}
// D34010: using guessed type void (__fastcall *off_D34010[2])(Decal *__hidden this);

//----- (00000000005ED394) ----------------------------------------------------
void __fastcall Decal::~Decal(_DWORD *a1)
{
  __int64 v2; // x0

  *a1 = off_D34010;
  v2 = GameObjectSprite::removeMovieClip(a1);
  if ( v2 )
    ResourceManager::putMovieClipToPool(v2);
  a1[35] = 0;
  a1[36] = 0;
  a1[34] = 1088421888;
  GameObjectSprite::~GameObjectSprite(a1);
  ___ZdlPv(a1);
}
// D34010: using guessed type void (__fastcall *off_D34010[2])(Decal *__hidden this);
