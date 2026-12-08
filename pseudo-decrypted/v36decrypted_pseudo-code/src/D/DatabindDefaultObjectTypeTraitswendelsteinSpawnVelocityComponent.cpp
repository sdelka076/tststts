//
// Group: DatabindDefaultObjectTypeTraitswendelsteinSpawnVelocityComponent
// Total functions: 3
//

//----- (00000000009AA4B4) ----------------------------------------------------
long double Databind::DefaultObjectTypeTraits<wendelstein::SpawnVelocityComponent>::construct()
{
  __int64 v0; // x0
  long double result; // q0

  v0 = ___Znwm(0xE0u);
  *v0 = 0u;
  *(v0 + 16) = 0u;
  *v0 = off_D24FF0;
  *(v0 + 8) = 1;
  *(v0 + 32) = 0u;
  *(v0 + 48) = 0u;
  *(v0 + 64) = 0u;
  *(v0 + 80) = 0u;
  *(v0 + 96) = 0u;
  *(v0 + 112) = 0u;
  *(v0 + 128) = 0u;
  *(v0 + 144) = 0u;
  *(v0 + 160) = 0u;
  *(v0 + 176) = 0u;
  *(v0 + 192) = 0u;
  *(v0 + 208) = 0u;
  *(v0 + 12) = 0;
  *(v0 + 16) = 0;
  *(v0 + 20) = 1065353216;
  *(v0 + 24) = 0u;
  *(v0 + 40) = 0u;
  *(v0 + 56) = 0u;
  *(v0 + 72) = 0;
  *(v0 + 92) = 0u;
  *(v0 + 108) = 0u;
  *(v0 + 124) = 1065353216;
  *(v0 + 128) = 0u;
  *(v0 + 144) = 0u;
  *(v0 + 160) = 0u;
  *(v0 + 176) = 0;
  *(v0 + 212) = 0;
  *(v0 + 196) = 0;
  *(v0 + 76) = xmmword_B99DD0;
  *(v0 + 180) = xmmword_B99DD0;
  *(v0 + 204) = 0;
  *&result = 0u;
  return result;
}
// B99DD0: using guessed type __int128 xmmword_B99DD0;
// D24FF0: using guessed type __int64 (__fastcall *off_D24FF0[3])(wendelstein::SpawnVelocityComponent *__hidden this);

//----- (00000000009D3164) ----------------------------------------------------
long double __fastcall Databind::DefaultObjectTypeTraits<wendelstein::SpawnVelocityComponent>::assign(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int128 v3; // q1
  __int128 v4; // q2
  __int128 v5; // q3
  __int128 v6; // q1
  __int128 v7; // q2
  __int128 v8; // q3
  long double result; // q0
  __int128 v10; // q1
  __int128 v11; // q2
  __int128 v12; // q3

  *(a2 + 8) = *(a3 + 8);
  *(a2 + 12) = *(a3 + 12);
  v3 = *(a3 + 60);
  v4 = *(a3 + 44);
  v5 = *(a3 + 28);
  *(a2 + 76) = *(a3 + 76);
  *(a2 + 60) = v3;
  *(a2 + 44) = v4;
  *(a2 + 28) = v5;
  v6 = *(a3 + 124);
  v7 = *(a3 + 108);
  v8 = *(a3 + 92);
  *(a2 + 140) = *(a3 + 140);
  *(a2 + 124) = v6;
  *(a2 + 108) = v7;
  *(a2 + 92) = v8;
  result = *(a3 + 204);
  v10 = *(a3 + 188);
  v11 = *(a3 + 172);
  v12 = *(a3 + 156);
  *(a2 + 204) = result;
  *(a2 + 188) = v10;
  *(a2 + 172) = v11;
  *(a2 + 156) = v12;
  return result;
}

//----- (0000000000A1DEB0) ----------------------------------------------------
__int64 __fastcall Databind::DefaultObjectTypeTraits<wendelstein::SpawnVelocityComponent>::destroy(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // x0

  if ( a2 )
    return (*(*a2 + 120LL))(a2);
  return result;
}
