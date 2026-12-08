//
// Group: PreRenderedTexture
// Total functions: 13
//

//----- (00000000001BDD9C) ----------------------------------------------------
__int64 __fastcall PreRenderedTexture::setOptimalBoundsPadding(__int64 result, int a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (00000000002760F8) ----------------------------------------------------
// Alternative name is '_ZN18PreRenderedTextureD1Ev'
void __fastcall PreRenderedTexture::~PreRenderedTexture(__int64 a1)
{
  void *v1; // x20
  void *v3; // x20

  v1 = *(a1 + 16);
  if ( v1 )
  {
    RenderTarget::~RenderTarget(*(a1 + 16));
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 384);
  *(a1 + 16) = 0;
  if ( v3 )
  {
    RenderTarget::~RenderTarget(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 4) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 16843009;
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 376) = 0u;
  RenderQueue::~RenderQueue(a1 + 24);
}

//----- (00000000005198B0) ----------------------------------------------------
__int64 __fastcall PreRenderedTexture::updateSubViewport(
        __int64 a1,
        _QWORD **a2,
        int a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  float v10; // s1
  float v11; // s2
  float v12; // s10
  float v13; // s5
  float v14; // s1
  float v15; // s9
  float v16; // s11
  float v17; // s9
  float v18; // s2
  float v19; // s0
  __int64 v22; // x21
  _QWORD *v24; // t1
  float v26; // s0
  float v27; // s1
  float v28; // s1
  float v29; // s4
  float v30; // s2
  float v31; // s0
  float v32; // s4
  int v33; // w8
  float v34; // s2
  float v35; // s3
  float v36; // s4
  float v37; // s0
  float v38; // s5
  float v39; // s1
  float v40; // s2
  int v41; // w8
  float v42; // s0
  float v43; // s3
  float v44; // s2
  float v45; // s3
  float v46; // s2
  float v47; // s1
  float v48; // s0
  _QWORD v49[2]; // [xsp+0h] [xbp-60h] BYREF
  __int128 v50; // [xsp+10h] [xbp-50h] BYREF

  if ( *(a1 + 4) )
  {
    *(a1 + 344) = *(a1 + 360);
    if ( *(a1 + 1) )
    {
LABEL_3:
      v10 = *(a1 + 344);
      v11 = *(a1 + 348);
      v12 = -a4;
      v13 = v10 + a4;
      v14 = fmaxf(v10, -a4);
      v15 = v13 + *(a1 + 352);
      v16 = (v11 + a5) + *(a1 + 356);
      *(a1 + 344) = v14;
      *(a1 + 348) = fmaxf(v11, -a5);
      v17 = fminf(v15, Screen::getWidth());
      v18 = roundf((fminf(v16, Screen::getHeight()) - a5) - *(a1 + 348));
      v19 = roundf((v12 - *(a1 + 344)) + v17);
      *(a1 + 352) = v19;
      *(a1 + 356) = v18;
      goto LABEL_13;
    }
  }
  else if ( *a1 )
  {
    LODWORD(v22) = a3;
    Rect::Rect(&v50);
    v50 = xmmword_B9A150;
    if ( v22 < 1 )
      goto LABEL_10;
    v22 = v22;
    do
    {
      v24 = *a2++;
      Sprite3D::addProjectedBounds(v24, &v50);
      --v22;
    }
    while ( v22 );
    if ( *&v50 > *(&v50 + 2) || *(&v50 + 1) > *(&v50 + 3) )
    {
LABEL_10:
      Rect::~Rect(&v50);
      return 0;
    }
    v29 = a6 * 0.5;
    v30 = v29 + (*&v50 * v29);
    v31 = v29 + (*(&v50 + 2) * v29);
    v32 = a7 * 0.5;
    *&v50 = v30;
    *(&v50 + 1) = v32 + (*(&v50 + 1) * v32);
    *(&v50 + 2) = v31;
    *(&v50 + 3) = v32 + (*(&v50 + 3) * v32);
    v33 = *(a1 + 8);
    v34 = floorf(v30 + a4) - a4;
    v35 = floorf(*(&v50 + 1) + a5) - a5;
    v36 = v31 - v34;
    v37 = v33;
    v38 = *(&v50 + 3) - v35;
    v39 = v34 - v33;
    v40 = (2 * v33);
    v41 = *(a1 + 2);
    v42 = v35 - v37;
    v43 = ceilf(v36) + v40;
    v44 = ceilf(v38) + v40;
    *(a1 + 344) = v39;
    *(a1 + 348) = v42;
    *(a1 + 352) = v43;
    *(a1 + 356) = v44;
    if ( v41 )
    {
      v45 = (v39 + a4) + v43;
      v46 = fminf(a7 + a5, (v42 + a5) + v44);
      v47 = floorf(fmaxf(v39, 0.0) + a4);
      v48 = floorf(fmaxf(v42, 0.0) + a5);
      *(a1 + 344) = v47 - a4;
      *(a1 + 348) = v48 - a5;
      *(a1 + 352) = roundf(fminf(a6 + a4, v45) - v47);
      *(a1 + 356) = roundf(v46 - v48);
    }
    Rect::~Rect(&v50);
    if ( *(a1 + 1) )
      goto LABEL_3;
  }
  else
  {
    v26 = floorf(a4) - a4;
    v27 = floorf(a5) - a5;
    *(a1 + 344) = v26;
    *(a1 + 348) = v27;
    *(a1 + 352) = ceilf(a6 - v26);
    *(a1 + 356) = ceilf(a7 - v27);
    if ( *(a1 + 1) )
      goto LABEL_3;
  }
  v19 = *(a1 + 352);
LABEL_13:
  if ( v19 > 4096.0 || *(a1 + 356) > 4096.0 )
  {
    String::format(v49, "viewport %d x %d too large, truncating");
    Debugger::warning();
    String::~String(v49);
    v19 = *(a1 + 352);
  }
  if ( v19 > 4096.0 )
  {
    *(a1 + 344) = ((v19 * 0.5) + -2048.0) + *(a1 + 344);
    v19 = 4096.0;
    *(a1 + 352) = 1166016512;
  }
  v28 = *(a1 + 356);
  if ( v28 > 4096.0 )
  {
    *(a1 + 348) = ((v28 * 0.5) + -2048.0) + *(a1 + 348);
    v28 = 4096.0;
    *(a1 + 356) = 1166016512;
  }
  return (v19 > 0.0) & (v28 > 0.0);
}
// B9A150: using guessed type __int128 xmmword_B9A150;

//----- (000000000054DCC0) ----------------------------------------------------
__int64 __fastcall PreRenderedTexture::render(__int64 a1, __int64 a2, _QWORD **a3, int a4, __int64 a5)
{
  int v8; // w22
  __int64 v9; // x23
  _QWORD *v10; // t1

  if ( a4 < 1 )
  {
    LOBYTE(v8) = 0;
  }
  else
  {
    v8 = 0;
    v9 = a4;
    do
    {
      v10 = *a3++;
      --v9;
      v8 |= (*(*v10 + 312LL))(v10, a2, v10[25], a5);
    }
    while ( v9 );
  }
  return v8 & 1;
}

//----- (0000000000590148) ----------------------------------------------------
__int64 __fastcall PreRenderedTexture::renderSubViewport(
        float32x2_t *a1,
        _QWORD **a2,
        int a3,
        __int64 a4,
        double a5,
        float a6)
{
  __int64 v6; // x23
  float32x2_t v7; // d2
  __int64 v11; // x19
  __int128 v13; // [xsp+0h] [xbp-70h] BYREF
  __int128 v14; // [xsp+10h] [xbp-60h]
  __int128 v15; // [xsp+20h] [xbp-50h]
  __int128 v16; // [xsp+30h] [xbp-40h]

  v6 = &a1[3];
  v13 = ZN9xMatrix448identityE;
  v14 = xmmword_BA4EC4;
  v15 = xmmword_BA4ED4;
  v16 = xmmword_BA4EE4;
  v7.n64_u64[0] = a1[44].n64_u64[0];
  *(&v14 + 1) = a6 / v7.n64_f32[1];
  *&v13 = *&a5 / v7.n64_f32[0];
  *(&a5 + 1) = a6;
  *&v16 = vdiv_f32(vsub_f32(vsub_f32(*&a5, v7), vadd_f32(a1[43], a1[43])), v7);
  a1[29].n64_u64[0] = &v13;
  v11 = a4;
  RenderQueue::setOpaqueMaterial(&a1[3], a4, 0);
  RenderQueue::setTransparentMaterial(v6, v11, 0);
  LOBYTE(v11) = PreRenderedTexture::render(a1, a2, a3);
  RenderQueue::setOpaqueMaterial(v6, 0, 0);
  RenderQueue::setTransparentMaterial(v6, 0, 0);
  return v11 & 1;
}
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (0000000000598A28) ----------------------------------------------------
__int64 __fastcall PreRenderedTexture::setBackfaceCullingEnabled(__int64 result, char a2)
{
  *(result + 3) = a2 & 1;
  return result;
}

//----- (0000000000634B3C) ----------------------------------------------------
__int64 __fastcall PreRenderedTexture::setClipToViewportEnabled(__int64 result, char a2)
{
  *(result + 2) = a2 & 1;
  return result;
}

//----- (000000000066831C) ----------------------------------------------------
__int64 __fastcall PreRenderedTexture::updateRenderTarget(float32x2_t *a1, char *a2, int a3, float a4, float a5)
{
  unsigned int *v6; // x0
  float v7; // s3
  int v10; // w8
  float v11; // s0
  int v12; // w9
  signed int v13; // w8
  signed int v14; // w9
  signed int v15; // w22
  signed int v16; // w23
  unsigned int *v17; // x0
  Trace *v18; // x0
  float32x2_t v19; // d0
  char v20; // w23
  const char *v21; // x1
  Trace *v22; // x0
  const char *v23; // x1
  Trace *v24; // x0
  __int64 v25; // x24
  float32x2_t v26; // d0
  const char *v27; // x1
  Trace *v28; // x0
  __int128 v32; // [xsp+70h] [xbp-C0h] BYREF
  __int128 v33; // [xsp+80h] [xbp-B0h]
  __int128 v34; // [xsp+90h] [xbp-A0h]
  __int128 v35; // [xsp+A0h] [xbp-90h]
  __int128 v36; // [xsp+B0h] [xbp-80h] BYREF
  __int128 v37; // [xsp+C0h] [xbp-70h]
  __int128 v38; // [xsp+D0h] [xbp-60h]
  __int128 v39; // [xsp+E0h] [xbp-50h]

  v6 = a1[2].n64_u64[0];
  v7 = a1[44].n64_f32[0];
  v10 = *v6;
  if ( v7 <= *v6 )
  {
    v12 = v6[1];
    v11 = a1[44].n64_f32[1];
    if ( v11 <= v12 )
      goto LABEL_16;
  }
  else
  {
    v11 = a1[44].n64_f32[1];
    v12 = v6[1];
  }
  if ( v10 < v7 )
    v10 = v7;
  if ( v12 < v11 )
    v12 = v11;
  v13 = (v10 + 7) & 0xFFFFFFFC;
  v14 = (v12 + 7) & 0xFFFFFFFC;
  if ( v13 <= 9 )
    v15 = 9;
  else
    v15 = v13;
  if ( v14 <= 9 )
    v16 = 9;
  else
    v16 = v14;
  RenderTarget::reshape(v6, v15, v16);
  v17 = a1[48].n64_u64[0];
  if ( v17 )
    RenderTarget::reshape(v17, v15, v16);
LABEL_16:
  Trace::start("m_pRenderTarget->begin", a2);
  RenderTarget::begin(a1[2].n64_i64[0], 0, 0, a1[44].n64_f32[0], a1[44].n64_f32[1]);
  Trace::end(v18);
  v36 = ZN9xMatrix448identityE;
  v37 = xmmword_BA4EC4;
  v38 = xmmword_BA4ED4;
  v39 = xmmword_BA4EE4;
  v19.n64_u64[0] = a1[44].n64_u64[0];
  *(&v37 + 1) = a5 / v19.n64_f32[1];
  *&v36 = a4 / v19.n64_f32[0];
  *&v39 = vdiv_f32(vsub_f32(vsub_f32(__PAIR64__(LODWORD(a5), LODWORD(a4)), v19), vadd_f32(a1[43], a1[43])), v19);
  a1[29].n64_u64[0] = &v36;
  RenderQueue::setOpaqueMaterial(&a1[3], 0, 0);
  RenderQueue::setTransparentMaterial(&a1[3], 0, 0);
  v20 = PreRenderedTexture::render(a1, a2, a3);
  RenderQueue::setOpaqueMaterial(&a1[3], 0, 0);
  RenderQueue::setTransparentMaterial(&a1[3], 0, 0);
  Trace::start("m_pRenderTarget->end", v21);
  RenderTarget::end(a1[2].n64_i64[0]);
  Trace::end(v22);
  if ( a1[48].n64_u64[0] )
  {
    Trace::start("m_pExtraPassRenderTarget->begin", v23);
    RenderTarget::begin(a1[48].n64_i64[0], 0, 0, a1[44].n64_f32[0], a1[44].n64_f32[1]);
    Trace::end(v24);
    v25 = a1[47].n64_i64[0];
    v33 = xmmword_BA4EC4;
    v32 = ZN9xMatrix448identityE;
    v35 = xmmword_BA4EE4;
    v34 = xmmword_BA4ED4;
    v26.n64_u64[0] = a1[44].n64_u64[0];
    *(&v33 + 1) = a5 / v26.n64_f32[1];
    *&v32 = a4 / v26.n64_f32[0];
    *&v35 = vdiv_f32(vsub_f32(vsub_f32(__PAIR64__(LODWORD(a5), LODWORD(a4)), v26), vadd_f32(a1[43], a1[43])), v26);
    a1[29].n64_u64[0] = &v32;
    RenderQueue::setOpaqueMaterial(&a1[3], v25, 0);
    RenderQueue::setTransparentMaterial(&a1[3], v25, 0);
    PreRenderedTexture::render(a1, a2, a3);
    RenderQueue::setOpaqueMaterial(&a1[3], 0, 0);
    RenderQueue::setTransparentMaterial(&a1[3], 0, 0);
    Trace::start("m_pExtraPassRenderTarget->end", v27);
    RenderTarget::end(a1[48].n64_i64[0]);
    Trace::end(v28);
  }
  return v20 & 1;
}
// 6683E4: variable 'a2' is possibly undefined
// 668408: variable 'v18' is possibly undefined
// 6684D8: variable 'v21' is possibly undefined
// 6684E4: variable 'v22' is possibly undefined
// 6684F8: variable 'v23' is possibly undefined
// 66851C: variable 'v24' is possibly undefined
// 6685DC: variable 'v27' is possibly undefined
// 6685E8: variable 'v28' is possibly undefined
// 47BD2C: using guessed type _QWORD Trace::start(Trace *__hidden this, const char *);
// 59C4D8: using guessed type _QWORD Trace::end(Trace *__hidden this);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (00000000006D9ED4) ----------------------------------------------------
__int64 __fastcall PreRenderedTexture::setClipToScreenEnabled(__int64 result, char a2)
{
  *(result + 1) = a2 & 1;
  return result;
}

//----- (00000000008A8870) ----------------------------------------------------
_BYTE *__fastcall PreRenderedTexture::setOptimalBoundsEnabled(_BYTE *result, char a2)
{
  *result = a2 & 1;
  return result;
}

//----- (00000000008D1528) ----------------------------------------------------
// Alternative name is '_ZN18PreRenderedTextureC1EbiP8Material'
__int64 __fastcall PreRenderedTexture::PreRenderedTexture(__int64 a1, char a2, int a3, __int64 a4)
{
  char v8; // w22
  __int64 v9; // x23
  __int64 result; // x0
  __int64 v11; // x21

  RenderQueue::RenderQueue(a1 + 24);
  *(a1 + 4) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 16843009;
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 376) = 0u;
  v8 = a2 & 1;
  v9 = ___Znwm(0xA0u);
  result = RenderTarget::RenderTarget(v9, v8, a3, 0, 1, 0);
  *(a1 + 16) = v9;
  if ( a4 )
  {
    *(a1 + 376) = a4;
    v11 = ___Znwm(0xA0u);
    result = RenderTarget::RenderTarget(v11, v8, a3, 0, 1, 0);
    *(a1 + 384) = v11;
  }
  return result;
}

//----- (0000000000901770) ----------------------------------------------------
__int64 __fastcall PreRenderedTexture::render(__int64 a1, _QWORD **a2, int a3)
{
  __int64 v4; // x22
  int v6; // w23
  _QWORD *v7; // t1
  int v9; // [xsp+8h] [xbp-28h] BYREF
  __int16 v10; // [xsp+Ch] [xbp-24h]
  char v11; // [xsp+Eh] [xbp-22h]

  LODWORD(v4) = a3;
  __glDepthMask(1);
  __glEnable(2929);
  if ( *(a1 + 3) )
    __glEnable(2884);
  RenderQueue::begin((a1 + 24));
  v6 = 0;
  v10 = 0;
  v9 = -1;
  v11 = 0;
  if ( v4 >= 1 )
  {
    v4 = v4;
    do
    {
      v7 = *a2++;
      --v4;
      v6 |= (*(*v7 + 312LL))(v7, a1 + 24, v7[25], &v9);
    }
    while ( v4 );
  }
  RenderQueue::end(a1 + 24);
  __glDepthMask(0);
  __glDisable(2929);
  if ( *(a1 + 3) )
    __glDisable(2884);
  return v6 & 1;
}
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 181550: using guessed type __n128 __fastcall __glDepthMask(_QWORD);
// 1824C0: using guessed type __int64 __fastcall __glDisable(_QWORD);
// 7F1420: using guessed type _QWORD RenderQueue::begin(RenderQueue *__hidden this);

//----- (0000000000911308) ----------------------------------------------------
__int64 __fastcall PreRenderedTexture::render(__int64 a1, __int64 a2, _QWORD **a3, int a4)
{
  int v6; // w21
  __int64 v7; // x22
  _QWORD *v8; // t1
  int v10; // [xsp+8h] [xbp-28h] BYREF
  __int16 v11; // [xsp+Ch] [xbp-24h]
  char v12; // [xsp+Eh] [xbp-22h]

  v11 = 0;
  v10 = -1;
  v12 = 0;
  if ( a4 < 1 )
  {
    LOBYTE(v6) = 0;
  }
  else
  {
    v6 = 0;
    v7 = a4;
    do
    {
      v8 = *a3++;
      --v7;
      v6 |= (*(*v8 + 312LL))(v8, a2, v8[25], &v10);
    }
    while ( v7 );
  }
  return v6 & 1;
}
