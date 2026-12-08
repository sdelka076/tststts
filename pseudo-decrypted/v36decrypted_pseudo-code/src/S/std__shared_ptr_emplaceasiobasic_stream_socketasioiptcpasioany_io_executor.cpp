//
// Group: std__shared_ptr_emplaceasiobasic_stream_socketasioiptcpasioany_io_executor
// Total functions: 3
//

//----- (000000000097E7C8) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>>::~__shared_ptr_emplace(
        __int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 24);
  *a1 = off_D7EAA0;
  ___ZN4asio6detail28reactive_socket_service_base7destroyERNS1_24base_implementation_typeE(v1 + 40, a1 + 32);
  (**(a1 + 72))(a1 + 56);
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
// D7EAA0: using guessed type __int64 (__fastcall *off_D7EAA0[3])();

//----- (00000000009DB760) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_emplace<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>>::__on_zero_shared(
        __int64 a1)
{
  ___ZN4asio6detail28reactive_socket_service_base7destroyERNS1_24base_implementation_typeE(*(a1 + 24) + 40LL, a1 + 32);
  return (**(a1 + 72))(a1 + 56);
}

//----- (0000000000A3E6D4) ----------------------------------------------------
void __fastcall std::__shared_ptr_emplace<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>>::~__shared_ptr_emplace(
        __int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 24);
  *a1 = off_D7EAA0;
  ___ZN4asio6detail28reactive_socket_service_base7destroyERNS1_24base_implementation_typeE(v1 + 40, a1 + 32);
  (**(a1 + 72))(a1 + 56);
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
}
// D7EAA0: using guessed type __int64 (__fastcall *off_D7EAA0[3])();
