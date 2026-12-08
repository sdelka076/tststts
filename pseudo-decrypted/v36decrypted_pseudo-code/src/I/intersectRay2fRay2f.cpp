//
// Group: intersectRay2fRay2f
// Total functions: 1
//

//----- (0000000000507DBC) ----------------------------------------------------
__int64 __fastcall intersectRay2fRay2f(float *a1, float *a2, float *a3, float *a4, float *a5)
{
  float v5; // s3
  float v6; // s1
  float v7; // s2
  float v8; // s4
  float v10; // s8
  float v11; // s9
  float v12; // s1
  __int64 result; // x0
  float v15; // s0
  float v16; // s0

  v5 = a2[1];
  v7 = *a4;
  v6 = a4[1];
  v8 = -((*a4 * v5) - (v6 * *a2));
  v10 = *a3 - *a1;
  v11 = a3[1] - a1[1];
  if ( fabsf(v8) <= 0.000001 )
  {
    if ( v10 != 0.0 || v11 != 0.0 )
    {
      v15 = Utility::sqrt((v10 * v10) + (v11 * v11));
      v7 = *a4;
      v6 = a4[1];
      v16 = 1.0 / v15;
      v10 = v16 * v10;
      v11 = v16 * v11;
    }
    else if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    if ( fabsf(-((v7 * v11) - (v6 * v10))) > 0.000001 )
      return 0;
    *a5 = 0.0;
    return 1;
  }
  v12 = (1.0 / v8) * -((v7 * v11) - (v6 * v10));
  result = 0;
  if ( v12 >= 0.0 && ((1.0 / v8) * -((*a2 * v11) - (v5 * v10))) >= 0.0 )
  {
    *a5 = v12;
    return 1;
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
