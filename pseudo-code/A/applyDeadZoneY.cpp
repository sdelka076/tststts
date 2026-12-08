//
// Group: applyDeadZoneY
// Total functions: 1
//

//----- (000000000068995C) ----------------------------------------------------
float __fastcall applyDeadZoneY(float a1, float a2, float a3)
{
  float v3; // s3
  bool v6; // nf
  float result; // s0

  v3 = -a3;
  v6 = a1 < a3 && v3 < a1 && v3 < a2 && a2 < a3;
  result = 0.0;
  if ( !v6 )
    return a2;
  return result;
}
