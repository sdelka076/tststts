//
// Group: asiodetailreactive_socket_send_opasioconst_buffers_1asiodetailwrite_opasiobasic_
// Total functions: 1
//

//----- (0000000000389BD8) ----------------------------------------------------
__int64 __fastcall asio::detail::reactive_socket_send_op<asio::const_buffers_1,asio::detail::write_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::encryptAndWrite(PiranhaMessage *)::$_5>,asio::any_io_executor>::do_complete(
        __int64 a1,
        char *a2)
{
  __int64 (__fastcall **v2)(_BYTE *); // x8
  char *v3; // x21
  __int64 v6; // x8
  __int64 v7; // x8
  __int128 v8; // q0
  __int128 v9; // q0
  std::__shared_weak_count *v10; // x21
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  _QWORD *v13; // x0
  _QWORD *v14; // x8
  void (__fastcall *v15)(_QWORD *__return_ptr, __int64, char *); // x21
  __int64 v16; // x0
  __int64 (__fastcall **v17)(); // x8
  __int64 (__fastcall **v18)(asio::execution::detail::any_executor_base *__hidden); // x9
  __int64 (__fastcall **v19)(); // x8
  __int64 (__fastcall *v20)(asio::execution::detail::any_executor_base *__hidden); // x8
  __int64 (__fastcall *v21)(asio::execution::detail::any_executor_base *__hidden); // x20
  __int64 v22; // x21
  int v23; // w23
  __int128 v24; // kr00_16
  __int64 v25; // x19
  _QWORD *v26; // x0
  __int64 v27; // x8
  _QWORD *v28; // x0
  unsigned int v29; // w8
  __int128 v30; // q0
  __int64 v31; // x8
  __int128 v32; // q0
  std::__shared_weak_count *v33; // x19
  unsigned __int64 *v34; // x8
  unsigned __int64 v35; // x9
  __int64 v37; // [xsp+8h] [xbp-168h] BYREF
  __int128 v38; // [xsp+10h] [xbp-160h]
  __int64 v39; // [xsp+20h] [xbp-150h]
  int v40; // [xsp+28h] [xbp-148h]
  __int128 v41; // [xsp+30h] [xbp-140h]
  __int128 v42; // [xsp+40h] [xbp-130h] BYREF
  __int64 v43; // [xsp+50h] [xbp-120h]
  _BYTE v44[16]; // [xsp+58h] [xbp-118h] BYREF
  __int64 (__fastcall **v45)(_BYTE *); // [xsp+68h] [xbp-108h]
  __int64 v46; // [xsp+70h] [xbp-100h]
  __int64 v47; // [xsp+78h] [xbp-F8h]
  __int64 v48; // [xsp+80h] [xbp-F0h]
  _BYTE v49[16]; // [xsp+88h] [xbp-E8h] BYREF
  void (__fastcall **v50)(_BYTE *); // [xsp+98h] [xbp-D8h]
  __int64 (__fastcall **v51)(asio::execution::detail::any_executor_base *__hidden); // [xsp+A8h] [xbp-C8h]
  __int64 (__fastcall **v52)(); // [xsp+B0h] [xbp-C0h]
  _QWORD v53[2]; // [xsp+B8h] [xbp-B8h] BYREF
  __int64 (__fastcall **v54)(); // [xsp+C8h] [xbp-A8h]
  __int64 v55; // [xsp+D0h] [xbp-A0h]
  __int64 (__fastcall **v56)(asio::execution::detail::any_executor_base *__hidden); // [xsp+D8h] [xbp-98h]
  __int64 (__fastcall **v57)(); // [xsp+E0h] [xbp-90h]
  char v58[8]; // [xsp+E8h] [xbp-88h] BYREF
  __int128 v59; // [xsp+F0h] [xbp-80h]
  __int128 v60; // [xsp+100h] [xbp-70h]
  __int64 v61; // [xsp+110h] [xbp-60h]
  void (__fastcall **v62)(_QWORD, _QWORD); // [xsp+118h] [xbp-58h] BYREF

  v3 = a2 + 144;
  v45 = *(a2 + 20);
  v2 = v45;
  v47 = *(a2 + 22);
  *(a2 + 20) = ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  *(a2 + 22) = &ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  (v2[2])(v44, a2 + 144);
  v6 = *(a2 + 23);
  *(a2 + 21) = 0;
  v48 = v6;
  v7 = *(a2 + 11);
  *(a2 + 23) = ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns;
  v37 = v7;
  v8 = *(a2 + 6);
  v39 = *(a2 + 14);
  v38 = v8;
  v40 = *(a2 + 30);
  v41 = *(a2 + 8);
  v9 = *(a2 + 24);
  *(a2 + 16) = 0;
  *(a2 + 17) = 0;
  v42 = v9;
  v43 = *(a2 + 5);
  if ( a2 )
  {
    (**(a2 + 20))(v3);
    v10 = *(a2 + 17);
    if ( v10 )
    {
      v11 = (v10 + 8);
      do
        v12 = __ldaxr(v11);
      while ( __stlxr(v12 - 1, v11) );
      if ( !v12 )
      {
        (*(*v10 + 16LL))(v10);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
      }
    }
    v13 = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
    if ( v13 )
    {
      v14 = v13[1];
      if ( v14 )
      {
        if ( !*v14 )
        {
          *a2 = a2[192];
          *v14 = a2;
          if ( !a1 )
            goto LABEL_26;
LABEL_12:
          if ( !v46 )
          {
            asio::detail::write_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::encryptAndWrite(PiranhaMessage *)::$_5>::operator()(
              &v37,
              &v42,
              v43,
              0);
LABEL_25:
            __dmb(0xBu);
            goto LABEL_26;
          }
          v15 = *(v48 + 64);
          v16 = v45[3](v44);
          v15(v53, v16, v58);
          v17 = v54;
          v18 = v56;
          v54 = ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
          v56 = &ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
          v50 = v17;
          v51 = v18;
          (v17[2])(v49, v53);
          v19 = v57;
          v55 = 0;
          v57 = ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns;
          v52 = v19;
          (*v54)(v53);
          v20 = v51[3];
          if ( v20 )
          {
            (v20)(
              v49,
              asio::detail::executor_function_view::complete<asio::detail::binder2<asio::detail::write_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::encryptAndWrite(PiranhaMessage *)::$_5>,std::error_code,unsigned long>>,
              &v37);
LABEL_24:
            (*v50)(v49);
            goto LABEL_25;
          }
          v21 = v51[2];
          v22 = v37;
          v23 = v40;
          v24 = v41;
          v41 = 0u;
          v25 = v43;
          v59 = v42;
          v60 = v38;
          v61 = v39;
          v26 = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
          if ( v26 )
          {
            v27 = v26[1];
            if ( v27 )
            {
              v28 = *(v27 + 16);
              if ( v28 )
              {
                *(v27 + 16) = 0;
                v29 = *v28;
                if ( v29 > 0x17 )
                  goto LABEL_22;
                ___ZdlPv(v28);
              }
            }
          }
          v28 = ___Znwm(0x61u);
          LOBYTE(v29) = 24;
LABEL_22:
          *(v28 + 96) = v29;
          v30 = v60;
          v31 = v61;
          *(v28 + 10) = v23;
          *(v28 + 3) = v24;
          *(v28 + 1) = v30;
          v28[4] = v31;
          v32 = v59;
          v28[10] = v25;
          *v28 = asio::detail::executor_function::complete<asio::detail::binder2<asio::detail::write_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::encryptAndWrite(PiranhaMessage *)::$_5>,std::error_code,unsigned long>,std::allocator<void>>;
          v28[1] = v22;
          *(v28 + 4) = v32;
          v62 = v28;
          (v21)(v49, &v62);
          if ( v62 )
            (*v62)(v62, 0);
          goto LABEL_24;
        }
      }
    }
    ___ZdlPv(a2);
  }
  if ( a1 )
    goto LABEL_12;
LABEL_26:
  v33 = *(&v41 + 1);
  if ( *(&v41 + 1) )
  {
    v34 = (*(&v41 + 1) + 8LL);
    do
      v35 = __ldaxr(v34);
    while ( __stlxr(v35 - 1, v34) );
    if ( !v35 )
    {
      (*(*v33 + 16LL))(v33);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v33);
    }
  }
  return (*v45)(v44);
}
// 45614C: using guessed type __int64 __fastcall asio::detail::write_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::encryptAndWrite(PiranhaMessage *)::$_5>::operator()(_QWORD, _QWORD, _QWORD, _QWORD);
// A3A718: using guessed type __int64 __fastcall asio::execution::detail::any_executor_base::destroy_void(_QWORD);
// D76A78: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns)(asio::execution::detail::any_executor_base *__hidden this);
// D7CEB0: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns[4])();
// D7D280: using guessed type __int64 (__fastcall *ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns[21])();
// 120CA30: using guessed type pthread_key_t ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E;
