//
// Group: ClippedSprite
// Total functions: 6
//

//----- (0000000000284F5C) ----------------------------------------------------
__int64 __fastcall ClippedSprite::collisionRender(float32x2_t *a1, float32x2_t *a2)
{
  long double v2; // q11
  __int64 v4; // x19
  float v6; // s8
  float v7; // s9
  float v8; // s10
  long double v9; // q3
  char v10; // w22
  __int64 v12; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v13[2]; // [xsp+10h] [xbp-60h] BYREF

  v13[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = Stage::sm_pInstance;
  v6 = *(Stage::sm_pInstance + 76);
  v7 = *(Stage::sm_pInstance + 80);
  v8 = *(Stage::sm_pInstance + 84);
  LODWORD(v2) = *(Stage::sm_pInstance + 88);
  v12 = 0;
  v13[0] = 0;
  DisplayObject::localToGlobal(a1, v13 + 1, v13, 1, a1[11].n64_f32[1], a1[12].n64_f32[0]);
  DisplayObject::localToGlobal(a1, &v12 + 1, &v12, 1, a1[12].n64_f32[1], a1[13].n64_f32[0]);
  LODWORD(v9) = v12;
  v10 = 0;
  if ( Stage::clipRect(Stage::sm_pInstance, 1, *(v13 + 1), *v13, *(&v12 + 1), v9) )
    v10 = Sprite::collisionRender(a1, a2);
  Stage::setClip(v4, 1, v6, v7, v8, v2);
  return v10 & 1;
}
// 284FE0: variable 'v9' is possibly undefined
// 285014: variable 'v2' is possibly undefined
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000002CF578) ----------------------------------------------------
bool __fastcall ClippedSprite::setClipping(float *a1)
{
  long double v2; // q3
  __int64 v4; // [xsp+8h] [xbp-28h] BYREF
  _QWORD v5[2]; // [xsp+10h] [xbp-20h] BYREF

  v5[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = 0;
  v5[0] = 0;
  DisplayObject::localToGlobal(a1, v5 + 1, v5, 1, a1[23], a1[24]);
  DisplayObject::localToGlobal(a1, &v4 + 1, &v4, 1, a1[25], a1[26]);
  LODWORD(v2) = v4;
  return Stage::clipRect(Stage::sm_pInstance, 1, *(v5 + 1), *v5, *(&v4 + 1), v2);
}
// 2CF5DC: variable 'v2' is possibly undefined
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000642088) ----------------------------------------------------
__int64 __fastcall ClippedSprite::render(float32x2_t *a1, float32x2_t *a2, unsigned __int8 *a3, int a4, long double a5)
{
  long double v5; // q12
  __int64 v8; // x19
  float v11; // s8
  float v12; // s9
  float v13; // s11
  long double v15; // q3
  __int64 v17; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v18[2]; // [xsp+10h] [xbp-70h] BYREF

  v18[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = Stage::sm_pInstance;
  v11 = *(Stage::sm_pInstance + 76);
  v12 = *(Stage::sm_pInstance + 80);
  v13 = *(Stage::sm_pInstance + 84);
  LODWORD(v5) = *(Stage::sm_pInstance + 88);
  v17 = 0;
  v18[0] = 0;
  DisplayObject::localToGlobal(a1, v18 + 1, v18, 1, a1[11].n64_f32[1], a1[12].n64_f32[0]);
  DisplayObject::localToGlobal(a1, &v17 + 1, &v17, 1, a1[12].n64_f32[1], a1[13].n64_f32[0]);
  LODWORD(v15) = v17;
  Stage::clipRect(Stage::sm_pInstance, 1, *(v18 + 1), *v18, *(&v17 + 1), v15);
  LOBYTE(a4) = Sprite::render(a1, a2, a3, a4, a5);
  Stage::setClip(v8, 1, v11, v12, v13, v5);
  return a4 & 1;
}
// 642120: variable 'v15' is possibly undefined
// 642158: variable 'v5' is possibly undefined
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000069F40C) ----------------------------------------------------
void __fastcall ClippedSprite::~ClippedSprite(_QWORD *a1)
{
  *a1 = off_D6AD60;
  Rect::~Rect((a1 + 92));
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D6AD60: using guessed type void (__fastcall *off_D6AD60[2])(ClippedSprite *__hidden this);

//----- (00000000007BC2A0) ----------------------------------------------------
// Alternative name is '_ZN13ClippedSpriteC1Ev'
_QWORD *__fastcall ClippedSprite::ClippedSprite(_QWORD *a1)
{
  Sprite::Sprite(a1, 1);
  *a1 = off_D6AD60;
  return Rect::Rect((a1 + 92));
}
// D6AD60: using guessed type void (__fastcall *off_D6AD60[2])(ClippedSprite *__hidden this);

//----- (00000000007C6C58) ----------------------------------------------------
// Alternative name is '_ZN13ClippedSpriteD1Ev'
double __fastcall ClippedSprite::~ClippedSprite(_QWORD *a1)
{
  *a1 = off_D6AD60;
  Rect::~Rect((a1 + 92));
  return Sprite::~Sprite(a1);
}
// D6AD60: using guessed type void (__fastcall *off_D6AD60[2])(ClippedSprite *__hidden this);
