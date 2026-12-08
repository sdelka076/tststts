//
// Group: wendelsteinMovieClipEmitterDataFactory
// Total functions: 1
//

//----- (00000000009E3244) ----------------------------------------------------
__int64 wendelstein::MovieClipEmitterDataFactory::create()
{
  __int64 v0; // x0
  __int64 v1; // x19

  v0 = ___Znwm(0x410u);
  *(v0 + 8) = 1;
  *(v0 + 12) = xmmword_B99F80;
  *(v0 + 76) = 0x3F80000000000000LL;
  *(v0 + 44) = xmmword_B99EA0;
  *(v0 + 100) = 0x3EAAAAAB00000000LL;
  *(v0 + 60) = xmmword_B99EB0;
  *(v0 + 124) = 0x3F80000000000000LL;
  *(v0 + 108) = xmmword_B9A170;
  *(v0 + 132) = 1065353216;
  *(v0 + 168) = 1065353216;
  v1 = v0;
  *(v0 + 220) = 0;
  *(v0 + 256) = 0;
  *(v0 + 264) = 0;
  *(v0 + 288) = 0;
  *(v0 + 28) = 0u;
  *(v0 + 84) = 0u;
  *(v0 + 136) = 0u;
  *(v0 + 152) = 0u;
  *(v0 + 172) = 0u;
  *(v0 + 188) = 0u;
  *(v0 + 204) = 0u;
  *(v0 + 268) = -1082130432;
  *(v0 + 272) = 0u;
  *v0 = off_D527F8;
  *(v0 + 224) = xmmword_B99DD0;
  *(v0 + 240) = 0u;
  wendelstein::MovieClipRenderer::Params::Params(v0 + 296);
  *(v1 + 1024) = 0u;
  return v1;
}
// B99DD0: using guessed type __int128 xmmword_B99DD0;
// B99EA0: using guessed type __int128 xmmword_B99EA0;
// B99EB0: using guessed type __int128 xmmword_B99EB0;
// B99F80: using guessed type __int128 xmmword_B99F80;
// B9A170: using guessed type __int128 xmmword_B9A170;
// D527F8: using guessed type void (__fastcall *off_D527F8[2])(wendelstein::MovieClipEmitterData *__hidden this);
