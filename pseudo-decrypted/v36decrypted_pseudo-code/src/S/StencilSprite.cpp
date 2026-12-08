//
// Group: StencilSprite
// Total functions: 8
//

//----- (00000000001BA20C) ----------------------------------------------------
// Alternative name is '_ZN13StencilSpriteD1Ev'
double __fastcall StencilSprite::~StencilSprite(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x20
  void (__fastcall **i)(StencilSprite *__hidden); // x8
  __int64 v5; // x21

  v1 = *(a1 + 70);
  *a1 = off_D43768;
  if ( v1 )
  {
    v3 = v1 - 1;
    for ( i = off_D43768; ; i = *a1 )
    {
      v5 = *(*(a1 + 72) + 8 * v3);
      (i[26])(a1, v3);
      if ( v5 )
        (*(*v5 + 8LL))(v5);
      if ( v3-- < 1 )
        break;
    }
  }
  *(a1 + 98) = 0;
  *(a1 + 92) = 0;
  return Sprite::~Sprite(a1);
}
// D43768: using guessed type void (__fastcall *off_D43768[2])(StencilSprite *__hidden this);

//----- (00000000002A3FB4) ----------------------------------------------------
void __fastcall StencilSprite::~StencilSprite(unsigned __int16 *a1)
{
  __int64 v1; // x8
  __int64 v3; // x20
  void (__fastcall **i)(StencilSprite *__hidden); // x8
  __int64 v5; // x21

  v1 = a1[35];
  *a1 = off_D43768;
  if ( v1 )
  {
    v3 = v1 - 1;
    for ( i = off_D43768; ; i = *a1 )
    {
      v5 = *(*(a1 + 9) + 8 * v3);
      (i[26])(a1, v3);
      if ( v5 )
        (*(*v5 + 8LL))(v5);
      if ( v3-- < 1 )
        break;
    }
  }
  *(a1 + 49) = 0;
  *(a1 + 46) = 0;
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D43768: using guessed type void (__fastcall *off_D43768[2])(StencilSprite *__hidden this);

//----- (0000000000389900) ----------------------------------------------------
__int64 __fastcall StencilSprite::setStencilMaskSprite(__int64 result, __int64 a2)
{
  *(result + 96) = a2;
  return result;
}

//----- (0000000000459F58) ----------------------------------------------------
__int64 __fastcall StencilSprite::render(float32x2_t *a1, float32x2_t *a2, unsigned __int8 *a3, int a4, long double a5)
{
  __int64 v10; // x19
  char v11; // w0
  unsigned __int32 v12; // w8
  char v13; // w20

  v10 = (*(a1->n64_u64[0] + 200))(a1);
  Stage::setStencilRenderingState(v10, a1[11].n64_i32[1]);
  v11 = Sprite::render(a1, a2, a3, a4, a5);
  v12 = a1[11].n64_u32[1];
  v13 = v11;
  if ( v12 == 5 || v12 == 3 )
    Stage::setStencilRenderingState(v10, 4);
  return v13 & 1;
}

//----- (00000000006B3608) ----------------------------------------------------
__int64 __fastcall StencilSprite::collisionRender(float32x2_t *a1, float32x2_t *a2)
{
  int v3; // w0
  unsigned __int64 v4; // x9
  char v5; // w8
  __int64 v6; // x0

  v3 = Sprite::collisionRender(a1, a2);
  v4 = a1[12].n64_u64[0];
  v5 = v3;
  a1[13].n64_u8[0] = v3 & 1;
  if ( !v4 )
  {
    if ( a1[13].n64_u8[1] )
      return v5 & 1;
    goto LABEL_6;
  }
  if ( !*(v4 + 104) )
  {
    v5 = (a1[13].n64_u8[1] != 0) & v3;
    if ( a1[13].n64_u8[1] )
      return v5 & 1;
LABEL_6:
    if ( ((v3 ^ 1) & 1) != 0 )
      return v5 & 1;
LABEL_7:
    v6 = (*(a1->n64_u64[0] + 200))(a1);
    v5 = 0;
    *(v6 + 16) -= 8LL;
    return v5 & 1;
  }
  if ( (v3 & 1) != 0 )
    goto LABEL_7;
  v5 = 0;
  return v5 & 1;
}

//----- (000000000088FCC8) ----------------------------------------------------
__int64 __fastcall StencilSprite::StencilSprite(__int64 a1, int a2, char a3)
{
  char v5; // w21
  __int64 result; // x0

  v5 = a3 & 1;
  result = Sprite::Sprite(a1);
  *(a1 + 104) = 0;
  *(a1 + 96) = 0;
  *(a1 + 92) = a2;
  *(a1 + 105) = v5;
  *a1 = off_D43768;
  *(a1 + 64) = 1;
  return result;
}
// D43768: using guessed type void (__fastcall *off_D43768[2])(StencilSprite *__hidden this);

//----- (00000000008B38A0) ----------------------------------------------------
// Alternative name is '_ZN13StencilSpriteC1Esib'
void __fastcall StencilSprite::StencilSprite(__int64 a1, __int16 a2, int a3, char a4)
{
  char v6; // w21

  v6 = a4 & 1;
  Sprite::Sprite(a1, a2);
  *(a1 + 104) = 0;
  *(a1 + 96) = 0;
  *(a1 + 92) = a3;
  *a1 = off_D43768;
  *(a1 + 105) = v6;
}
// D43768: using guessed type void (__fastcall *off_D43768[2])(StencilSprite *__hidden this);

//----- (0000000000940BFC) ----------------------------------------------------
__int64 __fastcall StencilSprite::cleanup(__int64 result)
{
  _QWORD *v1; // x19
  __int64 v2; // x20
  __int64 v4; // x21

  if ( *(result + 70) )
  {
    v1 = result;
    v2 = *(result + 70) - 1LL;
    do
    {
      v4 = *(v1[9] + 8 * v2);
      result = (*(*v1 + 208LL))(v1, v2);
      if ( v4 )
        result = (*(*v4 + 8LL))(v4);
    }
    while ( v2-- > 0 );
  }
  return result;
}
