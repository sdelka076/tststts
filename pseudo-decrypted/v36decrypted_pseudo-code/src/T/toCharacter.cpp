//
// Group: toCharacter
// Total functions: 4
//

//----- (00000000005849D4) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'Character::getBonePosition(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        float *a6)
{
  __int64 result; // x0

  result = *(a1 + 1712);
  if ( result )
    return Character3D::getBonePosition(result, a2, a3, a4, a5, a6);
  return result;
}

//----- (000000000090F864) ----------------------------------------------------
float __fastcall `non-virtual thunk to'Character::getAngle(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 1712);
  if ( v1 )
    return 180.0 - *(v1 + 60);
  else
    return 0.0;
}

//----- (00000000009A64C4) ----------------------------------------------------
void __fastcall `non-virtual thunk to'Character::~Character(__int64 a1)
{
  Character::~Character((a1 - 8));
}

//----- (00000000009D4530) ----------------------------------------------------
double __fastcall `non-virtual thunk to'Character::~Character(__int64 a1)
{
  __int128 v1; // q0
  __int64 v2; // x19
  void *v3; // x0
  __int128 v4; // q0

  *&v1 = off_D38D80;
  *(&v1 + 1) = off_D38E18;
  *(a1 - 8) = v1;
  v2 = a1 - 8;
  v3 = *(a1 + 920);
  if ( v3 )
  {
    *(v2 + 936) = v3;
    ___ZdlPv(v3);
  }
  GameObjectSprite::~GameObjectSprite(v2 + 664);
  GameObjectSprite::~GameObjectSprite(v2 + 528);
  GameObjectSprite::~GameObjectSprite(v2 + 392);
  *&v4 = off_D49900;
  *(&v4 + 1) = off_D49980;
  *v2 = v4;
  GameObjectSprite::~GameObjectSprite(v2 + 160);
  return GameObjectSprite::~GameObjectSprite(v2 + 24);
}
// D38D80: using guessed type void (__fastcall *off_D38D80[2])(Character *__hidden this);
// D38E18: using guessed type void (__fastcall *off_D38E18[2])(Character *__hidden this);
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);
