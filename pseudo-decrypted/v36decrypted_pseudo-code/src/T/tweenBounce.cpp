//
// Group: tweenBounce
// Total functions: 3
//

//----- (000000000023BE5C) ----------------------------------------------------
float __fastcall tween::Bounce::easeIn(__int64 a1, float a2, float a3, float a4, float a5)
{
  return (a4 + a3) - (*(*a1 + 24LL))(a1, a5 - a2, 0.0);
}

//----- (0000000000713174) ----------------------------------------------------
float __fastcall tween::Bounce::easeInOut(__int64 a1, float a2, float a3, long double a4, float a5)
{
  bool v6; // cc
  float v7; // s0
  float v8; // s0

  v6 = (a5 * 0.5) <= a2;
  v7 = a2 + a2;
  if ( v6 )
    v8 = (*(*a1 + 24LL))(a1, v7 - a5, 0.0, a4) + *&a4;
  else
    (*(*a1 + 16LL))(a1, v7, 0.0, a4);
  return a3 + (v8 * 0.5);
}
// 7131D4: variable 'v8' is possibly undefined

//----- (000000000090B9B8) ----------------------------------------------------
float __fastcall tween::Bounce::easeOut(float a1, float a2, float a3, float a4)
{
  float v4; // s0
  float v6; // s0
  float v7; // s4

  v4 = a1 / a4;
  if ( v4 < 0.36364 )
    return a2 + (((v4 * v4) * 7.5625) * a3);
  if ( v4 < 0.72727 )
  {
    v6 = (v4 + -0.54545) * (v4 + -0.54545);
    v7 = 0.75;
    return a2 + ((v7 + (v6 * 7.5625)) * a3);
  }
  if ( v4 < 0.909090909 )
  {
    v6 = (v4 + -0.81818) * (v4 + -0.81818);
    v7 = 0.9375;
    return a2 + ((v7 + (v6 * 7.5625)) * a3);
  }
  return a2 + (((((v4 + -0.95455) * (v4 + -0.95455)) * 7.5625) + 0.98438) * a3);
}
