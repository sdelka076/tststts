//
// Group: CubicBezierfloat
// Total functions: 1
//

//----- (0000000000A39EE0) ----------------------------------------------------
long double __fastcall CubicBezier<float>::solveValue(
        float *a1,
        long double result,
        long double a3,
        long double a4,
        float a5,
        long double a6)
{
  float v6; // s6
  float v7; // s7
  float v8; // s5
  float v9; // s16
  float v10; // s20
  float v11; // s17
  float v12; // s4
  float v13; // s18
  float v14; // s20
  float v15; // s20
  float v16; // s21
  float v17; // s20
  float v18; // s21
  float v19; // s20
  float v20; // s21
  float v21; // s20
  float v22; // s21
  float v23; // s20
  float v24; // s21
  float v25; // s20
  float v26; // s18
  float v27; // s18

  v6 = *a1;
  v7 = a1[1];
  v9 = a1[2];
  v8 = a1[3];
  v10 = *a1 * *&result;
  v11 = v8 - *&result;
  v12 = (v8 - *&result) + ((v9 + ((v10 + v7) * *&result)) * *&result);
  if ( fabsf(v12) >= a5 )
  {
    v13 = v7 + v7;
    v14 = v9 + (((v7 + v7) + (v10 * 3.0)) * *&result);
    if ( fabsf(v14) >= 0.000001 )
    {
      *&a6 = *&result - (v12 / v14);
      v15 = v11 + ((v9 + (((v6 * *&a6) + v7) * *&a6)) * *&a6);
      if ( fabsf(v15) < a5 )
        return a6;
      v16 = v9 + ((v13 + ((v6 * *&a6) * 3.0)) * *&a6);
      if ( fabsf(v16) >= 0.000001 )
      {
        *&a6 = *&a6 - (v15 / v16);
        v17 = v11 + ((v9 + (((v6 * *&a6) + v7) * *&a6)) * *&a6);
        if ( fabsf(v17) < a5 )
          return a6;
        v18 = v9 + ((v13 + ((v6 * *&a6) * 3.0)) * *&a6);
        if ( fabsf(v18) >= 0.000001 )
        {
          *&a6 = *&a6 - (v17 / v18);
          v19 = v11 + ((v9 + (((v6 * *&a6) + v7) * *&a6)) * *&a6);
          if ( fabsf(v19) < a5 )
            return a6;
          v20 = v9 + ((v13 + ((v6 * *&a6) * 3.0)) * *&a6);
          if ( fabsf(v20) >= 0.000001 )
          {
            *&a6 = *&a6 - (v19 / v20);
            v21 = v11 + ((v9 + (((v6 * *&a6) + v7) * *&a6)) * *&a6);
            if ( fabsf(v21) < a5 )
              return a6;
            v22 = v9 + ((v13 + ((v6 * *&a6) * 3.0)) * *&a6);
            if ( fabsf(v22) >= 0.000001 )
            {
              *&a6 = *&a6 - (v21 / v22);
              v23 = v11 + ((v9 + (((v6 * *&a6) + v7) * *&a6)) * *&a6);
              if ( fabsf(v23) < a5 )
                return a6;
              v24 = v9 + ((v13 + ((v6 * *&a6) * 3.0)) * *&a6);
              if ( fabsf(v24) >= 0.000001 )
              {
                *&a6 = *&a6 - (v23 / v24);
                v25 = v11 + ((v9 + (((v6 * *&a6) + v7) * *&a6)) * *&a6);
                if ( fabsf(v25) < a5 )
                  return a6;
                v26 = v9 + ((v13 + ((v6 * *&a6) * 3.0)) * *&a6);
                if ( fabsf(v26) >= 0.000001 )
                {
                  *&a6 = *&a6 - (v25 / v26);
                  if ( fabsf(v11 + ((v9 + ((v7 + (v6 * *&a6)) * *&a6)) * *&a6)) < a5 )
                    return a6;
                }
              }
            }
          }
        }
      }
    }
    if ( *&result < *&a3 )
      return a3;
    if ( *&result > *&a4 )
      return a4;
    if ( *&a3 < *&a4 )
    {
      a6 = result;
      do
      {
        v27 = v8 + ((v9 + ((v7 + (v6 * *&a6)) * *&a6)) * *&a6);
        if ( vabds_f32(v27, *&result) < a5 )
          break;
        if ( v27 < *&result )
          *&a3 = *&a6;
        else
          *&a4 = *&a6;
        *&a6 = *&a3 + ((*&a4 - *&a3) * 0.5);
      }
      while ( *&a3 < *&a4 );
      return a6;
    }
  }
  return result;
}
