//
// Group: tweenBack
// Total functions: 3
//

//----- (00000000001B6CE4) ----------------------------------------------------
float __fastcall tween::Back::easeOut(float a1, float a2, float a3, float a4)
{
  return a2 + ((((((a1 / a4) + -1.0) * ((a1 / a4) + -1.0)) * ((((a1 / a4) + -1.0) * 2.7016) + 1.7016)) + 1.0) * a3);
}

//----- (00000000005E93E4) ----------------------------------------------------
float __fastcall tween::Back::easeInOut(float a1, float a2, float a3, float a4)
{
  float v4; // s0

  v4 = a1 / (a4 * 0.5);
  if ( v4 >= 1.0 )
    return ((a3 * 0.5) * ((((v4 + -2.0) * (v4 + -2.0)) * (((v4 + -2.0) * 3.5949) + 2.5949)) + 2.0)) + a2;
  else
    return ((v4 * v4) * ((a3 * 0.5) * ((v4 * 3.5949) + -2.5949))) + a2;
}

//----- (00000000008A1958) ----------------------------------------------------
float __fastcall tween::Back::easeIn(float a1, float a2, float a3, float a4)
{
  return a2 + (((a1 / a4) * ((a1 / a4) * a3)) * (((a1 / a4) * 2.7016) + -1.7016));
}
