//
// Group: toAreaEffect
// Total functions: 2
//

//----- (0000000000A1B13C) ----------------------------------------------------
void __fastcall `non-virtual thunk to'AreaEffect::~AreaEffect(__int64 a1)
{
  __int128 v1; // q0
  _QWORD *v2; // x19
  void *v3; // x0
  __int128 v4; // q0

  *&v1 = off_D61C38;
  *(&v1 + 1) = off_D61CB8;
  *(a1 - 8) = v1;
  v2 = (a1 - 8);
  v3 = *(a1 + 312);
  if ( v3 )
    ___ZdaPv(v3);
  *&v4 = off_D49900;
  v2[40] = 0;
  v2[41] = 0;
  *(&v4 + 1) = off_D49980;
  *v2 = v4;
  GameObjectSprite::~GameObjectSprite((v2 + 20));
  GameObjectSprite::~GameObjectSprite((v2 + 3));
  ___ZdlPv(v2);
}
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);
// D61C38: using guessed type void (__fastcall *off_D61C38[2])(AreaEffect *__hidden this);
// D61CB8: using guessed type void (__fastcall *off_D61CB8[2])(AreaEffect *__hidden this);

//----- (0000000000A59074) ----------------------------------------------------
double __fastcall `non-virtual thunk to'AreaEffect::~AreaEffect(__int64 a1)
{
  __int128 v1; // q0
  __int64 v2; // x19
  void *v3; // x0
  __int128 v4; // q0

  *&v1 = off_D61C38;
  *(&v1 + 1) = off_D61CB8;
  *(a1 - 8) = v1;
  v2 = a1 - 8;
  v3 = *(a1 + 312);
  if ( v3 )
    ___ZdaPv(v3);
  *&v4 = off_D49900;
  *(v2 + 320) = 0;
  *(v2 + 328) = 0;
  *(&v4 + 1) = off_D49980;
  *v2 = v4;
  GameObjectSprite::~GameObjectSprite(v2 + 160);
  return GameObjectSprite::~GameObjectSprite(v2 + 24);
}
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);
// D61C38: using guessed type void (__fastcall *off_D61C38[2])(AreaEffect *__hidden this);
// D61CB8: using guessed type void (__fastcall *off_D61CB8[2])(AreaEffect *__hidden this);
