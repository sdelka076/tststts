//
// Group: asio_execution_execute_fnimpl
// Total functions: 1
//

//----- (000000000055300C) ----------------------------------------------------
void __fastcall asio_execution_execute_fn::impl::operator()<asio::any_io_executor,asio::detail::binder1<asio::detail::range_connect_op<asio::ip::tcp,asio::any_io_executor,asio::ip::basic_resolver_results<asio::ip::tcp>,asio::detail::default_connect_condition,Messaging::connect(String const&,String const&)::$_2::operator() const(std::error_code const&,asio::ip::basic_resolver_results<asio::ip::tcp>)::{lambda(std::error_code const&,asio::any_io_executor const&)#1}>,std::error_code>>(
        __int64 a1,
        __int128 *a2)
{
  __int64 v2; // x9
  void (__fastcall *v5)(__int64, __int64 (__fastcall *)(__int64), __int128 *); // x8
  void (__fastcall *v6)(__int64, _QWORD); // x23
  unsigned __int64 *v7; // x8
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  _QWORD *v10; // x0
  __int64 v11; // x8
  void (__fastcall **v12)(__int64, char); // x22
  unsigned int v13; // w8
  unsigned __int64 *v14; // x9
  unsigned __int64 *v15; // x9
  unsigned __int64 v16; // x10
  __int128 v17; // q0
  std::__shared_weak_count *v18; // x19
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9
  std::__shared_weak_count *v21; // x19
  unsigned __int64 *v22; // x8
  unsigned __int64 v23; // x9
  char v24; // [xsp+8h] [xbp-D8h] BYREF
  __int128 v25; // [xsp+10h] [xbp-D0h]
  unsigned __int64 *v26; // [xsp+20h] [xbp-C0h]
  __int128 v27; // [xsp+28h] [xbp-B8h]
  int v28; // [xsp+38h] [xbp-A8h]
  __int128 v29; // [xsp+40h] [xbp-A0h]
  unsigned __int64 *v30; // [xsp+50h] [xbp-90h]
  _BYTE v31[16]; // [xsp+58h] [xbp-88h] BYREF
  _BYTE v32[16]; // [xsp+68h] [xbp-78h] BYREF
  __int128 v33; // [xsp+78h] [xbp-68h]
  void (__fastcall **v34)(__int64, char); // [xsp+90h] [xbp-50h] BYREF
  char *v35; // [xsp+98h] [xbp-48h] BYREF
  void (__fastcall **v36)(__int64, char); // [xsp+A0h] [xbp-40h]
  __int64 v37; // [xsp+A8h] [xbp-38h]

  v2 = *(a1 + 32);
  v5 = *(v2 + 24);
  if ( v5 )
  {
    v5(
      a1,
      _ZN4asio6detail22executor_function_view8completeINS0_7binder1INS0_16range_connect_opINS_2ip3tcpENS_15any_io_executorENS5_22basic_resolver_resultsIS6_EENS0_25default_connect_conditionEZZN9Messaging7connectERK6StringSE_ENK3__2clERKNSt6__ndk110error_codeES9_EUlSJ_RKT_E_EESH_EEEEvPv,
      a2);
    return;
  }
  v6 = *(v2 + 16);
  v25 = *a2;
  v7 = *(a2 + 2);
  v26 = v7;
  if ( v7 )
  {
    v8 = v7 + 1;
    do
      v9 = __ldxr(v8);
    while ( __stxr(v9 + 1, v8) );
  }
  v27 = *(a2 + 24);
  v28 = *(a2 + 10);
  v29 = a2[3];
  v30 = *(a2 + 8);
  *(a2 + 7) = 0;
  *(a2 + 8) = 0;
  String::String(v31, a2 + 72);
  String::String(v32, a2 + 88);
  v33 = *(a2 + 104);
  v35 = &v24;
  v10 = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
  if ( !v10 )
    goto LABEL_12;
  v11 = v10[1];
  if ( !v11 )
    goto LABEL_12;
  v12 = *(v11 + 16);
  if ( !v12 )
    goto LABEL_12;
  *(v11 + 16) = 0;
  v13 = *v12;
  if ( v13 <= 0x21 )
  {
    ___ZdlPv(v12);
LABEL_12:
    v12 = ___Znwm(0x89u);
    LOBYTE(v13) = 34;
  }
  *(v12 + 136) = v13;
  v36 = v12;
  v37 = 0;
  *(v12 + 1) = v25;
  v14 = v26;
  v12[3] = v26;
  if ( v14 )
  {
    v15 = v14 + 1;
    do
      v16 = __ldxr(v15);
    while ( __stxr(v16 + 1, v15) );
  }
  *(v12 + 2) = v27;
  *(v12 + 12) = v28;
  *(v12 + 7) = v29;
  v12[9] = v30;
  *(&v29 + 1) = 0;
  v30 = 0;
  String::String((v12 + 10), v31);
  String::String((v12 + 12), v32);
  v17 = v33;
  *v12 = _ZN4asio6detail17executor_function8completeINS0_7binder1INS0_16range_connect_opINS_2ip3tcpENS_15any_io_executorENS5_22basic_resolver_resultsIS6_EENS0_25default_connect_conditionEZZN9Messaging7connectERK6StringSE_ENK3__2clERKNSt6__ndk110error_codeES9_EUlSJ_RKT_E_EESH_EENSG_9allocatorIvEEEEvPNS1_9impl_baseEb;
  *(v12 + 7) = v17;
  v34 = v12;
  v36 = 0;
  _ZN4asio6detail17executor_function4implINS0_7binder1INS0_16range_connect_opINS_2ip3tcpENS_15any_io_executorENS5_22basic_resolver_resultsIS6_EENS0_25default_connect_conditionEZZN9Messaging7connectERK6StringSE_ENK3__2clERKNSt6__ndk110error_codeES9_EUlSJ_RKT_E_EESH_EENSG_9allocatorIvEEE3ptr5resetEv(&v35);
  v6(a1, &v34);
  if ( v34 )
    (*v34)(v34, 0);
  String::~String(v32);
  String::~String(v31);
  v18 = v30;
  if ( v30 )
  {
    v19 = v30 + 1;
    do
      v20 = __ldaxr(v19);
    while ( __stlxr(v20 - 1, v19) );
    if ( !v20 )
    {
      (*(*v18 + 16LL))(v18);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v18);
    }
  }
  v21 = v26;
  if ( v26 )
  {
    v22 = v26 + 1;
    do
      v23 = __ldaxr(v22);
    while ( __stlxr(v23 - 1, v22) );
    if ( !v23 )
    {
      (*(*v21 + 16LL))(v21);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v21);
    }
  }
}
// 120CA30: using guessed type pthread_key_t ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E;
