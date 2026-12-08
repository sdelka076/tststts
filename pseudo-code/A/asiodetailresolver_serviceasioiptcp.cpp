//
// Group: asiodetailresolver_serviceasioiptcp
// Total functions: 4
//

//----- (000000000097FB54) ----------------------------------------------------
void __fastcall asio::detail::resolver_service<asio::ip::tcp>::~resolver_service(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0

  ___ZN4asio6detail21resolver_service_base13base_shutdownEv((a1 + 40));
  v2 = *(a1 + 96);
  if ( v2 )
  {
    if ( !*(v2 + 8) )
      __pthread_detach(*v2);
    ___ZdlPv(v2);
  }
  v3 = *(a1 + 88);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  __pthread_mutex_destroy((a1 + 48));
  ___ZdlPv(a1);
}

//----- (00000000009A1058) ----------------------------------------------------
void __fastcall asio::detail::resolver_service<asio::ip::tcp>::notify_fork(__int64 a1, int a2)
{
  ___ZN4asio6detail21resolver_service_base16base_notify_forkENS_17execution_context10fork_eventE(a1 + 40, a2);
}

//----- (0000000000A0E8B0) ----------------------------------------------------
_QWORD *__fastcall asio::detail::resolver_service<asio::ip::tcp>::shutdown(__int64 a1)
{
  return ___ZN4asio6detail21resolver_service_base13base_shutdownEv((a1 + 40));
}

//----- (0000000000A679A0) ----------------------------------------------------
__int64 __fastcall asio::detail::resolver_service<asio::ip::tcp>::~resolver_service(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0

  ___ZN4asio6detail21resolver_service_base13base_shutdownEv((a1 + 40));
  v2 = *(a1 + 96);
  if ( v2 )
  {
    if ( !*(v2 + 8) )
      __pthread_detach(*v2);
    ___ZdlPv(v2);
  }
  v3 = *(a1 + 88);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  return __pthread_mutex_destroy((a1 + 48));
}
