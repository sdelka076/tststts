//
// Group: toProjectile
// Total functions: 4
//

//----- (0000000000664A9C) ----------------------------------------------------
float __fastcall `non-virtual thunk to'Projectile::getAngle(__int64 a1)
{
  return *(GameObject::getLogic(a1 - 8) + 116);
}

//----- (00000000008ACB44) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'Projectile::getBonePosition(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        float *a6)
{
  return Projectile::getBonePosition(a1 - 8, a2, a3, a4, a5, a6);
}

//----- (000000000098E0F4) ----------------------------------------------------
void __fastcall `non-virtual thunk to'Projectile::~Projectile(__int64 a1)
{
  __int128 v1; // q0
  _QWORD *v2; // x19
  void *v3; // x0
  __int128 v4; // q0

  *&v1 = off_D46FC8;
  *(&v1 + 1) = off_D47050;
  *(a1 - 8) = v1;
  v2 = (a1 - 8);
  v3 = *(a1 + 408);
  if ( v3 )
    ___ZdaPv(v3);
  *&v4 = off_D49900;
  v2[52] = 0;
  v2[53] = 0;
  *(&v4 + 1) = off_D49980;
  *v2 = v4;
  GameObjectSprite::~GameObjectSprite((v2 + 20));
  GameObjectSprite::~GameObjectSprite((v2 + 3));
  ___ZdlPv(v2);
}
// D46FC8: using guessed type void (__fastcall *off_D46FC8[2])(Projectile *__hidden this);
// D47050: using guessed type void (__fastcall *off_D47050[2])(Projectile *__hidden this);
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);

//----- (00000000009C9BA4) ----------------------------------------------------
double __fastcall `non-virtual thunk to'Projectile::~Projectile(__int64 a1)
{
  __int128 v1; // q0
  __int64 v2; // x19
  void *v3; // x0
  __int128 v4; // q0

  *&v1 = off_D46FC8;
  *(&v1 + 1) = off_D47050;
  *(a1 - 8) = v1;
  v2 = a1 - 8;
  v3 = *(a1 + 408);
  if ( v3 )
    ___ZdaPv(v3);
  *&v4 = off_D49900;
  *(v2 + 416) = 0;
  *(v2 + 424) = 0;
  *(&v4 + 1) = off_D49980;
  *v2 = v4;
  GameObjectSprite::~GameObjectSprite(v2 + 160);
  return GameObjectSprite::~GameObjectSprite(v2 + 24);
}
// D46FC8: using guessed type void (__fastcall *off_D46FC8[2])(Projectile *__hidden this);
// D47050: using guessed type void (__fastcall *off_D47050[2])(Projectile *__hidden this);
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);
