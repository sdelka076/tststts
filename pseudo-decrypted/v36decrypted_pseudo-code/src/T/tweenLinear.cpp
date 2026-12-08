//
// Group: tweenLinear
// Total functions: 4
//

//----- (00000000002DCD98) ----------------------------------------------------
float __fastcall tween::Linear::easeNone(float a1, float a2, float a3, float a4)
{
  return ((a3 * a1) / a4) + a2;
}

//----- (00000000003F6BB4) ----------------------------------------------------
float __fastcall tween::Linear::easeInOut(float a1, float a2, float a3, float a4)
{
  return ((a3 * a1) / a4) + a2;
}

//----- (000000000044F220) ----------------------------------------------------
float __fastcall tween::Linear::easeIn(float a1, float a2, float a3, float a4)
{
  return ((a3 * a1) / a4) + a2;
}

//----- (00000000005E7FA4) ----------------------------------------------------
float __fastcall tween::Linear::easeOut(float a1, float a2, float a3, float a4)
{
  return ((a3 * a1) / a4) + a2;
}
