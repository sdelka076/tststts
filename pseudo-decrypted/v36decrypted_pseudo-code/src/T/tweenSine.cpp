//
// Group: tweenSine
// Total functions: 3
//

//----- (00000000002355D8) ----------------------------------------------------
float __fastcall tween::Sine::easeOut(float a1, float a2, float a3, float a4)
{
  return a2 + __sin((a1 / a4) * 1.57079633) * a3;
}

//----- (00000000005C271C) ----------------------------------------------------
float __fastcall tween::Sine::easeInOut(float a1, float a2, float a3, float a4)
{
  return a2 + (__cos(a1 * 3.14159265 / a4) + -1.0) * (a3 * -0.5);
}

//----- (00000000008E873C) ----------------------------------------------------
float __fastcall tween::Sine::easeIn(float a1, float a2, float a3, float a4)
{
  return a3 + a2 - __cos((a1 / a4) * 1.57079633) * a3;
}
