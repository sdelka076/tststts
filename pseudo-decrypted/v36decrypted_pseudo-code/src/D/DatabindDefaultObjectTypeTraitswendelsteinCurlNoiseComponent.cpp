//
// Group: DatabindDefaultObjectTypeTraitswendelsteinCurlNoiseComponent
// Total functions: 3
//

//----- (000000000099152C) ----------------------------------------------------
long double __fastcall Databind::DefaultObjectTypeTraits<wendelstein::CurlNoiseComponent>::assign(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int128 v3; // q1
  __int128 v4; // q2
  long double result; // q0
  __int128 v6; // q1
  __int128 v7; // q2
  __int128 v8; // q3

  *(a2 + 8) = *(a3 + 8);
  v3 = *(a3 + 28);
  v4 = *(a3 + 12);
  *(a2 + 44) = *(a3 + 44);
  *(a2 + 28) = v3;
  *(a2 + 12) = v4;
  result = *(a3 + 108);
  v6 = *(a3 + 92);
  v7 = *(a3 + 76);
  v8 = *(a3 + 60);
  *(a2 + 108) = result;
  *(a2 + 92) = v6;
  *(a2 + 76) = v7;
  *(a2 + 60) = v8;
  return result;
}

//----- (0000000000A077C0) ----------------------------------------------------
long double Databind::DefaultObjectTypeTraits<wendelstein::CurlNoiseComponent>::construct()
{
  __int64 v0; // x0

  v0 = ___Znwm(0x80u);
  *v0 = 0u;
  *(v0 + 16) = 0u;
  *(v0 + 8) = 1;
  *v0 = off_D22B40;
  *(v0 + 32) = 0u;
  *(v0 + 48) = 0u;
  *(v0 + 64) = 0u;
  *(v0 + 80) = 0u;
  *(v0 + 96) = 0u;
  *(v0 + 112) = 0u;
  *(v0 + 16) = 0;
  *(v0 + 20) = 1065353216;
  *(v0 + 40) = xmmword_B998C0;
  *(v0 + 72) = 0x3F80000000000000LL;
  *(v0 + 80) = 0;
  *(v0 + 96) = 1109393408;
  *(v0 + 56) = xmmword_B998D0;
  *(v0 + 12) = 0;
  *(v0 + 24) = 0;
  *(v0 + 32) = 0;
  *(v0 + 88) = 0;
  *(v0 + 100) = xmmword_B99DD0;
  *(v0 + 116) = 0x4220000042200000LL;
  return *&xmmword_B99DD0;
}
// B998C0: using guessed type __int128 xmmword_B998C0;
// B998D0: using guessed type __int128 xmmword_B998D0;
// B99DD0: using guessed type __int128 xmmword_B99DD0;
// D22B40: using guessed type __int64 (__fastcall *off_D22B40[3])(wendelstein::CurlNoiseComponent *__hidden this);

//----- (0000000000A12400) ----------------------------------------------------
__int64 __fastcall Databind::DefaultObjectTypeTraits<wendelstein::CurlNoiseComponent>::destroy(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  if ( a2 )
    return (*(*a2 + 120LL))(a2);
  return result;
}
