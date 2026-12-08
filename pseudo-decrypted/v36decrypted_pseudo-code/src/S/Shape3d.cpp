//
// Group: Shape3d
// Total functions: 10
//

//----- (000000000023D494) ----------------------------------------------------
__int64 __fastcall Shape3d::updateDrawCommand(__int64 a1, float *a2)
{
  __int64 v2; // x20

  v2 = *(a1 + 72);
  ShapeDrawBitmapCommand::setXY(v2, 0, *a2, a2[1]);
  ShapeDrawBitmapCommand::setXY(v2, 1, a2[3], a2[4]);
  ShapeDrawBitmapCommand::setXY(v2, 2, a2[6], a2[7]);
  return ShapeDrawBitmapCommand::setXY(v2, 3, a2[9], a2[10]);
}

//----- (00000000002CB4F4) ----------------------------------------------------
// Alternative name is '_ZN7Shape3dC1EP7GLImage'
__int64 __fastcall Shape3d::Shape3d(__int64 a1, __int64 a2)
{
  int v4; // s1
  int v5; // s2
  float v6; // s1
  __int64 v7; // x21
  __int64 v8; // x20

  Shape::Shape(a1, 1, 1);
  *a1 = off_D22A60;
  xMatrix44::xMatrix44((a1 + 80));
  xMatrix44::xMatrix44((a1 + 144));
  xMatrix44::xMatrix44((a1 + 208));
  *(a1 + 112) = xmmword_BA4ED4;
  *(a1 + 128) = xmmword_BA4EE4;
  *(a1 + 176) = xmmword_BA4ED4;
  *(a1 + 192) = xmmword_BA4EE4;
  *(a1 + 240) = xmmword_BA4ED4;
  *(a1 + 256) = xmmword_BA4EE4;
  *(a1 + 80) = ZN9xMatrix448identityE;
  *(a1 + 96) = xmmword_BA4EC4;
  *(a1 + 144) = ZN9xMatrix448identityE;
  *(a1 + 160) = xmmword_BA4EC4;
  *(a1 + 208) = ZN9xMatrix448identityE;
  *(a1 + 224) = xmmword_BA4EC4;
  v4 = *(a2 + 4);
  v5 = *(a2 + 8);
  *(a1 + 288) = -1090519040;
  v6 = (v4 * 0.5) / (v5 * 0.5);
  *(a1 + 296) = 0x3F00000000000000LL;
  *(a1 + 292) = -0.5 / v6;
  *(a1 + 304) = -0.5 / v6;
  *(a1 + 308) = 0xBF00000000000000LL;
  v7 = *(a1 + 72);
  *(a1 + 316) = 0.5 / v6;
  *(a1 + 320) = 0x3F00000000000000LL;
  *(a1 + 328) = 0.5 / v6;
  *(a1 + 332) = 0;
  ShapeDrawBitmapCommand::setTexture(v7, a2);
  ShapeDrawBitmapCommand::setUV(v7, 0, 0.0, 0.0);
  ShapeDrawBitmapCommand::setUV(v7, 1, 1.0, 0.0);
  ShapeDrawBitmapCommand::setUV(v7, 2, 0.0, 1.0);
  ShapeDrawBitmapCommand::setUV(v7, 3, 1.0, 1.0);
  v8 = *(a1 + 72);
  ShapeDrawBitmapCommand::setXY(v8, 0, *(a1 + 288), *(a1 + 292));
  ShapeDrawBitmapCommand::setXY(v8, 1, *(a1 + 300), *(a1 + 304));
  ShapeDrawBitmapCommand::setXY(v8, 2, *(a1 + 312), *(a1 + 316));
  return ShapeDrawBitmapCommand::setXY(v8, 3, *(a1 + 324), *(a1 + 328));
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D22A60: using guessed type void (__fastcall *off_D22A60[2])(Shape3d *__hidden this);

//----- (00000000006030A8) ----------------------------------------------------
// Alternative name is '_ZN7Shape3dD1Ev'
double __fastcall Shape3d::~Shape3d(__int64 a1)
{
  *a1 = off_D22A60;
  *(a1 + 112) = xmmword_BA4ED4;
  *(a1 + 128) = xmmword_BA4EE4;
  *(a1 + 80) = ZN9xMatrix448identityE;
  *(a1 + 96) = xmmword_BA4EC4;
  *(a1 + 176) = xmmword_BA4ED4;
  *(a1 + 192) = xmmword_BA4EE4;
  *(a1 + 144) = ZN9xMatrix448identityE;
  *(a1 + 160) = xmmword_BA4EC4;
  *(a1 + 240) = xmmword_BA4ED4;
  *(a1 + 256) = xmmword_BA4EE4;
  *(a1 + 208) = ZN9xMatrix448identityE;
  *(a1 + 224) = xmmword_BA4EC4;
  return Shape::~Shape(a1);
}
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D22A60: using guessed type void (__fastcall *off_D22A60[2])(Shape3d *__hidden this);

//----- (0000000000644A44) ----------------------------------------------------
long double __fastcall Shape3d::setProjectionMatrix(__int64 a1, long double *a2)
{
  long double result; // q0
  __int128 v3; // q1
  __int128 v4; // q2
  __int128 v5; // q3

  result = a2[2];
  v3 = *(a2 + 3);
  v4 = *a2;
  v5 = *(a2 + 1);
  *(a1 + 176) = result;
  *(a1 + 192) = v3;
  *(a1 + 144) = v4;
  *(a1 + 160) = v5;
  return result;
}

//----- (00000000006640F0) ----------------------------------------------------
long double __fastcall Shape3d::setViewMatrix(__int64 a1, long double *a2)
{
  long double result; // q0
  __int128 v3; // q1
  __int128 v4; // q2
  __int128 v5; // q3

  result = a2[2];
  v3 = *(a2 + 3);
  v4 = *a2;
  v5 = *(a2 + 1);
  *(a1 + 240) = result;
  *(a1 + 256) = v3;
  *(a1 + 208) = v4;
  *(a1 + 224) = v5;
  return result;
}

//----- (00000000006B318C) ----------------------------------------------------
float *__fastcall Shape3d::setZ(float *result, float a2)
{
  result[74] = a2;
  result[77] = a2;
  result[80] = a2;
  result[83] = a2;
  return result;
}

//----- (0000000000720694) ----------------------------------------------------
long double __fastcall Shape3d::setMatrix(__int64 a1, long double *a2)
{
  long double result; // q0
  __int128 v3; // q1
  __int128 v4; // q2
  __int128 v5; // q3

  result = a2[2];
  v3 = *(a2 + 3);
  v4 = *a2;
  v5 = *(a2 + 1);
  *(a1 + 112) = result;
  *(a1 + 128) = v3;
  *(a1 + 80) = v4;
  *(a1 + 96) = v5;
  return result;
}

//----- (000000000072F430) ----------------------------------------------------
__int64 __fastcall Shape3d::updateVertices(__int64 a1)
{
  float32x4_t v2; // q0
  float32x4_t v3; // q2
  float32x4_t v4; // q3
  float *v5; // x0
  float *v6; // x0
  __int128 v7; // q1
  __int128 v8; // q2
  float32x4_t *v9; // x0
  float v10; // s0
  float v11; // s2
  float v12; // s1
  float v13; // s4
  float v14; // s5
  float v15; // s6
  float v16; // s3
  __int64 v17; // x8
  float32x4_t *v18; // x0
  float v19; // s0
  float v20; // s2
  float v21; // s1
  float v22; // s2
  float32x4_t *v23; // x0
  float v24; // s0
  float v25; // s1
  float v26; // s2
  float v27; // s4
  float v28; // s5
  __int64 v29; // x8
  float v30; // s1
  float32x4_t *v31; // x0
  float v32; // s0
  float v33; // s2
  float v34; // s1
  float v35; // s6
  __int64 v36; // x20
  float v37; // s0
  float v38; // s1
  float32x4_t v40[4]; // [xsp+0h] [xbp-90h] BYREF
  __int64 v41; // [xsp+48h] [xbp-48h] BYREF
  float v42; // [xsp+50h] [xbp-40h]
  float v43; // [xsp+54h] [xbp-3Ch]
  __int64 v44; // [xsp+58h] [xbp-38h]

  v44 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 192);
  v4 = *(a1 + 144);
  v3 = *(a1 + 160);
  v40[2] = *(a1 + 176);
  v40[3] = v2;
  v40[0] = v4;
  v40[1] = v3;
  v5 = xMatrix44::operator float *(a1 + 208);
  xMatrix44::operator*=(v40, v5);
  v6 = xMatrix44::operator float *(a1 + 80);
  xMatrix44::operator*=(v40, v6);
  v7 = *(a1 + 304);
  v8 = *(a1 + 320);
  *(a1 + 336) = *(a1 + 288);
  *(a1 + 352) = v7;
  *(a1 + 368) = v8;
  v41 = *(a1 + 372);
  v42 = *(a1 + 380);
  v43 = 1.0;
  v9 = xMatrix44::operator float *(v40);
  xMatrix44::transformVector4f(v9, &v41);
  v10 = *&v41;
  if ( v43 == 0.0 )
  {
    v11 = *(&v41 + 1);
    v12 = v42;
  }
  else
  {
    v10 = *&v41 * (1.0 / v43);
    v11 = *(&v41 + 1) * (1.0 / v43);
    v12 = v42 * (1.0 / v43);
    *&v41 = v10;
    *(&v41 + 1) = v11;
    v42 = v12;
  }
  v13 = *(a1 + 280);
  v14 = *(a1 + 284);
  v15 = *(a1 + 276);
  v16 = *(a1 + 272);
  v17 = *(a1 + 360);
  *(a1 + 380) = (v12 * 0.5) + 0.5;
  *(a1 + 372) = v16 + ((v13 * 0.5) * (v10 + 1.0));
  *(a1 + 376) = (v14 - v15) + ((v14 * -0.5) * (v11 + 1.0));
  v41 = v17;
  v42 = *(a1 + 368);
  v43 = 1.0;
  v18 = xMatrix44::operator float *(v40);
  xMatrix44::transformVector4f(v18, &v41);
  v19 = *&v41;
  if ( v43 == 0.0 )
  {
    v20 = *(&v41 + 1);
    v21 = v42;
  }
  else
  {
    v19 = *&v41 * (1.0 / v43);
    v20 = *(&v41 + 1) * (1.0 / v43);
    v21 = v42 * (1.0 / v43);
    *&v41 = v19;
    *(&v41 + 1) = v20;
    v42 = v21;
  }
  v22 = (*(a1 + 284) - *(a1 + 276)) + ((*(a1 + 284) * -0.5) * (v20 + 1.0));
  *(a1 + 360) = *(a1 + 272) + ((*(a1 + 280) * 0.5) * (v19 + 1.0));
  *(a1 + 364) = v22;
  *(a1 + 368) = (v21 * 0.5) + 0.5;
  v41 = *(a1 + 348);
  v42 = *(a1 + 356);
  v43 = 1.0;
  v23 = xMatrix44::operator float *(v40);
  xMatrix44::transformVector4f(v23, &v41);
  v24 = *&v41;
  if ( v43 == 0.0 )
  {
    v25 = *(&v41 + 1);
    v26 = v42;
  }
  else
  {
    v24 = *&v41 * (1.0 / v43);
    v25 = *(&v41 + 1) * (1.0 / v43);
    v26 = v42 * (1.0 / v43);
    *&v41 = v24;
    *(&v41 + 1) = v25;
    v42 = v26;
  }
  v27 = *(a1 + 280);
  v28 = *(a1 + 284);
  *(a1 + 356) = (v26 * 0.5) + 0.5;
  v29 = *(a1 + 336);
  v30 = (v28 - *(a1 + 276)) + ((v28 * -0.5) * (v25 + 1.0));
  *(a1 + 348) = *(a1 + 272) + ((v27 * 0.5) * (v24 + 1.0));
  *(a1 + 352) = v30;
  v41 = v29;
  v42 = *(a1 + 344);
  v43 = 1.0;
  v31 = xMatrix44::operator float *(v40);
  xMatrix44::transformVector4f(v31, &v41);
  v32 = *&v41;
  if ( v43 == 0.0 )
  {
    v33 = *(&v41 + 1);
    v34 = v42;
  }
  else
  {
    v32 = *&v41 * (1.0 / v43);
    v33 = *(&v41 + 1) * (1.0 / v43);
    v34 = v42 * (1.0 / v43);
    *&v41 = v32;
    *(&v41 + 1) = v33;
    v42 = v34;
  }
  v35 = (v34 * 0.5) + 0.5;
  v36 = *(a1 + 72);
  v37 = *(a1 + 272) + ((*(a1 + 280) * 0.5) * (v32 + 1.0));
  v38 = (*(a1 + 284) - *(a1 + 276)) + ((*(a1 + 284) * -0.5) * (v33 + 1.0));
  *(a1 + 336) = v37;
  *(a1 + 340) = v38;
  *(a1 + 344) = v35;
  ShapeDrawBitmapCommand::setXY(v36, 0, v37, v38);
  ShapeDrawBitmapCommand::setXY(v36, 1, *(a1 + 348), *(a1 + 352));
  ShapeDrawBitmapCommand::setXY(v36, 2, *(a1 + 360), *(a1 + 364));
  return ShapeDrawBitmapCommand::setXY(v36, 3, *(a1 + 372), *(a1 + 376));
}
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);

//----- (00000000008EAC60) ----------------------------------------------------
void __fastcall Shape3d::~Shape3d(_OWORD *a1)
{
  *a1 = off_D22A60;
  a1[7] = xmmword_BA4ED4;
  a1[8] = xmmword_BA4EE4;
  a1[5] = ZN9xMatrix448identityE;
  a1[6] = xmmword_BA4EC4;
  a1[11] = xmmword_BA4ED4;
  a1[12] = xmmword_BA4EE4;
  a1[9] = ZN9xMatrix448identityE;
  a1[10] = xmmword_BA4EC4;
  a1[15] = xmmword_BA4ED4;
  a1[16] = xmmword_BA4EE4;
  a1[13] = ZN9xMatrix448identityE;
  a1[14] = xmmword_BA4EC4;
  Shape::~Shape(a1);
  ___ZdlPv(a1);
}
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D22A60: using guessed type void (__fastcall *off_D22A60[2])(Shape3d *__hidden this);

//----- (000000000093EBE8) ----------------------------------------------------
float __fastcall Shape3d::setViewport(float *a1, float a2, float a3, float a4, float a5)
{
  float result; // s0

  a1[68] = a2;
  a1[69] = a3;
  result = a4 + a2;
  a1[70] = result;
  a1[71] = a5 + a3;
  return result;
}
