//
// Group: applyDeadZoneX
// Total functions: 1
//

//----- (00000000001BC95C) ----------------------------------------------------
float __fastcall applyDeadZoneX(float result, float a2, float a3)
{
  float v3; // s3

  v3 = -a3;
  if ( result < a3 && v3 < result && v3 < a2 && a2 < a3 )
    return 0.0;
  return result;
}
