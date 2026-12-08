//
// Group: stbi_hdr_to_ldr_scale
// Total functions: 1
//

//----- (000000000068661C) ----------------------------------------------------
float __fastcall _stbi_hdr_to_ldr_scale(float a1)
{
  float result; // s0

  result = 1.0 / a1;
  h2l_scale_i = LODWORD(result);
  return result;
}
// DD9D24: using guessed type int h2l_scale_i;
