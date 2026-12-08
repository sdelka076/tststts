//
// Group: tweenCubic
// Total functions: 3
//

//----- (00000000007CBA60) ----------------------------------------------------
float __fastcall tween::Cubic::easeInOut(float a1, float a2, float a3, float a4)
{
  float v4; // s0
  float v5; // s2

  v4 = a1 / (a4 * 0.5);
  v5 = a3 * 0.5;
  if ( v4 >= 1.0 )
    return (((((v4 + -2.0) * (v4 + -2.0)) * (v4 + -2.0)) + 2.0) * v5) + a2;
  else
    return (((v4 * v4) * v5) * v4) + a2;
}

//----- (0000000000876028) ----------------------------------------------------
float __fastcall tween::Cubic::easeOut(float a1, float a2, float a3, float a4)
{
  return a2 + ((((((a1 / a4) + -1.0) * ((a1 / a4) + -1.0)) * ((a1 / a4) + -1.0)) + 1.0) * a3);
}

//----- (00000000008D82C8) ----------------------------------------------------
float __fastcall tween::Cubic::easeIn(float a1, float a2, float a3, float a4)
{
  return a2 + (((a1 / a4) * ((a1 / a4) * a3)) * (a1 / a4));
}
