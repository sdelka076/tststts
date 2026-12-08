//
// Group: sub_93A538
// Total functions: 1
//

//----- (000000000093A538) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_93A538()
{
  std::__shared_weak_count *v0; // x20
  unsigned __int64 *v1; // x8
  unsigned __int64 v2; // x9

  v1 = (v0 + 8);
  do
    v2 = __ldaxr(v1);
  while ( __stlxr(v2 - 1, v1) );
  if ( !v2 )
  {
    (*(*v0 + 16LL))(v0);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v0);
  }
  JUMPOUT(0x93A484);
}
// 93A59C: positive sp value 2358 has been found
// 93A5A4: control flows out of bounds to 93A484
// 93A538: variable 'v0' is possibly undefined
