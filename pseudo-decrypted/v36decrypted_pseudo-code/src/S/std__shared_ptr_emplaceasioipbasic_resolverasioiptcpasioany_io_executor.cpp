//
// Group: std__shared_ptr_emplaceasioipbasic_resolverasioiptcpasioany_io_executor
// Total functions: 3
//

//----- (0000000000993D10) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_emplace<asio::ip::basic_resolver<asio::ip::tcp,asio::any_io_executor>>::__on_zero_shared(
        __int64 a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  __int64 result; // x0
  std::__shared_weak_count *v6; // x19
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9

  v1 = *(a1 + 40);
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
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
  result = (**(a1 + 64))(a1 + 48);
  v6 = *(a1 + 40);
  if ( v6 )
  {
    v7 = (v6 + 8);
    do
      v8 = __ldaxr(v7);
    while ( __stlxr(v8 - 1, v7) );
    if ( !v8 )
    {
      (*(*v6 + 16LL))(v6);
      return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
    }
  }
  return result;
}

//----- (00000000009FC2BC) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<asio::ip::basic_resolver<asio::ip::tcp,asio::any_io_executor>>::~__shared_ptr_emplace(
        __int64 a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = *(a1 + 40);
  *a1 = off_D77E60;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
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
  (**(a1 + 64))(a1 + 48);
  v5 = *(a1 + 40);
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
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
}
// D77E60: using guessed type __int64 (__fastcall *off_D77E60[3])();

//----- (0000000000A39108) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<asio::ip::basic_resolver<asio::ip::tcp,asio::any_io_executor>>::~__shared_ptr_emplace(
        __int64 a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = *(a1 + 40);
  *a1 = off_D77E60;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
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
  (**(a1 + 64))(a1 + 48);
  v5 = *(a1 + 40);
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
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
// D77E60: using guessed type __int64 (__fastcall *off_D77E60[3])();
