//
// Group: PathSprite
// Total functions: 6
//

//----- (000000000018F594) ----------------------------------------------------
__int64 __fastcall PathSprite::render(float32x2_t *a1, float32x2_t *a2, unsigned __int8 *a3, int a4, float a5)
{
  float Alpha; // s0
  float32x2_t v10; // d2
  float32x2_t v11; // d3
  unsigned int v12; // kr00_4
  unsigned int v13; // w11
  unsigned int v14; // w10
  unsigned int v15; // w9
  int v16; // w8
  unsigned int *v17; // x20
  unsigned int v18; // w21
  __int64 v19; // x0
  long double v20; // q0
  long double v21; // q1
  double v22; // d2
  long double v23; // q3
  unsigned int v25; // [xsp+8h] [xbp-58h] BYREF
  char v26; // [xsp+Ch] [xbp-54h]
  char v27; // [xsp+Dh] [xbp-53h]
  char v28; // [xsp+Eh] [xbp-52h]
  _QWORD v29[4]; // [xsp+10h] [xbp-50h] BYREF

  v29[3] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Alpha = DisplayObject::getAlpha(a1, a5);
  (*(a1->n64_u64[0] + 80))(a1, Alpha);
  v10.n64_u64[0] = a2->n64_u64[0];
  v11.n64_u64[0] = a2[1].n64_u64[0];
  v29[0] = vmla_n_f32(vmul_n_f32(a2->n64_u64[0], a1[2].n64_f32[0]), v11, a1[2].n64_f32[1]).n64_u64[0];
  v29[1] = vmla_f32(
             vmul_f32(vrev64_s32(a1[3]), __PAIR64__(v10.n64_u32[1], v11.n64_u32[0])),
             __PAIR64__(v11.n64_u32[1], v10.n64_u32[0]),
             a1[3]).n64_u64[0];
  v29[2] = vadd_f32(vmla_n_f32(vmul_n_f32(v10, a1[4].n64_f32[0]), v11, a1[4].n64_f32[1]), a2[2]).n64_u64[0];
  LOBYTE(v25) = *a3 * a1[1].n64_u8[1] / 0xFF;
  v12 = a3[1] * a1[1].n64_u8[2];
  BYTE1(v25) = v12 / 0xFF;
  BYTE2(v25) = a3[2] * a1[1].n64_u8[3] / 0xFF;
  HIBYTE(v25) = a3[3] * a1[1].n64_u8[4] / 0xFF;
  v13 = a3[4] + a1[1].n64_u8[5];
  v14 = a3[5] + a1[1].n64_u8[6];
  v15 = a3[6] + a1[1].n64_u8[7];
  if ( v14 + v13 + v15 )
  {
    if ( v13 >= 0xFF )
      LOBYTE(v13) = -1;
    if ( v14 >= 0xFF )
      LOBYTE(v14) = -1;
    v16 = a4 | 3;
    if ( v15 >= 0xFF )
      LOBYTE(v15) = -1;
  }
  else
  {
    v16 = ((v12 / 0xFF) + v25 + BYTE2(v25) + HIBYTE(v25) != 1020) | a4;
  }
  v26 = v13;
  v27 = v14;
  v28 = v15;
  v17 = a1[13].n64_u64[0];
  v18 = a1[5].n64_u32[0] | v16;
  v19 = (*(a1->n64_u64[0] + 200))(a1);
  return ShapeDrawBitmapCommand::render(v17, v19, v29, &v25, v18, v20, v21, v22, v23) & 1;
}
// 18F740: variable 'v20' is possibly undefined
// 18F740: variable 'v21' is possibly undefined
// 18F740: variable 'v22' is possibly undefined
// 18F740: variable 'v23' is possibly undefined

//----- (00000000001CEC7C) ----------------------------------------------------
void __fastcall PathSprite::~PathSprite(_QWORD *a1)
{
  void *v2; // x20
  void *v3; // x0
  void *v4; // x0

  *a1 = off_D53908;
  DisplayObject::removeFromParent(a1);
  v2 = a1[13];
  if ( v2 )
  {
    ShapeDrawBitmapCommand::~ShapeDrawBitmapCommand(a1[13]);
    ___ZdlPv(v2);
  }
  v3 = a1[14];
  if ( v3 )
    ___ZdaPv(v3);
  v4 = a1[15];
  a1[12] = 0;
  a1[13] = 0;
  a1[14] = 0;
  if ( v4 )
  {
    a1[16] = v4;
    ___ZdlPv(v4);
  }
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D53908: using guessed type void (__fastcall *off_D53908[2])(PathSprite *__hidden this);

//----- (0000000000662484) ----------------------------------------------------
// Alternative name is '_ZN10PathSpriteC1EfRKNSt6__ndk16vectorI7Vector3IfENS0_9allocatorIS3_EEEE'
void __fastcall PathSprite::PathSprite(__int64 a1, __int64 a2, float a3)
{
  __int64 DataLoader; // x0
  __int64 v7; // x21
  __int64 v8; // x10
  __int64 v9; // x9
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x9
  float32x2_t *v12; // x10
  float32x2_t *i; // x11
  float v14; // s0
  float32x2_t v15; // d1
  unsigned __int64 v16; // d1

  Sprite::Sprite(a1);
  *a1 = off_D53908;
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  DataLoader = ResourceManager::getDataLoader("image/range.png");
  if ( DataLoader )
  {
    v7 = DataLoader;
    ResourceDataLoader::wait(DataLoader);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    *(a1 + 96) = *(*(v7 + 120) + 8LL);
  }
  v8 = *(a1 + 120);
  v9 = *(a2 + 8) - *a2;
  v10 = 0xAAAAAAAAAAAAAAABLL * (v9 >> 2);
  if ( v10 != 0xAAAAAAAAAAAAAAABLL * ((*(a1 + 128) - v8) >> 2) )
  {
LABEL_11:
    PathSprite::initShape(a1, a2, a3);
    return;
  }
  if ( v9 )
  {
    v11 = 0;
    v12 = (v8 + 4);
    for ( i = (*a2 + 4LL); ; i = (i + 12) )
    {
      v14 = i[-1].n64_f32[1] - v12[-1].n64_f32[1];
      v15.n64_u64[0] = vsub_f32(i->n64_u64[0], v12->n64_u64[0]).n64_u64[0];
      v16 = vmul_f32(v15, v15).n64_u64[0];
      if ( ((*&v16 + (v14 * v14)) + *(&v16 + 1)) > 0.0001 )
        break;
      ++v11;
      v12 = (v12 + 12);
      if ( v11 >= v10 )
        return;
    }
    goto LABEL_11;
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D53908: using guessed type void (__fastcall *off_D53908[2])(PathSprite *__hidden this);

//----- (0000000000682FC0) ----------------------------------------------------
void __fastcall PathSprite::updateShape(_QWORD *a1, float **a2, float a3)
{
  __int64 v3; // x10
  signed __int64 v4; // x9
  unsigned __int64 v5; // x8
  unsigned __int64 v6; // x9
  float32x2_t *v7; // x10
  float32x2_t *i; // x11
  float v9; // s1
  float32x2_t v10; // d2
  unsigned __int64 v11; // d2

  v3 = a1[15];
  v4 = a2[1] - *a2;
  v5 = 0xAAAAAAAAAAAAAAABLL * (v4 >> 2);
  if ( v5 != 0xAAAAAAAAAAAAAAABLL * ((a1[16] - v3) >> 2) )
  {
LABEL_7:
    PathSprite::initShape(a1, a2, a3);
    return;
  }
  if ( v4 )
  {
    v6 = 0;
    v7 = (v3 + 4);
    for ( i = (*a2 + 1); ; i = (i + 12) )
    {
      v9 = i[-1].n64_f32[1] - v7[-1].n64_f32[1];
      v10.n64_u64[0] = vsub_f32(i->n64_u64[0], v7->n64_u64[0]).n64_u64[0];
      v11 = vmul_f32(v10, v10).n64_u64[0];
      if ( ((*&v11 + (v9 * v9)) + *(&v11 + 1)) > 0.0001 )
        break;
      ++v6;
      v7 = (v7 + 12);
      if ( v6 >= v5 )
        return;
    }
    goto LABEL_7;
  }
}

//----- (0000000000705F64) ----------------------------------------------------
double __fastcall PathSprite::~PathSprite(_QWORD *a1)
{
  void *v2; // x20
  void *v3; // x0
  void *v4; // x0

  *a1 = off_D53908;
  DisplayObject::removeFromParent(a1);
  v2 = a1[13];
  if ( v2 )
  {
    ShapeDrawBitmapCommand::~ShapeDrawBitmapCommand(a1[13]);
    ___ZdlPv(v2);
  }
  v3 = a1[14];
  if ( v3 )
    ___ZdaPv(v3);
  v4 = a1[15];
  a1[12] = 0;
  a1[13] = 0;
  a1[14] = 0;
  if ( v4 )
  {
    a1[16] = v4;
    ___ZdlPv(v4);
  }
  return Sprite::~Sprite(a1);
}
// D53908: using guessed type void (__fastcall *off_D53908[2])(PathSprite *__hidden this);

//----- (000000000095A610) ----------------------------------------------------
void __fastcall PathSprite::initShape(_QWORD *a1, float **a2, float a3)
{
  void *v5; // x0
  int v6; // w23
  void *v7; // x22
  int v8; // w21
  __int64 v9; // x0
  void *v10; // x0
  void *v11; // x22
  __int64 v12; // x22
  __int64 v13; // x1
  __int64 Instance; // x0
  unsigned int Height; // w0
  long double v16; // q0
  float *v17; // x8
  unsigned __int64 v18; // x9
  float v19; // s9
  float v20; // s12
  float v21; // s10
  __int64 v22; // x27
  int v23; // w22
  unsigned __int64 v24; // x28
  __int64 v25; // x23
  __int64 v26; // x24
  int v27; // w23
  int v28; // w22
  float *v29; // x8
  float v30; // s8
  float v31; // s14
  float v32; // s1
  float v33; // s8
  float v34; // s15
  float v35; // s8
  float v36; // s13
  float32x4_t *v37; // x0
  long double v38; // q0
  float v39; // s9
  float v40; // s10
  float v41; // s11
  float32x4_t *v42; // x0
  float v43; // s12
  float v44; // s2
  float *v45; // x8
  float v46; // s11
  float v47; // s1
  float v48; // s12
  float v49; // s3
  float v50; // s14
  float v51; // s13
  float32x4_t *v52; // x0
  long double v53; // q0
  float v54; // s8
  float v55; // s9
  float v56; // s10
  float32x4_t *v57; // x0
  float v58; // s11
  __int64 v59; // x21
  __int64 v60; // x21
  void **v61; // x21
  float *v62; // x25
  float *v63; // x26
  __int64 v64; // x8
  __int64 v65; // x9
  void *v66; // x20
  signed __int64 v67; // x22
  unsigned __int64 v68; // x23
  unsigned __int64 v69; // x9
  __int64 v70; // x28
  unsigned __int64 v71; // x9
  __int64 v72; // x0
  __int64 v73; // x8
  __int64 v74; // x28
  __int64 v75; // x24
  __int64 v76; // x23
  float v77; // [xsp+8h] [xbp-208h]
  float v79; // [xsp+14h] [xbp-1FCh]
  float Width; // [xsp+18h] [xbp-1F8h]
  float v81; // [xsp+1Ch] [xbp-1F4h]
  float v82; // [xsp+20h] [xbp-1F0h]
  float v83; // [xsp+24h] [xbp-1ECh]
  __int64 v84; // [xsp+28h] [xbp-1E8h]
  int v85; // [xsp+30h] [xbp-1E0h]
  char v86[128]; // [xsp+38h] [xbp-1D8h] BYREF
  _BYTE v87[168]; // [xsp+B8h] [xbp-158h] BYREF
  float v88; // [xsp+160h] [xbp-B0h] BYREF
  float v89; // [xsp+164h] [xbp-ACh]
  float v90; // [xsp+168h] [xbp-A8h]
  float v91; // [xsp+16Ch] [xbp-A4h]
  __int64 v92; // [xsp+170h] [xbp-A0h]

  v92 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = a1[14];
  v6 = -1431655765 * ((a2[1] - *a2) >> 2);
  if ( v5 )
    ___ZdaPv(v5);
  v7 = a1[13];
  v8 = 2 * v6;
  a1[14] = 0;
  if ( v7 )
  {
    ShapeDrawBitmapCommand::~ShapeDrawBitmapCommand(v7);
    ___ZdlPv(v7);
  }
  if ( is_mul_ok(v8, 0xCu) )
    v9 = 12LL * v8;
  else
    v9 = -1;
  a1[13] = 0;
  v10 = ___Znam(v9);
  v11 = v10;
  if ( v6 )
    __memset(v10, 0, 12 * ((12LL * v8 - 12) / 0xCuLL) + 12);
  a1[14] = v11;
  v12 = ___Znwm(0x18u);
  ShapeDrawBitmapCommand::ShapeDrawBitmapCommand(v12);
  v13 = a1[12];
  a1[13] = v12;
  ShapeDrawBitmapCommand::setTexture(v12, v13);
  ShapeDrawBitmapCommand::setData(a1[13], a1[14], v8);
  Instance = BattleScreen::getInstance();
  __memcpy(v86, (Instance + 8), 0x124u);
  Width = Screen::getWidth();
  Height = Screen::getHeight();
  v17 = *a2;
  v18 = 0xAAAAAAAAAAAAAAABLL * (a2[1] - *a2);
  v79 = Height;
  if ( v18 <= 1 )
  {
    v27 = 0;
    v31 = 0.0;
    v44 = 0.0;
  }
  else
  {
    v20 = v17[1];
    v19 = v17[2];
    v21 = *v17;
    v22 = 0;
    v23 = 0;
    v24 = 1;
    do
    {
      v29 = &v17[v22];
      v30 = v29[3] - v21;
      v82 = v29[4];
      v83 = v29[3];
      v31 = v82 - v20;
      *&v16 = (v30 * v30) + (v31 * v31);
      v81 = v29[5];
      v32 = *&v16 + ((v81 - v19) * (v81 - v19));
      if ( v32 > 0.00001 )
      {
        *&v16 = 1.0 / Utility::sqrt(v32);
        v30 = *&v16 * v30;
        v31 = *&v16 * v31;
        *&v16 = (v30 * v30) + (v31 * v31);
      }
      v33 = -v30;
      if ( *&v16 > 0.00001 )
      {
        *&v16 = 1.0 / Utility::sqrt(*&v16);
        v31 = *&v16 * v31;
        v33 = *&v16 * v33;
      }
      v77 = v33;
      v34 = 0.6 * v19;
      v35 = v33 * a3;
      v36 = v21 - (v31 * a3);
      *&v16 = -(v20 + v35);
      v90 = 0.6 * v19;
      v88 = (v31 * a3) + v21;
      v89 = *&v16;
      v91 = 1.0;
      v37 = xMatrix44::operator float const*(v87, v16);
      *&v38 = xMatrix44::transformVector4f(v37, &v88);
      v39 = 0.0;
      v40 = 0.0;
      v41 = 0.0;
      if ( v91 != 0.0 )
      {
        v40 = (((v88 * 0.5) / v91) + 0.5) * Width;
        v41 = (0.5 - ((v89 * 0.5) / v91)) * v79;
      }
      *&v38 = v35 - v20;
      v90 = v34;
      v88 = v36;
      v89 = v35 - v20;
      v91 = 1.0;
      v42 = xMatrix44::operator float const*(v87, v38);
      xMatrix44::transformVector4f(v42, &v88);
      v43 = 0.0;
      if ( v91 != 0.0 )
      {
        v39 = (((v88 * 0.5) / v91) + 0.5) * Width;
        v43 = (0.5 - ((v89 * 0.5) / v91)) * v79;
      }
      v25 = a1[13];
      ShapeDrawBitmapCommand::setXY(v25, v23, v40, v41);
      ShapeDrawBitmapCommand::setUV(v25, v23, 0.0, 0.2);
      v26 = a1[13];
      v27 = v23 + 2;
      v28 = v23 + 1;
      ShapeDrawBitmapCommand::setXY(v26, v28, v39, v43);
      ShapeDrawBitmapCommand::setUV(v26, v28, 0.0, 0.2);
      v17 = *a2;
      v19 = v81;
      v20 = v82;
      v21 = v83;
      ++v24;
      v18 = 0xAAAAAAAAAAAAAAABLL * (a2[1] - *a2);
      v22 += 3;
      v23 = v27;
    }
    while ( v24 < v18 );
    v44 = v77;
  }
  v45 = &v17[3 * v18];
  v46 = v44 * a3;
  v47 = *(v45 - 3);
  v48 = *(v45 - 2);
  v49 = v47 + (v31 * a3);
  v50 = v47 - (v31 * a3);
  v51 = 0.6 * *(v45 - 1);
  *&v16 = -((v44 * a3) + v48);
  v90 = v51;
  v88 = v49;
  v89 = *&v16;
  v91 = 1.0;
  v52 = xMatrix44::operator float const*(v87, v16);
  *&v53 = xMatrix44::transformVector4f(v52, &v88);
  v54 = 0.0;
  v55 = 0.0;
  v56 = 0.0;
  if ( v91 != 0.0 )
  {
    v55 = (((v88 * 0.5) / v91) + 0.5) * Width;
    v56 = (0.5 - ((v89 * 0.5) / v91)) * v79;
  }
  *&v53 = v46 - v48;
  v90 = v51;
  v88 = v50;
  v89 = v46 - v48;
  v91 = 1.0;
  v57 = xMatrix44::operator float const*(v87, v53);
  xMatrix44::transformVector4f(v57, &v88);
  v58 = 0.0;
  if ( v91 != 0.0 )
  {
    v54 = (((v88 * 0.5) / v91) + 0.5) * Width;
    v58 = (0.5 - ((v89 * 0.5) / v91)) * v79;
  }
  v59 = a1[13];
  ShapeDrawBitmapCommand::setXY(v59, v27, v55, v56);
  ShapeDrawBitmapCommand::setUV(v59, v27, 0.0, 0.2);
  v60 = a1[13];
  ShapeDrawBitmapCommand::setXY(v60, v27 | 1, v54, v58);
  ShapeDrawBitmapCommand::setUV(v60, v27 | 1, 0.0, 0.2);
  v61 = (a1 + 15);
  a1[16] = a1[15];
  std::vector<Vector3<float>>::reserve((a1 + 15), 0xAAAAAAAAAAAAAAABLL * (a2[1] - *a2));
  v62 = *a2;
  v63 = a2[1];
  if ( *a2 != v63 )
  {
    do
    {
      v85 = *(v62 + 2);
      v84 = *v62;
      v64 = a1[16];
      v65 = a1[17];
      if ( v64 == v65 )
      {
        v66 = *v61;
        v67 = v64 - *v61;
        v68 = 0xAAAAAAAAAAAAAAABLL * (v67 >> 2);
        if ( v68 + 1 > 0x1555555555555555LL )
          __abort();
        v69 = 0xAAAAAAAAAAAAAAABLL * ((v65 - v66) >> 2);
        v70 = 0x1555555555555555LL;
        if ( v69 > 0xAAAAAAAAAAAAAA9LL || ((v71 = 2 * v69, v71 >= v68 + 1) ? (v70 = v71) : (v70 = v68 + 1), v70) )
          v72 = ___Znwm(12 * v70);
        else
          v72 = 0;
        v73 = v72 + 4 * (v67 >> 2);
        v74 = v72 + 12 * v70;
        v75 = v73 + 12;
        v76 = v73 - v67;
        *(v73 + 8) = v85;
        *v73 = v84;
        if ( v67 >= 1 )
          __memcpy((v73 - v67), v66, v67);
        a1[15] = v76;
        a1[16] = v75;
        a1[17] = v74;
        if ( v66 )
          ___ZdlPv(v66);
      }
      else
      {
        *(v64 + 8) = v85;
        *v64 = v84;
        a1[16] = v64 + 12;
      }
      v62 += 3;
    }
    while ( v63 != v62 );
  }
}
// 95A904: variable 'v16' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);
