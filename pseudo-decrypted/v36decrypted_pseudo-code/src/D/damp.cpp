//
// Group: damp
// Total functions: 1
//

//----- (0000000000355238) ----------------------------------------------------
float *__fastcall damp(float *result, float a2, float a3)
{
  float v3; // s0

  v3 = *result * a2;
  if ( fabsf(v3) < a3 )
    v3 = 0.0;
  *result = v3;
  return result;
}
