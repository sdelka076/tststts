//
// Group: asiodetailreactive_socket_recv_opasiomutable_buffers_1asiodetailread_opasiobasic
// Total functions: 2
//

//----- (00000000002CEE0C) ----------------------------------------------------
void __fastcall asio::detail::reactive_socket_recv_op<asio::mutable_buffers_1,asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>,asio::any_io_executor>::do_complete(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // x25
  __int64 v3; // x8
  __int64 v6; // x8
  __int64 v7; // x8
  __int128 v8; // q0
  unsigned __int64 *v9; // x9
  unsigned __int64 *v10; // x9
  unsigned __int64 v11; // x10
  __int64 v12; // x8
  void (__fastcall *v13)(_QWORD *__return_ptr, __int64, char *); // x19
  __int64 v14; // x0
  __int64 (__fastcall **v15)(); // x8
  __int64 (__fastcall **v16)(asio::execution::detail::any_executor_base *__hidden); // x9
  __int64 (__fastcall **v17)(); // x8
  __int64 (__fastcall *v18)(asio::execution::detail::any_executor_base *__hidden); // x8
  std::__shared_weak_count *v19; // x19
  unsigned __int64 *v20; // x8
  unsigned __int64 v21; // x9
  std::__shared_weak_count *v22; // x19
  unsigned __int64 *v23; // x8
  unsigned __int64 v24; // x9
  __int64 (__fastcall *v25)(asio::execution::detail::any_executor_base *__hidden); // x21
  __int64 v26; // x23
  int v27; // w24
  __int128 v28; // kr00_16
  std::__shared_weak_count *v29; // x19
  unsigned __int64 *v30; // x9
  unsigned __int64 v31; // x10
  __int128 v32; // kr10_16
  __int64 v33; // x20
  _QWORD *v34; // x0
  __int64 v35; // x8
  unsigned __int8 *v36; // x0
  unsigned int v37; // w8
  __int128 v38; // q0
  __int64 v39; // x8
  unsigned __int64 *v40; // x8
  unsigned __int64 v41; // x9
  __int128 v42; // q0
  unsigned __int64 *v43; // x8
  unsigned __int64 v44; // x9
  __int64 v45; // [xsp+0h] [xbp-1C0h] BYREF
  __int128 v46; // [xsp+8h] [xbp-1B8h]
  __int64 v47; // [xsp+18h] [xbp-1A8h]
  int v48; // [xsp+20h] [xbp-1A0h]
  __int128 v49; // [xsp+28h] [xbp-198h]
  unsigned __int64 *v50; // [xsp+38h] [xbp-188h]
  __int128 v51; // [xsp+40h] [xbp-180h]
  __int128 v52; // [xsp+50h] [xbp-170h] BYREF
  __int64 v53; // [xsp+60h] [xbp-160h]
  _BYTE v54[16]; // [xsp+68h] [xbp-158h] BYREF
  __int64 v55; // [xsp+78h] [xbp-148h]
  __int64 v56; // [xsp+80h] [xbp-140h]
  __int64 v57; // [xsp+88h] [xbp-138h]
  __int64 v58; // [xsp+90h] [xbp-130h]
  _QWORD v59[3]; // [xsp+98h] [xbp-128h] BYREF
  _BYTE v60[16]; // [xsp+B0h] [xbp-110h] BYREF
  void (__fastcall **v61)(_BYTE *); // [xsp+C0h] [xbp-100h]
  __int64 (__fastcall **v62)(asio::execution::detail::any_executor_base *__hidden); // [xsp+D0h] [xbp-F0h]
  __int64 (__fastcall **v63)(); // [xsp+D8h] [xbp-E8h]
  _QWORD v64[2]; // [xsp+E0h] [xbp-E0h] BYREF
  __int64 (__fastcall **v65)(); // [xsp+F0h] [xbp-D0h]
  __int64 v66; // [xsp+F8h] [xbp-C8h]
  __int64 (__fastcall **v67)(asio::execution::detail::any_executor_base *__hidden); // [xsp+100h] [xbp-C0h]
  __int64 (__fastcall **v68)(); // [xsp+108h] [xbp-B8h]
  char v69[8]; // [xsp+110h] [xbp-B0h] BYREF
  char v70; // [xsp+118h] [xbp-A8h] BYREF
  __int128 v71; // [xsp+120h] [xbp-A0h]
  __int128 v72; // [xsp+130h] [xbp-90h]
  __int64 v73; // [xsp+140h] [xbp-80h]
  void (__fastcall **v74)(_QWORD, _QWORD); // [xsp+148h] [xbp-78h] BYREF
  char *v75; // [xsp+150h] [xbp-70h] BYREF
  unsigned __int8 *v76; // [xsp+158h] [xbp-68h]
  __int64 v77; // [xsp+160h] [xbp-60h]

  v2 = a2 + 88;
  v59[1] = a2;
  v59[2] = a2;
  v59[0] = a2 + 88;
  v55 = *(a2 + 184);
  v3 = v55;
  v57 = *(a2 + 200);
  *(a2 + 184) = ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  *(a2 + 200) = &ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  (*(v3 + 16))(v54, a2 + 168);
  v6 = *(a2 + 208);
  *(a2 + 192) = 0;
  v58 = v6;
  v7 = *(a2 + 88);
  *(a2 + 208) = ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns;
  v45 = v7;
  v8 = *(a2 + 96);
  v47 = *(a2 + 112);
  v46 = v8;
  v48 = *(a2 + 120);
  v49 = *(a2 + 128);
  v9 = *(a2 + 144);
  v50 = v9;
  if ( v9 )
  {
    v10 = v9 + 1;
    do
      v11 = __ldxr(v10);
    while ( __stxr(v11 + 1, v10) );
  }
  v51 = *(a2 + 152);
  *(v2 + 64) = 0;
  *(v2 + 72) = 0;
  v52 = *(a2 + 24);
  v12 = *(a2 + 40);
  v59[0] = &v45;
  v53 = v12;
  asio::detail::reactive_socket_recv_op<asio::mutable_buffers_1,asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>,asio::any_io_executor>::ptr::reset(v59);
  if ( a1 )
  {
    if ( !v56 )
    {
      asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>::operator()(
        &v45,
        &v52,
        v53,
        0);
      goto LABEL_10;
    }
    v13 = *(v58 + 64);
    v14 = (*(v55 + 24))(v54);
    v13(v64, v14, v69);
    v15 = v65;
    v16 = v67;
    v65 = ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
    v67 = &ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
    v61 = v15;
    v62 = v16;
    (v15[2])(v60, v64);
    v17 = v68;
    v66 = 0;
    v68 = ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns;
    v63 = v17;
    (*v65)(v64);
    v18 = v62[3];
    if ( v18 )
    {
      (v18)(
        v60,
        asio::detail::executor_function_view::complete<asio::detail::binder2<asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>,std::error_code,unsigned long>>,
        &v45);
LABEL_8:
      (*v61)(v60);
LABEL_10:
      __dmb(0xBu);
      goto LABEL_11;
    }
    v25 = v62[2];
    v26 = v45;
    v27 = v48;
    v28 = v49;
    v29 = v50;
    v73 = v47;
    v72 = v46;
    if ( v50 )
    {
      v30 = v50 + 1;
      do
        v31 = __ldxr(v30);
      while ( __stxr(v31 + 1, v30) );
    }
    v32 = v51;
    v51 = 0u;
    v33 = v53;
    v71 = v52;
    v75 = &v70;
    v34 = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
    if ( v34 )
    {
      v35 = v34[1];
      if ( v35 )
      {
        v36 = *(v35 + 16);
        if ( v36 )
        {
          *(v35 + 16) = 0;
          v37 = *v36;
          if ( v37 > 0x1D )
          {
LABEL_31:
            v36[120] = v37;
            v76 = v36;
            v77 = 0;
            *(v36 + 1) = v26;
            v38 = v72;
            v39 = v73;
            *(v36 + 10) = v27;
            *(v36 + 3) = v28;
            *(v36 + 1) = v38;
            *(v36 + 4) = v39;
            *(v36 + 8) = v29;
            if ( v29 )
            {
              v40 = (v29 + 8);
              do
                v41 = __ldxr(v40);
              while ( __stxr(v41 + 1, v40) );
            }
            *(v36 + 72) = v32;
            v42 = v71;
            *(v36 + 13) = v33;
            *v36 = asio::detail::executor_function::complete<asio::detail::binder2<asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>,std::error_code,unsigned long>,std::allocator<void>>;
            *(v36 + 88) = v42;
            v74 = v36;
            v76 = 0;
            asio::detail::executor_function::impl<asio::detail::binder2<asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>,std::error_code,unsigned long>,std::allocator<void>>::ptr::reset(&v75);
            (v25)(v60, &v74);
            if ( v74 )
              (*v74)(v74, 0);
            if ( v29 )
            {
              v43 = (v29 + 8);
              do
                v44 = __ldaxr(v43);
              while ( __stlxr(v44 - 1, v43) );
              if ( !v44 )
              {
                (*(*v29 + 16LL))(v29);
                ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v29);
              }
            }
            goto LABEL_8;
          }
          ___ZdlPv(v36);
        }
      }
    }
    v36 = ___Znwm(0x79u);
    LOBYTE(v37) = 30;
    goto LABEL_31;
  }
LABEL_11:
  v19 = *(&v51 + 1);
  if ( *(&v51 + 1) )
  {
    v20 = (*(&v51 + 1) + 8LL);
    do
      v21 = __ldaxr(v20);
    while ( __stlxr(v21 - 1, v20) );
    if ( !v21 )
    {
      (*(*v19 + 16LL))(v19);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v19);
    }
  }
  v22 = v50;
  if ( v50 )
  {
    v23 = v50 + 1;
    do
      v24 = __ldaxr(v23);
    while ( __stlxr(v24 - 1, v23) );
    if ( !v24 )
    {
      (*(*v22 + 16LL))(v22);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v22);
    }
  }
  (*v55)(v54);
  asio::detail::reactive_socket_recv_op<asio::mutable_buffers_1,asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>,asio::any_io_executor>::ptr::reset(v59);
}
// 90CCA8: using guessed type __int64 __fastcall asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>::operator()(_QWORD, _QWORD, _QWORD, _QWORD);
// A3A718: using guessed type __int64 __fastcall asio::execution::detail::any_executor_base::destroy_void(_QWORD);
// D76A78: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns)(asio::execution::detail::any_executor_base *__hidden this);
// D7CEB0: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns[4])();
// D7D280: using guessed type __int64 (__fastcall *ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns[21])();
// 120CA30: using guessed type pthread_key_t ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E;

//----- (000000000048063C) ----------------------------------------------------
void __fastcall asio::detail::reactive_socket_recv_op<asio::mutable_buffers_1,asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>,asio::any_io_executor>::ptr::reset(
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
    v3 = *(v1 + 160);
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
      v6 = *(v1 + 144);
      if ( v6 )
        goto LABEL_7;
    }
    else
    {
LABEL_6:
      v6 = *(v1 + 144);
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
