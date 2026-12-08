//
// Group: col32ToFloatRGB
// Total functions: 2
//

//----- (0000000000362694) ----------------------------------------------------
float __fastcall col32ToFloatRGB(int a1)
{
  return BYTE2(a1) * 0.0039216;
}

//----- (000000000047CAF0) ----------------------------------------------------
float __fastcall col32ToFloatRGB(int a1, float *a2, float *a3, float *a4)
{
  float result; // s0

  result = a1 * 0.0039216;
  *a4 = result;
  *a3 = BYTE1(a1) * 0.0039216;
  *a2 = BYTE2(a1) * 0.0039216;
  return result;
}
