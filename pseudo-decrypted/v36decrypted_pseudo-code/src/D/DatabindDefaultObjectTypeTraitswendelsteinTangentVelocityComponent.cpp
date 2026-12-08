//
// Group: DatabindDefaultObjectTypeTraitswendelsteinTangentVelocityComponent
// Total functions: 3
//

//----- (00000000009AACD8) ----------------------------------------------------
__int64 __fastcall Databind::DefaultObjectTypeTraits<wendelstein::TangentVelocityComponent>::destroy(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // x0

  if ( a2 )
    return (*(*a2 + 120LL))(a2);
  return result;
}

//----- (0000000000A0827C) ----------------------------------------------------
long double __fastcall Databind::DefaultObjectTypeTraits<wendelstein::TangentVelocityComponent>::assign(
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

//----- (0000000000A2BF28) ----------------------------------------------------
long double Databind::DefaultObjectTypeTraits<wendelstein::TangentVelocityComponent>::construct()
{
  __int64 v0; // x0

  v0 = ___Znwm(0x80u);
  *v0 = 0u;
  *(v0 + 16) = 0u;
  *v0 = off_D31770;
  *(v0 + 32) = 0u;
  *(v0 + 48) = 0u;
  *(v0 + 64) = 0u;
  *(v0 + 80) = 0u;
  *(v0 + 96) = 0u;
  *(v0 + 112) = 0u;
  *(v0 + 8) = 1;
  *(v0 + 12) = 0;
  *(v0 + 16) = 0;
  *(v0 + 20) = 1065353216;
  *(v0 + 24) = 0;
  *(v0 + 32) = 0;
  *(v0 + 40) = 0;
  *(v0 + 60) = 0;
  *(v0 + 68) = 0;
  *(v0 + 76) = 1065353216;
  *(v0 + 80) = 0;
  *(v0 + 88) = 0;
  *(v0 + 96) = 0;
  *(v0 + 44) = xmmword_B99DD0;
  *(v0 + 100) = xmmword_B99DD0;
  *(v0 + 116) = 0;
  return *&xmmword_B99DD0;
}
// B99DD0: using guessed type __int128 xmmword_B99DD0;
// D31770: using guessed type __int64 (__fastcall *off_D31770[3])(wendelstein::TangentVelocityComponent *__hidden this);
