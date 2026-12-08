//
// Group: sc3dAttachedSprite
// Total functions: 8
//

//----- (000000000025C00C) ----------------------------------------------------
__int64 __fastcall sc3dAttachedSprite::touchCancelled(__int64 a1, unsigned int a2)
{
  __int64 result; // x0

  Sprite::touchCancelled(a1, a2);
  result = *(a1 + 96);
  if ( result )
    return (*(*result + 80LL))(result, a2);
  return result;
}

//----- (000000000025C448) ----------------------------------------------------
void __fastcall sc3dAttachedSprite::setClampToScreen(__int64 a1, char a2, __int64 a3)
{
  _QWORD *v3; // x21

  v3 = *(a1 + 120);
  *(a1 + 104) = a2 & 1;
  if ( v3 )
  {
    Rect::~Rect(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 120) = a3;
}

//----- (0000000000286D28) ----------------------------------------------------
_QWORD *__fastcall sc3dAttachedSprite::touchPressed(__int64 a1, __int64 a2)
{
  char v4; // w0
  _QWORD *v5; // x8

  v4 = Sprite::touchPressed(a1, a2);
  v5 = *(a1 + 96);
  if ( v5 )
    return (*(*v5 + 56LL))(v5, *(a1 + 96), a2);
  else
    return (v4 & 1);
}

//----- (000000000041C678) ----------------------------------------------------
_QWORD *__fastcall sc3dAttachedSprite::touchMoved(__int64 a1, __int64 a2)
{
  char v4; // w0
  _QWORD *v5; // x8

  v4 = Sprite::touchMoved();
  v5 = *(a1 + 96);
  if ( v5 )
    return (*(*v5 + 64LL))(v5, *(a1 + 96), a2);
  else
    return (v4 & 1);
}

//----- (0000000000600E2C) ----------------------------------------------------
// Alternative name is '_ZN18sc3dAttachedSpriteD1Ev'
double __fastcall sc3dAttachedSprite::~sc3dAttachedSprite(__int64 a1)
{
  _QWORD *v1; // x20

  v1 = *(a1 + 120);
  *a1 = off_D4F3B8;
  if ( v1 )
  {
    Rect::~Rect(v1);
    ___ZdlPv(v1);
  }
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 108) = 0;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  return Sprite::~Sprite(a1);
}
// D4F3B8: using guessed type void (__fastcall *off_D4F3B8[2])(sc3dAttachedSprite *__hidden this);

//----- (0000000000730158) ----------------------------------------------------
// Alternative name is '_ZN18sc3dAttachedSpriteC1Ev'
void __fastcall sc3dAttachedSprite::sc3dAttachedSprite(__int64 a1)
{
  Sprite::Sprite(a1, 1);
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 120) = 0;
  *(a1 + 108) = 0;
  *a1 = off_D4F3B8;
  *(a1 + 60) = 1003;
}
// D4F3B8: using guessed type void (__fastcall *off_D4F3B8[2])(sc3dAttachedSprite *__hidden this);

//----- (00000000008DAAAC) ----------------------------------------------------
_QWORD *__fastcall sc3dAttachedSprite::touchReleased(__int64 a1, __int64 a2)
{
  char v4; // w0
  _QWORD *v5; // x8

  v4 = Sprite::touchReleased(a1, a2);
  v5 = *(a1 + 96);
  if ( v5 )
    return (*(*v5 + 72LL))(v5, *(a1 + 96), a2);
  else
    return (v4 & 1);
}

//----- (00000000008F1C08) ----------------------------------------------------
void __fastcall sc3dAttachedSprite::~sc3dAttachedSprite(_QWORD *a1)
{
  _QWORD *v1; // x20

  v1 = a1[15];
  *a1 = off_D4F3B8;
  if ( v1 )
  {
    Rect::~Rect(v1);
    ___ZdlPv(v1);
  }
  a1[12] = 0;
  *(a1 + 104) = 0;
  *(a1 + 27) = 0;
  *(a1 + 28) = 0;
  a1[15] = 0;
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D4F3B8: using guessed type void (__fastcall *off_D4F3B8[2])(sc3dAttachedSprite *__hidden this);
