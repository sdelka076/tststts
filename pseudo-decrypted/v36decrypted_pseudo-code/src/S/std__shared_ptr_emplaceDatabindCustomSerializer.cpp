//
// Group: std__shared_ptr_emplaceDatabindCustomSerializer
// Total functions: 3
//

//----- (000000000098CB8C) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<Databind::CustomSerializer>::~__shared_ptr_emplace(
        std::__shared_weak_count *this)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9

  v1 = *(this + 5);
  *this = off_D7EB58;
  if ( v1 )
  {
    v3 = (v1 + 8);
    do
      v4 = __ldaxr(v3);
    while ( __stlxr(v4 - 1, v3) );
    if ( !v4 )
    {
      (*(*v1 + 16LL))(v1);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    }
  }
  ___ZNSt6__ndk119__shared_weak_countD2Ev(this);
  ___ZdlPv(this);
}
// D7EB58: using guessed type __int64 (__fastcall *off_D7EB58[2])(std::__shared_weak_count *this);

//----- (00000000009A729C) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<Databind::CustomSerializer>::~__shared_ptr_emplace(
        std::__shared_weak_count *this)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9

  v1 = *(this + 5);
  *this = off_D7EB58;
  if ( v1 )
  {
    v3 = (v1 + 8);
    do
      v4 = __ldaxr(v3);
    while ( __stlxr(v4 - 1, v3) );
    if ( !v4 )
    {
      (*(*v1 + 16LL))(v1);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    }
  }
  ___ZNSt6__ndk119__shared_weak_countD2Ev(this);
}
// D7EB58: using guessed type __int64 (__fastcall *off_D7EB58[2])(std::__shared_weak_count *this);

//----- (00000000009C98D4) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_emplace<Databind::CustomSerializer>::__on_zero_shared(__int64 result)
{
  std::__shared_weak_count *v1; // x19
  unsigned __int64 *v2; // x8
  unsigned __int64 v3; // x9

  v1 = *(result + 40);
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
