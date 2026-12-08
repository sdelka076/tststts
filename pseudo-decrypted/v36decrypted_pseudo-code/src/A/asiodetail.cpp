//
// Group: asiodetail
// Total functions: 4
//

//----- (000000000026AB6C) ----------------------------------------------------
void __fastcall asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>::operator()(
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
  __int64 v30; // x20
  unsigned int v31; // w8
  __int64 v32; // x1
  __int64 v33; // x21
  char v34; // w0
  unsigned int v35; // w8
  __int64 *v36; // x22
  unsigned __int64 v37; // x10
  unsigned __int64 v38; // x24
  char *v39; // x25
  unsigned __int64 v40; // x8
  __int64 *v41; // x22
  __int64 *v42; // x22
  __int64 v43; // x0
  _QWORD *v44; // x0
  int v46; // w9
  int v47; // w8
  __int64 v48; // x11
  char *v49; // x8
  _BYTE *v50; // x9
  __int128 *v51; // x12
  _OWORD *v52; // x10
  unsigned __int64 v53; // x13
  __int128 v54; // q0
  __int128 v55; // q1
  char v56; // t1
  __int64 **v57; // [xsp+0h] [xbp-D0h] BYREF
  const char *v58; // [xsp+8h] [xbp-C8h]
  unsigned __int8 *v59; // [xsp+10h] [xbp-C0h]
  _QWORD v60[2]; // [xsp+18h] [xbp-B8h] BYREF
  __int64 (__fastcall **v61)(); // [xsp+28h] [xbp-A8h]
  __int64 v62; // [xsp+30h] [xbp-A0h]
  __int64 (__fastcall **v63)(asio::execution::detail::any_executor_base *__hidden); // [xsp+38h] [xbp-98h]
  __int64 (__fastcall **v64)(); // [xsp+40h] [xbp-90h]
  char v65[8]; // [xsp+48h] [xbp-88h] BYREF
  _QWORD v66[2]; // [xsp+50h] [xbp-80h] BYREF
  _QWORD v67[2]; // [xsp+60h] [xbp-70h] BYREF
  _QWORD v68[2]; // [xsp+70h] [xbp-60h] BYREF
  _QWORD v69[2]; // [xsp+80h] [xbp-50h] BYREF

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
      v57 = a1;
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
              v58 = v17;
              v59 = 0;
              v19 = *(v10 + 12);
              v20 = *(v10 + 2);
              *v17 = 0;
              *(v17 + 1) = asio::detail::reactive_socket_recv_op<asio::mutable_buffers_1,asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>,asio::any_io_executor>::do_complete;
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
              v26(v60, v27, v65);
              v28 = v61;
              *(v17 + 23) = v61;
              *(v17 + 25) = v63;
              v61 = ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
              v63 = &ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
              (v28[2])(v17 + 168, v60);
              v62 = 0;
              *(v17 + 26) = v64;
              v64 = ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns;
              (*v61)(v60);
              v59 = v17;
              if ( (v14 || (*(v10 + 12) & 0x10) == 0)
                && ((*(v10 + 12) & 3) != 0
                 || (___ZN4asio6detail10socket_ops25set_internal_non_blockingEiRhbRNSt6__ndk110error_codeE(
                       *(v10 + 2),
                       v10 + 12,
                       &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1,
                       (v17 + 24),
                       v29),
                     (v34 & 1) != 0)) )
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
              v58 = 0;
              v59 = 0;
              asio::detail::reactive_socket_recv_op<asio::mutable_buffers_1,asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>,asio::any_io_executor>::ptr::reset(&v57);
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
  if ( v9 || v6 != *(a1[8] + 1) )
  {
    Messaging::disconnect(a1[5]);
    return;
  }
  v31 = atomic_load((v30 + 24));
  v32 = *a1[8];
  if ( v31 == 3 && v32 == 20100 )
  {
    v33 = ___Znwm(0x98u);
    ServerHelloMessage::ServerHelloMessage(v33);
  }
  else
  {
    v33 = (*(**(v30 + 352) + 24LL))(*(v30 + 352), v32);
    if ( !v33 )
    {
      Messaging::startSocketRead(v30, a1 + 6);
      return;
    }
  }
  PiranhaMessage::setMessageVersion(v33, *(a1[8] + 2));
  v35 = atomic_load((v30 + 24));
  switch ( v35 )
  {
    case 0u:
    case 1u:
    case 2u:
      atomic_load((v30 + 24));
      atomic_load((v30 + 24));
      String::format(v69, "Messaging: readNewMessages should not be called during state %d %s", v57, v58);
      Debugger::warning();
      String::~String(v69);
      if ( v33 )
        goto LABEL_56;
      goto LABEL_57;
    case 3u:
      v36 = a1[8];
      PiranhaMessage::getByteStream(v33);
      ByteStream::setByteArray();
      v36[3] = 0;
      (*(*v33 + 24LL))(v33);
      if ( *a1[8] != 20100 )
      {
        atomic_load((v30 + 24));
        atomic_load((v30 + 24));
        String::format(v68, "Messaging: expecting ServerHelloMessage during state %d %s, received %d ", v57, v58, v59);
        Debugger::warning();
        String::~String(v68);
        if ( *a1[8] != 20103 )
          goto LABEL_56;
        goto LABEL_57;
      }
      v37 = *(v30 + 304);
      v38 = *(v33 + 144);
      v39 = *(v33 + 136);
      v40 = *(v30 + 312) - v37;
      if ( v40 >= v38 )
      {
        if ( v40 > v38 )
          *(v30 + 312) = v37 + v38;
        if ( !v38 )
          goto LABEL_77;
      }
      else
      {
        std::vector<unsigned char>::__append(v30 + 304, v38 - v40);
        v37 = *(v30 + 304);
      }
      v49 = &v39[v38];
      if ( v38 < 0x20 )
      {
        v50 = v37;
        goto LABEL_76;
      }
      if ( v37 < v49 && v39 < v37 + v38 )
      {
        v50 = v37;
        do
        {
LABEL_76:
          v56 = *v39++;
          *v50++ = v56;
        }
        while ( v49 != v39 );
        goto LABEL_77;
      }
      v51 = (v39 + 16);
      v50 = (v37 + (v38 & 0xFFFFFFFFFFFFFFE0LL));
      v39 += v38 & 0xFFFFFFFFFFFFFFE0LL;
      v52 = (v37 + 16);
      v53 = v38 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v54 = *(v51 - 1);
        v55 = *v51;
        v53 -= 32LL;
        v51 += 2;
        *(v52 - 1) = v54;
        *v52 = v55;
        v52 += 2;
      }
      while ( v53 );
      if ( (v38 & 0xFFFFFFFFFFFFFFE0LL) != v38 )
        goto LABEL_76;
LABEL_77:
      if ( (Application::isDeviceVerificationNeeded() & 1) != 0 )
      {
        Application::setDeviceVerificationNonce(*(v30 + 304), (*(v30 + 312) - *(v30 + 304)));
        if ( v33 )
          goto LABEL_56;
      }
      else
      {
        if ( !*(v30 + 536) )
          goto LABEL_55;
        if ( (Messaging::sendPepperLogin(v30) & 1) == 0 )
        {
          String::format(v67, "Messaging: login send failed! disconnecting");
          Debugger::warning();
          v44 = v67;
          goto LABEL_54;
        }
        atomic_store(4u, (v30 + 24));
        if ( v33 )
          goto LABEL_56;
      }
      goto LABEL_57;
    case 4u:
      v41 = a1[8];
      PiranhaMessage::getByteStream(v33);
      ByteStream::setByteArray();
      v41[3] = 0;
      if ( (Messaging::handlePepperLoginResponse(v30, v33) & 1) != 0 )
      {
        atomic_store(5u, (v30 + 24));
        *(v30 + 16) = xTimer::getNativeTime();
        goto LABEL_48;
      }
      String::format(v66, "Messaging: login response failed! disconnecting");
      Debugger::warning();
      v44 = v66;
LABEL_54:
      String::~String(v44);
      atomic_store(0, (v30 + 24));
      *(v30 + 312) = *(v30 + 304);
      Messaging::drainQueues(v30);
      goto LABEL_55;
    case 5u:
      if ( (Messaging::decryptData(v30, a1[8][3], *a1[8], a1[8] + 1) & 1) == 0 )
      {
LABEL_55:
        if ( !v33 )
          goto LABEL_57;
        goto LABEL_56;
      }
      v42 = a1[8];
      PiranhaMessage::getByteStream(v33);
      ByteStream::setByteArray();
      v42[3] = 0;
LABEL_48:
      (*(*v33 + 24LL))(v33);
      if ( *a1[8] == 20000 )
      {
        v43 = *(v30 + 344);
        if ( v43 )
          (*(*v43 + 16LL))(v43, v30, v33);
LABEL_56:
        (*(*v33 + 56LL))(v33);
        (*(*v33 + 8LL))(v33);
        v33 = 0;
      }
LABEL_57:
      if ( atomic_load((v30 + 24)) )
      {
        if ( v33 )
        {
          __pthread_mutex_lock((v30 + 544));
          v46 = *(v30 + 596);
          v47 = *(v30 + 592);
          if ( v46 < v47 )
          {
            v48 = *(v30 + 604);
            *(*(v30 + 584) + 8 * v48) = v33;
            *(v30 + 604) = (v48 + 1) % v47;
            *(v30 + 596) = v46 + 1;
          }
          __pthread_mutex_unlock((v30 + 544));
        }
        Messaging::startSocketRead(v30, a1 + 6);
      }
      else if ( v33 )
      {
        (*(*v33 + 56LL))(v33);
        (*(*v33 + 8LL))(v33);
      }
      return;
    default:
      goto LABEL_57;
  }
}
// 26AE0C: variable 'v29' is possibly undefined
// 26AE10: variable 'v34' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// 54EB1C: using guessed type __int64 __fastcall Messaging::startSocketRead(_QWORD, _QWORD);
// 658A04: using guessed type _QWORD Messaging::decryptData(Messaging *__hidden this, void *, int, int *);
// A3A718: using guessed type __int64 __fastcall asio::execution::detail::any_executor_base::destroy_void(_QWORD);
// D76A78: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns)(asio::execution::detail::any_executor_base *__hidden this);
// D7CEB0: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns[4])();
// D7D280: using guessed type __int64 (__fastcall *ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns[21])();
// 120CA30: using guessed type pthread_key_t ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E;

//----- (0000000000395278) ----------------------------------------------------
void __fastcall asio::detail::reactive_socket_recv_op<asio::mutable_buffers_1,asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>,asio::any_io_executor>::ptr::reset(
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

//----- (00000000004975BC) ----------------------------------------------------
void __fastcall asio::detail::range_connect_op<asio::ip::tcp,asio::any_io_executor,asio::ip::basic_resolver_results<asio::ip::tcp>,asio::detail::default_connect_condition,Messaging::connect(String const&,String const&)::$_2::operator() const(std::error_code const&,asio::ip::basic_resolver_results<asio::ip::tcp>)::{lambda(std::error_code const&,asio::ip::tcp const&)#1}>::operator()(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  std::__shared_weak_count *v4; // x19
  _QWORD *v5; // x23
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9
  __int64 v12; // x26
  __int64 v13; // x24
  std::__shared_weak_count *v14; // x20
  _QWORD *v15; // x25
  unsigned __int64 *v16; // x8
  unsigned __int64 v17; // x9
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  unsigned __int64 *v20; // x8
  unsigned __int64 v21; // x9
  std::__shared_weak_count *v22; // x23
  unsigned __int64 *v23; // x8
  unsigned __int64 v24; // x9
  std::__shared_weak_count *v25; // x23
  unsigned __int64 *v26; // x8
  unsigned __int64 v27; // x9
  __int64 v28; // x8
  __int64 *v29; // x25
  _OWORD *v30; // x8
  __int128 v31; // q0
  std::error_code v32; // q1
  int v33; // w22
  unsigned __int64 *v34; // x8
  unsigned __int64 *v35; // x8
  unsigned __int64 v36; // x9
  std::__shared_weak_count *v37; // x21
  unsigned __int64 *v38; // x8
  unsigned __int64 v39; // x9
  std::__shared_weak_count *v40; // x21
  unsigned __int64 *v41; // x8
  unsigned __int64 v42; // x9
  unsigned __int64 *v43; // x8
  unsigned __int64 v44; // x9
  unsigned __int8 v45; // w8
  __int128 v46; // q0
  __int64 *v47; // x22
  __int64 v48; // x1
  unsigned __int64 *v49; // x8
  unsigned __int64 *v50; // x8
  unsigned __int64 v51; // x9
  std::__shared_weak_count *v52; // x21
  unsigned __int64 *v53; // x8
  unsigned __int64 v54; // x9
  std::__shared_weak_count *v55; // x21
  unsigned __int64 *v56; // x8
  unsigned __int64 v57; // x9
  unsigned __int64 *v58; // x8
  unsigned __int64 v59; // x9
  unsigned __int8 v60; // w8
  __int128 v61; // q0
  __int64 v62; // x22
  __int64 v63; // x8
  signed int v64; // w9
  int v65; // w9
  __int64 v66; // x8
  char *v67; // x1
  __int64 v68; // x8
  _QWORD *v69; // x21
  __int64 v70; // t1
  __int64 v71; // x9
  unsigned __int64 *v72; // x10
  unsigned __int64 v73; // x11
  std::__shared_weak_count *v74; // x0
  unsigned __int64 *v75; // x8
  unsigned __int64 v76; // x9
  __int64 v77; // x24
  _QWORD *v78; // x0
  _QWORD **v79; // x8
  _QWORD *v80; // x23
  unsigned int v81; // w8
  int v82; // w9
  __int128 v83; // q0
  __int64 *v84; // x24
  __int64 v85; // x8
  unsigned __int64 *v86; // x8
  unsigned __int64 v87; // x9
  void (__fastcall *v88)(_QWORD *__return_ptr, __int64, char *); // x21
  __int64 v89; // x0
  __int64 (__fastcall **v90)(); // x8
  sockaddr *v91; // x5
  __int128 v92; // [xsp+0h] [xbp-270h] BYREF
  unsigned __int64 *v93; // [xsp+10h] [xbp-260h]
  __int128 v94; // [xsp+18h] [xbp-258h]
  int v95; // [xsp+28h] [xbp-248h]
  __int128 v96; // [xsp+30h] [xbp-240h]
  unsigned __int64 *v97; // [xsp+40h] [xbp-230h]
  _BYTE v98[16]; // [xsp+48h] [xbp-228h] BYREF
  _OWORD v99[2]; // [xsp+58h] [xbp-218h] BYREF
  _QWORD v100[2]; // [xsp+80h] [xbp-1F0h] BYREF
  __int64 v101; // [xsp+90h] [xbp-1E0h]
  __int64 v102; // [xsp+A0h] [xbp-1D0h]
  __int64 v103; // [xsp+A8h] [xbp-1C8h]
  std::error_code v104[2]; // [xsp+B0h] [xbp-1C0h] BYREF
  _QWORD *v105; // [xsp+D0h] [xbp-1A0h] BYREF
  unsigned __int64 *v106; // [xsp+D8h] [xbp-198h]
  __int64 v107; // [xsp+E0h] [xbp-190h]
  _QWORD *v108; // [xsp+E8h] [xbp-188h] BYREF
  unsigned __int64 *v109; // [xsp+F0h] [xbp-180h]
  __int64 v110; // [xsp+F8h] [xbp-178h]
  __int128 v111; // [xsp+100h] [xbp-170h] BYREF
  int v112[4]; // [xsp+110h] [xbp-160h] BYREF
  _BYTE v113[16]; // [xsp+120h] [xbp-150h] BYREF
  __int128 v114; // [xsp+130h] [xbp-140h] BYREF
  __int128 v115; // [xsp+140h] [xbp-130h] BYREF
  unsigned __int64 *v116; // [xsp+150h] [xbp-120h]
  __int128 v117; // [xsp+158h] [xbp-118h]
  int v118; // [xsp+168h] [xbp-108h]
  __int128 v119; // [xsp+170h] [xbp-100h]
  unsigned __int64 *v120; // [xsp+180h] [xbp-F0h]
  _BYTE v121[16]; // [xsp+188h] [xbp-E8h] BYREF
  _OWORD v122[2]; // [xsp+198h] [xbp-D8h] BYREF
  __int64 *v123; // [xsp+1C0h] [xbp-B0h] BYREF
  _QWORD *v124; // [xsp+1C8h] [xbp-A8h]
  __int64 v125; // [xsp+1D0h] [xbp-A0h]
  _QWORD v126[2]; // [xsp+1D8h] [xbp-98h] BYREF
  __int64 (__fastcall **v127)(); // [xsp+1E8h] [xbp-88h]
  __int64 v128; // [xsp+1F0h] [xbp-80h]
  __int64 (__fastcall **v129)(asio::execution::detail::any_executor_base *__hidden); // [xsp+1F8h] [xbp-78h]
  __int64 (__fastcall **v130)(); // [xsp+200h] [xbp-70h]
  char v131[24]; // [xsp+208h] [xbp-68h] BYREF

  v5 = a1[1];
  v4 = a1[2];
  if ( v4 )
  {
    v8 = (v4 + 8);
    do
      v9 = __ldxr(v8);
    while ( __stxr(v9 + 1, v8) );
  }
  *&v111 = a2;
  *(&v111 + 1) = a3;
  if ( v4 )
  {
    v10 = (v4 + 8);
    do
      v11 = __ldxr(v10);
    while ( __stxr(v11 + 1, v10) );
  }
  v12 = a1[4];
  if ( v12 < 1 )
  {
    v13 = 0;
    v14 = v4;
    v15 = v5;
  }
  else
  {
    v13 = 0;
    v14 = v4;
    v15 = v5;
    do
    {
      if ( ++v13 == 0xCCCCCCCCCCCCCCCDLL * ((v15[1] - *v15) >> 4) )
      {
        if ( v14 )
        {
          v16 = (v14 + 8);
          do
            v17 = __ldaxr(v16);
          while ( __stlxr(v17 - 1, v16) );
          if ( !v17 )
          {
            (*(*v14 + 16LL))(v14);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
          }
          v13 = 0;
          v14 = 0;
        }
        else
        {
          v13 = 0;
        }
        v15 = 0;
      }
      --v12;
    }
    while ( v12 > 0 );
  }
  *(a1 + 10) = a4;
  if ( a4 == 1 )
  {
    v108 = v5;
    v109 = v4;
    if ( v4 )
    {
LABEL_22:
      v18 = (v4 + 8);
      do
        v19 = __ldxr(v18);
      while ( __stxr(v19 + 1, v18) );
    }
  }
  else
  {
    if ( !v15 )
      goto LABEL_92;
    if ( *(*a1 + 8) == -1 )
    {
      v60 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
      if ( (v60 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
      {
        ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
        ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
      }
      *&v61 = vdupq_n_s64(0x7Du).n128_u64[0];
      *(&v61 + 1) = &ZZN4asio15system_categoryEvE8instance;
      v111 = v61;
      goto LABEL_92;
    }
    if ( !v111 )
      goto LABEL_92;
    if ( ++v13 == 0xCCCCCCCCCCCCCCCDLL * ((v15[1] - *v15) >> 4) )
    {
      if ( v14 )
      {
        v43 = (v14 + 8);
        do
          v44 = __ldaxr(v43);
        while ( __stlxr(v44 - 1, v43) );
        if ( !v44 )
        {
          (*(*v14 + 16LL))(v14);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
        }
        v13 = 0;
        v14 = 0;
      }
      else
      {
        v13 = 0;
      }
      v15 = 0;
    }
    ++a1[4];
    v108 = v5;
    v109 = v4;
    if ( v4 )
      goto LABEL_22;
  }
  v110 = 0;
  v105 = v15;
  v106 = v14;
  if ( v14 )
  {
    v20 = (v14 + 8);
    do
      v21 = __ldxr(v20);
    while ( __stxr(v21 + 1, v20) );
  }
  v107 = v13;
  a1[4] = std::distance<asio::ip::basic_resolver_iterator<asio::ip::tcp>>(&v108, &v105);
  v22 = v106;
  if ( v106 )
  {
    v23 = v106 + 1;
    do
      v24 = __ldaxr(v23);
    while ( __stlxr(v24 - 1, v23) );
    if ( !v24 )
    {
      (*(*v22 + 16LL))(v22);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v22);
    }
  }
  v25 = v109;
  if ( !v109 )
    goto LABEL_36;
  v26 = v109 + 1;
  do
    v27 = __ldaxr(v26);
  while ( __stlxr(v27 - 1, v26) );
  if ( !v27 )
  {
    (*(*v25 + 16LL))(v25);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v25);
    if ( v15 )
      goto LABEL_37;
  }
  else
  {
LABEL_36:
    if ( v15 )
    {
LABEL_37:
      ___ZN4asio6detail28reactive_socket_service_base5closeERNS1_24base_implementation_typeERNSt6__ndk110error_codeE(
        (**a1 + 40LL),
        *a1 + 8,
        &v111);
      v28 = *v15;
      v29 = *a1;
      v30 = (v28 + 80 * v13);
      v31 = *(v30 + 12);
      v32 = *v30;
      LODWORD(v114) = 0;
      *(&v104[0].__cat_ + 4) = v31;
      v104[0] = v32;
      *(&v114 + 1) = ___ZNSt6__ndk115system_categoryEv();
      if ( *(v29 + 2) == -1
        && (LOWORD(v104[0].__val_) != 2 ? (v33 = 10) : (v33 = 2),
            !___ZN4asio6detail28reactive_socket_service_base7do_openERNS1_24base_implementation_typeEiiiRNSt6__ndk110error_codeE(
               (*v29 + 40),
               (v29 + 1),
               v33,
               1,
               6,
               &v114)) )
      {
        *(v29 + 6) = v33;
        if ( v114 )
        {
LABEL_43:
          v115 = *a1;
          v34 = a1[2];
          v116 = v34;
          if ( v34 )
          {
            v35 = v34 + 1;
            do
              v36 = __ldxr(v35);
            while ( __stxr(v36 + 1, v35) );
          }
          v117 = *(a1 + 3);
          v118 = *(a1 + 10);
          v119 = *(a1 + 3);
          v120 = a1[8];
          a1[7] = 0;
          a1[8] = 0;
          String::String(v121, (a1 + 9));
          String::String(v122, (a1 + 11));
          v122[1] = v114;
          asio::post<asio::any_io_executor,asio::detail::binder1<asio::detail::range_connect_op<asio::ip::tcp,asio::any_io_executor,asio::ip::basic_resolver_results<asio::ip::tcp>,asio::detail::default_connect_condition,Messaging::connect(String const&,String const&)::$_2::operator() const(std::error_code const&,asio::ip::basic_resolver_results<asio::ip::tcp>)::{lambda(std::error_code const&,asio::any_io_executor const&)#1}>,std::error_code>>(
            v29 + 4,
            &v115);
          String::~String(v122);
          String::~String(v121);
          v37 = v120;
          if ( v120 )
          {
            v38 = v120 + 1;
            do
              v39 = __ldaxr(v38);
            while ( __stlxr(v39 - 1, v38) );
            if ( !v39 )
            {
              (*(*v37 + 16LL))(v37);
              ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v37);
            }
          }
          v40 = v116;
          if ( v116 )
          {
            v41 = v116 + 1;
            do
              v42 = __ldaxr(v41);
            while ( __stlxr(v42 - 1, v41) );
            if ( !v42 )
            {
              (*(*v40 + 16LL))(v40);
              ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v40);
              if ( !v14 )
                goto LABEL_104;
              goto LABEL_85;
            }
          }
LABEL_84:
          if ( !v14 )
            goto LABEL_104;
          goto LABEL_85;
        }
      }
      else if ( v114 )
      {
        goto LABEL_43;
      }
      v77 = *v29;
      v123 = a1;
      v78 = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
      if ( v78 )
      {
        v79 = v78[1];
        if ( v79 )
        {
          v80 = *v79;
          if ( *v79 )
          {
            *v79 = 0;
            v81 = *v80;
            if ( v81 > 0x35 )
              goto LABEL_119;
            ___ZdlPv(v80);
          }
        }
      }
      v80 = ___Znwm(0xD9u);
      LOBYTE(v81) = 54;
LABEL_119:
      *(v80 + 216) = v81;
      v124 = v80;
      v125 = 0;
      v82 = *(v29 + 2);
      *v80 = 0;
      v80[1] = _ZN4asio6detail26reactive_socket_connect_opINS0_16range_connect_opINS_2ip3tcpENS_15any_io_executorENS3_22basic_resolver_resultsIS4_EENS0_25default_connect_conditionEZZN9Messaging7connectERK6StringSC_ENK3__2clERKNSt6__ndk110error_codeES7_EUlSH_RKT_E_EES5_E11do_completeEPvPNS0_19scheduler_operationESH_m;
      *(v80 + 4) = 0;
      v83 = *(v77 + 48);
      *(v80 + 14) = v82;
      *(v80 + 3) = v83;
      v80[5] = 0;
      v80[6] = asio::detail::reactive_socket_connect_op_base::do_perform;
      v84 = (v77 + 40);
      v80[8] = *a1;
      v80[9] = a1[1];
      v85 = a1[2];
      v80[10] = v85;
      if ( v85 )
      {
        v86 = (v85 + 8);
        do
          v87 = __ldxr(v86);
        while ( __stxr(v87 + 1, v86) );
      }
      *(v80 + 11) = *(a1 + 3);
      *(v80 + 26) = *(a1 + 10);
      *(v80 + 7) = *(a1 + 3);
      v80[16] = a1[8];
      a1[7] = 0;
      a1[8] = 0;
      String::String((v80 + 17), (a1 + 9));
      String::String((v80 + 19), (a1 + 11));
      v88 = *(v29[9] + 88);
      v89 = (*(v29[6] + 24))(v29 + 4);
      v88(v126, v89, v131);
      v90 = v127;
      v80[23] = v127;
      v80[25] = v129;
      v127 = ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
      v129 = &ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
      (v90[2])(v80 + 21, v126);
      v128 = 0;
      v80[26] = v130;
      v130 = ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns;
      (*v127)(v126);
      if ( LOWORD(v104[0].__val_) == 2 )
        v91 = &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648;
      else
        v91 = (PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17515
             + 4);
      ___ZN4asio6detail28reactive_socket_service_base16start_connect_opERNS1_24base_implementation_typeEPNS0_10reactor_opEbPK8sockaddrm(
        v84,
        (v29 + 1),
        v80,
        0,
        v104,
        v91);
      v124 = 0;
      v125 = 0;
      _ZN4asio6detail26reactive_socket_connect_opINS0_16range_connect_opINS_2ip3tcpENS_15any_io_executorENS3_22basic_resolver_resultsIS4_EENS0_25default_connect_conditionEZZN9Messaging7connectERK6StringSC_ENK3__2clERKNSt6__ndk110error_codeES7_EUlSH_RKT_E_EES5_E3ptr5resetEv(&v123);
      if ( v14 )
        goto LABEL_85;
      goto LABEL_104;
    }
  }
  if ( a4 )
  {
    v45 = atomic_load(&str_120B2E8);
    if ( (v45 & 1) == 0 && ____cxa_guard_acquire(&str_120B2E8) )
    {
      ____cxa_atexit(
        &__ZNSt6__ndk114error_categoryD2Ev,
        ZZN4asio5error17get_misc_categoryEvE8instance,
        &_dso_handle_const);
      ____cxa_guard_release(&str_120B2E8);
    }
    *&v46 = vdupq_n_s64(3u).n128_u64[0];
    *(&v46 + 1) = ZZN4asio5error17get_misc_categoryEvE8instance;
    v111 = v46;
    v47 = *a1;
    v48 = *a1 + 32;
    v101 = *(*a1 + 48);
    v102 = v47[8];
    (*(v101 + 8))(v100, v48);
    v103 = v47[9];
    v92 = *a1;
    v49 = a1[2];
    v93 = v49;
    if ( v49 )
    {
      v50 = v49 + 1;
      do
        v51 = __ldxr(v50);
      while ( __stxr(v51 + 1, v50) );
    }
    v94 = *(a1 + 3);
    v95 = *(a1 + 10);
    v96 = *(a1 + 3);
    v97 = a1[8];
    a1[7] = 0;
    a1[8] = 0;
    String::String(v98, (a1 + 9));
    String::String(v99, (a1 + 11));
    v99[1] = v111;
    asio::post<asio::any_io_executor,asio::detail::binder1<asio::detail::range_connect_op<asio::ip::tcp,asio::any_io_executor,asio::ip::basic_resolver_results<asio::ip::tcp>,asio::detail::default_connect_condition,Messaging::connect(String const&,String const&)::$_2::operator() const(std::error_code const&,asio::ip::basic_resolver_results<asio::ip::tcp>)::{lambda(std::error_code const&,asio::any_io_executor const&)#1}>,std::error_code>>(
      v100,
      &v92);
    String::~String(v99);
    String::~String(v98);
    v52 = v97;
    if ( v97 )
    {
      v53 = v97 + 1;
      do
        v54 = __ldaxr(v53);
      while ( __stlxr(v54 - 1, v53) );
      if ( !v54 )
      {
        (*(*v52 + 16LL))(v52);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v52);
      }
    }
    v55 = v93;
    if ( v93 )
    {
      v56 = v93 + 1;
      do
        v57 = __ldaxr(v56);
      while ( __stlxr(v57 - 1, v56) );
      if ( !v57 )
      {
        (*(*v55 + 16LL))(v55);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v55);
      }
    }
    (*v101)(v100);
    goto LABEL_84;
  }
LABEL_92:
  v62 = a1[6];
  if ( !v111 )
  {
    atomic_store(2u, (v62 + 24));
    ___ZNSt6__ndk15mutex4lockEv((v62 + 40));
    v70 = a1[7];
    v69 = a1 + 7;
    v68 = v70;
    v71 = v69[1];
    if ( v71 )
    {
      v72 = (v71 + 16);
      do
        v73 = __ldxr(v72);
      while ( __stxr(v73 + 1, v72) );
    }
    v74 = *(v62 + 88);
    *(v62 + 80) = v68;
    *(v62 + 88) = v71;
    if ( v74 )
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v74);
    Messaging::resolveInterfaceName(v69, v112);
    String::operator=((v62 + 96), v112);
    String::~String(v112);
    ___ZNSt6__ndk15mutex6unlockEv((v62 + 40));
    Messaging::startSocketRead(v62, v69);
    if ( v14 )
      goto LABEL_85;
LABEL_104:
    if ( !v4 )
      return;
    goto LABEL_105;
  }
  v63 = *(v62 + 280);
  v64 = *(v62 + 272);
  if ( v64 < (((*(v62 + 288) - v63) >> 4) - 1) )
  {
    v65 = v64 + 1;
    *(v62 + 272) = v65;
    v66 = v63 + 16LL * v65;
    v67 = (v66 + 8);
    if ( *(v66 + 4) > 7 )
      v67 = *v67;
    String::String(v113, v67);
    Messaging::connect();
    String::~String(v113);
    if ( v14 )
      goto LABEL_85;
    goto LABEL_104;
  }
  *(v62 + 8) = 1;
  *(v62 + 272) = 0;
  if ( !v14 )
    goto LABEL_104;
LABEL_85:
  v58 = (v14 + 8);
  do
    v59 = __ldaxr(v58);
  while ( __stlxr(v59 - 1, v58) );
  if ( v59 )
    goto LABEL_104;
  (*(*v14 + 16LL))(v14);
  ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
  if ( !v4 )
    return;
LABEL_105:
  v75 = (v4 + 8);
  do
    v76 = __ldaxr(v75);
  while ( __stlxr(v76 - 1, v75) );
  if ( !v76 )
  {
    (*(*v4 + 16LL))(v4);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
  }
}
// 10: using guessed type __int16 PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648;
// 18: using guessed type int *PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17515[42399];
// A3A718: using guessed type __int64 __fastcall asio::execution::detail::any_executor_base::destroy_void(_QWORD);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D76A78: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns)(asio::execution::detail::any_executor_base *__hidden this);
// D7CEB0: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns[4])();
// D7D280: using guessed type __int64 (__fastcall *ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns[21])();
// 11EE0D0: using guessed type _UNKNOWN *ZZN4asio5error17get_misc_categoryEvE8instance[2];
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 120B2E8: using guessed type __guard str_120B2E8;
// 120CA30: using guessed type pthread_key_t ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);

//----- (000000000055C760) ----------------------------------------------------
void __fastcall asio::detail::reactive_socket_recv_op<asio::mutable_buffers_1,asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>,asio::any_io_executor>::do_complete(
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
  asio::detail::reactive_socket_recv_op<asio::mutable_buffers_1,asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>,asio::any_io_executor>::ptr::reset(v59);
  if ( a1 )
  {
    if ( !v56 )
    {
      asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>::operator()(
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
        asio::detail::executor_function_view::complete<asio::detail::binder2<asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>,std::error_code,unsigned long>>,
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
            *v36 = asio::detail::executor_function::complete<asio::detail::binder2<asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>,std::error_code,unsigned long>,std::allocator<void>>;
            *(v36 + 88) = v42;
            v74 = v36;
            v76 = 0;
            asio::detail::executor_function::impl<asio::detail::binder2<asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>,std::error_code,unsigned long>,std::allocator<void>>::ptr::reset(&v75);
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
  asio::detail::reactive_socket_recv_op<asio::mutable_buffers_1,asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>,asio::any_io_executor>::ptr::reset(v59);
}
// 26AB6C: using guessed type __int64 __fastcall asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>::operator()(_QWORD, _QWORD, _QWORD, _QWORD);
// A3A718: using guessed type __int64 __fastcall asio::execution::detail::any_executor_base::destroy_void(_QWORD);
// D76A78: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns)(asio::execution::detail::any_executor_base *__hidden this);
// D7CEB0: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns[4])();
// D7D280: using guessed type __int64 (__fastcall *ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns[21])();
// 120CA30: using guessed type pthread_key_t ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E;
