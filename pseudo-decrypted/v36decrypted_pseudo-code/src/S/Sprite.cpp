//
// Group: Sprite
// Total functions: 40
//

//----- (00000000001A1FD4) ----------------------------------------------------
// Alternative name is '_ZN6SpriteC1Es'
void __fastcall Sprite::Sprite(__int64 a1, __int16 a2)
{
  int v4; // w21
  __int64 v5; // x0

  v4 = a2;
  DisplayObject::DisplayObject(a1);
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 64) = 0;
  *a1 = off_D50BE0;
  *(a1 + 88) = 0;
  if ( v4 >= 1 )
  {
    v5 = ___Znam(8LL * a2);
    *(a1 + 66) = a2;
    *(a1 + 72) = v5;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D50BE0: using guessed type void (__fastcall *off_D50BE0[2])(Sprite *__hidden this);

//----- (00000000001B49DC) ----------------------------------------------------
void __fastcall Sprite::~Sprite(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20

  v2 = a1[9];
  *a1 = off_D50BE0;
  if ( v2 )
    ___ZdaPv(v2);
  v3 = a1[10];
  a1[9] = 0;
  if ( v3 )
  {
    Rect::~Rect(v3);
    ___ZdlPv(v3);
  }
  a1[8] = 0;
  a1[9] = 0;
  *(a1 + 22) = 0;
  a1[10] = 0;
  DisplayObject::~DisplayObject(a1);
  ___ZdlPv(a1);
}
// D50BE0: using guessed type void (__fastcall *off_D50BE0[2])(Sprite *__hidden this);

//----- (00000000001CA7FC) ----------------------------------------------------
__int64 __fastcall Sprite::setChildIndex(__int64 result, __int64 a2, int a3)
{
  __int64 v3; // x8
  _QWORD *v4; // x10
  __int64 v5; // x11
  _QWORD *v6; // x10
  __int64 v7; // x11

  if ( *(a2 + 48) == result )
  {
    v3 = *(a2 + 56);
    if ( v3 != a3 )
    {
      if ( v3 <= a3 )
      {
        if ( v3 < a3 )
        {
          do
          {
            v6 = (*(result + 72) + 8 * v3);
            v7 = v6[1];
            *(v7 + 56) = v3++;
            *v6 = v7;
          }
          while ( a3 != v3 );
        }
      }
      else
      {
        do
        {
          v4 = (*(result + 72) + 8 * v3);
          v5 = *(v4 - 1);
          *(v5 + 56) = v3--;
          *v4 = v5;
        }
        while ( v3 > a3 );
      }
      *(*(result + 72) + 8LL * a3) = a2;
      *(a2 + 56) = a3;
    }
  }
  return result;
}

//----- (0000000000244A70) ----------------------------------------------------
__int64 __fastcall Sprite::setVisibleRecursive(__int64 result, char a2)
{
  __int64 v2; // x8
  unsigned int v3; // w20
  __int64 v4; // x19
  __int64 v5; // x21
  __int64 v6; // x22

  v2 = *(result + 70);
  v3 = a2 & 1;
  *(result + 8) = a2 & 1;
  if ( v2 )
  {
    v4 = result;
    v5 = 0;
    v6 = 8 * v2;
    do
    {
      result = (*(**(*(v4 + 72) + v5) + 112LL))(*(*(v4 + 72) + v5), v3);
      v5 += 8;
    }
    while ( v6 != v5 );
  }
  return result;
}

//----- (000000000027BCB4) ----------------------------------------------------
__int64 __fastcall Sprite::removeChildAt(__int64 a1, int a2)
{
  __int64 v4; // x20
  __int64 result; // x0
  int *v6; // x21
  unsigned __int16 v7; // w9
  __int64 v8; // x8
  _QWORD *v9; // x10
  __int64 v10; // x11

  v4 = *(*(a1 + 72) + 8LL * a2);
  result = (*(*a1 + 200LL))(a1);
  v6 = result;
  if ( result )
    result = Stage::isInStage(result, a1);
  *(v4 + 48) = 0;
  *(v4 + 56) = -1;
  v7 = *(a1 + 70) - 1;
  *(a1 + 70) = v7;
  if ( a2 < v7 )
  {
    v8 = a2;
    do
    {
      v9 = (*(a1 + 72) + 8 * v8);
      v10 = v9[1];
      *(v10 + 56) = v8++;
      *v9 = v10;
    }
    while ( v7 != v8 );
  }
  if ( (result & 1) != 0 )
  {
    (*(*v4 + 32LL))(v4);
    return Stage::childRemoved(v6, a1, v4);
  }
  return result;
}

//----- (00000000002B0B90) ----------------------------------------------------
void __fastcall Sprite::addChild(__int64 a1, __int64 a2)
{
  Sprite::addChildAt(a1, a2, *(a1 + 70));
}

//----- (00000000002BDDD8) ----------------------------------------------------
__int64 __fastcall Sprite::removeAllChildren(__int64 result)
{
  int v1; // w20
  __int64 v2; // x19

  v1 = *(result + 70);
  if ( *(result + 70) )
  {
    v2 = result;
    do
      result = (*(*v2 + 208LL))(v2, --v1);
    while ( v1 > 0 );
  }
  return result;
}

//----- (00000000002DA1F4) ----------------------------------------------------
__int64 __fastcall Sprite::touchCancelled(__int64 result, char a2)
{
  unsigned __int16 v2; // w8
  _WORD *v3; // x19
  unsigned int v5; // w21

  v2 = *(result + 90);
  v3 = result;
  if ( v2 )
  {
    v5 = 2;
    do
    {
      if ( (v2 & (1 << (v5 - 1))) != 0 )
      {
        result = (*(*v3 + 280LL))(v3);
        v2 = v3[45];
      }
      if ( v5 > 0xF )
        break;
      ++v5;
    }
    while ( v2 );
  }
  v3[44] &= ~(1 << a2);
  return result;
}

//----- (000000000035AE34) ----------------------------------------------------
__int64 __fastcall Sprite::getChildrenArray(__int64 a1)
{
  return *(a1 + 72);
}

//----- (00000000003AAF94) ----------------------------------------------------
bool __fastcall Sprite::isTouchInside(__int64 a1, float a2, float a3)
{
  _BOOL4 v6; // w19
  __int64 v8; // [xsp+0h] [xbp-30h] BYREF
  float v9; // [xsp+8h] [xbp-28h]
  float v10; // [xsp+Ch] [xbp-24h]

  if ( *(a1 + 64) )
  {
    Rect::Rect(&v8);
    DisplayObject::getGlobalBounds(a1, &v8, 0);
    v6 = 0;
    if ( *&v8 <= a2 )
      v6 = v9 >= a2 && *(&v8 + 1) <= a3 && v10 >= a3;
    Rect::~Rect(&v8);
  }
  else
  {
    return 0;
  }
  return v6;
}

//----- (00000000003AED24) ----------------------------------------------------
// Alternative name is '_ZN6SpriteD1Ev'
double __fastcall Sprite::~Sprite(__int64 a1)
{
  void *v2; // x0
  _QWORD *v3; // x20

  v2 = *(a1 + 72);
  *a1 = off_D50BE0;
  if ( v2 )
    ___ZdaPv(v2);
  v3 = *(a1 + 80);
  *(a1 + 72) = 0;
  if ( v3 )
  {
    Rect::~Rect(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 88) = 0;
  *(a1 + 80) = 0;
  return DisplayObject::~DisplayObject(a1);
}
// D50BE0: using guessed type void (__fastcall *off_D50BE0[2])(Sprite *__hidden this);

//----- (000000000044A278) ----------------------------------------------------
__int64 __fastcall Sprite::touchReleased(__int64 a1, __int64 a2)
{
  *(a1 + 88) &= ~(1 << *(a2 + 80));
  return 0;
}

//----- (00000000004691A0) ----------------------------------------------------
__int64 __fastcall Sprite::getNumChildren(__int64 a1)
{
  return *(a1 + 70);
}

//----- (0000000000485054) ----------------------------------------------------
__int64 __fastcall Sprite::render(float32x2_t *a1, float32x2_t *a2, unsigned __int8 *a3, int a4, long double a5)
{
  float32x2_t v6; // d2
  float32x2_t v7; // d3
  unsigned int v9; // kr00_4
  unsigned int v10; // w10
  unsigned int v11; // w9
  unsigned int v12; // w8
  int v13; // w21
  int v14; // w22
  __int64 v15; // x24
  int v16; // w23
  __int64 v17; // x25
  _BYTE *v18; // x0
  _BYTE v20[2]; // [xsp+0h] [xbp-60h] BYREF
  unsigned __int8 v21; // [xsp+2h] [xbp-5Eh]
  unsigned __int8 v22; // [xsp+3h] [xbp-5Dh]
  char v23; // [xsp+4h] [xbp-5Ch]
  char v24; // [xsp+5h] [xbp-5Bh]
  char v25; // [xsp+6h] [xbp-5Ah]
  _QWORD v26[3]; // [xsp+8h] [xbp-58h] BYREF

  v6.n64_u64[0] = a2->n64_u64[0];
  v7.n64_u64[0] = a2[1].n64_u64[0];
  v26[0] = vmla_n_f32(vmul_n_f32(a2->n64_u64[0], a1[2].n64_f32[0]), v7, a1[2].n64_f32[1]).n64_u64[0];
  v26[1] = vmla_f32(
             vmul_f32(vrev64_s32(a1[3]), __PAIR64__(v6.n64_u32[1], v7.n64_u32[0])),
             __PAIR64__(v7.n64_u32[1], v6.n64_u32[0]),
             a1[3]).n64_u64[0];
  v26[2] = vadd_f32(vmla_n_f32(vmul_n_f32(v6, a1[4].n64_f32[0]), v7, a1[4].n64_f32[1]), a2[2]).n64_u64[0];
  v20[0] = *a3 * a1[1].n64_u8[1] / 0xFF;
  v9 = a3[1] * a1[1].n64_u8[2];
  v20[1] = v9 / 0xFF;
  v21 = a3[2] * a1[1].n64_u8[3] / 0xFF;
  v22 = a3[3] * a1[1].n64_u8[4] / 0xFF;
  v10 = a3[4] + a1[1].n64_u8[5];
  v11 = a3[5] + a1[1].n64_u8[6];
  v12 = a3[6] + a1[1].n64_u8[7];
  if ( v11 + v10 + v12 )
  {
    if ( v10 >= 0xFF )
      LOBYTE(v10) = -1;
    if ( v11 >= 0xFF )
      LOBYTE(v11) = -1;
    v13 = a4 | 3;
    if ( v12 >= 0xFF )
      LOBYTE(v12) = -1;
  }
  else
  {
    v13 = ((v9 / 0xFF) + v20[0] + v21 + v22 != 1020) | a4;
  }
  v23 = v10;
  v24 = v11;
  v25 = v12;
  v14 = a1[5].n64_u32[0] & 0x3FF;
  if ( !a1[8].n64_u16[3] )
    goto LABEL_16;
  v15 = 0;
  v16 = 0;
  v17 = 8LL * a1[8].n64_u16[3];
  do
  {
    v18 = *(a1[9].n64_u64[0] + v15);
    if ( v18[8] )
      v16 |= (*(*v18 + 16LL))(v18, v26, v20, v14 | v13, a5);
    v15 += 8;
  }
  while ( v17 != v15 );
  if ( (v16 & 1) == 0 )
  {
LABEL_16:
    if ( !a1[10].n64_u64[0] || !Sprite::hitAreaVisibleTest(a1, v26) )
      return 0;
  }
  a1[5].n64_u32[0] = v14 | v13 & 0xFFFFFC00;
  return 1;
}

//----- (0000000000506748) ----------------------------------------------------
void __fastcall Sprite::setHitArea(__int64 a1, void *a2)
{
  void *v2; // x21

  v2 = *(a1 + 80);
  if ( v2 != a2 )
  {
    if ( v2 )
    {
      Rect::~Rect(*(a1 + 80));
      ___ZdlPv(v2);
    }
    *(a1 + 80) = a2;
  }
}

//----- (00000000005545E8) ----------------------------------------------------
bool __fastcall Sprite::isTouchIn(__int64 a1)
{
  return *(a1 + 90) != 0;
}

//----- (0000000000562818) ----------------------------------------------------
bool __fastcall Sprite::contains(__int64 a1, __int64 a2)
{
  return *(a2 + 48) == a1;
}

//----- (000000000058ED78) ----------------------------------------------------
__int64 __fastcall Sprite::touchIn(__int64 result, char a2)
{
  *(result + 90) |= 1 << a2;
  return result;
}

//----- (00000000005C4CCC) ----------------------------------------------------
__int64 __fastcall Sprite::touchPressed(__int64 a1, __int64 a2)
{
  *(a1 + 88) |= 1 << *(a2 + 80);
  return 0;
}

//----- (00000000005DED9C) ----------------------------------------------------
bool __fastcall Sprite::isTouchPressed(__int64 a1, char a2)
{
  return ((1 << a2) & *(a1 + 88)) != 0;
}

//----- (00000000005E3994) ----------------------------------------------------
__int64 __fastcall Sprite::touchOut(__int64 result, char a2)
{
  *(result + 90) &= ~(1 << a2);
  return result;
}

//----- (000000000062B418) ----------------------------------------------------
void __fastcall Sprite::allocateMemory(__int64 a1, int a2)
{
  int v2; // w21
  __int64 v4; // x0
  unsigned __int64 v5; // x0
  __int128 *v6; // x8
  unsigned __int64 v7; // x20
  __int64 v8; // x9
  __int64 v9; // x10
  __int64 v10; // x11
  __int64 v11; // x9
  _QWORD *v12; // x10
  __int64 *v13; // x11
  __int64 v14; // t1
  _OWORD *v15; // x11
  __int128 *v16; // x12
  __int64 v17; // x13
  __int128 v18; // q0
  __int128 v19; // q1

  if ( a2 >= 65534 )
    v2 = 65534;
  else
    v2 = a2;
  if ( v2 > *(a1 + 66) )
  {
    if ( v2 >> 61 )
      v4 = -1;
    else
      v4 = 8LL * v2;
    v5 = ___Znam(v4);
    v6 = *(a1 + 72);
    v7 = v5;
    if ( !v6 )
      goto LABEL_17;
    v8 = *(a1 + 70);
    if ( *(a1 + 70) )
    {
      if ( v8 >= 4 && (v5 >= v6 + 8 * v8 || v5 + 8 * v8 <= v6) )
      {
        v9 = v8 & 0xFFFC;
        v15 = (v5 + 16);
        v16 = v6 + 1;
        v17 = v9;
        do
        {
          v18 = *(v16 - 1);
          v19 = *v16;
          v17 -= 4;
          v16 += 2;
          *(v15 - 1) = v18;
          *v15 = v19;
          v15 += 2;
        }
        while ( v17 );
        if ( v9 == v8 )
          goto LABEL_16;
      }
      else
      {
        v9 = 0;
      }
      v10 = 8 * v9;
      v11 = v8 - v9;
      v12 = (v5 + 8 * v9);
      v13 = (v6 + v10);
      do
      {
        v14 = *v13++;
        --v11;
        *v12++ = v14;
      }
      while ( v11 );
    }
LABEL_16:
    ___ZdaPv(v6);
    *(a1 + 72) = 0;
LABEL_17:
    *(a1 + 66) = v2;
    *(a1 + 72) = v7;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006347C8) ----------------------------------------------------
__int64 __fastcall Sprite::removedFromStage(__int64 a1)
{
  unsigned __int16 v1; // w8
  unsigned int v3; // w20
  __int64 result; // x0
  __int64 v5; // x20
  __int64 v6; // x21

  v1 = *(a1 + 90);
  if ( v1 )
  {
    v3 = 2;
    do
    {
      if ( (v1 & (1 << (v3 - 1))) != 0 )
      {
        (*(*a1 + 256LL))(a1);
        v1 = *(a1 + 90);
      }
      if ( v3 > 0xF )
        break;
      ++v3;
    }
    while ( v1 );
  }
  result = (*(*a1 + 264LL))(a1);
  if ( *(a1 + 70) )
  {
    v5 = 0;
    v6 = 8LL * *(a1 + 70);
    do
    {
      result = (*(**(*(a1 + 72) + v5) + 32LL))(*(*(a1 + 72) + v5));
      v5 += 8;
    }
    while ( v6 != v5 );
  }
  return result;
}

//----- (0000000000642D50) ----------------------------------------------------
__int64 __fastcall Sprite::getChildIndex(__int64 a1, __int64 a2)
{
  if ( *(a2 + 48) == a1 )
    return *(a2 + 56);
  else
    return 0xFFFFFFFFLL;
}

//----- (0000000000687B14) ----------------------------------------------------
void __fastcall Sprite::addChildAt(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v3; // x8
  __int64 v7; // x1
  __int64 v8; // x23
  unsigned int v9; // w8
  int v10; // w24
  unsigned __int64 v11; // x0
  __int128 *v12; // x8
  unsigned __int64 v13; // x22
  __int64 v14; // x9
  __int64 v15; // x11
  __int64 v16; // x10
  _QWORD *v17; // x9
  __int64 *v18; // x11
  __int64 v19; // t1
  __int64 v20; // x9
  _QWORD *v21; // x10
  __int64 v22; // x11
  int v23; // w8
  int v24; // w8
  _QWORD *v25; // x10
  __int64 v26; // x11
  _QWORD *v27; // x10
  __int64 v28; // x11
  _OWORD *v29; // x10
  __int128 *v30; // x11
  __int64 v31; // x12
  __int128 v32; // q0
  __int128 v33; // q1

  v3 = *(a2 + 48);
  if ( !v3 )
    goto LABEL_4;
  v7 = *(a2 + 56);
  if ( v3 != a1 )
  {
    (*(*v3 + 208LL))(v3, v3, v7);
LABEL_4:
    v8 = *(a1 + 70);
    if ( v8 != *(a1 + 66) )
      goto LABEL_21;
    v9 = 2 * v8;
    if ( !*(a1 + 70) )
      v9 = 1;
    v10 = v9 >= 0xFFFE ? 65534 : v9;
    if ( v10 <= v8 )
      goto LABEL_21;
    v11 = ___Znam((8 * v10));
    v12 = *(a1 + 72);
    v13 = v11;
    if ( !v12 )
    {
LABEL_20:
      *(a1 + 66) = v10;
      *(a1 + 72) = v13;
LABEL_21:
      if ( v8 > a3 )
      {
        v20 = v8;
        do
        {
          v21 = (*(a1 + 72) + 8 * v20);
          v22 = *(v21 - 1);
          *(v22 + 56) = v20--;
          *v21 = v22;
        }
        while ( v20 > a3 );
      }
      *(a2 + 48) = a1;
      *(a2 + 56) = a3;
      *(*(a1 + 72) + 8LL * a3) = a2;
      *(a1 + 70) = v8 + 1;
      return;
    }
    if ( v8 )
    {
      if ( v8 >= 4 && (v11 >= v12 + 8 * v8 || v11 + 8 * v8 <= v12) )
      {
        v14 = v8 & 0xFFFC;
        v29 = (v11 + 16);
        v30 = v12 + 1;
        v31 = v14;
        do
        {
          v32 = *(v30 - 1);
          v33 = *v30;
          v31 -= 4;
          v30 += 2;
          *(v29 - 1) = v32;
          *v29 = v33;
          v29 += 2;
        }
        while ( v31 );
        if ( v14 == v8 )
          goto LABEL_19;
      }
      else
      {
        v14 = 0;
      }
      v15 = 8 * v14;
      v16 = v8 - v14;
      v17 = (v11 + 8 * v14);
      v18 = (v12 + v15);
      do
      {
        v19 = *v18++;
        --v16;
        *v17++ = v19;
      }
      while ( v16 );
    }
LABEL_19:
    ___ZdaPv(v12);
    v8 = *(a1 + 70);
    *(a1 + 72) = 0;
    goto LABEL_20;
  }
  v23 = *(a1 + 70);
  if ( v23 <= a3 )
  {
    v24 = v23 - 1;
    if ( v7 == v24 )
      return;
  }
  else
  {
    v24 = a3 - (v7 < a3);
    if ( v7 == v24 )
      return;
  }
  if ( v7 <= v24 )
  {
    if ( v7 < v24 )
    {
      do
      {
        v27 = (*(a1 + 72) + 8 * v7);
        v28 = v27[1];
        *(v28 + 56) = v7++;
        *v27 = v28;
      }
      while ( v24 != v7 );
    }
  }
  else
  {
    do
    {
      v25 = (*(a1 + 72) + 8 * v7);
      v26 = *(v25 - 1);
      *(v26 + 56) = v7--;
      *v25 = v26;
    }
    while ( v7 > v24 );
  }
  *(*(a1 + 72) + 8LL * v24) = a2;
  *(a2 + 56) = v24;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006B9478) ----------------------------------------------------
__int64 __fastcall Sprite::collisionRender(float32x2_t *a1, float32x2_t *a2)
{
  __int64 v4; // x0
  unsigned __int64 v5; // x8
  char *v6; // x9
  _QWORD *v7; // x20
  _BYTE *v9; // x22
  signed __int64 v10; // x23
  __int64 v11; // x25
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  unsigned __int64 v14; // x26
  char *v15; // x24
  float32x2_t **v16; // x27
  _QWORD *v17; // x27
  float32x2_t v18; // d2
  float32x2_t v19; // d3
  int v20; // w21
  __int64 v21; // x8
  __int64 v22; // x22
  __int64 v23; // x23
  _BYTE *v24; // x0
  _QWORD v25[3]; // [xsp+8h] [xbp-68h] BYREF

  if ( !a1[8].n64_u8[0] )
    return 0;
  v4 = (*(a1->n64_u64[0] + 200))(a1);
  if ( (a1[5].n64_u32[0] & 0xFFFFFC00) != *(v4 + 32) )
    return 0;
  v6 = *(v4 + 16);
  v5 = *(v4 + 24);
  v7 = v4;
  if ( v6 < v5 )
  {
    *v6 = a1;
    *(v4 + 16) = v6 + 8;
    goto LABEL_21;
  }
  v9 = *(v4 + 8);
  v10 = v6 - v9;
  v11 = (v6 - v9) >> 3;
  if ( (v11 + 1) >> 61 )
LABEL_14:
    __abort();
  v12 = v5 - v9;
  if ( (v12 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v14 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v13 = v12 >> 2;
    if ( v13 >= v11 + 1 )
      v14 = v13;
    else
      v14 = v11 + 1;
    if ( !v14 )
    {
      v15 = 0;
      goto LABEL_17;
    }
    if ( v14 >> 61 )
      goto LABEL_14;
  }
  v15 = ___Znwm(8 * v14);
LABEL_17:
  v16 = &v15[8 * v11];
  *v16 = a1;
  v17 = v16 + 1;
  if ( v10 >= 1 )
    __memcpy(v15, v9, v10);
  v7[1] = v15;
  v7[2] = v17;
  v7[3] = &v15[8 * v14];
  if ( v9 )
    ___ZdlPv(v9);
LABEL_21:
  v18.n64_u64[0] = a2->n64_u64[0];
  v19.n64_u64[0] = a2[1].n64_u64[0];
  v25[0] = vmla_n_f32(vmul_n_f32(a2->n64_u64[0], a1[2].n64_f32[0]), v19, a1[2].n64_f32[1]).n64_u64[0];
  v25[1] = vmla_f32(
             vmul_f32(vrev64_s32(a1[3]), __PAIR64__(v18.n64_u32[1], v19.n64_u32[0])),
             __PAIR64__(v19.n64_u32[1], v18.n64_u32[0]),
             a1[3]).n64_u64[0];
  v25[2] = vadd_f32(vmla_n_f32(vmul_n_f32(v18, a1[4].n64_f32[0]), v19, a1[4].n64_f32[1]), a2[2]).n64_u64[0];
  if ( a1[10].n64_u64[0] )
  {
    if ( Sprite::hitAreaTest(a1, v25) )
    {
      v20 = 1;
      v21 = a1[8].n64_u16[3];
      if ( !a1[8].n64_u16[3] )
        goto LABEL_32;
LABEL_28:
      v22 = 0;
      v23 = 8 * v21;
      do
      {
        v24 = *(a1[9].n64_u64[0] + v22);
        if ( v24[8] )
          v20 = (v20 | (*(*v24 + 24LL))(v24, v25)) & 1;
        v22 += 8;
      }
      while ( v23 != v22 );
      goto LABEL_32;
    }
    if ( a1[10].n64_u64[0] && !a1[8].n64_u8[1] )
      goto LABEL_33;
  }
  v20 = 0;
  v21 = a1[8].n64_u16[3];
  if ( a1[8].n64_u16[3] )
    goto LABEL_28;
LABEL_32:
  if ( (v20 & 1) == 0 )
  {
LABEL_33:
    v7[2] -= 8LL;
    return 0;
  }
  return 1;
}

//----- (00000000006BC820) ----------------------------------------------------
__int64 __fastcall Sprite::cancelAllTouches(__int64 result)
{
  unsigned __int16 v1; // w8
  _WORD *v2; // x19
  unsigned int v3; // w20

  v1 = *(result + 88);
  if ( v1 )
  {
    v2 = result;
    v3 = 2;
    do
    {
      if ( (v1 & (1 << (v3 - 1))) != 0 )
      {
        result = (*(*v2 + 256LL))(v2);
        v1 = v2[44];
      }
      if ( v3 > 0xF )
        break;
      ++v3;
    }
    while ( v1 );
  }
  return result;
}

//----- (00000000006D5CD4) ----------------------------------------------------
bool __fastcall Sprite::hitAreaVisibleTest(_QWORD *a1, float *a2)
{
  float *v2; // x8
  float v3; // s17
  float v4; // s2
  float v5; // s3
  float v6; // s4
  float v7; // s5
  float v8; // s16
  float v9; // s6
  float v10; // s19
  float v11; // s1
  float v12; // s18
  float v13; // s20
  float v14; // s16
  float v15; // s0
  float v16; // s9
  float v17; // s18
  float v18; // s7
  float v19; // s8
  float v20; // s17
  float v21; // s10
  bool v22; // cc
  float v23; // s11
  float v24; // s3
  float v25; // s2
  float v26; // s4
  float v27; // s1
  float v28; // s0
  float *v29; // x0

  v2 = a1[10];
  v3 = a2[1];
  v5 = a2[2];
  v4 = a2[3];
  v7 = a2[4];
  v6 = a2[5];
  v8 = v2[1];
  v10 = v2[2];
  v9 = v2[3];
  v11 = *a2 * *v2;
  v12 = v7 + (v5 * v8);
  v13 = v6 + (v4 * v8);
  v14 = *a2 * v10;
  v15 = v3 * *v2;
  v16 = v12 + v11;
  v17 = v12 + v14;
  v18 = v3 * v10;
  v19 = v13 + v15;
  v20 = v13 + (v3 * v10);
  if ( v17 >= v16 )
  {
    if ( v17 <= v16 )
    {
      v21 = v16;
      v22 = v20 <= v19;
      if ( v20 < v19 )
        goto LABEL_3;
    }
    else
    {
      v21 = v17;
      v22 = v20 <= v19;
      if ( v20 < v19 )
        goto LABEL_3;
    }
  }
  else
  {
    v21 = v16;
    v16 = v17;
    v22 = v20 <= v19;
    if ( v20 < v19 )
    {
LABEL_3:
      v23 = v13 + v15;
      v19 = v20;
      goto LABEL_11;
    }
  }
  if ( v22 )
    v23 = v13 + v15;
  else
    v23 = v20;
LABEL_11:
  v24 = v7 + (v5 * v9);
  v25 = v6 + (v4 * v9);
  v26 = v25 + v18;
  if ( (v24 + v14) >= v16 )
  {
    if ( (v24 + v14) > v21 )
      v21 = v24 + v14;
    if ( v26 >= v19 )
      goto LABEL_18;
LABEL_17:
    v19 = v25 + v18;
    goto LABEL_20;
  }
  v16 = v24 + v14;
  if ( v26 < v19 )
    goto LABEL_17;
LABEL_18:
  if ( v26 > v23 )
    v23 = v25 + v18;
LABEL_20:
  v27 = v24 + v11;
  v28 = v25 + v15;
  if ( v27 >= v16 )
  {
    if ( v27 > v21 )
      v21 = v27;
    if ( v28 >= v19 )
      goto LABEL_27;
LABEL_26:
    v19 = v28;
    goto LABEL_29;
  }
  v16 = v27;
  if ( v28 < v19 )
    goto LABEL_26;
LABEL_27:
  if ( v28 > v23 )
    v23 = v28;
LABEL_29:
  v29 = (*(*a1 + 200LL))(a1);
  return Stage::isRectVisible(v29, v16, v19, v21, v23);
}

//----- (00000000006DF108) ----------------------------------------------------
bool __fastcall Sprite::hitAreaTest(_QWORD *a1, float *a2)
{
  float *v2; // x8
  float v3; // s17
  float v4; // s2
  float v5; // s3
  float v6; // s4
  float v7; // s5
  float v8; // s16
  float v9; // s6
  float v10; // s19
  float v11; // s1
  float v12; // s18
  float v13; // s20
  float v14; // s16
  float v15; // s0
  float v16; // s9
  float v17; // s18
  float v18; // s7
  float v19; // s8
  float v20; // s17
  float v21; // s10
  bool v22; // cc
  float v23; // s11
  float v24; // s3
  float v25; // s2
  float v26; // s4
  float v27; // s1
  float v28; // s0
  float *v29; // x0

  v2 = a1[10];
  v3 = a2[1];
  v5 = a2[2];
  v4 = a2[3];
  v7 = a2[4];
  v6 = a2[5];
  v8 = v2[1];
  v10 = v2[2];
  v9 = v2[3];
  v11 = *a2 * *v2;
  v12 = v7 + (v5 * v8);
  v13 = v6 + (v4 * v8);
  v14 = *a2 * v10;
  v15 = v3 * *v2;
  v16 = v12 + v11;
  v17 = v12 + v14;
  v18 = v3 * v10;
  v19 = v13 + v15;
  v20 = v13 + (v3 * v10);
  if ( v17 >= v16 )
  {
    if ( v17 <= v16 )
    {
      v21 = v16;
      v22 = v20 <= v19;
      if ( v20 < v19 )
        goto LABEL_3;
    }
    else
    {
      v21 = v17;
      v22 = v20 <= v19;
      if ( v20 < v19 )
        goto LABEL_3;
    }
  }
  else
  {
    v21 = v16;
    v16 = v17;
    v22 = v20 <= v19;
    if ( v20 < v19 )
    {
LABEL_3:
      v23 = v13 + v15;
      v19 = v20;
      goto LABEL_11;
    }
  }
  if ( v22 )
    v23 = v13 + v15;
  else
    v23 = v20;
LABEL_11:
  v24 = v7 + (v5 * v9);
  v25 = v6 + (v4 * v9);
  v26 = v25 + v18;
  if ( (v24 + v14) >= v16 )
  {
    if ( (v24 + v14) > v21 )
      v21 = v24 + v14;
    if ( v26 >= v19 )
      goto LABEL_18;
LABEL_17:
    v19 = v25 + v18;
    goto LABEL_20;
  }
  v16 = v24 + v14;
  if ( v26 < v19 )
    goto LABEL_17;
LABEL_18:
  if ( v26 > v23 )
    v23 = v25 + v18;
LABEL_20:
  v27 = v24 + v11;
  v28 = v25 + v15;
  if ( v27 >= v16 )
  {
    if ( v27 > v21 )
      v21 = v27;
    if ( v28 >= v19 )
      goto LABEL_27;
LABEL_26:
    v19 = v28;
    goto LABEL_29;
  }
  v16 = v27;
  if ( v28 < v19 )
    goto LABEL_26;
LABEL_27:
  if ( v28 > v23 )
    v23 = v28;
LABEL_29:
  v29 = (*(*a1 + 200LL))(a1);
  return Stage::isRectVisibleInTouch(v29, v16, v19, v21, v23);
}

//----- (00000000006FE1F8) ----------------------------------------------------
__int64 Sprite::touchMoved()
{
  return 0;
}

//----- (0000000000700868) ----------------------------------------------------
__int64 __fastcall Sprite::getTouchCount(__int64 a1)
{
  return LogicMath::getBitsInInteger(*(a1 + 90));
}

//----- (0000000000734B7C) ----------------------------------------------------
__int64 __fastcall Sprite::swapChildrenAt(__int64 result, int a2, int a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x11
  __int64 v6; // x10
  __int64 v7; // x12

  v3 = *(result + 72);
  v4 = 8LL * a3;
  v5 = 8LL * a2;
  v6 = *(v3 + v4);
  v7 = *(v3 + v5);
  *(v3 + v5) = v6;
  *(*(result + 72) + v4) = v7;
  *(v7 + 56) = a3;
  *(v6 + 56) = a2;
  return result;
}

//----- (0000000000748C2C) ----------------------------------------------------
__int64 __fastcall Sprite::setInteractiveRecursive(__int64 result, char a2)
{
  __int64 v2; // x8
  unsigned int v3; // w20
  __int64 v4; // x19
  __int64 v5; // x21
  __int64 v6; // x22

  v2 = *(result + 70);
  v3 = a2 & 1;
  *(result + 64) = a2 & 1;
  if ( v2 )
  {
    v4 = result;
    v5 = 0;
    v6 = 8 * v2;
    do
    {
      result = (*(**(*(v4 + 72) + v5) + 104LL))(*(*(v4 + 72) + v5), v3);
      v5 += 8;
    }
    while ( v6 != v5 );
  }
  return result;
}

//----- (000000000089D6B0) ----------------------------------------------------
__int64 __fastcall Sprite::getCapacity(__int64 a1)
{
  return *(a1 + 66);
}

//----- (00000000008B9FAC) ----------------------------------------------------
void __fastcall Sprite::modifiedChildInRender(__int64 a1)
{
  const char **v2; // x19
  const char *v3[2]; // [xsp+0h] [xbp-50h] BYREF
  _QWORD v4[2]; // [xsp+10h] [xbp-40h] BYREF

  if ( ((*(*a1 + 120LL))(a1) & 1) != 0 && MovieClip::getExportName(a1) )
  {
    v2 = v4;
    MovieClip::getExportName(a1);
    String::format(v4, "Sprite::%s while rendering. ExportName:%s", v3[0], v3[1]);
  }
  else
  {
    v2 = v3;
    DisplayObject::getX(a1);
    DisplayObject::getY(a1);
    String::format(
      v3,
      "Sprite::%s while rendering. m_numChildren: %d. pos: (%.2f, %.2f). m_type: %d. m_parentChildIndex: %d");
  }
  Debugger::error(v2);
  String::~String(v2);
}

//----- (00000000008EC750) ----------------------------------------------------
__int64 __fastcall Sprite::wasVisibleLastFrame(_DWORD *a1)
{
  __int64 result; // x0

  result = (*(*a1 + 200LL))(a1);
  if ( result )
    return (a1[10] & 0xFFFFFC00) == *(result + 32);
  return result;
}

//----- (0000000000908B5C) ----------------------------------------------------
bool __fastcall Sprite::isTouchIn(__int64 a1, char a2)
{
  return ((1 << a2) & *(a1 + 90)) != 0;
}

//----- (000000000092BBE0) ----------------------------------------------------
__int64 __fastcall Sprite::removeChild(__int64 result, __int64 a2)
{
  if ( *(a2 + 48) == result && *(a2 + 56) != -1 )
    return (*(*result + 208LL))(result);
  return result;
}

//----- (00000000009721A0) ----------------------------------------------------
// Alternative name is '_ZN6SpriteC1Ev'
__int64 __fastcall Sprite::Sprite(__int64 a1)
{
  __int64 result; // x0

  DisplayObject::DisplayObject(a1);
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 64) = 0;
  *a1 = off_D50BE0;
  *(a1 + 88) = 0;
  result = ___Znam(32);
  *(a1 + 66) = 4;
  *(a1 + 72) = result;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D50BE0: using guessed type void (__fastcall *off_D50BE0[2])(Sprite *__hidden this);

//----- (00000000009B6ED4) ----------------------------------------------------
__int64 Sprite::isSprite()
{
  return 1;
}
