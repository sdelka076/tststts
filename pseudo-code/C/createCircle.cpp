//
// Group: createCircle
// Total functions: 1
//

//----- (000000000022DF34) ----------------------------------------------------
void __fastcall createCircle(__int64 *a1, __int64 *a2, __int64 a3, float a4, float a5, float a6)
{
  float v7; // s9
  float v8; // s0
  int v9; // w10
  float v11; // s0
  int v12; // w25
  int v13; // w24
  int v14; // w22
  float v15; // s0
  float v16; // s12
  __int64 v18; // x0
  void *v21; // x0
  __int64 v22; // x23
  __int64 v23; // x23
  __int64 v24; // x20
  __int64 v25; // x20
  int v26; // w23
  float v27; // s10
  int v28; // w20
  float v29; // s13
  __int64 v30; // x21
  float v31; // s14
  __int64 v32; // x21
  float cosx; // [xsp+8h] [xbp-78h] BYREF
  float sinx; // [xsp+Ch] [xbp-74h] BYREF

  v7 = a4 - a5;
  v8 = (a4 * 0.1309) + 0.99;
  v9 = v8;
  v11 = 6.2832 / truncf(v8);
  if ( v11 <= 0.098175 )
    v12 = v9;
  else
    v12 = 64;
  if ( v12 <= 100 )
    v13 = v12;
  else
    v13 = 100;
  v14 = 2 * v13 + 2;
  v15 = fminf(v11, 0.098175);
  if ( v12 <= 100 )
    v16 = v15;
  else
    v16 = 0.062832;
  if ( is_mul_ok(v14, 0xCu) )
    v18 = 12LL * v14;
  else
    v18 = -1;
  v21 = ___Znam(v18);
  v22 = v21;
  if ( 2 * v13 != -2 )
    __memset(v21, 0, 12 * ((12LL * v14 - 12) / 0xCuLL) + 12);
  *a1 = v22;
  v23 = ___Znwm(0x18u);
  ShapeDrawBitmapCommand::ShapeDrawBitmapCommand(v23);
  *a2 = v23;
  ShapeDrawBitmapCommand::setTexture(v23, a3);
  ShapeDrawBitmapCommand::setData(*a2, *a1, v14);
  v24 = *a2;
  ShapeDrawBitmapCommand::setXY(*a2, 0, a4, 0.0);
  ShapeDrawBitmapCommand::setUV(v24, 0, 0.0, 0.0);
  v25 = *a2;
  ShapeDrawBitmapCommand::setXY(*a2, 1, v7, 0.0);
  ShapeDrawBitmapCommand::setUV(v25, 1, 0.0, 1.0);
  if ( v12 >= 1 )
  {
    v26 = 0;
    v27 = 1.0 / a6;
    v28 = 2;
    do
    {
      __sincosf(v16 * ++v26, &sinx, &cosx);
      v29 = cosx;
      v30 = *a2;
      v31 = sinx * v27;
      ShapeDrawBitmapCommand::setXY(*a2, v28, cosx * a4, (sinx * v27) * a4);
      ShapeDrawBitmapCommand::setUV(v30, v28, 0.0, 0.0);
      v32 = *a2;
      ShapeDrawBitmapCommand::setXY(*a2, v28 + 1, v29 * v7, v31 * v7);
      ShapeDrawBitmapCommand::setUV(v32, v28 + 1, 0.0, 1.0);
      v28 += 2;
    }
    while ( v26 < v13 );
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
