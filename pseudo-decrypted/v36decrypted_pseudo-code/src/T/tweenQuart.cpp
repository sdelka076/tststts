//
// Group: tweenQuart
// Total functions: 3
//

//----- (00000000002691C0) ----------------------------------------------------
float __fastcall tween::Quart::easeIn(float a1, float a2, float a3, float a4)
{
  return a2 + ((((a1 / a4) * (a1 / a4)) * ((a1 / a4) * (a1 / a4))) * a3);
}

//----- (00000000005392AC) ----------------------------------------------------
float __fastcall tween::Quart::easeInOut(float a1, float a2, float a3, float a4)
{
  float v4; // s0

  v4 = a1 / (a4 * 0.5);
  if ( v4 >= 1.0 )
    return ((a3 * -0.5) * ((((v4 + -2.0) * (v4 + -2.0)) * ((v4 + -2.0) * (v4 + -2.0))) + -2.0)) + a2;
  else
    return ((v4 * v4) * ((v4 * v4) * (a3 * 0.5))) + a2;
}

//----- (0000000000719680) ----------------------------------------------------
float __fastcall tween::Quart::easeOut(float a1, float a2, float a3, float a4)
{
  return a2 - ((((((a1 / a4) + -1.0) * ((a1 / a4) + -1.0)) * (((a1 / a4) + -1.0) * ((a1 / a4) + -1.0))) + -1.0) * a3);
}
