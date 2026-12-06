//
// Group: col32ToFloatRGBA
// Total functions: 1
//

//----- (00000000008D1E88) ----------------------------------------------------
float __fastcall col32ToFloatRGBA(unsigned int a1, float *a2, float *a3, float *a4, float *a5)
{
  float result; // s0

  result = a1 * 0.0039216;
  *a4 = result;
  *a3 = BYTE1(a1) * 0.0039216;
  *a2 = BYTE2(a1) * 0.0039216;
  *a5 = HIBYTE(a1) * 0.0039216;
  return result;
}
