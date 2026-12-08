//
// Group: toGameObject
// Total functions: 6
//

//----- (0000000000193F34) ----------------------------------------------------
float __fastcall `non-virtual thunk to'GameObject::getTileY(__int64 a1)
{
  return GameObjectSprite::getTileY(a1 + 16);
}

//----- (000000000035BB38) ----------------------------------------------------
float __fastcall `non-virtual thunk to'GameObject::getTileZ(__int64 a1)
{
  return GameObjectSprite::getTileZ(a1 + 16);
}

//----- (0000000000507084) ----------------------------------------------------
float __fastcall `non-virtual thunk to'GameObject::getTileX(__int64 a1)
{
  return GameObjectSprite::getTileX(a1 + 16);
}

//----- (00000000009AEE08) ----------------------------------------------------
double __fastcall `non-virtual thunk to'GameObject::~GameObject(__int64 a1)
{
  __int128 v1; // q0

  *&v1 = off_D49900;
  *(&v1 + 1) = off_D49980;
  *(a1 - 8) = v1;
  GameObjectSprite::~GameObjectSprite(a1 + 152);
  return GameObjectSprite::~GameObjectSprite(a1 + 16);
}
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);

//----- (00000000009C5028) ----------------------------------------------------
float `non-virtual thunk to'GameObject::getAngle()
{
  return 0.0;
}

//----- (0000000000A3C38C) ----------------------------------------------------
void __fastcall `non-virtual thunk to'GameObject::~GameObject(__int64 a1)
{
  __int128 v1; // q0
  void *v2; // x19

  *&v1 = off_D49900;
  *(&v1 + 1) = off_D49980;
  *(a1 - 8) = v1;
  v2 = (a1 - 8);
  GameObjectSprite::~GameObjectSprite(a1 + 152);
  GameObjectSprite::~GameObjectSprite(v2 + 24);
  ___ZdlPv(v2);
}
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);
