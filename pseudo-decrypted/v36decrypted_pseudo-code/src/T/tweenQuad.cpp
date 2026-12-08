//
// Group: tweenQuad
// Total functions: 3
//

//----- (000000000035A8F4) ----------------------------------------------------
float __fastcall tween::Quad::easeInOut(float a1, float a2, float a3, float a4)
{
  float v4; // s0

  v4 = a1 / (a4 * 0.5);
  if ( v4 >= 1.0 )
    return ((a3 * 0.5) + (-((v4 + -3.0) - (v4 * (v4 + -3.0))) * (a3 * -0.5))) + a2;
  else
    return ((v4 * v4) * (a3 * 0.5)) + a2;
}

//----- (000000000039DCF4) ----------------------------------------------------
float __fastcall tween::Quad::easeIn(float a1, float a2, float a3, float a4)
{
  return a2 + (((a1 / a4) * (a1 / a4)) * a3);
}

//----- (0000000000648810) ----------------------------------------------------
float __fastcall tween::Quad::easeOut(float a1, float a2, float a3, float a4)
{
  return a2 + (((a1 / a4) * a3) * (2.0 - (a1 / a4)));
}
