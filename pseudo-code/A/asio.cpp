//
// Group: asio
// Total functions: 1
//

//----- (00000000002C4EEC) ----------------------------------------------------
__int64 __fastcall asio::post<asio::any_io_executor,asio::detail::binder1<asio::detail::range_connect_op<asio::ip::tcp,asio::any_io_executor,asio::ip::basic_resolver_results<asio::ip::tcp>,asio::detail::default_connect_condition,Messaging::connect(String const&,String const&)::$_2::operator() const(std::error_code const&,asio::ip::basic_resolver_results<asio::ip::tcp>)::{lambda(std::error_code const&,asio::any_io_executor const&)#1}>,std::error_code>>(
        _QWORD *a1,
        __int128 *a2)
{
  void (__fastcall *v4)(_QWORD *__return_ptr, __int64, void *); // x20
  __int64 v5; // x0
  __int64 (__fastcall *v6)(); // x23
  __int64 v7; // x0
  __int64 (__fastcall **v8)(); // x8
  __int64 (__fastcall **v9)(asio::execution::detail::any_executor_base *__hidden); // x9
  __int64 (__fastcall **v10)(); // x8
  __int64 (__fastcall **v11)(); // x8
  __int64 (__fastcall **v12)(asio::execution::detail::any_executor_base *__hidden); // x9
  __int64 (__fastcall **v13)(); // x8
  _BYTE v15[16]; // [xsp+8h] [xbp-158h] BYREF
  __int64 v16; // [xsp+18h] [xbp-148h]
  __int64 v17; // [xsp+28h] [xbp-138h]
  __int64 v18; // [xsp+30h] [xbp-130h]
  _BYTE v19[16]; // [xsp+38h] [xbp-128h] BYREF
  __int64 (__fastcall **v20)(); // [xsp+48h] [xbp-118h]
  __int64 (__fastcall **v21)(asio::execution::detail::any_executor_base *__hidden); // [xsp+58h] [xbp-108h]
  __int64 (__fastcall **v22)(); // [xsp+60h] [xbp-100h]
  _BYTE v23[16]; // [xsp+68h] [xbp-F8h] BYREF
  void (__fastcall **v24)(_BYTE *); // [xsp+78h] [xbp-E8h]
  __int64 (__fastcall **v25)(asio::execution::detail::any_executor_base *__hidden); // [xsp+88h] [xbp-D8h]
  __int64 (__fastcall **v26)(); // [xsp+90h] [xbp-D0h]
  _QWORD v27[2]; // [xsp+98h] [xbp-C8h] BYREF
  __int64 (__fastcall **v28)(); // [xsp+A8h] [xbp-B8h]
  __int64 v29; // [xsp+B0h] [xbp-B0h]
  __int64 (__fastcall **v30)(asio::execution::detail::any_executor_base *__hidden); // [xsp+B8h] [xbp-A8h]
  __int64 (__fastcall **v31)(); // [xsp+C0h] [xbp-A0h]
  _BYTE v32[16]; // [xsp+C8h] [xbp-98h] BYREF
  __int64 (__fastcall **v33)(); // [xsp+D8h] [xbp-88h]
  __int64 v34; // [xsp+E0h] [xbp-80h]
  __int64 (__fastcall **v35)(asio::execution::detail::any_executor_base *__hidden); // [xsp+E8h] [xbp-78h]
  __int64 (__fastcall **v36)(); // [xsp+F0h] [xbp-70h]
  _QWORD v37[2]; // [xsp+F8h] [xbp-68h] BYREF
  __int64 (__fastcall **v38)(); // [xsp+108h] [xbp-58h]
  __int64 v39; // [xsp+110h] [xbp-50h]
  __int64 (__fastcall **v40)(asio::execution::detail::any_executor_base *__hidden); // [xsp+118h] [xbp-48h]
  __int64 (__fastcall **v41)(); // [xsp+120h] [xbp-40h]
  char v42[8]; // [xsp+128h] [xbp-38h] BYREF

  v16 = a1[2];
  v17 = a1[4];
  (*(v16 + 8))(v15, a1);
  v18 = a1[5];
  v4 = *(v18 + 32);
  v5 = (*(v16 + 24))(v15);
  v4(v27, v5, &ZN4asio9execution6detail10blocking_tILi0EE5neverE);
  v21 = v30;
  v20 = v28;
  v28 = ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  v30 = &ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  (v20[2])(v19, v27);
  v29 = 0;
  v22 = v31;
  v31 = ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns;
  (*v28)(v27);
  v6 = v22[17];
  v7 = (v20[3])(v19);
  (v6)(v37, v7, v42);
  v8 = v38;
  v9 = v40;
  v38 = ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  v40 = &ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  v33 = v8;
  v35 = v9;
  (v8[2])(v32, v37);
  v10 = v41;
  v39 = 0;
  v41 = ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns;
  v36 = v10;
  (*v38)(v37);
  v11 = v33;
  v12 = v35;
  v33 = ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  v35 = &ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  v24 = v11;
  v25 = v12;
  (v11[2])(v23, v32);
  v13 = v36;
  v34 = 0;
  v36 = ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns;
  v26 = v13;
  (*v33)(v32);
  asio_execution_execute_fn::impl::operator()<asio::any_io_executor,asio::detail::binder1<asio::detail::range_connect_op<asio::ip::tcp,asio::any_io_executor,asio::ip::basic_resolver_results<asio::ip::tcp>,asio::detail::default_connect_condition,Messaging::connect(String const&,String const&)::$_2::operator() const(std::error_code const&,asio::ip::basic_resolver_results<asio::ip::tcp>)::{lambda(std::error_code const&,asio::any_io_executor const&)#1}>,std::error_code>>(
    v23,
    a2);
  (*v24)(v23);
  (*v20)(v19);
  return (*v16)(v15);
}
// A3A718: using guessed type __int64 __fastcall asio::execution::detail::any_executor_base::destroy_void(_QWORD);
// D76A78: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns)(asio::execution::detail::any_executor_base *__hidden this);
// D7CEB0: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns[4])();
// D7D280: using guessed type __int64 (__fastcall *ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns[21])();
