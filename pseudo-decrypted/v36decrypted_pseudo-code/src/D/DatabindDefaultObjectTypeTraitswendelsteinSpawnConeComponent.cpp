//
// Group: DatabindDefaultObjectTypeTraitswendelsteinSpawnConeComponent
// Total functions: 3
//

//----- (00000000009A81D4) ----------------------------------------------------
__int64 __fastcall Databind::DefaultObjectTypeTraits<wendelstein::SpawnConeComponent>::destroy(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  if ( a2 )
    return (*(*a2 + 120LL))(a2);
  return result;
}

//----- (0000000000A2D330) ----------------------------------------------------
void *__fastcall Databind::DefaultObjectTypeTraits<wendelstein::SpawnConeComponent>::assign(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  *(a2 + 8) = *(a3 + 8);
  return __memcpy((a2 + 12), (a3 + 12), 0x110u);
}

//----- (0000000000A64F24) ----------------------------------------------------
long double Databind::DefaultObjectTypeTraits<wendelstein::SpawnConeComponent>::construct()
{
  __int64 v0; // x0

  v0 = ___Znwm(0x120u);
  *v0 = 0u;
  *(v0 + 16) = 0u;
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
  *(v0 + 224) = 0u;
  *(v0 + 240) = 0u;
  *(v0 + 256) = 0u;
  *(v0 + 272) = 0u;
  *(v0 + 24) = 0u;
  *(v0 + 40) = 0u;
  *(v0 + 56) = 0u;
  *v0 = off_D48D68;
  *(v0 + 12) = 0;
  *(v0 + 116) = 0;
  *(v0 + 204) = vdup_n_s32(0x3EAAAAABu);
  *(v0 + 72) = xmmword_B998C0;
  *(v0 + 88) = xmmword_B99F90;
  *(v0 + 20) = 1065353216;
  *(v0 + 112) = 1065353216;
  *(v0 + 124) = 1065353216;
  *(v0 + 236) = 1065353216;
  *(v0 + 144) = xmmword_B99FA0;
  *(v0 + 160) = xmmword_B99FB0;
  *(v0 + 212) = 0x3F2AAAAB3F2AAAABLL;
  *(v0 + 104) = 0;
  *(v0 + 128) = 0;
  *(v0 + 136) = 0;
  *(v0 + 184) = 0;
  *(v0 + 192) = 0;
  *(v0 + 176) = 0x3F80000000000000LL;
  *(v0 + 200) = 0;
  *(v0 + 228) = 0;
  *(v0 + 220) = 0;
  *(v0 + 256) = 0;
  *(v0 + 240) = 0;
  *(v0 + 248) = 0;
  *(v0 + 260) = xmmword_B99DD0;
  *(v0 + 276) = 0;
  return *&xmmword_B99DD0;
}
// B998C0: using guessed type __int128 xmmword_B998C0;
// B99DD0: using guessed type __int128 xmmword_B99DD0;
// B99F90: using guessed type __int128 xmmword_B99F90;
// B99FA0: using guessed type __int128 xmmword_B99FA0;
// B99FB0: using guessed type __int128 xmmword_B99FB0;
// D48D68: using guessed type __int64 (__fastcall *off_D48D68[3])(wendelstein::SpawnConeComponent *__hidden this);
