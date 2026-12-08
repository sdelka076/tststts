//
// Group: ZN4asio6detail26reactive_socket_connect_opINS0_16range_connect_opINS_2ip3tcpENS_
// Total functions: 2
//

//----- (000000000040EB80) ----------------------------------------------------
void __fastcall _ZN4asio6detail26reactive_socket_connect_opINS0_16range_connect_opINS_2ip3tcpENS_15any_io_executorENS3_22basic_resolver_resultsIS4_EENS0_25default_connect_conditionEZZN9Messaging7connectERK6StringSC_ENK3__2clERKNSt6__ndk110error_codeES7_EUlSH_RKT_E_EES5_E3ptr5resetEv(
        __int64 a1)
{
  __int64 v1; // x21
  std::__shared_weak_count *v3; // x20
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  std::__shared_weak_count *v6; // x20
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  _BYTE *v9; // x20
  _QWORD *v10; // x0
  _QWORD *v11; // x8

  v1 = *(a1 + 16);
  if ( v1 )
  {
    (**(v1 + 184))(v1 + 168);
    String::~String(v1 + 152);
    String::~String(v1 + 136);
    v3 = *(v1 + 128);
    if ( !v3 )
      goto LABEL_6;
    v4 = (v3 + 8);
    do
      v5 = __ldaxr(v4);
    while ( __stlxr(v5 - 1, v4) );
    if ( !v5 )
    {
      (*(*v3 + 16LL))(v3);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
      v6 = *(v1 + 80);
      if ( v6 )
        goto LABEL_7;
    }
    else
    {
LABEL_6:
      v6 = *(v1 + 80);
      if ( v6 )
      {
LABEL_7:
        v7 = (v6 + 8);
        do
          v8 = __ldaxr(v7);
        while ( __stlxr(v8 - 1, v7) );
        if ( !v8 )
        {
          (*(*v6 + 16LL))(v6);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
        }
      }
    }
    *(a1 + 16) = 0;
  }
  v9 = *(a1 + 8);
  if ( v9 )
  {
    v10 = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
    if ( v10 && (v11 = v10[1]) != 0 && !*v11 )
    {
      *v9 = v9[216];
      *v11 = v9;
    }
    else
    {
      ___ZdlPv(v9);
    }
    *(a1 + 8) = 0;
  }
}
// 120CA30: using guessed type pthread_key_t ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E;

//----- (00000000005E0C50) ----------------------------------------------------
void __fastcall _ZN4asio6detail26reactive_socket_connect_opINS0_16range_connect_opINS_2ip3tcpENS_15any_io_executorENS3_22basic_resolver_resultsIS4_EENS0_25default_connect_conditionEZZN9Messaging7connectERK6StringSC_ENK3__2clERKNSt6__ndk110error_codeES7_EUlSH_RKT_E_EES5_E11do_completeEPvPNS0_19scheduler_operationESH_m(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // x25
  __int64 v3; // x8
  __int64 v6; // x8
  __int128 v7; // q0
  unsigned __int64 *v8; // x8
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  __int128 v11; // q0
  void (__fastcall *v12)(_QWORD *__return_ptr, __int64, char *); // x21
  __int64 v13; // x0
  __int64 (__fastcall **v14)(); // x8
  __int64 (__fastcall **v15)(asio::execution::detail::any_executor_base *__hidden); // x9
  __int64 (__fastcall **v16)(); // x8
  std::__shared_weak_count *v17; // x19
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  std::__shared_weak_count *v20; // x19
  unsigned __int64 *v21; // x8
  unsigned __int64 v22; // x9
  __int128 v23; // [xsp+0h] [xbp-180h] BYREF
  std::__shared_weak_count *v24; // [xsp+10h] [xbp-170h]
  __int128 v25; // [xsp+18h] [xbp-168h]
  int v26; // [xsp+28h] [xbp-158h]
  __int128 v27; // [xsp+30h] [xbp-150h]
  unsigned __int64 *v28; // [xsp+40h] [xbp-140h]
  _BYTE v29[16]; // [xsp+48h] [xbp-138h] BYREF
  _BYTE v30[16]; // [xsp+58h] [xbp-128h] BYREF
  __int128 v31; // [xsp+68h] [xbp-118h]
  _BYTE v32[16]; // [xsp+78h] [xbp-108h] BYREF
  __int64 v33; // [xsp+88h] [xbp-F8h]
  __int64 v34; // [xsp+90h] [xbp-F0h]
  __int64 v35; // [xsp+98h] [xbp-E8h]
  __int64 v36; // [xsp+A0h] [xbp-E0h]
  _QWORD v37[3]; // [xsp+A8h] [xbp-D8h] BYREF
  _BYTE v38[16]; // [xsp+C0h] [xbp-C0h] BYREF
  void (__fastcall **v39)(_BYTE *); // [xsp+D0h] [xbp-B0h]
  __int64 (__fastcall **v40)(asio::execution::detail::any_executor_base *__hidden); // [xsp+E0h] [xbp-A0h]
  __int64 (__fastcall **v41)(); // [xsp+E8h] [xbp-98h]
  _QWORD v42[2]; // [xsp+F0h] [xbp-90h] BYREF
  __int64 (__fastcall **v43)(); // [xsp+100h] [xbp-80h]
  __int64 v44; // [xsp+108h] [xbp-78h]
  __int64 (__fastcall **v45)(asio::execution::detail::any_executor_base *__hidden); // [xsp+110h] [xbp-70h]
  __int64 (__fastcall **v46)(); // [xsp+118h] [xbp-68h]
  char v47[16]; // [xsp+120h] [xbp-60h] BYREF

  v2 = a2 + 64;
  v37[1] = a2;
  v37[2] = a2;
  v37[0] = a2 + 64;
  v33 = *(a2 + 184);
  v3 = v33;
  v35 = *(a2 + 200);
  *(a2 + 184) = ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  *(a2 + 200) = &ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  (*(v3 + 16))(v32, a2 + 168);
  v6 = *(a2 + 208);
  *(a2 + 192) = 0;
  v36 = v6;
  v7 = *(a2 + 64);
  *(a2 + 208) = ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns;
  v23 = v7;
  v8 = *(a2 + 80);
  v24 = v8;
  if ( v8 )
  {
    v9 = v8 + 1;
    do
      v10 = __ldxr(v9);
    while ( __stxr(v10 + 1, v9) );
  }
  v25 = *(v2 + 24);
  v26 = *(v2 + 40);
  v27 = *(v2 + 48);
  v28 = *(v2 + 64);
  *(v2 + 56) = 0;
  *(v2 + 64) = 0;
  String::String(v29, v2 + 72);
  String::String(v30, v2 + 88);
  v11 = *(a2 + 24);
  v37[0] = &v23;
  v31 = v11;
  _ZN4asio6detail26reactive_socket_connect_opINS0_16range_connect_opINS_2ip3tcpENS_15any_io_executorENS3_22basic_resolver_resultsIS4_EENS0_25default_connect_conditionEZZN9Messaging7connectERK6StringSC_ENK3__2clERKNSt6__ndk110error_codeES7_EUlSH_RKT_E_EES5_E3ptr5resetEv(v37);
  if ( a1 )
  {
    if ( v34 )
    {
      v12 = *(v36 + 64);
      v13 = (*(v33 + 24))(v32);
      v12(v42, v13, v47);
      v14 = v43;
      v15 = v45;
      v43 = ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
      v45 = &ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
      v39 = v14;
      v40 = v15;
      (v14[2])(v38, v42);
      v16 = v46;
      v44 = 0;
      v46 = ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns;
      v41 = v16;
      (*v43)(v42);
      asio_execution_execute_fn::impl::operator()<asio::any_io_executor,asio::detail::binder1<asio::detail::range_connect_op<asio::ip::tcp,asio::any_io_executor,asio::ip::basic_resolver_results<asio::ip::tcp>,asio::detail::default_connect_condition,Messaging::connect(String const&,String const&)::$_2::operator() const(std::error_code const&,asio::ip::basic_resolver_results<asio::ip::tcp>)::{lambda(std::error_code const&,asio::any_io_executor const&)#1}>,std::error_code>>(
        v38,
        &v23);
      (*v39)(v38);
    }
    else
    {
      asio::detail::range_connect_op<asio::ip::tcp,asio::any_io_executor,asio::ip::basic_resolver_results<asio::ip::tcp>,asio::detail::default_connect_condition,Messaging::connect(String const&,String const&)::$_2::operator() const(std::error_code const&,asio::ip::basic_resolver_results<asio::ip::tcp>)::{lambda(std::error_code const&,asio::ip::tcp const&)#1}>::operator()(
        &v23,
        v31,
        *(&v31 + 1),
        0);
    }
    __dmb(0xBu);
  }
  String::~String(v30);
  String::~String(v29);
  v17 = v28;
  if ( !v28 )
    goto LABEL_13;
  v18 = v28 + 1;
  do
    v19 = __ldaxr(v18);
  while ( __stlxr(v19 - 1, v18) );
  if ( !v19 )
  {
    (*(*v17 + 16LL))(v17);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v17);
    v20 = v24;
    if ( !v24 )
      goto LABEL_19;
  }
  else
  {
LABEL_13:
    v20 = v24;
    if ( !v24 )
      goto LABEL_19;
  }
  v21 = (v20 + 8);
  do
    v22 = __ldaxr(v21);
  while ( __stlxr(v22 - 1, v21) );
  if ( !v22 )
  {
    (*(*v20 + 16LL))(v20);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v20);
  }
LABEL_19:
  (*v33)(v32);
  _ZN4asio6detail26reactive_socket_connect_opINS0_16range_connect_opINS_2ip3tcpENS_15any_io_executorENS3_22basic_resolver_resultsIS4_EENS0_25default_connect_conditionEZZN9Messaging7connectERK6StringSC_ENK3__2clERKNSt6__ndk110error_codeES7_EUlSH_RKT_E_EES5_E3ptr5resetEv(v37);
}
// 4975BC: using guessed type __int64 __fastcall asio::detail::range_connect_op<asio::ip::tcp,asio::any_io_executor,asio::ip::basic_resolver_results<asio::ip::tcp>,asio::detail::default_connect_condition,Messaging::connect(String const&,String const&)::$_2::operator() const(std::error_code const&,asio::ip::basic_resolver_results<asio::ip::tcp>)::{lambda(std::error_code const&,asio::ip::tcp const&)#1}>::operator()(_QWORD, _QWORD, _QWORD, _QWORD);
// A3A718: using guessed type __int64 __fastcall asio::execution::detail::any_executor_base::destroy_void(_QWORD);
// D76A78: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns)(asio::execution::detail::any_executor_base *__hidden this);
// D7CEB0: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns[4])();
// D7D280: using guessed type __int64 (__fastcall *ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns[21])();
