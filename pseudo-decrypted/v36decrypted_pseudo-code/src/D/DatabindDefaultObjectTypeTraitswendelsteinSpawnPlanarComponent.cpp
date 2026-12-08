//
// Group: DatabindDefaultObjectTypeTraitswendelsteinSpawnPlanarComponent
// Total functions: 3
//

//----- (00000000009E0E84) ----------------------------------------------------
int32x2_t Databind::DefaultObjectTypeTraits<wendelstein::SpawnPlanarComponent>::construct()
{
  __int64 v0; // x0
  int32x2_t result; // d0

  v0 = ___Znwm(0x1E0u);
  *v0 = 0u;
  *(v0 + 16) = 0u;
  *v0 = off_D4CE10;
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
  *(v0 + 288) = 0u;
  *(v0 + 304) = 0u;
  *(v0 + 320) = 0u;
  *(v0 + 336) = 0u;
  *(v0 + 352) = 0u;
  *(v0 + 368) = 0u;
  *(v0 + 384) = 0u;
  *(v0 + 400) = 0u;
  *(v0 + 416) = 0u;
  *(v0 + 432) = 0u;
  *(v0 + 448) = 0u;
  *(v0 + 464) = 0u;
  *(v0 + 152) = 0;
  *(v0 + 156) = 1051372203;
  result.n64_u64[0] = vdup_n_s32(0x3EAAAAABu).n64_u64[0];
  *(v0 + 168) = 1059760811;
  *(v0 + 160) = 0x3F2AAAAB3EAAAAABLL;
  *(v0 + 12) = 0;
  *(v0 + 20) = 1065353216;
  *(v0 + 24) = 0;
  *(v0 + 32) = 0;
  *(v0 + 40) = 0;
  *(v0 + 68) = 0;
  *(v0 + 60) = 0;
  *(v0 + 76) = 1065353216;
  *(v0 + 80) = 0;
  *(v0 + 88) = 0;
  *(v0 + 96) = 0;
  *(v0 + 124) = 0;
  *(v0 + 116) = 0;
  *(v0 + 132) = 1065353216;
  *(v0 + 136) = 0;
  *(v0 + 144) = 0;
  *(v0 + 180) = 0;
  *(v0 + 172) = 0;
  *(v0 + 188) = 1065353216;
  *(v0 + 208) = 0;
  *(v0 + 192) = 0;
  *(v0 + 200) = 0;
  *(v0 + 228) = 0;
  *(v0 + 236) = 0;
  *(v0 + 244) = 1065353216;
  *(v0 + 264) = 0;
  *(v0 + 248) = 0;
  *(v0 + 256) = 0;
  *(v0 + 44) = xmmword_B99DD0;
  *(v0 + 100) = xmmword_B99DD0;
  *(v0 + 212) = xmmword_B99DD0;
  *(v0 + 268) = xmmword_B99DD0;
  *(v0 + 284) = 0;
  *(v0 + 292) = 0;
  *(v0 + 300) = 1065353216;
  *(v0 + 304) = 0;
  *(v0 + 312) = 0;
  *(v0 + 320) = 0;
  *(v0 + 324) = result;
  *(v0 + 332) = vdup_n_s32(0x3F2AAAABu);
  *(v0 + 352) = 0;
  *(v0 + 348) = 0;
  *(v0 + 340) = 0;
  *(v0 + 360) = 1065353216;
  *(v0 + 380) = 0;
  *(v0 + 364) = 0;
  *(v0 + 372) = 0;
  *(v0 + 384) = xmmword_B99DD0;
  *(v0 + 400) = 0;
  *(v0 + 408) = 0;
  *(v0 + 416) = 1065353216;
  *(v0 + 428) = 0;
  *(v0 + 420) = 0;
  *(v0 + 436) = 0;
  *(v0 + 440) = xmmword_B99DD0;
  *(v0 + 456) = 0;
  *(v0 + 464) = 0;
  *(v0 + 472) = 0;
  return result;
}
// B99DD0: using guessed type __int128 xmmword_B99DD0;
// D4CE10: using guessed type __int64 (__fastcall *off_D4CE10[3])(wendelstein::SpawnPlanarComponent *__hidden this);

//----- (00000000009FACA8) ----------------------------------------------------
__int64 __fastcall Databind::DefaultObjectTypeTraits<wendelstein::SpawnPlanarComponent>::destroy(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // x0

  if ( a2 )
    return (*(*a2 + 120LL))(a2);
  return result;
}

//----- (0000000000A6F7E0) ----------------------------------------------------
void *__fastcall Databind::DefaultObjectTypeTraits<wendelstein::SpawnPlanarComponent>::assign(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  *(a2 + 8) = *(a3 + 8);
  return __memcpy((a2 + 12), (a3 + 12), 0x1D0u);
}
