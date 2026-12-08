//
// Group: resolverCast
// Total functions: 1
//

//----- (00000000004066CC) ----------------------------------------------------
__int64 __fastcall resolverCast(__int64 *a1)
{
  __int64 v1; // x19
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  unsigned __int64 v5; // x9

  v1 = *a1;
  v2 = a1[1];
  if ( v2 )
  {
    v3 = (v2 + 8);
    do
      v4 = __ldxr(v3);
    while ( __stxr(v4 + 1, v3) );
    do
      v5 = __ldaxr(v3);
    while ( __stlxr(v5 - 1, v3) );
    if ( !v5 )
    {
      (*(*v2 + 16LL))(v2);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v2);
    }
  }
  return v1;
}
