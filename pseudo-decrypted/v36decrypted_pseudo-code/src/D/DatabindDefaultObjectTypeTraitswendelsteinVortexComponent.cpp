//
// Group: DatabindDefaultObjectTypeTraitswendelsteinVortexComponent
// Total functions: 3
//

//----- (00000000009B2B40) ----------------------------------------------------
long double __fastcall Databind::DefaultObjectTypeTraits<wendelstein::VortexComponent>::assign(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  long double result; // q0
  __int128 v4; // q1
  __int128 v5; // q2

  *(a2 + 8) = *(a3 + 8);
  result = *(a3 + 44);
  v4 = *(a3 + 28);
  v5 = *(a3 + 12);
  *(a2 + 60) = *(a3 + 60);
  *(a2 + 44) = result;
  *(a2 + 28) = v4;
  *(a2 + 12) = v5;
  return result;
}

//----- (00000000009B8310) ----------------------------------------------------
long double Databind::DefaultObjectTypeTraits<wendelstein::VortexComponent>::construct()
{
  __int64 v0; // x0

  v0 = ___Znwm(0x48u);
  *v0 = 0u;
  *(v0 + 16) = 0u;
  *(v0 + 8) = 1;
  *v0 = off_D4F930;
  *(v0 + 16) = 0;
  *(v0 + 20) = 1065353216;
  *(v0 + 32) = 0u;
  *(v0 + 48) = 0u;
  *(v0 + 64) = 0;
  *(v0 + 12) = 0;
  *(v0 + 24) = 0;
  *(v0 + 32) = 0;
  *(v0 + 40) = 0;
  *(v0 + 44) = xmmword_B99DD0;
  *(v0 + 60) = 0;
  return *&xmmword_B99DD0;
}
// B99DD0: using guessed type __int128 xmmword_B99DD0;
// D4F930: using guessed type __int64 (__fastcall *off_D4F930[3])(wendelstein::VortexComponent *__hidden this);

//----- (0000000000A3A71C) ----------------------------------------------------
__int64 __fastcall Databind::DefaultObjectTypeTraits<wendelstein::VortexComponent>::destroy(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  if ( a2 )
    return (*(*a2 + 120LL))(a2);
  return result;
}
