//
// Group: stdlisttweenTweenerParam
// Total functions: 1
//

//----- (00000000009ED8F0) ----------------------------------------------------
long double __fastcall std::list<tween::TweenerParam>::push_back(__int64 *a1, __int64 a2)
{
  __int64 *v4; // x0
  __int64 v5; // x8
  const void *v6; // x23
  __int64 *v7; // x20
  signed __int64 v8; // x22
  char *v9; // x0
  char *v10; // x24
  long double result; // q0
  __int128 v12; // q1
  __int128 v13; // q2
  __int64 v14; // x8
  __int64 v15; // x8

  v4 = ___Znwm(0x58u);
  *v4 = 0;
  v4[3] = 0;
  v4[4] = 0;
  v4[2] = 0;
  v6 = *a2;
  v5 = *(a2 + 8);
  v7 = v4;
  v8 = v5 - *a2;
  if ( v5 != *a2 )
  {
    if ( (v8 >> 4) >> 60 )
      __abort();
    v9 = ___Znwm(v8);
    v10 = v9;
    v7[2] = v9;
    v7[3] = v9;
    v7[4] = &v9[16 * (v8 >> 4)];
    if ( v8 >= 1 )
    {
      __memcpy(v9, v6, v8);
      v10 += v8;
    }
    v7[3] = v10;
  }
  result = *(a2 + 56);
  v12 = *(a2 + 40);
  v13 = *(a2 + 24);
  *(v7 + 9) = result;
  *(v7 + 7) = v12;
  *(v7 + 5) = v13;
  v14 = *a1;
  *v7 = *a1;
  v7[1] = a1;
  *(v14 + 8) = v7;
  v15 = a1[2];
  *a1 = v7;
  a1[2] = v15 + 1;
  return result;
}
