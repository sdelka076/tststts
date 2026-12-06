//
// Group: asiodetailresolve_query_opasioiptcpMessagingconnectStringconstStringconst_2asioa
// Total functions: 2
//

//----- (0000000000475370) ----------------------------------------------------
void __fastcall asio::detail::resolve_query_op<asio::ip::tcp,Messaging::connect(String const&,String const&)::$_2,asio::any_io_executor>::do_complete(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x23
  __int64 v5; // x19
  __int128 v6; // q0
  __int64 v7; // x8
  __int64 v8; // x8
  __int128 v9; // q0
  __int128 v10; // q0
  __int64 v11; // x23
  __int64 v12; // x22
  char v13; // t1
  __int64 v14; // x28
  __int128 v15; // q0
  size_t v16; // x20
  const void *v17; // x21
  char *v18; // x23
  size_t v19; // x22
  const void *v20; // x24
  char *v21; // x25
  const char *v22; // x20
  __int128 v23; // q0
  size_t v24; // x21
  const void *v25; // x23
  char *v26; // x24
  const char *v27; // x2
  __int128 v28; // q0
  size_t v29; // x22
  const void *v30; // x24
  char *v31; // x25
  unsigned __int64 *v32; // x8
  __int64 v33; // x9
  std::__shared_weak_count *v34; // x22
  unsigned __int64 *v35; // x8
  unsigned __int64 v36; // x9
  __int64 v37; // x8
  std::__shared_weak_count *v38; // x22
  unsigned __int64 *v39; // x8
  unsigned __int64 v40; // x9
  void (__fastcall *v41)(_QWORD *__return_ptr, __int64, char *); // x21
  __int64 v42; // x0
  __int64 (__fastcall **v43)(); // x8
  __int64 (__fastcall **v44)(asio::execution::detail::any_executor_base *__hidden); // x9
  __int64 (__fastcall **v45)(); // x8
  __int64 (__fastcall *v46)(asio::execution::detail::any_executor_base *__hidden); // x8
  std::__shared_weak_count *v47; // x21
  unsigned __int64 *v48; // x8
  unsigned __int64 v49; // x9
  std::__shared_weak_count *v50; // x19
  unsigned __int64 *v51; // x8
  unsigned __int64 v52; // x9
  __int128 v53; // q0
  unsigned __int64 *v54; // x9
  __int128 v55; // q0
  __int64 v56; // x10
  _QWORD *v57; // x0
  __int64 v58; // x8
  unsigned __int8 *v59; // x23
  unsigned int v60; // w8
  std::__shared_weak_count *v61; // x23
  unsigned __int64 *v62; // x8
  unsigned __int64 v63; // x9
  std::__shared_weak_count *v64; // x21
  unsigned __int64 *v65; // x8
  unsigned __int64 v66; // x9
  __int64 (__fastcall *v67)(asio::execution::detail::any_executor_base *__hidden); // [xsp+8h] [xbp-288h]
  __int128 v68; // [xsp+10h] [xbp-280h] BYREF
  void *v69; // [xsp+20h] [xbp-270h]
  __int128 v70; // [xsp+30h] [xbp-260h] BYREF
  void *v71; // [xsp+40h] [xbp-250h]
  __int64 v72; // [xsp+48h] [xbp-248h] BYREF
  unsigned __int64 *v73; // [xsp+50h] [xbp-240h]
  __int64 v74; // [xsp+58h] [xbp-238h]
  __int128 v75; // [xsp+60h] [xbp-230h] BYREF
  unsigned __int64 *v76; // [xsp+70h] [xbp-220h]
  _BYTE v77[16]; // [xsp+78h] [xbp-218h] BYREF
  _BYTE v78[16]; // [xsp+88h] [xbp-208h] BYREF
  __int128 v79; // [xsp+98h] [xbp-1F8h]
  __int128 v80; // [xsp+A8h] [xbp-1E8h]
  __int64 v81; // [xsp+B8h] [xbp-1D8h]
  _BYTE v82[16]; // [xsp+C0h] [xbp-1D0h] BYREF
  __int64 v83; // [xsp+D0h] [xbp-1C0h]
  __int64 v84; // [xsp+D8h] [xbp-1B8h]
  __int64 v85; // [xsp+E0h] [xbp-1B0h]
  __int64 v86; // [xsp+E8h] [xbp-1A8h]
  __int128 v87; // [xsp+F0h] [xbp-1A0h] BYREF
  void *v88; // [xsp+100h] [xbp-190h]
  __int128 v89; // [xsp+110h] [xbp-180h] BYREF
  void *v90; // [xsp+120h] [xbp-170h]
  __int128 *v91; // [xsp+128h] [xbp-168h] BYREF
  __int64 v92; // [xsp+130h] [xbp-160h]
  __int64 v93; // [xsp+138h] [xbp-158h]
  _BYTE v94[16]; // [xsp+140h] [xbp-150h] BYREF
  void (__fastcall **v95)(_BYTE *); // [xsp+150h] [xbp-140h]
  __int64 (__fastcall **v96)(asio::execution::detail::any_executor_base *__hidden); // [xsp+160h] [xbp-130h]
  __int64 (__fastcall **v97)(); // [xsp+168h] [xbp-128h]
  _QWORD v98[2]; // [xsp+170h] [xbp-120h] BYREF
  __int64 (__fastcall **v99)(); // [xsp+180h] [xbp-110h]
  __int64 v100; // [xsp+188h] [xbp-108h]
  __int64 (__fastcall **v101)(asio::execution::detail::any_executor_base *__hidden); // [xsp+190h] [xbp-100h]
  __int64 (__fastcall **v102)(); // [xsp+198h] [xbp-F8h]
  char v103[8]; // [xsp+1A0h] [xbp-F0h] BYREF
  char v104; // [xsp+1A8h] [xbp-E8h] BYREF
  __int128 v105; // [xsp+1B0h] [xbp-E0h]
  unsigned __int64 *v106; // [xsp+1C0h] [xbp-D0h]
  _BYTE v107[16]; // [xsp+1C8h] [xbp-C8h] BYREF
  _BYTE v108[16]; // [xsp+1D8h] [xbp-B8h] BYREF
  __int128 v109; // [xsp+1E8h] [xbp-A8h]
  __int128 v110; // [xsp+1F8h] [xbp-98h]
  __int64 v111; // [xsp+208h] [xbp-88h]
  void (**v112)(void); // [xsp+210h] [xbp-80h] BYREF
  _QWORD v113[5]; // [xsp+218h] [xbp-78h] BYREF

  v4 = a2 + 160;
  v91 = (a2 + 160);
  v92 = a2;
  v93 = a2;
  if ( a1 && *(a2 + 152) != a1 )
  {
    v90 = 0;
    v89 = 0u;
    v5 = a2 + 56;
    if ( (*(a2 + 104) & 1) == 0 )
    {
      v6 = *(a2 + 104);
      v90 = *(a2 + 120);
      v89 = v6;
      goto LABEL_19;
    }
    v16 = *(a2 + 112);
    if ( v16 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_102;
    v17 = *(a2 + 120);
    if ( v16 >= 0x17 )
    {
      v18 = ___Znwm((v16 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      *&v89 = (v16 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      *(&v89 + 1) = v16;
      v90 = v18;
    }
    else
    {
      v18 = &v89 + 1;
      LOBYTE(v89) = 2 * v16;
      if ( !v16 )
        goto LABEL_18;
    }
    __memcpy(v18, v17, v16);
LABEL_18:
    v18[v16] = 0;
LABEL_19:
    v88 = 0;
    v87 = 0u;
    if ( (v89 & 1) != 0 )
      v22 = v90;
    else
      v22 = &v89 + 1;
    if ( (*(a2 + 128) & 1) == 0 )
    {
      v23 = *(a2 + 128);
      v88 = *(v5 + 88);
      v87 = v23;
LABEL_31:
      if ( (v87 & 1) != 0 )
        v27 = v88;
      else
        v27 = &v87 + 1;
      ___ZN4asio6detail10socket_ops22background_getaddrinfoERKNSt6__ndk18weak_ptrIvEEPKcS8_RK8addrinfoPPS9_RNS2_10error_codeE(
        a2 + 40,
        v22,
        v27,
        (a2 + 56),
        (a2 + 264),
        (a2 + 24));
      if ( (v87 & 1) != 0 )
        ___ZdlPv(v88);
      if ( (v89 & 1) != 0 )
        ___ZdlPv(v90);
      ___ZN4asio6detail9scheduler24post_deferred_completionEPNS0_19scheduler_operationE(*(a2 + 152), a2);
      v92 = 0;
      v93 = 0;
      goto LABEL_83;
    }
    v24 = *(a2 + 136);
    if ( v24 < 0xFFFFFFFFFFFFFFF0LL )
    {
      v25 = *(a2 + 144);
      if ( v24 >= 0x17 )
      {
        v26 = ___Znwm((v24 + 16) & 0xFFFFFFFFFFFFFFF0LL);
        *&v87 = (v24 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
        *(&v87 + 1) = v24;
        v88 = v26;
      }
      else
      {
        v26 = &v87 + 1;
        LOBYTE(v87) = 2 * v24;
        if ( !v24 )
          goto LABEL_30;
      }
      __memcpy(v26, v25, v24);
LABEL_30:
      v26[v24] = 0;
      goto LABEL_31;
    }
LABEL_102:
    __abort();
  }
  v83 = *(a2 + 232);
  v7 = v83;
  v85 = *(a2 + 248);
  *(a2 + 232) = ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  *(a2 + 248) = &ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  (*(v7 + 16))(v82, a2 + 216);
  v8 = *(a2 + 256);
  *(a2 + 240) = 0;
  v86 = v8;
  v9 = *(a2 + 160);
  *(a2 + 256) = ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns;
  v75 = v9;
  v76 = *(a2 + 176);
  *(v4 + 8) = 0;
  *(v4 + 16) = 0;
  String::String(v77, v4 + 24);
  String::String(v78, v4 + 40);
  v10 = *(a2 + 24);
  v91 = &v75;
  v79 = v10;
  v81 = 0;
  v80 = 0u;
  v11 = *(a2 + 264);
  if ( v11 )
  {
    v71 = 0;
    v70 = 0u;
    v13 = *(a2 + 104);
    v12 = a2 + 104;
    v14 = v12 - 48;
    if ( (v13 & 1) == 0 )
    {
      v15 = *v12;
      v71 = *(v12 + 16);
      v70 = v15;
      goto LABEL_42;
    }
    v19 = *(v12 + 8);
    if ( v19 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_102;
    v20 = *(v14 + 64);
    if ( v19 >= 0x17 )
    {
      v21 = ___Znwm((v19 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      *&v70 = (v19 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      *(&v70 + 1) = v19;
      v71 = v21;
    }
    else
    {
      v21 = &v70 + 1;
      LOBYTE(v70) = 2 * v19;
      if ( !v19 )
        goto LABEL_41;
    }
    __memcpy(v21, v20, v19);
LABEL_41:
    v21[v19] = 0;
LABEL_42:
    v69 = 0;
    v68 = 0u;
    if ( (*(v14 + 72) & 1) == 0 )
    {
      v28 = *(v14 + 72);
      v69 = *(v14 + 88);
      v68 = v28;
      goto LABEL_51;
    }
    v29 = *(v14 + 80);
    if ( v29 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_102;
    v30 = *(v14 + 88);
    if ( v29 >= 0x17 )
    {
      v31 = ___Znwm((v29 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      *&v68 = (v29 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      *(&v68 + 1) = v29;
      v69 = v31;
    }
    else
    {
      v31 = &v68 + 1;
      LOBYTE(v68) = 2 * v29;
      if ( !v29 )
        goto LABEL_50;
    }
    __memcpy(v31, v30, v29);
LABEL_50:
    v31[v29] = 0;
LABEL_51:
    ___ZN4asio2ip22basic_resolver_resultsINS0_3tcpEE6createEP8addrinfoRKNSt6__ndk112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEESE_(
      &v70,
      &v68,
      &v72,
      v11);
    v33 = v72;
    v32 = v73;
    v34 = *(&v80 + 1);
    v72 = 0;
    v73 = 0;
    *&v80 = v33;
    *(&v80 + 1) = v32;
    if ( v34 )
    {
      v35 = (v34 + 8);
      do
        v36 = __ldaxr(v35);
      while ( __stlxr(v36 - 1, v35) );
      if ( !v36 )
      {
        (*(*v34 + 16LL))(v34);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v34);
      }
    }
    v38 = v73;
    v37 = v74;
    v74 = 0;
    v81 = v37;
    if ( v73 )
    {
      v39 = v73 + 1;
      do
        v40 = __ldaxr(v39);
      while ( __stlxr(v40 - 1, v39) );
      if ( !v40 )
      {
        (*(*v38 + 16LL))(v38);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v38);
      }
    }
    if ( (v68 & 1) != 0 )
      ___ZdlPv(v69);
    if ( (v70 & 1) != 0 )
      ___ZdlPv(v71);
  }
  asio::detail::resolve_query_op<asio::ip::tcp,Messaging::connect(String const&,String const&)::$_2,asio::any_io_executor>::ptr::reset(&v91);
  if ( !a1 )
    goto LABEL_72;
  if ( !v84 )
  {
    asio::detail::binder2<Messaging::connect(String const&,String const&)::$_2,std::error_code,asio::ip::basic_resolver_results<asio::ip::tcp>>::operator()(&v75);
    goto LABEL_71;
  }
  v41 = *(v86 + 64);
  v42 = (*(v83 + 24))(v82);
  v41(v98, v42, v103);
  v43 = v99;
  v44 = v101;
  v99 = ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  v101 = &ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns;
  v95 = v43;
  v96 = v44;
  (v43[2])(v94, v98);
  v45 = v102;
  v100 = 0;
  v102 = ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns;
  v97 = v45;
  (*v99)(v98);
  v46 = v96[3];
  if ( !v46 )
  {
    v53 = v75;
    v67 = v96[2];
    v54 = v76;
    *(&v75 + 1) = 0;
    v76 = 0;
    v105 = v53;
    v106 = v54;
    String::String(v107, v77);
    String::String(v108, v78);
    v109 = v79;
    v55 = v80;
    v80 = 0u;
    v56 = v81;
    v81 = 0;
    v110 = v55;
    v111 = v56;
    v113[0] = &v104;
    v57 = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
    if ( v57 )
    {
      v58 = v57[1];
      if ( v58 )
      {
        v59 = *(v58 + 16);
        if ( v59 )
        {
          *(v58 + 16) = 0;
          v60 = *v59;
          if ( v60 > 0x1B )
          {
LABEL_90:
            v59[112] = v60;
            v113[2] = 0;
            *(v59 + 8) = v105;
            *(v59 + 3) = v106;
            *(&v105 + 1) = 0;
            v106 = 0;
            String::String((v59 + 32), v107);
            String::String((v59 + 48), v108);
            *(v59 + 4) = v109;
            *(v59 + 5) = v110;
            v110 = 0u;
            *(v59 + 12) = v111;
            v111 = 0;
            *v59 = asio::detail::executor_function::complete<asio::detail::binder2<Messaging::connect(String const&,String const&)::$_2,std::error_code,asio::ip::basic_resolver_results<asio::ip::tcp>>,std::allocator<void>>;
            v112 = v59;
            v113[1] = 0;
            asio::detail::executor_function::impl<asio::detail::binder2<Messaging::connect(String const&,String const&)::$_2,std::error_code,asio::ip::basic_resolver_results<asio::ip::tcp>>,std::allocator<void>>::ptr::reset(v113);
            (v67)(v94, &v112);
            if ( v112 )
              (*v112)();
            v61 = *(&v110 + 1);
            if ( *(&v110 + 1) )
            {
              v62 = (*(&v110 + 1) + 8LL);
              do
                v63 = __ldaxr(v62);
              while ( __stlxr(v63 - 1, v62) );
              if ( !v63 )
              {
                (*(*v61 + 16LL))(v61);
                ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v61);
              }
            }
            String::~String(v108);
            String::~String(v107);
            v64 = v106;
            if ( v106 )
            {
              v65 = v106 + 1;
              do
                v66 = __ldaxr(v65);
              while ( __stlxr(v66 - 1, v65) );
              if ( !v66 )
              {
                (*(*v64 + 16LL))(v64);
                ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v64);
              }
            }
            goto LABEL_69;
          }
          ___ZdlPv(v59);
        }
      }
    }
    v59 = ___Znwm(0x71u);
    LOBYTE(v60) = 28;
    goto LABEL_90;
  }
  (v46)(
    v94,
    asio::detail::executor_function_view::complete<asio::detail::binder2<Messaging::connect(String const&,String const&)::$_2,std::error_code,asio::ip::basic_resolver_results<asio::ip::tcp>>>,
    &v75);
LABEL_69:
  (*v95)(v94);
LABEL_71:
  __dmb(0xBu);
LABEL_72:
  v47 = *(&v80 + 1);
  if ( *(&v80 + 1) )
  {
    v48 = (*(&v80 + 1) + 8LL);
    do
      v49 = __ldaxr(v48);
    while ( __stlxr(v49 - 1, v48) );
    if ( !v49 )
    {
      (*(*v47 + 16LL))(v47);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v47);
    }
  }
  String::~String(v78);
  String::~String(v77);
  v50 = v76;
  if ( v76 )
  {
    v51 = v76 + 1;
    do
      v52 = __ldaxr(v51);
    while ( __stlxr(v52 - 1, v51) );
    if ( !v52 )
    {
      (*(*v50 + 16LL))(v50);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v50);
    }
  }
  (*v83)(v82);
LABEL_83:
  asio::detail::resolve_query_op<asio::ip::tcp,Messaging::connect(String const&,String const&)::$_2,asio::any_io_executor>::ptr::reset(&v91);
}
// 2880BC: using guessed type __int64 __fastcall asio::detail::executor_function_view::complete<asio::detail::binder2<Messaging::connect(String const&,String const&)::$_2,std::error_code,asio::ip::basic_resolver_results<asio::ip::tcp>>>();
// A3A718: using guessed type __int64 __fastcall asio::execution::detail::any_executor_base::destroy_void(_QWORD);
// D76A78: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16target_fns_tableIvEEPKNS2_10target_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns)(asio::execution::detail::any_executor_base *__hidden this);
// D7CEB0: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16object_fns_tableIvEEPKNS2_10object_fnsEPNSt6__ndk19enable_ifIXsr7is_sameIT_vEE5valueEvE4typeEE3fns[4])();
// D7D280: using guessed type __int64 (__fastcall *ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableIvEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns[21])();
// 120CA30: using guessed type pthread_key_t ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E;

//----- (000000000075BB24) ----------------------------------------------------
void __fastcall asio::detail::resolve_query_op<asio::ip::tcp,Messaging::connect(String const&,String const&)::$_2,asio::any_io_executor>::ptr::reset(
        __int64 a1)
{
  __int64 v1; // x21
  struct addrinfo *v3; // x0
  std::__shared_weak_count *v4; // x20
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x0
  _BYTE *v8; // x20
  _QWORD *v9; // x0
  _QWORD *v10; // x8

  v1 = *(a1 + 16);
  if ( v1 )
  {
    v3 = *(v1 + 264);
    if ( v3 )
      __freeaddrinfo(v3);
    (**(v1 + 232))(v1 + 216);
    String::~String(v1 + 200);
    String::~String(v1 + 184);
    v4 = *(v1 + 176);
    if ( !v4 )
      goto LABEL_8;
    v5 = (v4 + 8);
    do
      v6 = __ldaxr(v5);
    while ( __stlxr(v6 - 1, v5) );
    if ( !v6 )
    {
      (*(*v4 + 16LL))(v4);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
      if ( (*(v1 + 128) & 1) == 0 )
      {
LABEL_9:
        if ( (*(v1 + 104) & 1) == 0 )
          goto LABEL_10;
        goto LABEL_22;
      }
    }
    else
    {
LABEL_8:
      if ( (*(v1 + 128) & 1) == 0 )
        goto LABEL_9;
    }
    ___ZdlPv(*(v1 + 144));
    if ( (*(v1 + 104) & 1) == 0 )
    {
LABEL_10:
      v7 = *(v1 + 48);
      if ( !v7 )
      {
LABEL_12:
        *(a1 + 16) = 0;
        goto LABEL_13;
      }
LABEL_11:
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
      goto LABEL_12;
    }
LABEL_22:
    ___ZdlPv(*(v1 + 120));
    v7 = *(v1 + 48);
    if ( !v7 )
      goto LABEL_12;
    goto LABEL_11;
  }
LABEL_13:
  v8 = *(a1 + 8);
  if ( v8 )
  {
    v9 = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
    if ( v9 && (v10 = v9[1]) != 0 && !*v10 )
    {
      *v8 = v8[272];
      *v10 = v8;
    }
    else
    {
      ___ZdlPv(v8);
    }
    *(a1 + 8) = 0;
  }
}
// 120CA30: using guessed type pthread_key_t ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E;
