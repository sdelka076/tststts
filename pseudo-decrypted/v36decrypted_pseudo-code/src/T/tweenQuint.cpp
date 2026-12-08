//
// Group: tweenQuint
// Total functions: 3
//

//----- (00000000005686C0) ----------------------------------------------------
float __fastcall tween::Quint::easeIn(float a1, float a2, float a3, float a4)
{
  return a2 + ((((a1 / a4) * (a1 / a4)) * ((a1 / a4) * (a1 / a4))) * ((a1 / a4) * a3));
}

//----- (00000000006535F0) ----------------------------------------------------
float __fastcall tween::Quint::easeOut(float a1, float a2, float a3, float a4)
{
  return a2
       + (((((((a1 / a4) + -1.0) * ((a1 / a4) + -1.0)) * (((a1 / a4) + -1.0) * ((a1 / a4) + -1.0))) * ((a1 / a4) + -1.0))
         + 1.0)
        * a3);
}

//----- (000000000070F644) ----------------------------------------------------
float __fastcall tween::Quint::easeInOut(float a1, float a2, float a3, float a4)
{
  float v4; // s3
  float v5; // s0
  float v6; // s2

  v4 = a1 / (a4 * 0.5);
  v5 = a3 * 0.5;
  if ( v4 >= 1.0 )
  {
    v6 = ((((v4 + -2.0) * (v4 + -2.0)) * ((v4 + -2.0) * (v4 + -2.0))) * (v4 + -2.0)) + 2.0;
  }
  else
  {
    v6 = v4 * v4;
    v5 = (v4 * v4) * (v4 * v5);
  }
  return (v6 * v5) + a2;
}
