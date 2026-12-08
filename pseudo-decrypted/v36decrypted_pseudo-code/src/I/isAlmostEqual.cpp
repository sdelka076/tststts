//
// Group: isAlmostEqual
// Total functions: 2
//

//----- (00000000002520F4) ----------------------------------------------------
bool __fastcall isAlmostEqual(float a1, float a2, float a3, float a4)
{
  float v5; // s3

  if ( vabds_f32(a1, a2) < a4 )
    return 1;
  v5 = a1 - a2;
  if ( fabsf(a2) > fabsf(a1) )
    a1 = a2;
  return fabsf(v5 / a1) <= a3;
}

//----- (000000000058C638) ----------------------------------------------------
bool __fastcall isAlmostEqual(unsigned int a1, float a2, float a3)
{
  unsigned int v3; // w8
  unsigned int v4; // w9
  int v5; // w8

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v3 = LODWORD(a2);
  v4 = LODWORD(a3);
  if ( a2 < 0.0 )
    v3 = 0x80000000 - LODWORD(a2);
  if ( a3 < 0.0 )
    v4 = 0x80000000 - LODWORD(a3);
  v5 = v3 - v4;
  if ( v5 < 0 )
    v5 = -v5;
  return v5 <= a1;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
