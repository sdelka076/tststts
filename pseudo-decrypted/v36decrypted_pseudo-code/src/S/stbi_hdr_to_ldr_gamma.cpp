//
// Group: stbi_hdr_to_ldr_gamma
// Total functions: 1
//

//----- (000000000038F76C) ----------------------------------------------------
float __fastcall _stbi_hdr_to_ldr_gamma(float a1)
{
  float result; // s0

  result = 1.0 / a1;
  h2l_gamma_i = LODWORD(result);
  return result;
}
// E1CD14: using guessed type int h2l_gamma_i;
