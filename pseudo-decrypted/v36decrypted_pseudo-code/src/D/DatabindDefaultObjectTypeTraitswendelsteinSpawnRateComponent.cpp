//
// Group: DatabindDefaultObjectTypeTraitswendelsteinSpawnRateComponent
// Total functions: 3
//

//----- (00000000009AC0D4) ----------------------------------------------------
__int64 __fastcall Databind::DefaultObjectTypeTraits<wendelstein::SpawnRateComponent>::destroy(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  if ( a2 )
    return (*(*a2 + 120LL))(a2);
  return result;
}

//----- (00000000009C958C) ----------------------------------------------------
long double __fastcall Databind::DefaultObjectTypeTraits<wendelstein::SpawnRateComponent>::assign(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int128 v3; // q1
  __int128 v4; // q2
  __int128 v5; // q3
  long double result; // q0
  __int128 v7; // q1
  __int128 v8; // q2

  *(a2 + 8) = *(a3 + 8);
  *(a2 + 9) = *(a3 + 9);
  v3 = *(a3 + 57);
  v4 = *(a3 + 41);
  v5 = *(a3 + 25);
  *(a2 + 73) = *(a3 + 73);
  *(a2 + 57) = v3;
  *(a2 + 41) = v4;
  *(a2 + 25) = v5;
  result = *(a3 + 121);
  v7 = *(a3 + 105);
  v8 = *(a3 + 89);
  *(a2 + 136) = *(a3 + 136);
  *(a2 + 121) = result;
  *(a2 + 105) = v7;
  *(a2 + 89) = v8;
  return result;
}

//----- (00000000009DD06C) ----------------------------------------------------
long double Databind::DefaultObjectTypeTraits<wendelstein::SpawnRateComponent>::construct()
{
  __int64 v0; // x0
  long double result; // q0

  v0 = ___Znwm(0x90u);
  *v0 = 0u;
  *(v0 + 16) = 0u;
  *(v0 + 8) = 1;
  *v0 = off_D72950;
  *(v0 + 28) = 1065353216;
  *(v0 + 96) = 0u;
  *(v0 + 112) = 0u;
  *(v0 + 108) = vdup_n_s32(0x3EAAAAABu);
  *(v0 + 116) = vdup_n_s32(0x3F2AAAABu);
  *(v0 + 128) = 0u;
  *(v0 + 20) = 0;
  *(v0 + 12) = 0;
  *(v0 + 104) = 0;
  *(v0 + 132) = 0;
  *(v0 + 124) = 0;
  *(v0 + 64) = xmmword_B99590;
  *(v0 + 80) = 0u;
  *(v0 + 32) = 0u;
  *(v0 + 48) = xmmword_B99580;
  *(v0 + 32) = 0;
  *(v0 + 40) = 0;
  *(v0 + 80) = 0x3F80000000000000LL;
  *(v0 + 88) = 0;
  *(v0 + 96) = 0;
  *(v0 + 140) = 0;
  *&result = 0u;
  return result;
}
// B99580: using guessed type __int128 xmmword_B99580;
// B99590: using guessed type __int128 xmmword_B99590;
// D72950: using guessed type __int64 (__fastcall *off_D72950[3])(wendelstein::SpawnRateComponent *__hidden this);
