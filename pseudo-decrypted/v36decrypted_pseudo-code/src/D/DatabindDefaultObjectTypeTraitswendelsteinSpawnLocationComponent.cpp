//
// Group: DatabindDefaultObjectTypeTraitswendelsteinSpawnLocationComponent
// Total functions: 3
//

//----- (000000000099B100) ----------------------------------------------------
__int64 __fastcall Databind::DefaultObjectTypeTraits<wendelstein::SpawnLocationComponent>::destroy(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // x0

  if ( a2 )
    return (*(*a2 + 120LL))(a2);
  return result;
}

//----- (00000000009DDC70) ----------------------------------------------------
long double Databind::DefaultObjectTypeTraits<wendelstein::SpawnLocationComponent>::construct()
{
  __int64 v0; // x0
  long double result; // q0

  v0 = ___Znwm(0x80u);
  *v0 = 0u;
  *(v0 + 16) = 0u;
  *v0 = off_D46050;
  *(v0 + 8) = 1;
  *(v0 + 64) = 0u;
  *(v0 + 80) = 0u;
  *(v0 + 96) = 0u;
  *(v0 + 112) = 0u;
  *(v0 + 12) = 0;
  *(v0 + 16) = 0;
  *(v0 + 24) = 1065353216;
  *(v0 + 64) = 0;
  *(v0 + 72) = 0;
  *(v0 + 80) = 1065353216;
  *(v0 + 92) = 0;
  *(v0 + 84) = 0;
  *(v0 + 100) = 0;
  *(v0 + 32) = 0u;
  *(v0 + 48) = xmmword_B99DD0;
  *(v0 + 28) = 0;
  *(v0 + 36) = 0;
  *(v0 + 44) = 0;
  *(v0 + 104) = xmmword_B99DD0;
  *(v0 + 120) = 0;
  *&result = 0u;
  return result;
}
// B99DD0: using guessed type __int128 xmmword_B99DD0;
// D46050: using guessed type __int64 (__fastcall *off_D46050[3])(wendelstein::SpawnLocationComponent *__hidden this);

//----- (0000000000A6D85C) ----------------------------------------------------
long double __fastcall Databind::DefaultObjectTypeTraits<wendelstein::SpawnLocationComponent>::assign(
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
  v3 = *(a3 + 44);
  v4 = *(a3 + 28);
  v5 = *(a3 + 12);
  *(a2 + 60) = *(a3 + 60);
  *(a2 + 44) = v3;
  *(a2 + 28) = v4;
  *(a2 + 12) = v5;
  result = *(a3 + 108);
  v7 = *(a3 + 92);
  v8 = *(a3 + 76);
  *(a2 + 124) = *(a3 + 124);
  *(a2 + 108) = result;
  *(a2 + 92) = v7;
  *(a2 + 76) = v8;
  return result;
}
