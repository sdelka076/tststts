//
// Group: ZN4asio6detail22executor_function_view8completeINS0_7binder1INS0_16range_connect
// Total functions: 1
//

//----- (0000000000589E50) ----------------------------------------------------
__int64 __fastcall _ZN4asio6detail22executor_function_view8completeINS0_7binder1INS0_16range_connect_opINS_2ip3tcpENS_15any_io_executorENS5_22basic_resolver_resultsIS6_EENS0_25default_connect_conditionEZZN9Messaging7connectERK6StringSE_ENK3__2clERKNSt6__ndk110error_codeES9_EUlSJ_RKT_E_EESH_EEEEvPv(
        __int64 a1)
{
  return asio::detail::range_connect_op<asio::ip::tcp,asio::any_io_executor,asio::ip::basic_resolver_results<asio::ip::tcp>,asio::detail::default_connect_condition,Messaging::connect(String const&,String const&)::$_2::operator() const(std::error_code const&,asio::ip::basic_resolver_results<asio::ip::tcp>)::{lambda(std::error_code const&,asio::ip::tcp const&)#1}>::operator()(
           a1,
           *(a1 + 104),
           *(a1 + 112),
           0);
}
// 4975BC: using guessed type __int64 __fastcall asio::detail::range_connect_op<asio::ip::tcp,asio::any_io_executor,asio::ip::basic_resolver_results<asio::ip::tcp>,asio::detail::default_connect_condition,Messaging::connect(String const&,String const&)::$_2::operator() const(std::error_code const&,asio::ip::basic_resolver_results<asio::ip::tcp>)::{lambda(std::error_code const&,asio::ip::tcp const&)#1}>::operator()(_QWORD, _QWORD, _QWORD, _QWORD);
