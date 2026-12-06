//
// Group: asiodetailwrite_opasiobasic_stream_socketasioiptcpasioany_io_executorasiomutable
// Total functions: 1
//

//----- (000000000045614C) ----------------------------------------------------
__int64 __fastcall asio::detail::write_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::encryptAndWrite(PiranhaMessage *)::$_5>::operator()(
        __int64 result,
        int *a2,
        __int64 a3,
        int a4)
{
  __int64 v5; // x21
  unsigned __int64 v6; // x8
  unsigned __int64 v7; // x9
  unsigned __int64 v8; // x10
  int v9; // w9
  __int64 *v10; // x23
  __int64 v11; // x24
  unsigned __int64 v12; // x26
  unsigned __int64 v13; // x8
  unsigned __int64 v14; // x25
  _QWORD *v15; // x0
  _QWORD **v16; // x8
  _QWORD *v17; // x20
  unsigned int v18; // w8
  char v19; // w8
  int v20; // w10
  __int128 v21; // q0
  __int128 v22; // q0
  void (__fastcall *v23)(_QWORD *__return_ptr, __int64, _BYTE *); // x21
  __int64 v24; // x0
  __int64 (__fastcall **v25)(); // x8
  std::error_code *v26; // x4
  char v27; // w0
  _QWORD v28[2]; // [xsp+8h] [xbp-78h] BYREF
  __int64 (__fastcall **v29)(); // [xsp+18h] [xbp-68h]
  __int64 v30; // [xsp+20h] [xbp-60h]
  __int64 (__fastcall **v31)(asio::execution::detail::any_executor_base *__hidden); // [xsp+28h] [xbp-58h]
  __int64 (__fastcall **v32)(); // [xsp+30h] [xbp-50h]
  _BYTE v33[8]; // [xsp+38h] [xbp-48h] BYREF

  v5 = result;
  *(result + 32) = a4;
  if ( a4 == 1 )
  {
    v7 = *(result + 16);
    v6 = *(result + 24);
    v8 = (*a2 == 0) << 16;
  }
  else
  {
    v6 = *(result + 24) + a3;
    *(result + 24) = v6;
    v9 = *a2;
    if ( !a3 && !v9 )
      return result;
    if ( v9 )
      return result;
    v7 = *(result + 16);
    if ( v6 >= v7 )
      return result;
    v8 = 0x10000;
  }
  v10 = *result;
  if ( v7 <= v6 )
    v6 = v7;
  v11 = *v10;
  v12 = *(result + 8) + v6;
  v13 = v7 - v6;
  if ( v13 >= v8 )
    v14 = v8;
  else
    v14 = v13;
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
        if ( v18 > 0x2F )
          goto LABEL_19;
        ___ZdlPv(v17);
      }
    }
  }
  v17 = ___Znwm(0xC1u);
  LOBYTE(v18) = 48;
LABEL_19:
  *(v17 + 192) = v18;
  v19 = *(v10 + 12);
  v20 = *(v10 + 2);
  *v17 = 0;
  v17[1] = asio::detail::reactive_socket_send_op<asio::const_buffers_1,asio::detail::write_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::encryptAndWrite(PiranhaMessage *)::$_5>,asio::any_io_executor>::do_complete;
  *(v17 + 4) = 0;
  v21 = *(v11 + 48);
  *(v17 + 60) = v19;
  v17[5] = 0;
  v17[6] = asio::detail::reactive_socket_send_op_base<asio::const_buffers_1>::do_perform;
  v17[8] = v12;
  v17[9] = v14;
  *(v17 + 20) = 0;
  *(v17 + 14) = v20;
  *(v17 + 3) = v21;
  v17[11] = *v5;
  v22 = *(v5 + 8);
  v17[14] = *(v5 + 24);
  *(v17 + 6) = v22;
  *(v17 + 30) = *(v5 + 32);
  *(v17 + 8) = *(v5 + 40);
  *(v5 + 40) = 0;
  *(v5 + 48) = 0;
  v23 = *(v10[9] + 88);
  v24 = (*(v10[6] + 24))(v10 + 4);
  v23(v28, v24, v33);
  v25 = v29;
  v17[20] = v29;
  v17[22] = v31;
  v29 = ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  v31 = &ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  (v25[2])(v17 + 18, v28);
  v30 = 0;
  v17[23] = v32;
  v32 = ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns;
  (*v29)(v28);
  if ( (v14 || (*(v10 + 12) & 0x10) == 0)
    && ((*(v10 + 12) & 3) != 0
     || (___ZN4asio6detail10socket_ops25set_internal_non_blockingEiRhbRNSt6__ndk110error_codeE(
           *(v10 + 2),
           v10 + 12,
           &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1,
           (v17 + 3),
           v26),
         (v27 & 1) != 0)) )
  {
    return ___ZN4asio6detail13epoll_reactor8start_opEiiRPNS1_16descriptor_stateEPNS0_10reactor_opEbb(
             *(v11 + 40),
             1,
             *(v10 + 2),
             v10 + 2,
             v17,
             a4 == 0,
             1);
  }
  else
  {
    return ___ZN4asio6detail9scheduler25post_immediate_completionEPNS0_19scheduler_operationEb(
             *(*(v11 + 40) + 40LL),
             v17,
             a4 == 0);
  }
}
// 456360: variable 'v26' is possibly undefined
// 456364: variable 'v27' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// A3A718: using guessed type __int64 __fastcall asio::execution::detail::any_executor_base::destroy_void(_QWORD);
// D76A78: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns)(asio::execution::detail::any_executor_base *__hidden this);
// D7CEB0: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns[4])();
// D7D280: using guessed type __int64 (__fastcall *ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns[21])();
// 120CA30: using guessed type pthread_key_t ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E;
