//
// Group: tweenCirc
// Total functions: 3
//

//----- (0000000000420374) ----------------------------------------------------
float __fastcall tween::Circ::easeInOut(float a1, float a2, float a3, float a4)
{
  float v4; // s0
  float v5; // s5
  bool v6; // nf
  float v7; // s7
  float v8; // s3
  float v9; // s0

  v4 = a1 / (a4 * 0.5);
  v5 = v4 + -2.0;
  v6 = v4 < 1.0;
  if ( v4 < 1.0 )
    v5 = v4;
  v7 = -1.0;
  v8 = -0.5;
  v9 = 1.0 - (v5 * v4);
  if ( !v6 )
  {
    v7 = 1.0;
    v8 = 0.5;
  }
  return a2 + ((v8 * a3) * (sqrtf(v9) + v7));
}

//----- (00000000004810F0) ----------------------------------------------------
float __fastcall tween::Circ::easeIn(float a1, float a2, float a3, float a4)
{
  return a2 + ((1.0 - sqrtf(1.0 - ((a1 / a4) * (a1 / a4)))) * a3);
}

//----- (00000000009010B0) ----------------------------------------------------
float __fastcall tween::Circ::easeOut(float a1, float a2, float a3, float a4)
{
  return a2 + (sqrtf(1.0 - (((a1 / a4) + -1.0) * ((a1 / a4) + -1.0))) * a3);
}
