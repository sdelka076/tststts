//
// Group: DatabindDefaultObjectTypeTraitswendelsteinSpringComponent
// Total functions: 3
//

//----- (00000000009E3B60) ----------------------------------------------------
long double __fastcall Databind::DefaultObjectTypeTraits<wendelstein::SpringComponent>::assign(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int128 v3; // q1
  __int128 v4; // q1
  __int128 v5; // q2
  __int128 v6; // q3
  __int128 v7; // q1
  __int128 v8; // q2
  __int128 v9; // q3
  long double result; // q0
  __int128 v11; // q1
  __int128 v12; // q2

  *(a2 + 8) = *(a3 + 8);
  v3 = *(a3 + 12);
  *(a2 + 28) = *(a3 + 28);
  *(a2 + 12) = v3;
  v4 = *(a3 + 76);
  v5 = *(a3 + 60);
  v6 = *(a3 + 44);
  *(a2 + 92) = *(a3 + 92);
  *(a2 + 76) = v4;
  *(a2 + 60) = v5;
  *(a2 + 44) = v6;
  v7 = *(a3 + 140);
  v8 = *(a3 + 124);
  v9 = *(a3 + 108);
  *(a2 + 156) = *(a3 + 156);
  *(a2 + 140) = v7;
  *(a2 + 124) = v8;
  *(a2 + 108) = v9;
  result = *(a3 + 204);
  v11 = *(a3 + 188);
  v12 = *(a3 + 172);
  *(a2 + 220) = *(a3 + 220);
  *(a2 + 204) = result;
  *(a2 + 188) = v11;
  *(a2 + 172) = v12;
  return result;
}

//----- (0000000000A07854) ----------------------------------------------------
long double Databind::DefaultObjectTypeTraits<wendelstein::SpringComponent>::construct()
{
  __int64 v0; // x0

  v0 = ___Znwm(0xE8u);
  *v0 = 0u;
  *(v0 + 16) = 0u;
  *(v0 + 8) = 1;
  *v0 = off_D57D58;
  *(v0 + 96) = 0u;
  *(v0 + 112) = 0u;
  *(v0 + 160) = 0u;
  *(v0 + 176) = 0u;
  *(v0 + 16) = 0;
  *(v0 + 20) = 1065353216;
  *(v0 + 124) = 1065353216;
  *(v0 + 180) = 1065353216;
  *(v0 + 32) = 0u;
  *(v0 + 48) = 0u;
  *(v0 + 64) = 0u;
  *(v0 + 80) = 0u;
  *(v0 + 128) = 0u;
  *(v0 + 144) = 0u;
  *(v0 + 192) = 0u;
  *(v0 + 208) = 0u;
  *(v0 + 24) = 0u;
  *(v0 + 40) = 0u;
  *(v0 + 56) = 0u;
  *(v0 + 92) = 0u;
  *(v0 + 108) = 0u;
  *(v0 + 224) = 0;
  *(v0 + 12) = 0;
  *(v0 + 72) = 0;
  *(v0 + 144) = 0;
  *(v0 + 128) = 0;
  *(v0 + 136) = 0;
  *(v0 + 164) = 0;
  *(v0 + 172) = 0;
  *(v0 + 184) = 0;
  *(v0 + 192) = 0;
  *(v0 + 200) = 0x3EAAAAAB00000000LL;
  *(v0 + 76) = xmmword_B99DD0;
  *(v0 + 148) = xmmword_B99DD0;
  *(v0 + 208) = xmmword_B9A170;
  *(v0 + 224) = 0;
  return *&xmmword_B9A170;
}
// B99DD0: using guessed type __int128 xmmword_B99DD0;
// B9A170: using guessed type __int128 xmmword_B9A170;
// D57D58: using guessed type __int64 (__fastcall *off_D57D58[3])(wendelstein::SpringComponent *__hidden this);

//----- (0000000000A47F28) ----------------------------------------------------
__int64 __fastcall Databind::DefaultObjectTypeTraits<wendelstein::SpringComponent>::destroy(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  if ( a2 )
    return (*(*a2 + 120LL))(a2);
  return result;
}
