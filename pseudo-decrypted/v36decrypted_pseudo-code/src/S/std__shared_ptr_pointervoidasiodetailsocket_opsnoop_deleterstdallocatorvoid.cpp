//
// Group: std__shared_ptr_pointervoidasiodetailsocket_opsnoop_deleterstdallocatorvoid
// Total functions: 2
//

//----- (00000000009857F0) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<void *,asio::detail::socket_ops::noop_deleter,std::allocator<void>>::__get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == "N4asio6detail10socket_ops12noop_deleterE" )
    return a1 + 24;
  else
    return 0;
}

//----- (00000000009B4064) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<void *,asio::detail::socket_ops::noop_deleter,std::allocator<void>>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
