//
// Group: getCameraCoordinateSystemTransformation
// Total functions: 1
//

//----- (0000000000266E68) ----------------------------------------------------
long double __fastcall getCameraCoordinateSystemTransformation(xMatrix44 *a1, int a2)
{
  __int64 v4; // x1
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  __int128 v11; // q0
  __int128 v12; // q1
  __int128 v13; // q2
  __int128 v14; // q3
  long double result; // q0
  _OWORD v16[4]; // [xsp+48h] [xbp-A8h] BYREF
  _OWORD v17[4]; // [xsp+88h] [xbp-68h] BYREF
  __int64 v18; // [xsp+C8h] [xbp-28h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  xMatrix44::xMatrix44(a1);
  if ( !a2 )
  {
    xMatrix44::createScaling(v16, 300.0);
    v11 = v16[3];
    v12 = v16[2];
    v13 = v16[1];
    v14 = v16[0];
    goto LABEL_5;
  }
  if ( a2 == 2 )
  {
    xMatrix44::xMatrix44(
      v17,
      34.4,
      0.0,
      0.0,
      0.0,
      0.0,
      0.0,
      -34.4,
      0.0,
      v4,
      v5,
      v6,
      v7,
      v8,
      v9,
      v10,
      0,
      1107925402,
      0,
      0,
      0,
      0,
      0,
      1065353216);
    v11 = v17[3];
    v12 = v17[2];
    v13 = v17[1];
    v14 = v17[0];
LABEL_5:
    *(a1 + 2) = v12;
    *(a1 + 3) = v11;
    *a1 = v14;
    *(a1 + 1) = v13;
    xMatrix44::invert(a1);
    return result;
  }
  *(a1 + 2) = xmmword_BA4ED4;
  *(a1 + 3) = xmmword_BA4EE4;
  *a1 = ZN9xMatrix448identityE;
  *(a1 + 1) = xmmword_BA4EC4;
  return *&xmmword_BA4EE4;
}
// 266EF8: variable 'v4' is possibly undefined
// 266EF8: variable 'v5' is possibly undefined
// 266EF8: variable 'v6' is possibly undefined
// 266EF8: variable 'v7' is possibly undefined
// 266EF8: variable 'v8' is possibly undefined
// 266EF8: variable 'v9' is possibly undefined
// 266EF8: variable 'v10' is possibly undefined
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
