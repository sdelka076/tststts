//
// Group: as_unique_voidwendelsteinEmitterEmitterParams
// Total functions: 1
//

//----- (00000000006FDFF0) ----------------------------------------------------
void __fastcall as_unique_void<wendelstein::Emitter::EmitterParams>(wendelstein::Emitter::EmitterParams *)::{lambda(void *)#1}::__invoke(
        _QWORD *a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  void *v4; // x0
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  if ( a1 )
  {
    v1 = a1[33];
    if ( v1 )
    {
      v3 = a1[34];
      if ( v3 == v1 )
      {
        v4 = a1[33];
      }
      else
      {
        do
        {
          v5 = *(v3 - 8);
          v3 -= 16;
          if ( v5 )
          {
            v6 = (v5 + 8);
            do
              v7 = __ldaxr(v6);
            while ( __stlxr(v7 - 1, v6) );
            if ( !v7 )
            {
              (*(*v5 + 16LL))(v5);
              ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
            }
          }
        }
        while ( v3 != v1 );
        v4 = a1[33];
      }
      a1[34] = v1;
      ___ZdlPv(v4);
    }
    ___ZdlPv(a1);
  }
}
