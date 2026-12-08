//
// Group: tweenExpo
// Total functions: 3
//

//----- (00000000001B9298) ----------------------------------------------------
float __fastcall tween::Expo::easeIn(float a1, float a2, float a3, float a4)
{
  if ( a1 == 0.0 )
    return a2;
  else
    return a2 + __exp2((((a1 * 10.0) / a4) + -10.0)) * a3;
}

//----- (00000000005291F8) ----------------------------------------------------
float __fastcall tween::Expo::easeOut(float a1, float a2, float a3, float a4)
{
  if ( a1 == a4 )
    return a3 + a2;
  else
    return a2 + (1.0 - __exp2(((a1 * -10.0) / a4))) * a3;
}

//----- (00000000007B49A8) ----------------------------------------------------
long double __fastcall tween::Expo::easeInOut(float a1, long double a2, float a3, float a4)
{
  long double v4; // q8
  float v5; // s0
  double v6; // d9
  bool v7; // nf
  float v8; // s0
  double v9; // d0

  v4 = a2;
  if ( a1 != 0.0 )
  {
    if ( a1 == a4 )
    {
      *&v4 = a3 + *&a2;
    }
    else
    {
      v5 = a1 / (a4 * 0.5);
      v6 = (a3 * 0.5);
      v7 = v5 < 1.0;
      v8 = v5 * 10.0;
      if ( v7 )
        v9 = __exp2((v8 + -10.0));
      else
        v9 = 2.0 - __exp2((10.0 - v8));
      *&v4 = *&v4 + v9 * v6;
    }
  }
  return v4;
}
