//
// Group: sub_64C0D4
// Total functions: 1
//

//----- (000000000064C0D4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_64C0D4()
{
  __int64 v0; // x19
  __int64 v1; // x24
  __int64 v2; // x27
  __int64 *v3; // x23
  std::__shared_weak_count *v4; // x20
  unsigned __int64 *v5; // x28
  __int64 v6; // x0
  std::__shared_weak_count *v7; // x23
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  unsigned __int64 v10; // x9
  __int64 v11; // x21
  const char *v12; // x9
  const char *v13; // x24
  const char *v14; // t1
  const char *v15; // x26
  size_t v16; // x25
  __int64 v17; // x24
  const char *v18; // x9
  const char *v19; // x19
  const char *v20; // t1
  const char *v21; // x0
  size_t v22; // x23
  unsigned __int64 v23; // x8
  char *v24; // x19
  char *v25; // x19
  __int64 v26; // x19
  _QWORD *v27; // x0
  _QWORD **v28; // x8
  _QWORD *v29; // x23
  unsigned int v30; // w8
  __int64 v31; // x27
  std::__shared_weak_count *v32; // x24
  unsigned __int64 *v33; // x8
  unsigned __int64 v34; // x9
  __int64 v35; // x19
  __int64 v36; // x26
  __int64 v37; // t1
  unsigned __int64 *v38; // x8
  unsigned __int64 v39; // x9
  void (__fastcall *v40)(_QWORD *__return_ptr, __int64, __int64 *); // x26
  __int64 v41; // x0
  __int64 (__fastcall **v42)(); // x8
  std::__shared_weak_count *v43; // x19
  unsigned __int64 *v44; // x8
  unsigned __int64 v45; // x9
  unsigned __int64 v46; // x8
  const char *v47; // [xsp-978h] [xbp-978h]
  __int64 *v48; // [xsp-968h] [xbp-968h]
  __int128 v49; // [xsp-960h] [xbp-960h] BYREF
  unsigned __int64 *v50; // [xsp-950h] [xbp-950h]
  _BYTE v51[16]; // [xsp-948h] [xbp-948h] BYREF
  _BYTE v52[16]; // [xsp-938h] [xbp-938h] BYREF
  __int64 v53[2]; // [xsp-928h] [xbp-928h] BYREF
  __int128 v54; // [xsp-918h] [xbp-918h] BYREF
  void *v55; // [xsp-908h] [xbp-908h]
  __int128 v56; // [xsp-900h] [xbp-900h] BYREF
  void *v57; // [xsp-8F0h] [xbp-8F0h]
  __int128 v58[3]; // [xsp-8E8h] [xbp-8E8h] BYREF
  char v59; // [xsp-8B8h] [xbp-8B8h]
  void *v60; // [xsp-8A8h] [xbp-8A8h]
  char v61; // [xsp-8A0h] [xbp-8A0h]
  void *v62; // [xsp-890h] [xbp-890h]
  __int128 *v63; // [xsp-888h] [xbp-888h] BYREF
  _QWORD *v64; // [xsp-880h] [xbp-880h]
  _QWORD *v65; // [xsp-878h] [xbp-878h]
  _QWORD v66[2]; // [xsp-870h] [xbp-870h] BYREF
  __int64 (__fastcall **v67)(); // [xsp-860h] [xbp-860h]
  __int64 v68; // [xsp-858h] [xbp-858h]
  __int64 (__fastcall **v69)(asio::execution::detail::any_executor_base *__hidden); // [xsp-850h] [xbp-850h]
  __int64 (__fastcall **v70)(); // [xsp-848h] [xbp-848h]
  __int64 v71; // [xsp-840h] [xbp-840h] BYREF

  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
  Messaging::disconnect(v2);
  v3 = *(v2 + 32);
  v4 = ___Znwm(0x68u);
  *(v4 + 1) = 0;
  v5 = (v4 + 8);
  *(v4 + 2) = 0;
  *v4 = off_D7EAA0;
  v6 = *v3;
  v53[0] = 0;
  v53[1] = &ZN4asio6detail30execution_context_service_baseINS0_23reactive_socket_serviceINS_2ip3tcpEEEE2idE;
  *(v4 + 3) = ___ZN4asio6detail16service_registry14do_use_serviceERKNS_17execution_context7service3keyEPFPS3_PvES8_(
                v6,
                v53,
                asio::detail::service_registry::create<asio::detail::reactive_socket_service<asio::ip::tcp>,asio::io_context>,
                v3);
  *(v4 + 12) = 2;
  *(v4 + 11) = ZZN4asio9execution6detail17any_executor_base16target_fns_tableINS_10io_context19basic_executor_typeINSt6__ndk19allocatorIvEELj0EEEEEPKNS2_10target_fnsEbPNS6_9enable_ifIXntsr7is_sameIT_vEE5valueEvE4typeEE16fns_with_execute;
  *(v4 + 9) = ZZN4asio9execution6detail17any_executor_base16object_fns_tableINS_10io_context19basic_executor_typeINSt6__ndk19allocatorIvEELj0EEEEEPKNS2_10object_fnsEPNS6_9enable_ifIXaantsr7is_sameIT_vEE5valuentsr7is_sameISE_NS6_10shared_ptrIvEEEE5valueEvE4typeEE3fns;
  *(v4 + 7) = v3;
  *(v4 + 17) = 0;
  *(v4 + 10) = v4 + 56;
  *(v4 + 12) = ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableINS_10io_context19basic_executor_typeINSt6__ndk19allocatorIvEELj0EEEEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns;
  *(v4 + 8) = -1;
  *(v4 + 36) = 0;
  *(v2 + 8) = 0;
  String::operator=(v2 + 240, v1);
  String::operator=(v2 + 256, v0);
  atomic_store(1u, (v2 + 24));
  v7 = *(v2 + 120);
  v48 = *(v2 + 112);
  if ( v7 )
  {
    v8 = (v7 + 8);
    do
      v9 = __ldxr(v8);
    while ( __stxr(v9 + 1, v8) );
    do
      v10 = __ldaxr(v8);
    while ( __stlxr(v10 - 1, v8) );
    if ( !v10 )
    {
      (*(*v7 + 16LL))(v7);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
    }
  }
  v11 = v1;
  v14 = *(v1 + 8);
  v13 = (v1 + 8);
  v12 = v14;
  if ( *(v13 - 1) >= 8 )
    v15 = v12;
  else
    v15 = v13;
  v16 = __strlen(v15);
  v17 = v0;
  v20 = *(v0 + 8);
  v19 = (v0 + 8);
  v18 = v20;
  if ( *(v19 - 1) >= 8 )
    v21 = v18;
  else
    v21 = v19;
  v47 = v21;
  v22 = __strlen(v21);
  *&v49 = v2;
  *(&v49 + 1) = v4 + 24;
  v50 = v4;
  do
    v23 = __ldxr(v5);
  while ( __stxr(v23 + 1, v5) );
  String::String(v51, v11);
  String::String(v52, v17);
  v56 = 0u;
  v57 = 0;
  if ( v16 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  if ( v16 < 0x17 )
  {
    LOBYTE(v56) = 2 * v16;
    v24 = &v56 + 1;
    if ( !v16 )
      goto LABEL_21;
  }
  else
  {
    v24 = ___Znwm((v16 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v57 = v24;
    *&v56 = (v16 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *(&v56 + 1) = v16;
  }
  __memcpy(v24, v15, v16);
LABEL_21:
  v24[v16] = 0;
  v54 = 0u;
  v55 = 0;
  if ( v22 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  if ( v22 < 0x17 )
  {
    LOBYTE(v54) = 2 * v22;
    v25 = &v54 + 1;
    if ( !v22 )
      goto LABEL_27;
  }
  else
  {
    v25 = ___Znwm((v22 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v55 = v25;
    *&v54 = (v22 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *(&v54 + 1) = v22;
  }
  __memcpy(v25, v47, v22);
LABEL_27:
  v25[v22] = 0;
  ___ZN4asio2ip20basic_resolver_queryINS0_3tcpEEC2ERKNSt6__ndk112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESC_NS0_13resolver_base5flagsE(
    v58,
    &v56,
    &v54,
    0);
  if ( (v54 & 1) != 0 )
    ___ZdlPv(v55);
  if ( (v56 & 1) != 0 )
    ___ZdlPv(v57);
  v26 = *v48;
  v63 = &v49;
  v27 = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
  if ( v27 )
  {
    v28 = v27[1];
    if ( v28 )
    {
      v29 = *v28;
      if ( *v28 )
      {
        *v28 = 0;
        v30 = *v29;
        if ( v30 > 0x43 )
          goto LABEL_37;
        ___ZdlPv(v29);
      }
    }
  }
  v29 = ___Znwm(0x111u);
  LOBYTE(v30) = 68;
LABEL_37:
  *(v29 + 272) = v30;
  v64 = v29;
  v65 = 0;
  v31 = v48[1];
  v32 = v48[2];
  if ( v32 )
  {
    v33 = (v32 + 16);
    do
      v34 = __ldxr(v33);
    while ( __stxr(v34 + 1, v33) );
  }
  v37 = *(v26 + 40);
  v35 = v26 + 40;
  v36 = v37;
  *v29 = 0;
  v29[1] = asio::detail::resolve_query_op<asio::ip::tcp,Messaging::connect(String const&,String const&)::$_2,asio::any_io_executor>::do_complete;
  *(v29 + 4) = 0;
  *(v29 + 6) = 0;
  v29[4] = ___ZNSt6__ndk115system_categoryEv();
  v29[5] = v31;
  v29[6] = v32;
  if ( v32 )
  {
    v38 = (v32 + 16);
    do
      v39 = __ldxr(v38);
    while ( __stxr(v39 + 1, v38) );
  }
  ___ZN4asio2ip20basic_resolver_queryINS0_3tcpEEC2ERKS3_(v29 + 7, v58);
  v29[19] = v36;
  *(v29 + 10) = v49;
  v29[22] = v50;
  v50 = 0;
  *(&v49 + 1) = 0;
  String::String((v29 + 23), v51);
  String::String((v29 + 25), v52);
  v40 = *(v48[8] + 88);
  v41 = (*(v48[5] + 24))(v48 + 3);
  v40(v66, v41, &v71);
  v42 = v67;
  v29[29] = v67;
  v29[31] = v69;
  v67 = ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  v69 = &ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  (v42[2])(v29 + 27, v66);
  v68 = 0;
  v29[32] = v70;
  v70 = ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns;
  (*v67)(v66);
  v29[33] = 0;
  v65 = v29;
  if ( v32 )
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v32);
  ___ZN4asio6detail21resolver_service_base16start_resolve_opEPNS0_10resolve_opE(v35, v29);
  v65 = 0;
  v64 = 0;
  asio::detail::resolve_query_op<asio::ip::tcp,Messaging::connect(String const&,String const&)::$_2,asio::any_io_executor>::ptr::reset(&v63);
  if ( (v61 & 1) != 0 )
    ___ZdlPv(v62);
  if ( (v59 & 1) != 0 )
    ___ZdlPv(v60);
  String::~String(v52);
  String::~String(v51);
  v43 = v50;
  if ( v50 )
  {
    v44 = v50 + 1;
    do
      v45 = __ldaxr(v44);
    while ( __stlxr(v45 - 1, v44) );
    if ( !v45 )
    {
      (*(*v43 + 16LL))(v43);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v43);
    }
  }
  do
    v46 = __ldaxr(v5);
  while ( __stlxr(v46 - 1, v5) );
  if ( !v46 )
  {
    (*(*v4 + 16LL))(v4);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
  }
}
// 64C6A0: positive sp value 980 has been found
// 64C0D4: could not find valid save-restore pair for x20
// 64C0D4: could not find valid save-restore pair for x21
// 64C0D4: could not find valid save-restore pair for x22
// 64C0D4: could not find valid save-restore pair for x23
// 64C0D4: could not find valid save-restore pair for x25
// 64C0D4: could not find valid save-restore pair for x26
// 64C0D4: could not find valid save-restore pair for x28
// 64C0E4: variable 'v2' is possibly undefined
// 64C194: variable 'v1' is possibly undefined
// 64C1A0: variable 'v0' is possibly undefined
// A3A718: using guessed type __int64 __fastcall asio::execution::detail::any_executor_base::destroy_void(_QWORD);
// D75B08: using guessed type __int64 (__fastcall *ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableINS_10io_context19basic_executor_typeINSt6__ndk19allocatorIvEELj0EEEEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns[21])();
// D76A78: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns)(asio::execution::detail::any_executor_base *__hidden this);
// D76DD8: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16object_fns_tableINS_10io_context19basic_executor_typeINSt6__ndk19allocatorIvEELj0EEEEEPKNS2_10object_fnsEPNS6_9enable_ifIXaantsr7is_sameIT_vEE5valuentsr7is_sameISE_NS6_10shared_ptrIvEEEE5valueEvE4typeEE3fns[4])();
// D7CEB0: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns[4])();
// D7D280: using guessed type __int64 (__fastcall *ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns[21])();
// D7EAA0: using guessed type __int64 (__fastcall *off_D7EAA0[3])();
// D7F150: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16target_fns_tableINS_10io_context19basic_executor_typeINSt6__ndk19allocatorIvEELj0EEEEEPKNS2_10target_fnsEbPNS6_9enable_ifIXntsr7is_sameIT_vEE5valueEvE4typeEE16fns_with_execute[3])();
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
// 120CA30: using guessed type pthread_key_t ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E;
