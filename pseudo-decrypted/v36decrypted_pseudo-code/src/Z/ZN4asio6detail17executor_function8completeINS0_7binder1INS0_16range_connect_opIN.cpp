//
// Group: ZN4asio6detail17executor_function8completeINS0_7binder1INS0_16range_connect_opIN
// Total functions: 1
//

//----- (000000000062FD0C) ----------------------------------------------------
void __fastcall _ZN4asio6detail17executor_function8completeINS0_7binder1INS0_16range_connect_opINS_2ip3tcpENS_15any_io_executorENS5_22basic_resolver_resultsIS6_EENS0_25default_connect_conditionEZZN9Messaging7connectERK6StringSE_ENK3__2clERKNSt6__ndk110error_codeES9_EUlSJ_RKT_E_EESH_EENSG_9allocatorIvEEEEvPNS1_9impl_baseEb(
        __int64 a1,
        char a2)
{
  unsigned __int64 *v4; // x8
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x19
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  std::__shared_weak_count *v10; // x19
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  __int128 v13; // [xsp+0h] [xbp-C0h] BYREF
  std::__shared_weak_count *v14; // [xsp+10h] [xbp-B0h]
  __int128 v15; // [xsp+18h] [xbp-A8h]
  int v16; // [xsp+28h] [xbp-98h]
  __int128 v17; // [xsp+30h] [xbp-90h]
  unsigned __int64 *v18; // [xsp+40h] [xbp-80h]
  _BYTE v19[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v20[16]; // [xsp+58h] [xbp-68h] BYREF
  __int128 v21; // [xsp+68h] [xbp-58h]
  _QWORD v22[3]; // [xsp+80h] [xbp-40h] BYREF
  char v23; // [xsp+98h] [xbp-28h] BYREF

  v22[0] = &v23;
  v22[1] = a1;
  v22[2] = a1;
  v13 = *(a1 + 8);
  v4 = *(a1 + 24);
  v14 = v4;
  if ( v4 )
  {
    v5 = v4 + 1;
    do
      v6 = __ldxr(v5);
    while ( __stxr(v6 + 1, v5) );
  }
  v15 = *(a1 + 32);
  v16 = *(a1 + 48);
  v17 = *(a1 + 56);
  v18 = *(a1 + 72);
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  String::String(v19, a1 + 80);
  String::String(v20, a1 + 96);
  v21 = *(a1 + 112);
  _ZN4asio6detail17executor_function4implINS0_7binder1INS0_16range_connect_opINS_2ip3tcpENS_15any_io_executorENS5_22basic_resolver_resultsIS6_EENS0_25default_connect_conditionEZZN9Messaging7connectERK6StringSE_ENK3__2clERKNSt6__ndk110error_codeES9_EUlSJ_RKT_E_EESH_EENSG_9allocatorIvEEE3ptr5resetEv(v22);
  if ( (a2 & 1) != 0 )
    asio::detail::range_connect_op<asio::ip::tcp,asio::any_io_executor,asio::ip::basic_resolver_results<asio::ip::tcp>,asio::detail::default_connect_condition,Messaging::connect(String const&,String const&)::$_2::operator() const(std::error_code const&,asio::ip::basic_resolver_results<asio::ip::tcp>)::{lambda(std::error_code const&,asio::ip::tcp const&)#1}>::operator()(
      &v13,
      v21,
      *(&v21 + 1),
      0);
  String::~String(v20);
  String::~String(v19);
  v7 = v18;
  if ( !v18 )
    goto LABEL_10;
  v8 = v18 + 1;
  do
    v9 = __ldaxr(v8);
  while ( __stlxr(v9 - 1, v8) );
  if ( !v9 )
  {
    (*(*v7 + 16LL))(v7);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
    v10 = v14;
    if ( !v14 )
      goto LABEL_16;
  }
  else
  {
LABEL_10:
    v10 = v14;
    if ( !v14 )
      goto LABEL_16;
  }
  v11 = (v10 + 8);
  do
    v12 = __ldaxr(v11);
  while ( __stlxr(v12 - 1, v11) );
  if ( !v12 )
  {
    (*(*v10 + 16LL))(v10);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
  }
LABEL_16:
  _ZN4asio6detail17executor_function4implINS0_7binder1INS0_16range_connect_opINS_2ip3tcpENS_15any_io_executorENS5_22basic_resolver_resultsIS6_EENS0_25default_connect_conditionEZZN9Messaging7connectERK6StringSE_ENK3__2clERKNSt6__ndk110error_codeES9_EUlSJ_RKT_E_EESH_EENSG_9allocatorIvEEE3ptr5resetEv(v22);
}
// 4975BC: using guessed type __int64 __fastcall asio::detail::range_connect_op<asio::ip::tcp,asio::any_io_executor,asio::ip::basic_resolver_results<asio::ip::tcp>,asio::detail::default_connect_condition,Messaging::connect(String const&,String const&)::$_2::operator() const(std::error_code const&,asio::ip::basic_resolver_results<asio::ip::tcp>)::{lambda(std::error_code const&,asio::ip::tcp const&)#1}>::operator()(_QWORD, _QWORD, _QWORD, _QWORD);
