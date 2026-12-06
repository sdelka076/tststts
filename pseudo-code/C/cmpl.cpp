//
// Group: cmpl
// Total functions: 1
//

//----- (0000000000448DE8) ----------------------------------------------------
__int64 __fastcall cmpl(float *a1, float *a2)
{
  float v2; // s0
  float v4; // s0
  unsigned int v5; // w8

  v2 = *a1 - *a2;
  if ( v2 > 0.0 )
    return 1;
  if ( v2 < 0.0 )
    return 0xFFFFFFFFLL;
  v4 = a2[1] - a1[1];
  if ( v4 >= 0.0 )
    v5 = 0;
  else
    v5 = -1;
  if ( v4 > 0.0 )
    return 1;
  else
    return v5;
}
