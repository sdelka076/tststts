//
// Group: DatabindDefaultObjectTypeTraitswendelsteinEmitterEmitterParams
// Total functions: 3
//

//----- (0000000000997CB8) ----------------------------------------------------
void *__fastcall Databind::DefaultObjectTypeTraits<wendelstein::Emitter::EmitterParams>::assign(
        int a1,
        char **a2,
        char **a3)
{
  void *result; // x0

  result = __memcpy(a2, a3, 0x108u);
  if ( a2 != a3 )
    return std::vector<std::shared_ptr<wendelstein::IEmitterComponent>>::assign<std::shared_ptr<wendelstein::IEmitterComponent>*>(
             (a2 + 33),
             a3[33],
             a3[34]);
  return result;
}

//----- (00000000009AE24C) ----------------------------------------------------
void __fastcall Databind::DefaultObjectTypeTraits<wendelstein::Emitter::EmitterParams>::destroy(int a1, _QWORD *a2)
{
  __int64 v2; // x21
  __int64 v4; // x22
  void *v5; // x0
  std::__shared_weak_count *v6; // x20
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9

  if ( a2 )
  {
    v2 = a2[33];
    if ( v2 )
    {
      v4 = a2[34];
      if ( v4 == v2 )
      {
        v5 = a2[33];
      }
      else
      {
        do
        {
          v6 = *(v4 - 8);
          v4 -= 16;
          if ( v6 )
          {
            v7 = (v6 + 8);
            do
              v8 = __ldaxr(v7);
            while ( __stlxr(v8 - 1, v7) );
            if ( !v8 )
            {
              (*(*v6 + 16LL))(v6);
              ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
            }
          }
        }
        while ( v4 != v2 );
        v5 = a2[33];
      }
      a2[34] = v2;
      ___ZdlPv(v5);
    }
    ___ZdlPv(a2);
  }
}

//----- (0000000000A00FB8) ----------------------------------------------------
long double Databind::DefaultObjectTypeTraits<wendelstein::Emitter::EmitterParams>::construct()
{
  __int64 v0; // x0

  v0 = ___Znwm(0x120u);
  *v0 = 0u;
  *(v0 + 16) = 0u;
  *v0 = 1;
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
  *(v0 + 128) = 0u;
  *(v0 + 144) = 0u;
  *(v0 + 196) = 0u;
  *(v0 + 180) = 0u;
  *(v0 + 164) = 0u;
  *(v0 + 4) = xmmword_B99F80;
  *(v0 + 92) = 0x3EAAAAAB00000000LL;
  *(v0 + 68) = 0x3F80000000000000LL;
  *(v0 + 116) = 0x3F80000000000000LL;
  *(v0 + 36) = xmmword_B99EA0;
  *(v0 + 52) = xmmword_B99EB0;
  *(v0 + 124) = 1065353216;
  *(v0 + 160) = 1065353216;
  *(v0 + 28) = 0;
  *(v0 + 20) = 0;
  *(v0 + 84) = 0;
  *(v0 + 76) = 0;
  *(v0 + 212) = 0;
  *(v0 + 240) = 0;
  *(v0 + 248) = 0;
  *(v0 + 232) = 0;
  *(v0 + 256) = 0;
  *(v0 + 260) = -1082130432;
  *(v0 + 272) = 0;
  *(v0 + 280) = 0;
  *(v0 + 100) = xmmword_B9A170;
  *(v0 + 216) = xmmword_B99DD0;
  *(v0 + 264) = 0;
  return *&xmmword_B9A170;
}
// B99DD0: using guessed type __int128 xmmword_B99DD0;
// B99EA0: using guessed type __int128 xmmword_B99EA0;
// B99EB0: using guessed type __int128 xmmword_B99EB0;
// B99F80: using guessed type __int128 xmmword_B99F80;
// B9A170: using guessed type __int128 xmmword_B9A170;
