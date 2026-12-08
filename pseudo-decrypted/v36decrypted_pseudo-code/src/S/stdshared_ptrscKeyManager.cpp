//
// Group: stdshared_ptrscKeyManager
// Total functions: 1
//

//----- (0000000000A1FA04) ----------------------------------------------------
__int64 __fastcall std::shared_ptr<scKeyManager>::~shared_ptr(__int64 result)
{
  std::__shared_weak_count *v1; // x19
  unsigned __int64 *v2; // x8
  unsigned __int64 v3; // x9

  v1 = *(result + 8);
  if ( v1 )
  {
    v2 = (v1 + 8);
    do
      v3 = __ldaxr(v2);
    while ( __stlxr(v3 - 1, v2) );
    if ( !v3 )
    {
      (*(*v1 + 16LL))(v1);
      return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    }
  }
  return result;
}
