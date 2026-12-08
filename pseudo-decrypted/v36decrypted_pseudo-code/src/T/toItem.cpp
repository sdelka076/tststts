//
// Group: toItem
// Total functions: 2
//

//----- (00000000009A3010) ----------------------------------------------------
double __fastcall `non-virtual thunk to'Item::~Item(__int64 a1)
{
  __int128 v1; // q0
  __int128 v3; // q0

  *&v1 = off_D6E740;
  *(&v1 + 1) = off_D6E7C0;
  *(a1 - 8) = v1;
  String::~String(a1 + 376);
  *&v3 = off_D49900;
  *(&v3 + 1) = off_D49980;
  *(a1 - 8) = v3;
  GameObjectSprite::~GameObjectSprite(a1 + 152);
  return GameObjectSprite::~GameObjectSprite(a1 + 16);
}
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);
// D6E740: using guessed type void (__fastcall *off_D6E740[2])(Item *__hidden this);
// D6E7C0: using guessed type void (__fastcall *off_D6E7C0[2])(Item *__hidden this);

//----- (00000000009A91FC) ----------------------------------------------------
void __fastcall `non-virtual thunk to'Item::~Item(__int64 a1)
{
  __int128 v1; // q0
  _OWORD *v2; // x19
  __int128 v3; // q0

  *&v1 = off_D6E740;
  *(&v1 + 1) = off_D6E7C0;
  *(a1 - 8) = v1;
  v2 = (a1 - 8);
  String::~String(a1 + 376);
  *&v3 = off_D49900;
  *(&v3 + 1) = off_D49980;
  *v2 = v3;
  GameObjectSprite::~GameObjectSprite((v2 + 10));
  GameObjectSprite::~GameObjectSprite(v2 + 24);
  ___ZdlPv(v2);
}
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);
// D6E740: using guessed type void (__fastcall *off_D6E740[2])(Item *__hidden this);
// D6E7C0: using guessed type void (__fastcall *off_D6E7C0[2])(Item *__hidden this);
