//
// Group: Shape9Slice
// Total functions: 6
//

//----- (0000000000218088) ----------------------------------------------------
__int64 __fastcall Shape9Slice::render(float32x2_t *a1, float32x2_t *a2, unsigned __int8 *a3, int a4)
{
  long double v4; // q9
  float32x2_t v5; // d2
  float32x2_t v6; // d3
  unsigned int v8; // kr00_4
  unsigned int v9; // w11
  unsigned int v10; // w9
  unsigned int v11; // w8
  int v12; // w10
  unsigned int v13; // w20
  float v14; // s9
  long double v15; // q0
  long double v16; // q8
  float v17; // s0
  float32x2_t v18; // d5
  float v19; // s5
  unsigned __int64 v20; // x25
  float v21; // s10
  unsigned __int64 v22; // x26
  unsigned int *v23; // x22
  int VertexCount; // w23
  int v25; // w24
  float v26; // s0
  float v27; // s0
  long double v28; // q0
  __int64 v29; // x23
  unsigned __int64 v30; // x24
  int v31; // w22
  unsigned int *v32; // x21
  __int64 v33; // x0
  float32x4_t v35; // [xsp+0h] [xbp-A0h] BYREF
  __int128 v36; // [xsp+10h] [xbp-90h] BYREF
  unsigned int v37; // [xsp+20h] [xbp-80h] BYREF
  char v38; // [xsp+24h] [xbp-7Ch]
  char v39; // [xsp+25h] [xbp-7Bh]
  char v40; // [xsp+26h] [xbp-7Ah]
  float32x2_t v41; // [xsp+28h] [xbp-78h] BYREF
  unsigned __int64 v42; // [xsp+30h] [xbp-70h]
  unsigned __int64 v43; // [xsp+38h] [xbp-68h]

  v5.n64_u64[0] = a2->n64_u64[0];
  v6.n64_u64[0] = a2[1].n64_u64[0];
  v41.n64_u64[0] = vmla_n_f32(vmul_n_f32(a2->n64_u64[0], a1[2].n64_f32[0]), v6, a1[2].n64_f32[1]).n64_u64[0];
  v42 = vmla_f32(
          vmul_f32(vrev64_s32(a1[3]), __PAIR64__(v5.n64_u32[1], v6.n64_u32[0])),
          __PAIR64__(v6.n64_u32[1], v5.n64_u32[0]),
          a1[3]).n64_u64[0];
  v43 = vadd_f32(vmla_n_f32(vmul_n_f32(v5, a1[4].n64_f32[0]), v6, a1[4].n64_f32[1]), a2[2]).n64_u64[0];
  LOBYTE(v37) = *a3 * a1[1].n64_u8[1] / 0xFF;
  v8 = a3[1] * a1[1].n64_u8[2];
  BYTE1(v37) = v8 / 0xFF;
  BYTE2(v37) = a3[2] * a1[1].n64_u8[3] / 0xFF;
  HIBYTE(v37) = a3[3] * a1[1].n64_u8[4] / 0xFF;
  v9 = a3[4] + a1[1].n64_u8[5];
  v10 = a3[5] + a1[1].n64_u8[6];
  v11 = a3[6] + a1[1].n64_u8[7];
  if ( v10 + v9 + v11 )
  {
    if ( v9 >= 0xFF )
      LOBYTE(v9) = -1;
    if ( v10 >= 0xFF )
      LOBYTE(v10) = -1;
    v12 = a4 | 3;
    if ( v11 >= 0xFF )
      LOBYTE(v11) = -1;
  }
  else
  {
    v12 = ((v8 / 0xFF) + v37 + BYTE2(v37) + HIBYTE(v37) != 1020) | a4;
  }
  v38 = v9;
  v39 = v10;
  v40 = v11;
  v13 = a1[5].n64_u32[0] | v12;
  v14 = *((*(a1->n64_u64[0] + 200))(a1) + 324);
  *&v15 = Rect::getWidth(&a1[10]);
  v16 = v15;
  v17 = Rect::getHeight(&a1[10]) * v14;
  v18.n64_u64[0] = vmul_n_f32(v41, a1[11].n64_f32[0] - a1[10].n64_f32[0]).n64_u64[0];
  v19 = sqrtf(vaddv_f32(vmul_f32(v18, v18)));
  if ( v19 <= 0.0 )
    LODWORD(v16) = 1.0;
  else
    *&v16 = (*&v16 * v14) / v19;
  v20 = a1[8].n64_u16[0];
  v21 = sqrtf(
          (((a1[11].n64_f32[1] - a1[10].n64_f32[1]) * *(&v42 + 1))
         * ((a1[11].n64_f32[1] - a1[10].n64_f32[1]) * *(&v42 + 1)))
        + (((a1[11].n64_f32[1] - a1[10].n64_f32[1]) * *&v42) * ((a1[11].n64_f32[1] - a1[10].n64_f32[1]) * *&v42)));
  *&v4 = v17 / v21;
  Rect::Rect(&v36);
  v22 = 0;
  v36 = xmmword_B997B0;
  do
  {
    v23 = (a1[9].n64_u64[0] + 24 * v22);
    VertexCount = ShapeDrawBitmapCommand::getVertexCount(v23);
    v25 = 0;
    do
    {
      v26 = ShapeDrawBitmapCommand::getX(v23, v25);
      if ( v26 < *&v36 )
        *&v36 = v26;
      if ( v26 > *(&v36 + 2) )
        *(&v36 + 2) = v26;
      v27 = ShapeDrawBitmapCommand::getY(v23, v25);
      if ( v27 < *(&v36 + 1) )
        *(&v36 + 1) = v27;
      if ( v27 > *(&v36 + 3) )
        *(&v36 + 3) = v27;
      ++v25;
    }
    while ( v25 < VertexCount );
    ++v22;
  }
  while ( v22 < v20 );
  if ( v21 <= 0.0 )
    *&v4 = 1.0;
  Rect::Rect(v35.n128_u64, a1[10].n64_u64);
  *&v28 = Rect::movePosition(&v35, -a1[4].n64_f32[0], -a1[4].n64_f32[1]);
  v29 = 0;
  v30 = 0;
  v31 = 0;
  do
  {
    v32 = (a1[9].n64_u64[0] + v29);
    v33 = (*(a1->n64_u64[0] + 200))(a1, v28);
    ++v30;
    v31 |= ShapeDrawBitmapCommand::render9Slice(v32, v33, &v41, &v37, v13, &v35, &v36, v16, v4);
    v29 += 24;
  }
  while ( v30 < v20 );
  Rect::~Rect(&v35);
  Rect::~Rect(&v36);
  return v31 & 1;
}
// 218214: variable 'v15' is possibly undefined
// 218378: variable 'v28' is possibly undefined
// 2183A0: variable 'v4' is possibly undefined
// B997B0: using guessed type __int128 xmmword_B997B0;

//----- (000000000023DB94) ----------------------------------------------------
_QWORD *__fastcall Shape9Slice::Shape9Slice(_QWORD *a1, int a2, char a3)
{
  Shape::Shape(a1, a2, a3 & 1);
  *a1 = off_D5EB08;
  return Rect::Rect(a1 + 10);
}
// D5EB08: using guessed type void (__fastcall *off_D5EB08[2])(Shape9Slice *__hidden this);

//----- (0000000000472BD8) ----------------------------------------------------
// Alternative name is '_ZN11Shape9SliceD1Ev'
double __fastcall Shape9Slice::~Shape9Slice(_QWORD *a1)
{
  *a1 = off_D5EB08;
  Rect::~Rect(a1 + 10);
  return Shape::~Shape(a1);
}
// D5EB08: using guessed type void (__fastcall *off_D5EB08[2])(Shape9Slice *__hidden this);

//----- (00000000006218F0) ----------------------------------------------------
long double __fastcall Shape9Slice::createShape(__int64 a1, long double *a2)
{
  __int64 v4; // x21
  long double result; // q0

  v4 = ___Znwm(0x60u);
  Shape::Shape(v4);
  *v4 = off_D5EB08;
  Rect::Rect((v4 + 80));
  *(v4 + 64) = *(a1 + 8);
  *(v4 + 72) = *(a1 + 16);
  result = *a2;
  *(v4 + 80) = *a2;
  return result;
}
// D5EB08: using guessed type void (__fastcall *off_D5EB08[2])(Shape9Slice *__hidden this);

//----- (00000000008C0A34) ----------------------------------------------------
void __fastcall Shape9Slice::~Shape9Slice(_QWORD *a1)
{
  *a1 = off_D5EB08;
  Rect::~Rect(a1 + 10);
  Shape::~Shape(a1);
  ___ZdlPv(a1);
}
// D5EB08: using guessed type void (__fastcall *off_D5EB08[2])(Shape9Slice *__hidden this);

//----- (000000000094BD78) ----------------------------------------------------
// Alternative name is '_ZN11Shape9SliceC1Ev'
_QWORD *__fastcall Shape9Slice::Shape9Slice(_QWORD *a1)
{
  Shape::Shape(a1);
  *a1 = off_D5EB08;
  return Rect::Rect(a1 + 10);
}
// D5EB08: using guessed type void (__fastcall *off_D5EB08[2])(Shape9Slice *__hidden this);
