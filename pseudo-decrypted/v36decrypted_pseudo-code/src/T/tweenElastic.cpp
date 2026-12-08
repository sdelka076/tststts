//
// Group: tweenElastic
// Total functions: 3
//

//----- (000000000031FB18) ----------------------------------------------------
long double __fastcall tween::Elastic::easeInOut(float a1, long double a2, float a3, float a4)
{
  long double v4; // q8
  float v5; // s0
  double v7; // d10
  float v8; // s11
  float v9; // s12
  float v10; // s13
  float v11; // s0
  double v12; // d1
  double v13; // d9
  double v14; // d0
  double v15; // d1
  double v16; // d2
  float v17; // s0
  double v18; // d1
  double v19; // d9

  v4 = a2;
  if ( a1 != 0.0 )
  {
    v5 = a1 / (a4 * 0.5);
    if ( v5 == 2.0 )
    {
      *&v4 = a3 + *&a2;
    }
    else
    {
      v7 = a3;
      v8 = a4 * 0.45;
      v9 = a4 * 0.1125;
      v10 = v5 + -1.0;
      if ( v5 >= 1.0 )
      {
        v17 = __exp2((v10 * -10.0)) * v7;
        v18 = -(v9 - (v10 * a4));
        v19 = v17;
        v14 = __sin(v18 * 6.28318531 / v8);
        v15 = v19 * 0.5;
        v16 = v7 + *&v4;
      }
      else
      {
        v11 = __exp2((v10 * 10.0)) * v7;
        v12 = -(v9 - (v10 * a4));
        v13 = v11;
        v14 = __sin(v12 * 6.28318531 / v8);
        v15 = v13 * -0.5;
        v16 = *&v4;
      }
      *&v4 = v16 + v15 * v14;
    }
  }
  return v4;
}

//----- (0000000000617CD4) ----------------------------------------------------
long double __fastcall tween::Elastic::easeIn(float a1, long double a2, float a3, float a4)
{
  long double v4; // q8
  float v5; // s10
  float v7; // s12
  float v8; // s0

  v4 = a2;
  if ( a1 != 0.0 )
  {
    v5 = a1 / a4;
    if ( (a1 / a4) == 1.0 )
    {
      *&v4 = a3 + *&a2;
    }
    else
    {
      v7 = a4 * 0.3;
      v8 = __exp2(((v5 * 10.0) + -10.0)) * a3;
      *&v4 = *&v4 + __sin(((v5 + -1.075) * a4) * -6.28318531 / v7) * v8;
    }
  }
  return v4;
}

//----- (0000000000894050) ----------------------------------------------------
long double __fastcall tween::Elastic::easeOut(float a1, long double a2, float a3, float a4)
{
  long double v4; // q8
  float v5; // s10
  double v7; // d11
  float v8; // s12
  double v9; // d13

  v4 = a2;
  if ( a1 != 0.0 )
  {
    v5 = a1 / a4;
    if ( (a1 / a4) == 1.0 )
    {
      *&v4 = a3 + *&a2;
    }
    else
    {
      v7 = a3;
      v8 = a4 * 0.3;
      v9 = __exp2((v5 * -10.0)) * a3;
      *&v4 = v7 + *&v4 + v9 * __sin(((v5 + -0.075) * a4) * 6.28318531 / v8);
    }
  }
  return v4;
}
