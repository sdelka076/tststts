//
// Group: StageSprite
// Total functions: 4
//

//----- (00000000003AE8C8) ----------------------------------------------------
// Alternative name is '_ZN11StageSpriteC1EP5Stages'
void __fastcall StageSprite::StageSprite(_QWORD *a1, __int64 a2, __int16 a3)
{
  Sprite::Sprite(a1, a3);
  *a1 = off_D557A8;
  a1[12] = a2;
}
// D557A8: using guessed type void (__fastcall *off_D557A8[2])(StageSprite *__hidden this);

//----- (0000000000649DF4) ----------------------------------------------------
double __fastcall StageSprite::~StageSprite(__int64 a1)
{
  *a1 = off_D557A8;
  *(a1 + 96) = 0;
  return Sprite::~Sprite(a1);
}
// D557A8: using guessed type void (__fastcall *off_D557A8[2])(StageSprite *__hidden this);

//----- (00000000006CBE74) ----------------------------------------------------
void __fastcall StageSprite::~StageSprite(_QWORD *a1)
{
  *a1 = off_D557A8;
  a1[12] = 0;
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D557A8: using guessed type void (__fastcall *off_D557A8[2])(StageSprite *__hidden this);

//----- (00000000009F57C4) ----------------------------------------------------
__int64 __fastcall StageSprite::getStage(__int64 a1)
{
  return *(a1 + 96);
}
