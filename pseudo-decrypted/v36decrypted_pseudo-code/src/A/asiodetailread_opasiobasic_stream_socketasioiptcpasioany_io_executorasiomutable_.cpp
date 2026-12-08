//
// Group: asiodetailread_opasiobasic_stream_socketasioiptcpasioany_io_executorasiomutable_
// Total functions: 1
//

//----- (000000000090CCA8) ----------------------------------------------------
void __fastcall asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>::operator()(
        __int64 **a1,
        int *a2,
        __int64 a3,
        int a4)
{
  unsigned __int64 v6; // x8
  unsigned __int64 v7; // x9
  unsigned __int64 v8; // x10
  int v9; // w10
  __int64 *v10; // x23
  __int64 v11; // x24
  unsigned __int64 v12; // x9
  __int64 v13; // x26
  unsigned __int64 v14; // x25
  _QWORD *v15; // x0
  unsigned __int8 **v16; // x8
  unsigned __int8 *v17; // x21
  unsigned int v18; // w8
  unsigned __int8 v19; // w8
  int v20; // w11
  __int128 v21; // q0
  __int128 v22; // q0
  __int64 *v23; // x9
  unsigned __int64 *v24; // x9
  unsigned __int64 v25; // x10
  void (__fastcall *v26)(_QWORD *__return_ptr, __int64, char *); // x26
  __int64 v27; // x0
  __int64 (__fastcall **v28)(); // x8
  std::error_code *v29; // x4
  __int64 v30; // x21
  __int64 *v31; // x23
  __int64 v32; // x8
  unsigned __int64 v33; // x10
  int v34; // w12
  __int64 v35; // x0
  std::__shared_weak_count *v36; // x20
  __int64 *v37; // x25
  __int64 *v38; // x24
  __int64 *v39; // x22
  unsigned __int64 *v40; // x8
  unsigned __int64 v41; // x9
  unsigned __int64 v42; // x9
  __int64 *v43; // x8
  unsigned __int64 *v44; // x9
  unsigned __int64 v45; // x10
  char v46; // w23
  unsigned __int64 *v47; // x9
  __int64 *v48; // x10
  char v49; // w0
  unsigned __int64 *v50; // x11
  unsigned __int64 v51; // x12
  unsigned __int64 *v52; // x8
  unsigned __int64 v53; // x11
  std::__shared_weak_count *v54; // x19
  unsigned __int64 *v55; // x8
  unsigned __int64 v56; // x9
  std::__shared_weak_count *v57; // x19
  unsigned __int64 *v58; // x8
  unsigned __int64 v59; // x9
  unsigned __int64 *v60; // x8
  unsigned __int64 v61; // x9
  __int64 **v62; // [xsp+0h] [xbp-F0h] BYREF
  unsigned __int8 *v63; // [xsp+8h] [xbp-E8h]
  unsigned __int8 *v64; // [xsp+10h] [xbp-E0h]
  _QWORD v65[2]; // [xsp+18h] [xbp-D8h] BYREF
  __int64 (__fastcall **v66)(); // [xsp+28h] [xbp-C8h]
  __int64 v67; // [xsp+30h] [xbp-C0h]
  __int64 (__fastcall **v68)(asio::execution::detail::any_executor_base *__hidden); // [xsp+38h] [xbp-B8h]
  __int64 (__fastcall **v69)(); // [xsp+40h] [xbp-B0h]
  char v70[8]; // [xsp+48h] [xbp-A8h] BYREF
  int v71; // [xsp+50h] [xbp-A0h] BYREF
  __int64 v72; // [xsp+58h] [xbp-98h]
  __int64 *v73[4]; // [xsp+60h] [xbp-90h] BYREF
  int v74; // [xsp+80h] [xbp-70h]
  __int64 v75; // [xsp+88h] [xbp-68h]
  __int64 *v76; // [xsp+90h] [xbp-60h]
  unsigned __int64 *v77; // [xsp+98h] [xbp-58h]
  __int64 *v78; // [xsp+A0h] [xbp-50h]
  unsigned __int64 *v79; // [xsp+A8h] [xbp-48h]

  *(a1 + 8) = a4;
  if ( a4 == 1 )
  {
    v7 = a1[2];
    v6 = a1[3];
    v8 = (*a2 == 0) << 16;
    goto LABEL_8;
  }
  v6 = a1[3] + a3;
  a1[3] = v6;
  v9 = *a2;
  if ( (a3 || v9) && !v9 )
  {
    v7 = a1[2];
    if ( v6 < v7 )
    {
      v8 = 0x10000;
LABEL_8:
      v10 = *a1;
      if ( v7 <= v6 )
        v6 = v7;
      v11 = *v10;
      v12 = v7 - v6;
      v13 = a1[1] + v6;
      if ( v12 >= v8 )
        v14 = v8;
      else
        v14 = v12;
      v62 = a1;
      v15 = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
      if ( v15 )
      {
        v16 = v15[1];
        if ( v16 )
        {
          v17 = *v16;
          if ( *v16 )
          {
            *v16 = 0;
            v18 = *v17;
            if ( v18 > 0x35 )
            {
LABEL_19:
              v17[216] = v18;
              v63 = v17;
              v64 = 0;
              v19 = *(v10 + 12);
              v20 = *(v10 + 2);
              *v17 = 0;
              *(v17 + 1) = asio::detail::reactive_socket_recv_op<asio::mutable_buffers_1,asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>,asio::any_io_executor>::do_complete;
              *(v17 + 4) = 0;
              v21 = *(v11 + 48);
              *(v17 + 5) = 0;
              *(v17 + 6) = asio::detail::reactive_socket_recv_op_base<asio::mutable_buffers_1>::do_perform;
              v17[60] = v19;
              *(v17 + 8) = v13;
              *(v17 + 9) = v14;
              *(v17 + 20) = 0;
              *(v17 + 14) = v20;
              *(v17 + 24) = v21;
              *(v17 + 11) = *a1;
              v22 = *(a1 + 1);
              *(v17 + 14) = a1[3];
              *(v17 + 6) = v22;
              *(v17 + 30) = *(a1 + 8);
              *(v17 + 8) = *(a1 + 5);
              v23 = a1[7];
              *(v17 + 18) = v23;
              if ( v23 )
              {
                v24 = (v23 + 1);
                do
                  v25 = __ldxr(v24);
                while ( __stxr(v25 + 1, v24) );
              }
              *(v17 + 152) = *(a1 + 4);
              a1[8] = 0;
              a1[9] = 0;
              v26 = *(v10[9] + 88);
              v27 = (*(v10[6] + 24))(v10 + 4);
              v26(v65, v27, v70);
              v28 = v66;
              *(v17 + 23) = v66;
              *(v17 + 25) = v68;
              v66 = ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
              v68 = &ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
              (v28[2])(v17 + 168, v65);
              v67 = 0;
              *(v17 + 26) = v69;
              v69 = ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns;
              (*v66)(v65);
              v64 = v17;
              if ( (v14 || (*(v10 + 12) & 0x10) == 0)
                && ((*(v10 + 12) & 3) != 0
                 || (___ZN4asio6detail10socket_ops25set_internal_non_blockingEiRhbRNSt6__ndk110error_codeE(
                       *(v10 + 2),
                       v10 + 12,
                       &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1,
                       (v17 + 24),
                       v29),
                     (v49 & 1) != 0)) )
              {
                ___ZN4asio6detail13epoll_reactor8start_opEiiRPNS1_16descriptor_stateEPNS0_10reactor_opEbb(
                  *(v11 + 40),
                  0,
                  *(v10 + 2),
                  v10 + 2,
                  v17,
                  a4 == 0,
                  1);
              }
              else
              {
                ___ZN4asio6detail9scheduler25post_immediate_completionEPNS0_19scheduler_operationEb(
                  *(*(v11 + 40) + 40LL),
                  v17,
                  a4 == 0);
              }
              v63 = 0;
              v64 = 0;
              asio::detail::reactive_socket_recv_op<asio::mutable_buffers_1,asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>,asio::any_io_executor>::ptr::reset(&v62);
              return;
            }
            ___ZdlPv(v17);
          }
        }
      }
      v17 = ___Znwm(0xD9u);
      LOBYTE(v18) = 54;
      goto LABEL_19;
    }
  }
  v30 = a1[5];
  if ( v6 != 7 || v9 )
  {
    atomic_store(0, (v30 + 24));
    *(v30 + 312) = *(v30 + 304);
    Messaging::drainQueues(v30);
    return;
  }
  v31 = a1[8];
  v32 = *(v31 + 16);
  v33 = (*(v31 + 14) << 16) | (*(v31 + 15) << 8);
  v34 = *(v31 + 18) | (*(v31 + 17) << 8);
  *v31 = *(v31 + 13) | (*(v31 + 12) << 8);
  *(v31 + 1) = v33 | v32;
  *(v31 + 2) = v34;
  v35 = ___Znam(v33 | v32);
  v31[3] = v35;
  v37 = a1[6];
  v36 = a1[7];
  v38 = *(v31 + 1);
  v39 = v35;
  if ( v36 )
  {
    v40 = (v36 + 8);
    do
      v41 = __ldxr(v40);
    while ( __stxr(v41 + 1, v40) );
    do
      v42 = __ldaxr(v40);
    while ( __stlxr(v42 - 1, v40) );
    if ( v42 )
    {
      v43 = a1[6];
      v36 = a1[7];
      if ( v36 )
      {
LABEL_33:
        v44 = (v36 + 8);
        do
          v45 = __ldxr(v44);
        while ( __stxr(v45 + 1, v44) );
        v46 = 0;
        v48 = a1[8];
        v47 = a1[9];
        if ( !v47 )
          goto LABEL_49;
        goto LABEL_47;
      }
    }
    else
    {
      (*(*v36 + 16LL))(v36);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v36);
      v43 = a1[6];
      v36 = a1[7];
      if ( v36 )
        goto LABEL_33;
    }
    v46 = 1;
    v48 = a1[8];
    v47 = a1[9];
    if ( v47 )
    {
LABEL_47:
      v50 = v47 + 1;
      do
        v51 = __ldxr(v50);
      while ( __stxr(v51 + 1, v50) );
    }
  }
  else
  {
    v46 = 1;
    v43 = a1[6];
    v48 = a1[8];
    v47 = a1[9];
    if ( v47 )
      goto LABEL_47;
  }
LABEL_49:
  v73[0] = v37;
  v73[1] = v39;
  v73[2] = v38;
  v73[3] = 0;
  v74 = 0;
  v75 = v30;
  v76 = v43;
  v77 = v36;
  if ( (v46 & 1) == 0 )
  {
    v52 = (v36 + 8);
    do
      v53 = __ldxr(v52);
    while ( __stxr(v53 + 1, v52) );
  }
  v78 = v48;
  v79 = v47;
  v71 = 0;
  v72 = ___ZNSt6__ndk115system_categoryEv();
  asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>::operator()(
    v73,
    &v71,
    0,
    1);
  v54 = v79;
  if ( v79 )
  {
    v55 = v79 + 1;
    do
      v56 = __ldaxr(v55);
    while ( __stlxr(v56 - 1, v55) );
    if ( !v56 )
    {
      (*(*v54 + 16LL))(v54);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v54);
    }
  }
  v57 = v77;
  if ( v77 )
  {
    v58 = v77 + 1;
    do
      v59 = __ldaxr(v58);
    while ( __stlxr(v59 - 1, v58) );
    if ( !v59 )
    {
      (*(*v57 + 16LL))(v57);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v57);
    }
  }
  if ( (v46 & 1) == 0 )
  {
    v60 = (v36 + 8);
    do
      v61 = __ldaxr(v60);
    while ( __stlxr(v61 - 1, v60) );
    if ( !v61 )
    {
      (*(*v36 + 16LL))(v36);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v36);
    }
  }
}
// 90CFB0: variable 'v29' is possibly undefined
// 90CFB4: variable 'v49' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// A3A718: using guessed type __int64 __fastcall asio::execution::detail::any_executor_base::destroy_void(_QWORD);
// D76A78: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns)(asio::execution::detail::any_executor_base *__hidden this);
// D7CEB0: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns[4])();
// D7D280: using guessed type __int64 (__fastcall *ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns[21])();
// 120CA30: using guessed type pthread_key_t ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E;
