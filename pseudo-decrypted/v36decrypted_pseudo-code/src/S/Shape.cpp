//
// Group: Shape
// Total functions: 12
//

//----- (00000000002B8044) ----------------------------------------------------
__int64 __fastcall Shape::createShape(__int64 a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x50u);
  DisplayObject::DisplayObject(v2);
  *v2 = off_D686D8;
  *(v2 + 66) = 0;
  *(v2 + 64) = *(a1 + 8);
  *(v2 + 72) = *(a1 + 16);
  return v2;
}
// D686D8: using guessed type void (__fastcall *off_D686D8[2])(Shape *__hidden this);

//----- (000000000047E234) ----------------------------------------------------
__int64 __fastcall Shape::createShape(__int64 a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x50u);
  DisplayObject::DisplayObject(v2);
  *v2 = off_D686D8;
  *(v2 + 67) = 0;
  *(v2 + 64) = *(a1 + 64);
  *(v2 + 72) = *(a1 + 72);
  *(v2 + 66) = *(a1 + 66);
  return v2;
}
// D686D8: using guessed type void (__fastcall *off_D686D8[2])(Shape *__hidden this);

//----- (0000000000592BA8) ----------------------------------------------------
void __fastcall Shape::~Shape(void *a1)
{
  Shape::~Shape(a1);
  ___ZdlPv(a1);
}

//----- (00000000005C21EC) ----------------------------------------------------
// Alternative name is '_ZN5ShapeC1Eib'
void __fastcall Shape::Shape(__int64 a1, int a2, char a3)
{
  __int64 v6; // x8
  _BOOL4 v7; // w9
  bool v8; // cf
  __int64 v9; // x8
  int v10; // w10
  __int64 v11; // x0
  _QWORD *v12; // x0
  __int64 v13; // x22
  __int64 v14; // x23
  __int64 v15; // x21
  unsigned __int64 v16; // x10
  __int64 v17; // x23
  __int64 v18; // x0
  void *v19; // x0
  __int64 v20; // x21
  int v21; // w22
  __int64 v22; // x23
  __int64 v23; // x24

  DisplayObject::DisplayObject(a1);
  *(a1 + 64) = 0;
  *a1 = off_D686D8;
  *(a1 + 72) = 0;
  if ( (a3 & 1) != 0 )
  {
    v6 = 24LL * a2;
    v7 = !is_mul_ok(a2, 0x18u);
    v8 = __CFADD__(v6, 8);
    v9 = v6 + 8;
    v10 = v8;
    if ( v7 | v10 )
      v11 = -1;
    else
      v11 = v9;
    v12 = ___Znam(v11);
    *v12 = a2;
    v13 = (v12 + 1);
    if ( a2 )
    {
      v14 = 24LL * a2;
      v15 = (v12 + 1);
      do
      {
        ShapeDrawBitmapCommand::ShapeDrawBitmapCommand(v15);
        v14 -= 24;
        v15 += 24;
      }
      while ( v14 );
    }
    v16 = 4 * a2;
    v17 = 12 * v16;
    if ( is_mul_ok(v16, 0xCu) )
      v18 = 12 * v16;
    else
      v18 = -1;
    *(a1 + 72) = v13;
    v19 = ___Znam(v18);
    if ( a2 )
    {
      v20 = v19;
      __memset(v19, 0, 12 * ((v17 - 12) / 0xCuLL) + 12);
      if ( a2 >= 1 )
      {
        ShapeDrawBitmapCommand::setData(v13, v20, 4);
        if ( a2 != 1 )
        {
          v21 = 4;
          v22 = 24;
          v23 = a2 - 1LL;
          do
          {
            ShapeDrawBitmapCommand::setData(*(a1 + 72) + v22, v20 + 12LL * (v21 & 0xFFFFFFFC), 4);
            --v23;
            v21 += 4;
            v22 += 24;
          }
          while ( v23 );
        }
      }
    }
    *(a1 + 67) = 1;
  }
  *(a1 + 64) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D686D8: using guessed type void (__fastcall *off_D686D8[2])(Shape *__hidden this);

//----- (00000000005CE730) ----------------------------------------------------
__int64 __fastcall Shape::getTotalDrawCommandVertexCount(__int64 a1)
{
  __int64 v2; // x21
  unsigned int v3; // w20
  __int64 v4; // x22
  int VertexCount; // w0

  if ( *(a1 + 64) )
  {
    v2 = 0;
    v3 = 0;
    v4 = 24LL * *(a1 + 64);
    do
    {
      VertexCount = ShapeDrawBitmapCommand::getVertexCount((*(a1 + 72) + v2));
      v2 += 24;
      v3 += VertexCount;
    }
    while ( v4 != v2 );
  }
  else
  {
    return 0;
  }
  return v3;
}

//----- (00000000005F1814) ----------------------------------------------------
__int64 __fastcall Shape::render(float32x2_t *a1, float32x2_t *a2, unsigned __int8 *a3, int a4)
{
  float32x2_t v4; // d2
  float32x2_t v5; // d3
  unsigned int v7; // kr00_4
  unsigned int v8; // w11
  unsigned int v9; // w9
  unsigned int v10; // w8
  int v11; // w10
  unsigned int v12; // w20
  __int64 v13; // x21
  long double v14; // q0
  long double v15; // q1
  double v16; // d2
  long double v17; // q3
  int v18; // w0
  long double v19; // q0
  long double v20; // q1
  double v21; // d2
  long double v22; // q3
  unsigned __int64 v23; // x8
  int v24; // w22
  unsigned __int64 v25; // x23
  __int64 v26; // x24
  unsigned int v28; // [xsp+0h] [xbp-50h] BYREF
  char v29; // [xsp+4h] [xbp-4Ch]
  char v30; // [xsp+5h] [xbp-4Bh]
  char v31; // [xsp+6h] [xbp-4Ah]
  _QWORD v32[3]; // [xsp+8h] [xbp-48h] BYREF

  v4.n64_u64[0] = a2->n64_u64[0];
  v5.n64_u64[0] = a2[1].n64_u64[0];
  v32[0] = vmla_n_f32(vmul_n_f32(a2->n64_u64[0], a1[2].n64_f32[0]), v5, a1[2].n64_f32[1]).n64_u64[0];
  v32[1] = vmla_f32(
             vmul_f32(vrev64_s32(a1[3]), __PAIR64__(v4.n64_u32[1], v5.n64_u32[0])),
             __PAIR64__(v5.n64_u32[1], v4.n64_u32[0]),
             a1[3]).n64_u64[0];
  v32[2] = vadd_f32(vmla_n_f32(vmul_n_f32(v4, a1[4].n64_f32[0]), v5, a1[4].n64_f32[1]), a2[2]).n64_u64[0];
  LOBYTE(v28) = *a3 * a1[1].n64_u8[1] / 0xFF;
  v7 = a3[1] * a1[1].n64_u8[2];
  BYTE1(v28) = v7 / 0xFF;
  BYTE2(v28) = a3[2] * a1[1].n64_u8[3] / 0xFF;
  HIBYTE(v28) = a3[3] * a1[1].n64_u8[4] / 0xFF;
  v8 = a3[4] + a1[1].n64_u8[5];
  v9 = a3[5] + a1[1].n64_u8[6];
  v10 = a3[6] + a1[1].n64_u8[7];
  if ( v9 + v8 + v10 )
  {
    if ( v8 >= 0xFF )
      LOBYTE(v8) = -1;
    if ( v9 >= 0xFF )
      LOBYTE(v9) = -1;
    v11 = a4 | 3;
    if ( v10 >= 0xFF )
      LOBYTE(v10) = -1;
  }
  else
  {
    v11 = ((v7 / 0xFF) + v28 + BYTE2(v28) + HIBYTE(v28) != 1020) | a4;
  }
  v29 = v8;
  v30 = v9;
  v31 = v10;
  v12 = a1[5].n64_u32[0] | v11;
  v13 = (*(a1->n64_u64[0] + 200))(a1);
  v18 = ShapeDrawBitmapCommand::render(a1[9].n64_u64[0], v13, v32, &v28, v12, v14, v15, v16, v17);
  v23 = a1[8].n64_u16[0];
  v24 = v18;
  if ( v23 >= 2 )
  {
    v25 = v23 - 1;
    v26 = 24;
    do
    {
      v24 |= ShapeDrawBitmapCommand::render((a1[9].n64_u64[0] + v26), v13, v32, &v28, v12, v19, v20, v21, v22);
      --v25;
      v26 += 24;
    }
    while ( v25 );
  }
  return v24 & 1;
}
// 5F1998: variable 'v14' is possibly undefined
// 5F1998: variable 'v15' is possibly undefined
// 5F1998: variable 'v16' is possibly undefined
// 5F1998: variable 'v17' is possibly undefined
// 5F19CC: variable 'v19' is possibly undefined
// 5F19CC: variable 'v20' is possibly undefined
// 5F19CC: variable 'v21' is possibly undefined
// 5F19CC: variable 'v22' is possibly undefined

//----- (00000000006730B0) ----------------------------------------------------
__int64 __fastcall Shape::collisionRender(__int64 a1, float32x2_t *a2)
{
  float32x2_t v2; // d2
  float32x2_t v3; // d3
  _BOOL4 v5; // w21
  __int64 v6; // x0
  long double v7; // q0
  long double v8; // q1
  double v9; // d2
  long double v10; // q3
  unsigned __int64 v11; // x22
  float *v12; // x20
  __int64 v13; // x21
  unsigned __int64 v14; // x23
  __int64 v15; // x23
  unsigned __int64 v16; // x24
  __int128 v18; // [xsp+8h] [xbp-48h] BYREF
  unsigned __int64 v19; // [xsp+18h] [xbp-38h]

  v2.n64_u64[0] = a2->n64_u64[0];
  v3.n64_u64[0] = a2[1].n64_u64[0];
  *&v18 = vmla_n_f32(vmul_n_f32(a2->n64_u64[0], *(a1 + 16)), v3, *(a1 + 20));
  *(&v18 + 1) = vmla_f32(
                  vmul_f32(vrev64_s32(*(a1 + 24)), __PAIR64__(v2.n64_u32[1], v3.n64_u32[0])),
                  __PAIR64__(v3.n64_u32[1], v2.n64_u32[0]),
                  *(a1 + 24));
  v19 = vadd_f32(vmla_n_f32(vmul_n_f32(v2, *(a1 + 32)), v3, *(a1 + 36)), a2[2]).n64_u64[0];
  if ( ShapeDrawBitmapCommand::sm_accurateCollisionRender )
    v5 = 1;
  else
    v5 = *(a1 + 66) != 0;
  v6 = (*(*a1 + 200LL))(a1);
  v11 = *(a1 + 64);
  v12 = v6;
  if ( v5 )
  {
    v13 = 0;
    v14 = 0;
    while ( (ShapeDrawBitmapCommand::collisionRenderAccurate((*(a1 + 72) + v13), v12, &v18, *&v7, *&v8, v9, *&v10) & 1) == 0 )
    {
      ++v14;
      v13 += 24;
      if ( v14 >= v11 )
        return 0;
    }
  }
  else
  {
    v15 = 0;
    v16 = 0;
    while ( (ShapeDrawBitmapCommand::collisionRender((*(a1 + 72) + v15), v12, &v18, (a1 + 9), v7, v8, v9, v10) & 1) == 0 )
    {
      ++v16;
      v15 += 24;
      if ( v16 >= v11 )
        return 0;
    }
  }
  return 1;
}
// 673170: variable 'v7' is possibly undefined
// 673170: variable 'v8' is possibly undefined
// 673170: variable 'v9' is possibly undefined
// 673170: variable 'v10' is possibly undefined

//----- (00000000007D0F10) ----------------------------------------------------
void __fastcall Shape::destructOriginal(__int64 a1)
{
  void *Data; // x0
  __int64 v3; // x8
  __int64 v4; // x9
  void *v5; // x20
  __int64 v6; // x21
  __int64 v7; // x22

  if ( *(a1 + 64) )
  {
    Data = ShapeDrawBitmapCommand::getData(*(a1 + 72));
    if ( Data )
      ___ZdaPv(Data);
  }
  v3 = *(a1 + 72);
  if ( v3 )
  {
    v5 = (v3 - 8);
    v4 = *(v3 - 8);
    if ( v4 )
    {
      v6 = 24 * v4;
      v7 = v3 - 24;
      do
      {
        ShapeDrawBitmapCommand::~ShapeDrawBitmapCommand(v7 + v6);
        v6 -= 24;
      }
      while ( v6 );
    }
    ___ZdaPv(v5);
  }
  *(a1 + 72) = 0;
  *(a1 + 64) = 0;
}

//----- (00000000008D25B4) ----------------------------------------------------
__int64 __fastcall Shape::cloneAsOriginal(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x24
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  __int64 v6; // x23
  __int64 v7; // x22
  __int64 v8; // x21
  int v9; // w22
  __int64 v10; // x23
  int VertexCount; // w0
  __int64 v12; // x0
  void *v13; // x0
  void *v14; // x21
  __int64 v15; // x26
  int v16; // w27
  unsigned int *v17; // x22
  int v18; // w23

  v2 = ___Znwm(0x50u);
  DisplayObject::DisplayObject(v2);
  *(v2 + 67) = 0;
  *(v2 + 72) = 0;
  *v2 = off_D686D8;
  v3 = *(a1 + 64);
  *(v2 + 64) = v3;
  *(v2 + 66) = *(a1 + 66);
  v4 = ___Znam(24 * v3 + 8);
  *v4 = v3;
  v5 = v4 + 1;
  if ( v3 )
  {
    v6 = 24 * v3;
    v7 = (v4 + 1);
    do
    {
      ShapeDrawBitmapCommand::ShapeDrawBitmapCommand(v7);
      v6 -= 24;
      v7 += 24;
    }
    while ( v6 );
    *(v2 + 72) = v5;
    if ( *(a1 + 64) )
    {
      v8 = 0;
      v9 = 0;
      v10 = 24LL * *(a1 + 64);
      do
      {
        VertexCount = ShapeDrawBitmapCommand::getVertexCount((*(a1 + 72) + v8));
        v8 += 24;
        v9 += VertexCount;
      }
      while ( v10 != v8 );
    }
    else
    {
      v9 = 0;
    }
    if ( is_mul_ok(v9, 0xCu) )
      v12 = 12LL * v9;
    else
      v12 = -1;
    v13 = ___Znam(v12);
    v14 = v13;
    if ( v9 )
      __memset(v13, 0, 12 * ((12LL * v9 - 12) / 0xCuLL) + 12);
    v15 = 0;
    v16 = 0;
    do
    {
      v17 = (*(a1 + 72) + v15);
      v18 = ShapeDrawBitmapCommand::getVertexCount(v17);
      ShapeDrawBitmapCommand::setData(*(v2 + 72) + v15, v14 + 12 * v16, v18);
      ShapeDrawBitmapCommand::copyValuesFrom((*(v2 + 72) + v15), v17);
      v16 += v18;
      --v3;
      v15 += 24;
    }
    while ( v3 );
    *(v2 + 67) = 1;
  }
  else
  {
    *(v2 + 72) = v5;
  }
  return v2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D686D8: using guessed type void (__fastcall *off_D686D8[2])(Shape *__hidden this);

//----- (000000000096731C) ----------------------------------------------------
// Alternative name is '_ZN5ShapeD1Ev'
double __fastcall Shape::~Shape(__int64 a1)
{
  int v1; // w8
  void *Data; // x0
  __int64 v4; // x8
  __int64 v5; // x9
  void *v6; // x20
  __int64 v7; // x21
  __int64 v8; // x22

  v1 = *(a1 + 67);
  *a1 = off_D686D8;
  if ( v1 )
  {
    if ( *(a1 + 64) )
    {
      Data = ShapeDrawBitmapCommand::getData(*(a1 + 72));
      if ( Data )
        ___ZdaPv(Data);
    }
    v4 = *(a1 + 72);
    if ( v4 )
    {
      v6 = (v4 - 8);
      v5 = *(v4 - 8);
      if ( v5 )
      {
        v7 = 24 * v5;
        v8 = v4 - 24;
        do
        {
          ShapeDrawBitmapCommand::~ShapeDrawBitmapCommand(v8 + v7);
          v7 -= 24;
        }
        while ( v7 );
      }
      ___ZdaPv(v6);
    }
    *(a1 + 72) = 0;
    *(a1 + 64) = 0;
  }
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  return DisplayObject::~DisplayObject(a1);
}
// D686D8: using guessed type void (__fastcall *off_D686D8[2])(Shape *__hidden this);

//----- (0000000000974180) ----------------------------------------------------
// Alternative name is '_ZN5ShapeC1Ev'
void __fastcall Shape::Shape(__int64 a1)
{
  DisplayObject::DisplayObject(a1);
  *(a1 + 64) = 0;
  *a1 = off_D686D8;
  *(a1 + 72) = 0;
}
// D686D8: using guessed type void (__fastcall *off_D686D8[2])(Shape *__hidden this);

//----- (0000000000A424E4) ----------------------------------------------------
__int64 Shape::isShape()
{
  return 1;
}
