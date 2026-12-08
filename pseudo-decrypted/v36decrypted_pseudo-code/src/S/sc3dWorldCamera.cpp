//
// Group: sc3dWorldCamera
// Total functions: 20
//

//----- (00000000001A1778) ----------------------------------------------------
bool __fastcall sc3dWorldCamera::isPerspective(__int64 a1)
{
  return *(a1 + 68) == 0.0;
}

//----- (00000000001D06DC) ----------------------------------------------------
bool __fastcall sc3dWorldCamera::isAabbInView(__int64 a1, float *a2, float *a3)
{
  float32x4_t v3; // q0
  float32x4_t v4; // q2
  float32x4_t v5; // q3
  float *v9; // x0
  float v10; // s0
  float v11; // s1
  float v12; // s2
  float v13; // w10
  float v14; // w8
  float v15; // w9
  float v16; // s1
  float v18[6]; // [xsp+8h] [xbp-78h] BYREF
  float32x4_t v19[4]; // [xsp+20h] [xbp-60h] BYREF

  v3 = *(a1 + 56);
  v4 = *(a1 + 24);
  v5 = *(a1 + 8);
  v19[2] = *(a1 + 40);
  v19[3] = v3;
  v19[0] = v5;
  v19[1] = v4;
  v9 = xMatrix44::operator float *(a1 + 136);
  xMatrix44::operator*=(v19, v9);
  v10 = a3[1];
  v11 = a2[1];
  v12 = -v10;
  if ( !sc3dWorld::sm_flipYPosition )
    v12 = a2[1];
  v13 = a2[2];
  v18[0] = *a2;
  v18[1] = v12;
  v14 = *a3;
  v15 = a3[2];
  v16 = -v11;
  if ( sc3dWorld::sm_flipYPosition )
    v10 = v16;
  v18[4] = v10;
  v18[2] = v13;
  v18[3] = v14;
  v18[5] = v15;
  return isAabbInFrustum(v18, (a1 + 280), (a1 + 376));
}
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;

//----- (00000000002603B0) ----------------------------------------------------
// Alternative name is '_ZN15sc3dWorldCameraC1Eff'
double __fastcall sc3dWorldCamera::sc3dWorldCamera(__int64 a1, float a2, float a3)
{
  *a1 = off_D4B9D8;
  xMatrix44::xMatrix44((a1 + 8));
  xMatrix44::xMatrix44((a1 + 72));
  xMatrix44::xMatrix44((a1 + 136));
  xMatrix44::xMatrix44((a1 + 200));
  xPlane3f::xPlane3f((a1 + 280));
  xPlane3f::xPlane3f((a1 + 296));
  xPlane3f::xPlane3f((a1 + 312));
  xPlane3f::xPlane3f((a1 + 328));
  xPlane3f::xPlane3f((a1 + 344));
  xPlane3f::xPlane3f((a1 + 360));
  *(a1 + 440) = 0u;
  *(a1 + 456) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 424) = 0u;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 264) = a2;
  *(a1 + 272) = 0x447A000040000000LL;
  *(a1 + 56) = xmmword_BA4EE4;
  *(a1 + 40) = xmmword_BA4ED4;
  *(a1 + 24) = xmmword_BA4EC4;
  *(a1 + 8) = ZN9xMatrix448identityE;
  *(a1 + 184) = xmmword_BA4EE4;
  *(a1 + 168) = xmmword_BA4ED4;
  *(a1 + 152) = xmmword_BA4EC4;
  *(a1 + 136) = ZN9xMatrix448identityE;
  *(a1 + 268) = a3;
  return 7.67384666e21;
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D4B9D8: using guessed type void (__fastcall *off_D4B9D8[2])(sc3dWorldCamera *__hidden this);

//----- (0000000000279894) ----------------------------------------------------
// Alternative name is '_ZN15sc3dWorldCameraD1Ev'
long double __fastcall sc3dWorldCamera::~sc3dWorldCamera(__int64 a1)
{
  *a1 = off_D4B9D8;
  *(a1 + 264) = xmmword_B99950;
  *(a1 + 56) = xmmword_BA4EE4;
  *(a1 + 40) = xmmword_BA4ED4;
  *(a1 + 24) = xmmword_BA4EC4;
  *(a1 + 8) = ZN9xMatrix448identityE;
  *(a1 + 184) = xmmword_BA4EE4;
  *(a1 + 168) = xmmword_BA4ED4;
  *(a1 + 152) = xmmword_BA4EC4;
  *(a1 + 136) = ZN9xMatrix448identityE;
  return *&xmmword_B99950;
}
// B99950: using guessed type __int128 xmmword_B99950;
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D4B9D8: using guessed type void (__fastcall *off_D4B9D8[2])(sc3dWorldCamera *__hidden this);

//----- (000000000029D5C0) ----------------------------------------------------
__int64 __fastcall sc3dWorldCamera::screenToTile(
        float *a1,
        float32x4_t *a2,
        float *a3,
        float *a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  __int128 v13; // q1
  __int128 v14; // q2
  __int128 v15; // q3
  float32x4_t v21; // q0
  float32x4_t v22; // q2
  float32x4_t v23; // q3
  char v24; // w8
  __int64 result; // x0
  float v26; // s0
  float v27; // [xsp+Ch] [xbp-114h] BYREF
  __int64 v28; // [xsp+10h] [xbp-110h] BYREF
  int v29; // [xsp+18h] [xbp-108h]
  float v30[4]; // [xsp+20h] [xbp-100h] BYREF
  float32x4_t v31[4]; // [xsp+30h] [xbp-F0h] BYREF
  _OWORD v32[4]; // [xsp+70h] [xbp-B0h] BYREF
  float32x2_t v33; // [xsp+B0h] [xbp-70h] BYREF
  int v34; // [xsp+B8h] [xbp-68h]
  float32x2_t v35; // [xsp+C0h] [xbp-60h] BYREF
  int v36; // [xsp+C8h] [xbp-58h]

  v35.n64_u64[0] = 0;
  v36 = 0;
  v33.n64_u64[0] = 0;
  v34 = 0;
  v13 = *(a1 + 3);
  v15 = *a1;
  v14 = *(a1 + 1);
  v32[2] = *(a1 + 2);
  v32[3] = v13;
  v32[0] = v15;
  v32[1] = v14;
  xMatrix44::invert(v32);
  v21 = a2[3];
  v23 = *a2;
  v22 = a2[1];
  v31[2] = a2[2];
  v31[3] = v21;
  v31[0] = v23;
  v31[1] = v22;
  xMatrix44::invert(v31);
  if ( a1[15] == 0.0 )
    xMatrix44::getRayThroughPixelPerspectiveInv(v32, v31, &v35, &v33, a7, a8, a5, a6);
  else
    xMatrix44::getRayThroughPixelOrthographicInv(v32, v31, &v35, &v33, a7, a8, a5, a6);
  v29 = 1065353216;
  v28 = 0;
  xPlane3f::xPlane3f(v30, &v28, a9);
  v27 = 0.0;
  v24 = intersectRay3fPlane3f(&v35, &v33, v30, &v27);
  result = 0;
  if ( (v24 & 1) != 0 )
  {
    result = 1;
    v26 = -(v35.n64_f32[1] + (v33.n64_f32[1] * v27));
    if ( !sc3dWorld::sm_flipYPosition )
      v26 = v35.n64_f32[1] + (v33.n64_f32[1] * v27);
    *a3 = v35.n64_f32[0] + (v33.n64_f32[0] * v27);
    *a4 = v26;
  }
  return result;
}
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;

//----- (00000000002A71EC) ----------------------------------------------------
__int64 sc3dWorldCamera::isTouchUsed()
{
  return 0;
}

//----- (0000000000329224) ----------------------------------------------------
__int64 sc3dWorldCamera::touchReleased()
{
  return 0;
}

//----- (0000000000462648) ----------------------------------------------------
float __fastcall sc3dWorldCamera::extractParameters(
        __int64 a1,
        float32x2_t *a2,
        float32x2_t *a3,
        float32x2_t *a4,
        float32x2_t *a5,
        float *a6,
        float *a7,
        double a8,
        double a9,
        double a10,
        double a11,
        double a12)
{
  unsigned __int32 v19; // w9
  unsigned __int32 v20; // w10
  unsigned __int32 v21; // w9
  unsigned __int32 v22; // w10
  float32x2_t v23; // d0
  float v24; // s1
  float v25; // s5
  float32x2_t v26; // d2
  float v27; // s3
  float v28; // s3
  float v29; // s0
  float result; // s0

  if ( *(a1 + 68) != 0.0 )
    Debugger::error("extractParameters doesn't yet work for non-perspective cameras");
  v19 = *(a1 + 152);
  v20 = *(a1 + 168);
  a3->n64_u32[0] = *(a1 + 136);
  a3->n64_u32[1] = v19;
  a3[1].n64_u32[0] = v20;
  v21 = *(a1 + 156);
  v22 = *(a1 + 172);
  a4->n64_u32[0] = *(a1 + 140);
  a4->n64_u32[1] = v21;
  a4[1].n64_u32[0] = v22;
  v23.n64_u32[0] = *(a1 + 144);
  v24 = *(a1 + 176);
  v23.n64_u32[1] = *(a1 + 160);
  a5[1].n64_f32[0] = -v24;
  a5->n64_u64[0] = vneg_f32(v23).n64_u64[0];
  LODWORD(a12) = *(a1 + 184);
  v25 = *(a1 + 188);
  v26.n64_u64[0] = vmul_n_f32(a3->n64_u64[0], *&a12).n64_u64[0];
  v27 = *&a12 * a3[1].n64_f32[0];
  LODWORD(a12) = *(a1 + 192);
  v28 = v27 + (a4[1].n64_f32[0] * v25);
  a2->n64_u64[0] = vmls_lane_f32(vneg_f32(vmla_n_f32(v26, a4->n64_u64[0], v25)), v23, *&a12, 0).n64_u64[0];
  a2[1].n64_f32[0] = -(v28 + (*&a12 * v24));
  v29 = __atanf(1.0 / *(a1 + 28));
  *a6 = v29 + v29;
  result = *(a1 + 28) / *(a1 + 8);
  *a7 = result;
  return result;
}
// 46270C: variable 'a12' is possibly undefined

//----- (000000000047E354) ----------------------------------------------------
__int64 sc3dWorldCamera::touchPressed()
{
  return 0;
}

//----- (0000000000481E10) ----------------------------------------------------
bool __fastcall sc3dWorldCamera::tileToScreen(
        __int64 a1,
        __int64 a2,
        float *a3,
        float *a4,
        long double a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  float v9; // s9
  float32x4_t *v14; // x0
  long double v15; // q0
  float32x4_t *v16; // x0
  bool v17; // cc
  float v18; // s1
  float v20; // [xsp+0h] [xbp-40h] BYREF
  float v21; // [xsp+4h] [xbp-3Ch]
  float v22; // [xsp+8h] [xbp-38h]
  float v23; // [xsp+Ch] [xbp-34h]

  v9 = *&a5;
  *&a5 = -a8;
  if ( !sc3dWorld::sm_flipYPosition )
    *&a5 = a8;
  v22 = a9;
  v20 = a7;
  v21 = *&a5;
  v23 = 1.0;
  v14 = xMatrix44::operator float const*(a2, a5);
  *&v15 = xMatrix44::transformVector4f(v14, &v20);
  v16 = xMatrix44::operator float const*(a1, v15);
  xMatrix44::transformVector4f(v16, &v20);
  v17 = v23 <= 0.000001;
  v20 = v20 / v23;
  v18 = (a6 * 0.5) - ((v21 / v23) * (a6 * 0.5));
  *a3 = (v9 * 0.5) + (v20 * (v9 * 0.5));
  *a4 = v18;
  return !v17;
}
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;

//----- (0000000000537134) ----------------------------------------------------
__int64 __fastcall sc3dWorldCamera::isSphereInView(__int64 a1, __int64 a2, float a3)
{
  float v3; // s1
  int v4; // w10
  _DWORD v6[4]; // [xsp+0h] [xbp-10h] BYREF

  v3 = *(a2 + 4);
  v4 = *(a2 + 8);
  if ( sc3dWorld::sm_flipYPosition )
    v3 = -v3;
  v6[0] = *a2;
  v6[2] = v4;
  *&v6[1] = v3;
  return isSphereInFrustum(v6, a1 + 280, 6u, a3) & 1;
}
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;

//----- (000000000054AC44) ----------------------------------------------------
__int64 __fastcall sc3dWorldCamera::isPointInView(__int64 a1, __int64 a2)
{
  float v2; // s0
  int v3; // w10
  _DWORD v5[4]; // [xsp+0h] [xbp-10h] BYREF

  v2 = *(a2 + 4);
  v3 = *(a2 + 8);
  if ( sc3dWorld::sm_flipYPosition )
    v2 = -v2;
  v5[0] = *a2;
  v5[2] = v3;
  *&v5[1] = v2;
  return isPointInFrustum(v5, a1 + 280, 6u) & 1;
}
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;

//----- (0000000000598BD0) ----------------------------------------------------
float __fastcall sc3dWorldCamera::extractFovY(__int64 a1)
{
  if ( *(a1 + 68) != 0.0 )
    Debugger::error("Can't get FOV from an orthographic projection matrix");
  return __atanf(1.0 / *(a1 + 28)) * 114.59;
}

//----- (00000000005993AC) ----------------------------------------------------
__int64 __fastcall sc3dWorldCamera::screenToTile(float32x2_t *a1, float *a2, float *a3, float a4, float a5, float a6)
{
  float v7; // s4
  float v8; // s2
  float v9; // s3
  float32x2_t *v13; // x0
  float32x2_t *v14; // x1
  char v15; // w8
  __int64 result; // x0
  float v17; // s0
  __int64 v18; // [xsp+0h] [xbp-60h] BYREF
  int v19; // [xsp+8h] [xbp-58h]
  float v20[4]; // [xsp+10h] [xbp-50h] BYREF
  float32x2_t v21; // [xsp+20h] [xbp-40h] BYREF
  int v22; // [xsp+28h] [xbp-38h]
  float32x2_t v23; // [xsp+30h] [xbp-30h] BYREF
  int v24; // [xsp+38h] [xbp-28h]
  float v25; // [xsp+4Ch] [xbp-14h] BYREF

  v24 = 0;
  v23.n64_u64[0] = 0;
  v21.n64_u64[0] = 0;
  v22 = 0;
  v7 = a1[8].n64_f32[1];
  v8 = a1[33].n64_f32[0];
  v9 = a1[33].n64_f32[1];
  v13 = a1 + 9;
  v14 = a1 + 25;
  if ( v7 == 0.0 )
    xMatrix44::getRayThroughPixelPerspectiveInv(v13, v14, &v23, &v21, a4, a5, v8, v9);
  else
    xMatrix44::getRayThroughPixelOrthographicInv(v13, v14, &v23, &v21, a4, a5, v8, v9);
  v19 = 1065353216;
  v18 = 0;
  xPlane3f::xPlane3f(v20, &v18, a6);
  v25 = 0.0;
  v15 = intersectRay3fPlane3f(&v23, &v21, v20, &v25);
  result = 0;
  if ( (v15 & 1) != 0 )
  {
    result = 1;
    v17 = -(v23.n64_f32[1] + (v21.n64_f32[1] * v25));
    if ( !sc3dWorld::sm_flipYPosition )
      v17 = v23.n64_f32[1] + (v21.n64_f32[1] * v25);
    *a2 = v23.n64_f32[0] + (v21.n64_f32[0] * v25);
    *a3 = v17;
  }
  return result;
}
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;

//----- (00000000006ACCBC) ----------------------------------------------------
__int64 sc3dWorldCamera::touchMoved()
{
  return 0;
}

//----- (0000000000713B64) ----------------------------------------------------
__int64 __fastcall sc3dWorldCamera::setNearFarPlanes(__int64 result, float a2, float a3)
{
  *(result + 272) = a2;
  *(result + 276) = a3;
  return result;
}

//----- (00000000007C6DE0) ----------------------------------------------------
__int64 __fastcall sc3dWorldCamera::setViewSize(__int64 result, float a2, float a3)
{
  *(result + 264) = a2;
  *(result + 268) = a3;
  return result;
}

//----- (000000000089CCFC) ----------------------------------------------------
float __fastcall sc3dWorldCamera::transformChanged(__int64 a1)
{
  __int128 v1; // q0
  __int128 v2; // q2
  float32x4_t v3; // q3
  float32x2_t *v5; // x27
  float *v6; // x0
  float *v7; // x0
  float32x4_t *v8; // x0
  float32x4_t v9; // q0
  float32x2_t v10; // d3
  float32x4_t *v11; // x0
  float32x4_t v12; // q0
  float32x2_t v13; // d3
  float32x4_t *v14; // x0
  float32x4_t v15; // q0
  float32x2_t v16; // d3
  float32x4_t *v17; // x0
  float32x4_t v18; // q0
  float32x2_t v19; // d3
  float32x4_t *v20; // x0
  float32x4_t v21; // q0
  float32x2_t v22; // d3
  float32x4_t *v23; // x0
  int32x2_t v24; // d1
  unsigned __int64 v25; // d1
  float32x4_t *v26; // x0
  float32x4_t v27; // q0
  float32x2_t v28; // d3
  float32x4_t *v29; // x0
  float32x4_t v30; // q0
  float32x2_t v31; // d3
  float result; // s0
  __int128 v33; // [xsp+0h] [xbp-160h] BYREF
  __int128 v34; // [xsp+10h] [xbp-150h] BYREF
  __int128 v35; // [xsp+20h] [xbp-140h] BYREF
  __int128 v36; // [xsp+30h] [xbp-130h] BYREF
  __int128 v37; // [xsp+40h] [xbp-120h] BYREF
  __int128 v38; // [xsp+50h] [xbp-110h] BYREF
  __int128 v39; // [xsp+60h] [xbp-100h] BYREF
  __int128 v40; // [xsp+70h] [xbp-F0h] BYREF
  _OWORD v41[4]; // [xsp+80h] [xbp-E0h] BYREF
  float32x4_t v42; // [xsp+C0h] [xbp-A0h] BYREF
  __int128 v43; // [xsp+D0h] [xbp-90h]
  __int128 v44; // [xsp+E0h] [xbp-80h]
  __int128 v45; // [xsp+F0h] [xbp-70h]

  v1 = *(a1 + 56);
  v2 = *(a1 + 24);
  v3 = *(a1 + 8);
  v5 = (a1 + 388);
  v44 = *(a1 + 40);
  v45 = v1;
  v42 = v3;
  v43 = v2;
  v6 = xMatrix44::operator float *(a1 + 136);
  xMatrix44::operator*=(&v42, v6);
  v7 = xMatrix44::operator float *(&v42);
  getFrustumPlanes(v7, (a1 + 280));
  v41[1] = v43;
  v41[2] = v44;
  v41[0] = v42;
  v41[3] = v45;
  xMatrix44::invert(v41);
  v37 = xmmword_BA6F90;
  v38 = xmmword_BA6FA0;
  v40 = xmmword_BA6FC0;
  v39 = xmmword_BA6FB0;
  v33 = const__ZN15sc3dWorldCamera16transformChangedEv_corners_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13543;
  v34 = xmmword_BA6F60;
  v35 = xmmword_BA6F70;
  v36 = xmmword_BA6F80;
  v8 = xMatrix44::operator float *(v41);
  v9 = xMatrix44::transformVector4f(v8, &v33);
  v9.n128_u32[0] = HIDWORD(v33);
  v10.n64_u64[0] = vdup_lane_s32(v9.n128_u64[0], 0).n64_u64[0];
  v9.n128_f32[0] = *(&v33 + 2) / *(&v33 + 3);
  *(a1 + 376) = vdiv_f32(*&v33, v10);
  *(a1 + 384) = v9.n128_u32[0];
  v11 = xMatrix44::operator float *(v41);
  v12 = xMatrix44::transformVector4f(v11, &v34);
  v12.n128_u32[0] = HIDWORD(v34);
  v13.n64_u64[0] = vdup_lane_s32(v12.n128_u64[0], 0).n64_u64[0];
  v12.n128_f32[0] = *(&v34 + 2) / *(&v34 + 3);
  v5->n64_u64[0] = vdiv_f32(*&v34, v13).n64_u64[0];
  *(a1 + 396) = v12.n128_u32[0];
  v14 = xMatrix44::operator float *(v41);
  v15 = xMatrix44::transformVector4f(v14, &v35);
  v15.n128_u32[0] = HIDWORD(v35);
  v16.n64_u64[0] = vdup_lane_s32(v15.n128_u64[0], 0).n64_u64[0];
  v15.n128_f32[0] = *(&v35 + 2) / *(&v35 + 3);
  *(a1 + 400) = vdiv_f32(*&v35, v16);
  *(a1 + 408) = v15.n128_u32[0];
  v17 = xMatrix44::operator float *(v41);
  v18 = xMatrix44::transformVector4f(v17, &v36);
  v18.n128_u32[0] = HIDWORD(v36);
  v19.n64_u64[0] = vdup_lane_s32(v18.n128_u64[0], 0).n64_u64[0];
  v18.n128_f32[0] = *(&v36 + 2) / *(&v36 + 3);
  v5[3].n64_u64[0] = vdiv_f32(*&v36, v19).n64_u64[0];
  *(a1 + 420) = v18.n128_u32[0];
  v20 = xMatrix44::operator float *(v41);
  v21 = xMatrix44::transformVector4f(v20, &v37);
  v21.n128_u32[0] = HIDWORD(v37);
  v22.n64_u64[0] = vdup_lane_s32(v21.n128_u64[0], 0).n64_u64[0];
  v21.n128_f32[0] = *(&v37 + 2) / *(&v37 + 3);
  *(a1 + 424) = vdiv_f32(*&v37, v22);
  *(a1 + 432) = v21.n128_u32[0];
  v23 = xMatrix44::operator float *(v41);
  xMatrix44::transformVector4f(v23, &v38);
  v24.n64_u32[0] = HIDWORD(v38);
  v25 = vdiv_f32(*(&v38 + 4), vdup_lane_s32(v24, 0)).n64_u64[0];
  *(a1 + 436) = *&v38 / *(&v38 + 3);
  *(a1 + 440) = v25;
  v26 = xMatrix44::operator float *(v41);
  v27 = xMatrix44::transformVector4f(v26, &v39);
  v27.n128_u32[0] = HIDWORD(v39);
  v28.n64_u64[0] = vdup_lane_s32(v27.n128_u64[0], 0).n64_u64[0];
  v27.n128_f32[0] = *(&v39 + 2) / *(&v39 + 3);
  *(a1 + 448) = vdiv_f32(*&v39, v28);
  *(a1 + 456) = v27.n128_u32[0];
  v29 = xMatrix44::operator float *(v41);
  v30 = xMatrix44::transformVector4f(v29, &v40);
  v30.n128_u32[0] = HIDWORD(v40);
  v31.n64_u64[0] = vdup_lane_s32(v30.n128_u64[0], 0).n64_u64[0];
  result = *(&v40 + 2) / *(&v40 + 3);
  v5[9].n64_u64[0] = vdiv_f32(*&v40, v31).n64_u64[0];
  *(a1 + 468) = result;
  return result;
}
// 89CED0: variable 'v24' is possibly undefined
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// BA6F50: using guessed type __int128 const__ZN15sc3dWorldCamera16transformChangedEv_corners_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13543;
// BA6F60: using guessed type __int128;
// BA6F70: using guessed type __int128 xmmword_BA6F70;
// BA6F80: using guessed type __int128 xmmword_BA6F80;
// BA6F90: using guessed type __int128 xmmword_BA6F90;
// BA6FA0: using guessed type __int128 xmmword_BA6FA0;
// BA6FB0: using guessed type __int128 xmmword_BA6FB0;
// BA6FC0: using guessed type __int128 xmmword_BA6FC0;

//----- (00000000008EA324) ----------------------------------------------------
bool __fastcall sc3dWorldCamera::isOrthographic(__int64 a1)
{
  return *(a1 + 68) != 0.0;
}

//----- (00000000009400F4) ----------------------------------------------------
bool __fastcall sc3dWorldCamera::tileToScreen(__int64 a1, float *a2, float *a3, long double a4, float a5, float a6)
{
  float32x4_t *v9; // x0
  long double v10; // q0
  float32x4_t *v11; // x0
  float v12; // s1
  float v13; // s2
  float v15; // [xsp+0h] [xbp-30h] BYREF
  float v16; // [xsp+4h] [xbp-2Ch]
  float v17; // [xsp+8h] [xbp-28h]
  float v18; // [xsp+Ch] [xbp-24h]

  v15 = *&a4;
  if ( sc3dWorld::sm_flipYPosition )
    *&a4 = -a5;
  else
    *&a4 = a5;
  v18 = 1.0;
  v16 = *&a4;
  v17 = a6;
  v9 = xMatrix44::operator float const*(a1 + 136, a4);
  *&v10 = xMatrix44::transformVector4f(v9, &v15);
  v11 = xMatrix44::operator float const*(a1 + 8, v10);
  xMatrix44::transformVector4f(v11, &v15);
  v12 = v18;
  v15 = v15 / v18;
  v13 = v16 * 0.5;
  *a2 = ((v15 * 0.5) + 0.5) * *(a1 + 264);
  *a3 = (0.5 - (v13 / v12)) * *(a1 + 268);
  return v12 > 0.000001;
}
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;
