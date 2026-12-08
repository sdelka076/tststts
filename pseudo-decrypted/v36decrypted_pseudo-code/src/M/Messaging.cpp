//
// Group: Messaging
// Total functions: 36
//

//----- (00000000001994C0) ----------------------------------------------------
void __usercall Messaging::resolveInterfaceName(_QWORD *a1@<X1>, __int64 a2@<X8>)
{
  std::error_code *v4; // x4
  __int64 v5; // x20
  std::__shared_weak_count *v6; // x21
  _QWORD *v7; // t2
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  unsigned __int64 v10; // x9
  _QWORD *v11; // x20
  void *v12; // x25
  unsigned __int16 *v13; // x11
  int v14; // w10
  int v15; // w8
  int v16; // w26
  int v17; // w9
  int v18; // w12
  int v19; // w10
  int v20; // w27
  int v21; // w11
  __int128 v22; // [xsp+10h] [xbp-D0h] BYREF
  int v23; // [xsp+20h] [xbp-C0h]
  __int64 v24; // [xsp+28h] [xbp-B8h]
  __int128 v25; // [xsp+30h] [xbp-B0h] BYREF
  int v26; // [xsp+40h] [xbp-A0h]
  void *v27; // [xsp+48h] [xbp-98h] BYREF
  _WORD v28[2]; // [xsp+50h] [xbp-90h] BYREF
  int v29; // [xsp+54h] [xbp-8Ch]
  __int128 v30; // [xsp+58h] [xbp-88h]
  int v31; // [xsp+68h] [xbp-78h]
  unsigned __int64 v32[2]; // [xsp+70h] [xbp-70h] BYREF
  _BYTE v33[16]; // [xsp+80h] [xbp-60h] BYREF

  String::String(v33, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14071);
  LODWORD(v32[0]) = 0;
  v32[1] = ___ZNSt6__ndk115system_categoryEv();
  v7 = a1;
  v5 = *a1;
  v6 = v7[1];
  if ( v6 )
  {
    v8 = (v6 + 8);
    do
      v9 = __ldxr(v8);
    while ( __stxr(v9 + 1, v8) );
    do
      v10 = __ldaxr(v8);
    while ( __stlxr(v10 - 1, v8) );
    if ( !v10 )
    {
      (*(*v6 + 16LL))(v6);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
    }
  }
  ___ZNK4asio6detail23reactive_socket_serviceINS_2ip3tcpEE14local_endpointERKNS4_19implementation_typeERNSt6__ndk110error_codeE(
    v32,
    (v5 + 8),
    v4,
    v28);
  if ( LODWORD(v32[0]) )
  {
    String::String(a2, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14071);
    goto LABEL_30;
  }
  getifaddrs(&v27);
  v11 = v27;
  if ( !v27 )
    goto LABEL_29;
  v12 = v27;
  while ( 1 )
  {
    v25 = 0u;
    v24 = 0;
    v26 = 0;
    v13 = *(v12 + 3);
    v14 = *v13;
    if ( v14 == 10 )
    {
      v16 = *(v13 + 6);
      v24 = 1;
      v15 = 0;
      v17 = 1;
      v25 = *(v13 + 4);
      v26 = v16;
    }
    else
    {
      if ( v14 != 2 )
        goto LABEL_12;
      v15 = *(v13 + 1);
      v16 = 0;
      v17 = 0;
      LODWORD(v24) = 0;
      HIDWORD(v24) = v15;
      v25 = 0u;
      v26 = 0;
    }
    if ( v28[0] == 2 )
      v18 = 2;
    else
      v18 = 10;
    if ( v18 != v14 )
      goto LABEL_12;
    if ( v28[0] == 2 )
    {
      v19 = v29;
      v20 = 0;
      v21 = 0;
      v22 = 0u;
      v23 = 0;
    }
    else
    {
      v20 = v31;
      v19 = 0;
      v21 = 1;
      v22 = v30;
      v23 = v31;
    }
    if ( v17 != v21 )
      goto LABEL_12;
    if ( v17 )
      break;
    if ( v15 == v19 )
      goto LABEL_28;
LABEL_12:
    v12 = *v12;
    if ( !v12 )
      goto LABEL_29;
  }
  if ( __memcmp(&v25, &v22, 0x10u) || v16 != v20 )
    goto LABEL_12;
LABEL_28:
  String::operator=(v33, *(v12 + 1));
  v11 = v27;
LABEL_29:
  freeifaddrs(v11);
  String::String(a2, v33);
LABEL_30:
  String::~String(v33);
}
// 199560: variable 'v4' is possibly undefined

//----- (00000000001B4B64) ----------------------------------------------------
// Alternative name is '_ZN9MessagingC1Ei'
void __fastcall Messaging::Messaging(__int64 a1, int a2)
{
  _QWORD *v3; // x22
  void **v5; // x23
  __int64 v6; // x21
  __int64 *v7; // x21
  __int64 *v8; // x20
  __int64 v9; // x21
  _QWORD *v10; // x22
  _QWORD *v11; // x0
  _QWORD *v12; // x22
  _QWORD *v13; // x0
  _QWORD *v14; // x22
  __int64 v15; // x0
  _QWORD *v16; // x0
  std::__shared_weak_count *v17; // x20
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  __int64 v20; // x20
  __int64 v21; // x20
  std::__thread_struct *v22; // x20
  std::__thread_struct **v23; // x0
  int v24; // w0
  std::__thread_struct *v25; // x20
  std::__thread_struct **v26; // x0
  pthread_t v27; // [xsp+8h] [xbp-48h] BYREF
  __int64 v28[2]; // [xsp+10h] [xbp-40h] BYREF
  pthread_t newthread; // [xsp+28h] [xbp-28h] BYREF

  v3 = (a1 + 412);
  *(a1 + 8) = 0;
  *a1 = off_D3DCC0;
  *(a1 + 32) = 0u;
  v5 = (a1 + 32);
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 80) = 0u;
  String::String((a1 + 96));
  *(a1 + 144) = 0;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 148) = 0u;
  *(a1 + 164) = 0u;
  *(a1 + 180) = 0u;
  *(a1 + 196) = 0u;
  *(a1 + 212) = 0u;
  *(a1 + 224) = 0u;
  String::String((a1 + 240));
  String::String((a1 + 256));
  *(a1 + 272) = 0;
  *(a1 + 280) = 0u;
  *(a1 + 296) = 0u;
  *(a1 + 312) = 0u;
  *(a1 + 328) = 0u;
  *(a1 + 344) = 0u;
  __pthread_mutex_init((a1 + 360), 0);
  if ( a2 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * a2;
  *(a1 + 408) = a2;
  *v3 = 0;
  *(a1 + 420) = 0;
  *(a1 + 400) = ___Znam(v6);
  *(a1 + 536) = 0;
  __pthread_mutex_init((a1 + 544), 0);
  *(a1 + 592) = a2;
  v3[23] = 0;
  *(a1 + 604) = 0;
  *(a1 + 584) = ___Znam(v6);
  atomic_store(0, (a1 + 24));
  v7 = ___Znwm(0x10u);
  ___ZN4asio10io_contextC2Ev(v7);
  v8 = *v5;
  *v5 = v7;
  if ( v8 )
  {
    v9 = *v8;
    v10 = *(*v8 + 56);
    if ( v10 )
    {
      do
      {
        (*(*v10 + 16LL))(v10);
        v10 = v10[4];
      }
      while ( v10 );
      v9 = *v8;
      v11 = *(*v8 + 56);
      if ( v11 )
      {
        do
        {
          v12 = v11[4];
          (*(*v11 + 8LL))(v11);
          v11 = v12;
          *(v9 + 56) = v12;
        }
        while ( v12 );
        v9 = *v8;
      }
    }
    if ( v9 )
    {
      __pthread_mutex_destroy((v9 + 4));
      ___ZdlPv(v9);
    }
    ___ZdlPv(v8);
    v7 = *v5;
  }
  v13 = ___Znwm(0x60u);
  v13[1] = 0;
  v13[2] = 0;
  *v13 = off_D77E60;
  v14 = v13;
  v15 = *v7;
  v28[0] = 0;
  v28[1] = &ZN4asio6detail30execution_context_service_baseINS0_16resolver_serviceINS_2ip3tcpEEEE2idE;
  v14[3] = ___ZN4asio6detail16service_registry14do_use_serviceERKNS_17execution_context7service3keyEPFPS3_PvES8_(
             v15,
             v28,
             asio::detail::service_registry::create<asio::detail::resolver_service<asio::ip::tcp>,asio::io_context>,
             v7);
  v14[8] = ZZN4asio9execution6detail17any_executor_base16object_fns_tableINS_10io_context19basic_executor_typeINSt6__ndk19allocatorIvEELj0EEEEEPKNS2_10object_fnsEPNS6_9enable_ifIXaantsr7is_sameIT_vEE5valuentsr7is_sameISE_NS6_10shared_ptrIvEEEE5valueEvE4typeEE3fns;
  v14[6] = v7;
  *(v14 + 15) = 0;
  v14[9] = v14 + 6;
  v14[10] = ZZN4asio9execution6detail17any_executor_base16target_fns_tableINS_10io_context19basic_executor_typeINSt6__ndk19allocatorIvEELj0EEEEEPKNS2_10target_fnsEbPNS6_9enable_ifIXntsr7is_sameIT_vEE5valueEvE4typeEE16fns_with_execute;
  v14[11] = ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableINS_10io_context19basic_executor_typeINSt6__ndk19allocatorIvEELj0EEEEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns;
  v16 = ___Znwm(0x20u);
  v16[2] = 0;
  v16[3] = 0;
  *v16 = &off_D7B3F0;
  v16[1] = 0;
  v14[4] = 0;
  v14[5] = v16;
  v17 = *(a1 + 120);
  *(a1 + 112) = v14 + 3;
  *(a1 + 120) = v14;
  if ( v17 )
  {
    v18 = (v17 + 8);
    do
      v19 = __ldaxr(v18);
    while ( __stlxr(v19 - 1, v18) );
    if ( !v19 )
    {
      (*(*v17 + 16LL))(v17);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v17);
    }
  }
  v20 = ___Znwm(0x40u);
  PepperEncrypter::PepperEncrypter(v20);
  *(a1 + 336) = v20;
  v21 = ___Znwm(0x40u);
  PepperEncrypter::PepperEncrypter(v21);
  *(a1 + 328) = v21;
  v22 = ___Znwm(8u);
  ___ZNSt6__ndk115__thread_structC1Ev(v22);
  v23 = ___Znwm(0x10u);
  *v23 = v22;
  v23[1] = a1;
  v24 = __pthread_create(
          &newthread,
          0,
          std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct>,Messaging::Messaging(int)::$_0>>,
          v23);
  if ( v24 )
    goto LABEL_23;
  if ( *(a1 + 136) )
    goto LABEL_24;
  *(a1 + 136) = newthread;
  newthread = 0;
  ___ZNSt6__ndk16threadD1Ev(&newthread);
  v25 = ___Znwm(8u);
  ___ZNSt6__ndk115__thread_structC1Ev(v25);
  v26 = ___Znwm(0x10u);
  *v26 = v25;
  v26[1] = a1;
  v24 = __pthread_create(
          &v27,
          0,
          std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct>,Messaging::Messaging(int)::$_1>>,
          v26);
  if ( v24 )
  {
LABEL_23:
    ___ZNSt6__ndk120__throw_system_errorEiPKc(v24, "thread constructor failed");
LABEL_24:
    ___ZSt9terminatev();
  }
  if ( *(a1 + 128) )
    goto LABEL_24;
  *(a1 + 128) = v27;
  v27 = 0;
  ___ZNSt6__ndk16threadD1Ev(&v27);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D3DCC0: using guessed type void (__fastcall *off_D3DCC0[2])(Messaging *__hidden this);
// D75B08: using guessed type __int64 (__fastcall *ZZN4asio9execution12any_executorIJNS0_12context_as_tIRNS_17execution_contextEEENS0_6detail8blocking7never_tILi0EEENS0_11prefer_onlyINS7_10possibly_tILi0EEEEENSA_INS6_16outstanding_work9tracked_tILi0EEEEENSA_INSE_11untracked_tILi0EEEEENSA_INS6_12relationship6fork_tILi0EEEEENSA_INSL_14continuation_tILi0EEEEEEE14prop_fns_tableINS_10io_context19basic_executor_typeINSt6__ndk19allocatorIvEELj0EEEEEPKNS6_17any_executor_base8prop_fnsISS_EEvE3fns[21])();
// D76DD8: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16object_fns_tableINS_10io_context19basic_executor_typeINSt6__ndk19allocatorIvEELj0EEEEEPKNS2_10object_fnsEPNS6_9enable_ifIXaantsr7is_sameIT_vEE5valuentsr7is_sameISE_NS6_10shared_ptrIvEEEE5valueEvE4typeEE3fns[4])();
// D77E60: using guessed type __int64 (__fastcall *off_D77E60[3])();
// D7B3F0: using guessed type _UNKNOWN *off_D7B3F0;
// D7F150: using guessed type __int64 (__fastcall *ZZN4asio9execution6detail17any_executor_base16target_fns_tableINS_10io_context19basic_executor_typeINSt6__ndk19allocatorIvEELj0EEEEEPKNS2_10target_fnsEbPNS6_9enable_ifIXntsr7is_sameIT_vEE5valueEvE4typeEE16fns_with_execute[3])();

//----- (00000000001D0834) ----------------------------------------------------
__int64 __fastcall Messaging::hasConnectFailed(__int64 a1)
{
  return *(a1 + 8);
}

//----- (000000000021E6A4) ----------------------------------------------------
__int64 __fastcall Messaging::writeThread(__int64 result)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x19
  std::mutex *v3; // x20
  __int64 v4; // x21
  pthread_mutex_t *v5; // x22
  unsigned __int8 v6; // w8
  std::chrono::steady_clock *v7; // x0
  std::chrono::steady_clock *v8; // x0
  std::chrono::steady_clock *v9; // x25
  int v10; // w8
  std::chrono::steady_clock *v11; // x0
  __int64 v12; // x23
  std::chrono::system_clock *v13; // x0
  __int64 v14; // x24
  long double v15; // q1
  __int64 v16; // x23
  __int64 v17; // x2
  std::chrono::steady_clock *v18; // x0
  int v19; // w8
  __int64 v20; // x10
  __int64 v21; // x23
  std::mutex *v22; // [xsp+30h] [xbp-60h] BYREF
  char v23; // [xsp+38h] [xbp-58h]

  v1 = atomic_load((result + 144));
  if ( (v1 & 1) == 0 )
  {
    v2 = result;
    v3 = (result + 148);
    v4 = result + 188;
    v5 = (result + 360);
    do
    {
      v22 = v3;
      v23 = 1;
      v7 = ___ZNSt6__ndk15mutex4lockEv(v3);
      v8 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v7);
      v9 = (v8 + 100000000);
      while ( 1 )
      {
        v10 = *(v2 + 236);
        if ( v10 > 0 )
          break;
        v11 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v8);
        v12 = v9 - v11;
        if ( v9 - v11 >= 1 )
        {
          v13 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v11);
          v14 = ___ZNSt6__ndk16chrono12system_clock3nowEv(v13);
          v15 = *&xmmword_B997E0 - v12;
          v16 = v12 + 1000 * v14;
          if ( v14 * *&xmmword_B997F0 >= v15 )
            v17 = 0x7FFFFFFFFFFFFFFFLL;
          else
            v17 = v16;
          v18 = ___ZNSt6__ndk118condition_variable15__do_timed_waitERNS_11unique_lockINS_5mutexEEENS_6chrono10time_pointINS5_12system_clockENS5_8durationIxNS_5ratioILl1ELl1000000000EEEEEEE(
                  v4,
                  &v22,
                  v17);
          v11 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v18);
        }
        v8 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v11);
        if ( v8 >= v9 )
        {
          v10 = *(v2 + 236);
          if ( v10 < 1 )
            goto LABEL_15;
          break;
        }
      }
      *(v2 + 236) = v10 - 1;
LABEL_15:
      if ( v23 )
        ___ZNSt6__ndk15mutex6unlockEv(v22);
      __pthread_mutex_lock(v5);
      v19 = *(v2 + 412);
      if ( v19 <= 0 )
      {
        result = __pthread_mutex_unlock(v5);
      }
      else
      {
        v20 = *(v2 + 416);
        v21 = *(*(v2 + 400) + 8 * v20);
        *(v2 + 416) = (v20 + 1) % *(v2 + 408);
        *(v2 + 412) = v19 - 1;
        __pthread_mutex_unlock(v5);
        result = Messaging::encryptAndWrite(v2, v21);
        if ( v21 )
        {
          (*(*v21 + 56LL))(v21);
          result = (*(*v21 + 8LL))(v21);
        }
      }
      v6 = atomic_load((v2 + 144));
    }
    while ( (v6 & 1) == 0 );
  }
  return result;
}
// 17E970: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable15__do_timed_waitERNS_11unique_lockINS_5mutexEEENS_6chrono10time_pointINS5_12system_clockENS5_8durationIxNS_5ratioILl1ELl1000000000EEEEEEE(_QWORD, _QWORD, _QWORD);
// B997E0: using guessed type __int128 xmmword_B997E0;
// B997F0: using guessed type __int128 xmmword_B997F0;

//----- (000000000023F7E0) ----------------------------------------------------
void __fastcall Messaging::setServerHelloToken(__int64 a1, char *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // x10
  unsigned __int64 v6; // x8
  unsigned __int64 *v7; // x21
  char *v8; // x8
  _BYTE *v9; // x9
  __int128 *v10; // x12
  _OWORD *v11; // x10
  unsigned __int64 v12; // x13
  __int128 v13; // q0
  __int128 v14; // q1
  char v15; // t1

  v3 = *(a1 + 304);
  v6 = *(a1 + 312) - v3;
  if ( v6 >= a3 )
  {
    if ( v6 > a3 )
      *(a1 + 312) = v3 + a3;
    if ( !a3 )
      return;
  }
  else
  {
    v7 = (a1 + 304);
    std::vector<unsigned char>::__append(a1 + 304, a3 - v6);
    v3 = *v7;
  }
  v8 = &a2[a3];
  if ( a3 < 0x20 )
  {
    v9 = v3;
    goto LABEL_14;
  }
  if ( v3 < v8 && v3 + a3 > a2 )
  {
    v9 = v3;
    do
    {
LABEL_14:
      v15 = *a2++;
      *v9++ = v15;
    }
    while ( v8 != a2 );
    return;
  }
  v10 = (a2 + 16);
  v9 = (v3 + (a3 & 0xFFFFFFFFFFFFFFE0LL));
  a2 += a3 & 0xFFFFFFFFFFFFFFE0LL;
  v11 = (v3 + 16);
  v12 = a3 & 0xFFFFFFFFFFFFFFE0LL;
  do
  {
    v13 = *(v10 - 1);
    v14 = *v10;
    v12 -= 32LL;
    v10 += 2;
    *(v11 - 1) = v13;
    *v11 = v14;
    v11 += 2;
  }
  while ( v12 );
  if ( (a3 & 0xFFFFFFFFFFFFFFE0LL) != a3 )
    goto LABEL_14;
}

//----- (00000000002DFBC8) ----------------------------------------------------
void __fastcall Messaging::connect(__int64 a1, char *a2, char *a3)
{
  _BYTE v4[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v5[16]; // [xsp+10h] [xbp-20h] BYREF

  String::String(v5, a2);
  String::String(v4, a3);
  Messaging::connect();
  String::~String(v4);
  String::~String(v5);
}

//----- (00000000002E57FC) ----------------------------------------------------
bool __fastcall Messaging::isConnected(__int64 a1)
{
  unsigned int v2; // w8

  if ( !atomic_load((a1 + 24)) )
    return 0;
  v2 = atomic_load((a1 + 24));
  return v2 != 1;
}

//----- (00000000002E843C) ----------------------------------------------------
__int64 __fastcall Messaging::sendPepperLogin(__int64 a1)
{
  _ReadStatusReg(TPIDR_EL0);
  return _sub_2E84D4(a1);
}

//----- (00000000003194B8) ----------------------------------------------------
__int64 __fastcall Messaging::drainQueues(__int64 a1)
{
  pthread_mutex_t *v1; // x20
  int v3; // w8
  __int64 v4; // x10
  __int64 v5; // x21
  int v6; // w8
  __int64 v7; // x10
  __int64 v8; // x21

  v1 = (a1 + 544);
  __pthread_mutex_lock((a1 + 544));
  v3 = *(a1 + 596);
  if ( v3 >= 1 )
  {
    do
    {
      v4 = *(a1 + 600);
      v5 = *(*(a1 + 584) + 8 * v4);
      *(a1 + 600) = (v4 + 1) % *(a1 + 592);
      *(a1 + 596) = v3 - 1;
      __pthread_mutex_unlock(v1);
      if ( v5 )
      {
        (*(*v5 + 56LL))(v5);
        (*(*v5 + 8LL))(v5);
      }
      __pthread_mutex_lock(v1);
      v3 = *(a1 + 596);
    }
    while ( v3 > 0 );
  }
  __pthread_mutex_unlock(v1);
  __pthread_mutex_lock((a1 + 360));
  v6 = *(a1 + 412);
  if ( v6 >= 1 )
  {
    do
    {
      v7 = *(a1 + 416);
      v8 = *(*(a1 + 400) + 8 * v7);
      *(a1 + 416) = (v7 + 1) % *(a1 + 408);
      *(a1 + 412) = v6 - 1;
      __pthread_mutex_unlock((a1 + 360));
      if ( v8 )
      {
        (*(*v8 + 56LL))(v8);
        (*(*v8 + 8LL))(v8);
      }
      __pthread_mutex_lock((a1 + 360));
      v6 = *(a1 + 412);
    }
    while ( v6 > 0 );
  }
  return __pthread_mutex_unlock((a1 + 360));
}

//----- (0000000000362098) ----------------------------------------------------
char *__usercall Messaging::getInterfaceName@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  return String::String(a2, a1 + 96);
}

//----- (00000000003B73F0) ----------------------------------------------------
void Messaging::sendPepperAuthentication()
{
  _ReadStatusReg(TPIDR_EL0);
  __asm { BR              X8 }
}
// 3B74A4: unbalanced stack, ignored a potential tail call

//----- (0000000000447EC0) ----------------------------------------------------
void __fastcall Messaging::addPort(__int64 *a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v3; // x22
  __int64 v6; // x21
  bool v7; // w0

  v2 = a1[35];
  v3 = a1[36];
  if ( v2 != v3 && !String::equals(a2, v2) )
  {
    v6 = v2 + 16;
    while ( v3 != v6 )
    {
      v7 = String::equals(a2, v6);
      v6 += 16;
      if ( v7 )
      {
        v2 = v6 - 16;
        goto LABEL_8;
      }
    }
    v2 = v3;
  }
LABEL_8:
  if ( a1[36] == v2 )
  {
    if ( v2 == a1[37] )
    {
      std::vector<String>::__push_back_slow_path<String const&>(a1 + 35, a2);
    }
    else
    {
      String::String(v2, a2);
      a1[36] = v2 + 16;
    }
  }
}

//----- (000000000046664C) ----------------------------------------------------
void __fastcall Messaging::writeHeader(__int64 a1, __int64 a2, int a3)
{
  __int16 v6; // w21
  unsigned int MessageVersion; // w20
  _QWORD v8[2]; // [xsp+0h] [xbp-30h] BYREF

  v6 = (*(*a1 + 40LL))(a1);
  MessageVersion = PiranhaMessage::getMessageVersion(a1);
  *(a2 + 1) = v6;
  *a2 = HIBYTE(v6);
  *(a2 + 2) = BYTE2(a3);
  *(a2 + 3) = BYTE1(a3);
  *(a2 + 4) = a3;
  if ( a3 >= 0x1000000 )
  {
    String::format(v8, "Trying to send too big message, type %d");
    Debugger::error(v8);
    String::~String(v8);
  }
  *(a2 + 5) = bswap32(MessageVersion) >> 16;
}

//----- (00000000004883DC) ----------------------------------------------------
__int64 __fastcall Messaging::setEncrypters(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // x0
  __int64 result; // x0

  v5 = a1[41];
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  result = a1[42];
  a1[41] = 0;
  if ( result )
    result = (*(*result + 8LL))(result);
  a1[41] = a2;
  a1[42] = a3;
  a1[43] = a4;
  return result;
}

//----- (000000000048BCE8) ----------------------------------------------------
__int64 __fastcall Messaging::send(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  return _sub_48BD14(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29,
           a30,
           a31,
           a32,
           a33,
           a34,
           a35,
           a36,
           a37,
           a38,
           a39);
}

//----- (0000000000495BC0) ----------------------------------------------------
__int64 __fastcall Messaging::disconnect(__int64 a1)
{
  atomic_store(0, (a1 + 24));
  *(a1 + 312) = *(a1 + 304);
  return Messaging::drainQueues(a1);
}

//----- (000000000054EB1C) ----------------------------------------------------
void __fastcall Messaging::startSocketRead(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  unsigned __int64 *v5; // x23
  __int64 v6; // x24
  std::__shared_weak_count *v7; // x20
  __int64 *v8; // x25
  std::__shared_weak_count *v9; // x19
  __int64 *v10; // x26
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  unsigned __int64 v13; // x9
  __int64 *v14; // x8
  unsigned __int64 *v15; // x9
  unsigned __int64 v16; // x10
  char v17; // w22
  unsigned __int64 v18; // x9
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9
  std::__shared_weak_count *v21; // x21
  unsigned __int64 *v22; // x8
  unsigned __int64 v23; // x9
  std::__shared_weak_count *v24; // x21
  unsigned __int64 *v25; // x8
  unsigned __int64 v26; // x9
  unsigned __int64 *v27; // x8
  unsigned __int64 v28; // x9
  unsigned __int64 v29; // x8
  int v30; // [xsp+0h] [xbp-A0h] BYREF
  __int64 v31; // [xsp+8h] [xbp-98h]
  __int64 *v32[2]; // [xsp+10h] [xbp-90h] BYREF
  __int128 v33; // [xsp+20h] [xbp-80h]
  int v34; // [xsp+30h] [xbp-70h]
  __int64 v35; // [xsp+38h] [xbp-68h]
  __int64 *v36; // [xsp+40h] [xbp-60h]
  unsigned __int64 *v37; // [xsp+48h] [xbp-58h]
  __int64 v38; // [xsp+50h] [xbp-50h]
  unsigned __int64 *v39; // [xsp+58h] [xbp-48h]

  v4 = ___Znwm(0x38u);
  *(v4 + 16) = 0;
  *(v4 + 8) = 0;
  v5 = (v4 + 8);
  *v4 = off_D78370;
  *(v4 + 24) = 0u;
  v6 = v4 + 24;
  *(v4 + 40) = 0u;
  v8 = *a2;
  v7 = *(a2 + 8);
  v9 = v4;
  v10 = (v4 + 36);
  if ( v7 )
  {
    v11 = (v7 + 8);
    do
      v12 = __ldxr(v11);
    while ( __stxr(v12 + 1, v11) );
    do
      v13 = __ldaxr(v11);
    while ( __stlxr(v13 - 1, v11) );
    if ( v13 )
    {
      v14 = *a2;
      v7 = *(a2 + 8);
      if ( v7 )
        goto LABEL_7;
    }
    else
    {
      (*(*v7 + 16LL))(v7);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
      v14 = *a2;
      v7 = *(a2 + 8);
      if ( v7 )
      {
LABEL_7:
        v15 = (v7 + 8);
        do
          v16 = __ldxr(v15);
        while ( __stxr(v16 + 1, v15) );
        v17 = 0;
        goto LABEL_13;
      }
    }
    v17 = 1;
  }
  else
  {
    v17 = 1;
    v14 = v8;
  }
  do
LABEL_13:
    v18 = __ldxr(v5);
  while ( __stxr(v18 + 1, v5) );
  v32[0] = v8;
  v32[1] = v10;
  v34 = 0;
  v35 = a1;
  v36 = v14;
  v33 = xmmword_B9A1A0;
  v37 = v7;
  if ( (v17 & 1) == 0 )
  {
    v19 = (v7 + 8);
    do
      v20 = __ldxr(v19);
    while ( __stxr(v20 + 1, v19) );
  }
  v38 = v6;
  v39 = v9;
  v30 = 0;
  v31 = ___ZNSt6__ndk115system_categoryEv();
  asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>::operator()(
    v32,
    &v30,
    0,
    1);
  v21 = v39;
  if ( v39 )
  {
    v22 = v39 + 1;
    do
      v23 = __ldaxr(v22);
    while ( __stlxr(v23 - 1, v22) );
    if ( !v23 )
    {
      (*(*v21 + 16LL))(v21);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v21);
    }
  }
  v24 = v37;
  if ( !v37 )
    goto LABEL_26;
  v25 = v37 + 1;
  do
    v26 = __ldaxr(v25);
  while ( __stlxr(v26 - 1, v25) );
  if ( !v26 )
  {
    (*(*v24 + 16LL))(v24);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v24);
    if ( (v17 & 1) != 0 )
      goto LABEL_32;
  }
  else
  {
LABEL_26:
    if ( (v17 & 1) != 0 )
      goto LABEL_32;
  }
  v27 = (v7 + 8);
  do
    v28 = __ldaxr(v27);
  while ( __stlxr(v28 - 1, v27) );
  if ( !v28 )
  {
    (*(*v7 + 16LL))(v7);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
  }
  do
LABEL_32:
    v29 = __ldaxr(v5);
  while ( __stlxr(v29 - 1, v5) );
  if ( !v29 )
  {
    (*(*v9 + 16LL))(v9);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v9);
  }
}
// B9A1A0: using guessed type __int128 xmmword_B9A1A0;
// D78370: using guessed type __int64 (__fastcall *off_D78370[2])(std::__shared_weak_count *this);

//----- (0000000000595044) ----------------------------------------------------
bool __fastcall Messaging::serverHelloReceived(__int64 a1)
{
  return *(a1 + 304) != *(a1 + 312);
}

//----- (0000000000603878) ----------------------------------------------------
__int64 __fastcall Messaging::sendHello(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  *(a1 + 312) = *(a1 + 304);
  atomic_store(3u, (a1 + 24));
  return Messaging::send(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29,
           a30,
           a31,
           a32,
           a33,
           a34,
           a35,
           a36,
           a37,
           a38,
           a39);
}

//----- (00000000006186CC) ----------------------------------------------------
__int64 __fastcall Messaging::nextMessage(__int64 a1)
{
  pthread_mutex_t *v1; // x19
  int v3; // w8
  bool v4; // vf
  int v5; // w8
  __int64 v6; // x10
  __int64 v7; // x21

  v1 = (a1 + 544);
  __pthread_mutex_lock((a1 + 544));
  v3 = *(a1 + 596);
  v4 = __OFSUB__(v3, 1);
  v5 = v3 - 1;
  if ( v5 < 0 != v4 )
  {
    v7 = 0;
  }
  else
  {
    v6 = *(a1 + 600);
    v7 = *(*(a1 + 584) + 8 * v6);
    *(a1 + 600) = (v6 + 1) % *(a1 + 592);
    *(a1 + 596) = v5;
  }
  __pthread_mutex_unlock(v1);
  return v7;
}

//----- (000000000064A66C) ----------------------------------------------------
void Messaging::connect()
{
  _BYTE v0[336]; // [xsp+14Ch] [xbp-824h] BYREF
  int v1; // [xsp+2B0h] [xbp-6C0h]
  int v2; // [xsp+2B8h] [xbp-6B8h]
  int v3; // [xsp+2E4h] [xbp-68Ch]
  _BYTE *v4; // [xsp+2E8h] [xbp-688h]
  int v5; // [xsp+32Ch] [xbp-644h]
  int v6; // [xsp+330h] [xbp-640h]
  int v7; // [xsp+334h] [xbp-63Ch]
  int v8; // [xsp+338h] [xbp-638h]
  int v9; // [xsp+33Ch] [xbp-634h]
  int v10; // [xsp+340h] [xbp-630h]

  v4 = v0;
  v2 = 17;
  v1 = 10;
  v0[332] = 1;
  v3 = 0;
  v5 = v2;
  if ( v5 * v5 )
  {
    v8 = v5;
    v7 = v5;
    v6 = 2 * v5;
  }
  else
  {
    v10 = v5;
    v9 = v5;
    v6 = 0;
  }
  JUMPOUT(0x64B1F0);
}
// 64B1EC: control flows out of bounds to 64B1F0

//----- (000000000068D800) ----------------------------------------------------
__int64 __fastcall Messaging::setFactory(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 352);
  if ( result )
  {
    (*(*result + 16LL))(result);
    result = *(a1 + 352);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 352) = 0;
  }
  *(a1 + 352) = a2;
  return result;
}

//----- (00000000006B8310) ----------------------------------------------------
bool __fastcall Messaging::isAuthenticated(__int64 a1)
{
  unsigned int v1; // w8

  v1 = atomic_load((a1 + 24));
  return v1 == 5;
}

//----- (00000000006CA288) ----------------------------------------------------
void __fastcall Messaging::reconnect(__int64 a1)
{
  _QWORD v1[2]; // [xsp+0h] [xbp-10h] BYREF

  if ( *(a1 + 240) )
  {
    Messaging::connect();
  }
  else
  {
    String::format(v1, "Messaging: No host is set before calling to Messaging::reconnect");
    Debugger::warning();
    String::~String(v1);
  }
}

//----- (00000000006ED954) ----------------------------------------------------
double __fastcall Messaging::getTimeSinceServerConnectMs(__int64 a1)
{
  unsigned __int64 v1; // x19
  unsigned __int64 NativeTime; // x1

  v1 = *(a1 + 16);
  NativeTime = xTimer::getNativeTime();
  return xTimer::getPassedTimeMsDouble(v1, NativeTime);
}

//----- (00000000007483FC) ----------------------------------------------------
__int64 __fastcall Messaging::sendPepperAuthentication(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  __int64 v40; // x0
  __int64 v43; // x0
  __int64 v44; // x21
  __int64 v45; // x22
  int v46; // w2
  int v47; // w3
  int v48; // w4
  int v49; // w5
  int v50; // w6
  int v51; // w7
  __int64 v52; // x0
  __int64 v53; // x0

  v40 = *(a1 + 536);
  if ( v40 )
  {
    (*(*v40 + 56LL))(v40);
    v43 = *(a1 + 536);
    if ( v43 )
      (*(*v43 + 8LL))(v43);
    *(a1 + 536) = 0;
  }
  *(a1 + 536) = a3;
  v44 = ___Znwm(0x40u);
  PepperEncrypter::PepperEncrypter(v44);
  v45 = ___Znwm(0x40u);
  PepperEncrypter::PepperEncrypter(v45);
  v52 = *(a1 + 328);
  if ( v52 )
    (*(*v52 + 8LL))(v52);
  v53 = *(a1 + 336);
  *(a1 + 328) = 0;
  if ( v53 )
    (*(*v53 + 8LL))(v53);
  *(a1 + 328) = v44;
  *(a1 + 336) = v45;
  *(a1 + 344) = 0;
  atomic_store(3u, (a1 + 24));
  return Messaging::send(
           a1,
           a2,
           v46,
           v47,
           v48,
           v49,
           v50,
           v51,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29,
           a30,
           a31,
           a32,
           a33,
           a34,
           a35,
           a36,
           a37,
           a38,
           a39);
}
// 7484BC: variable 'v46' is possibly undefined
// 7484BC: variable 'v47' is possibly undefined
// 7484BC: variable 'v48' is possibly undefined
// 7484BC: variable 'v49' is possibly undefined
// 7484BC: variable 'v50' is possibly undefined
// 7484BC: variable 'v51' is possibly undefined

//----- (0000000000772498) ----------------------------------------------------
__int64 __fastcall Messaging::handlePepperLoginResponse(__int64 a1, __int64 a2)
{
  __int64 ByteStream; // x24
  __int128 *v4; // x21
  size_t v5; // x25
  size_t v6; // x26
  __int64 v7; // x20
  const void *v8; // x0
  unsigned int v9; // w19
  __int128 *v10; // x25
  __int128 v11; // q0
  signed int v12; // w22
  unsigned __int64 v13; // x0
  unsigned __int64 v14; // x8
  char *v15; // x9
  _BYTE *v16; // x10
  __int128 *v17; // x12
  _OWORD *v18; // x13
  unsigned __int64 v19; // x14
  __int128 v20; // q0
  __int128 v21; // q1
  char v22; // t1
  __int64 v23; // x24
  __int64 v24; // x8
  __int64 v25; // x26
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x0
  __int128 v30; // [xsp+10h] [xbp-290h] BYREF
  __int64 v31; // [xsp+20h] [xbp-280h]
  __int128 v32; // [xsp+30h] [xbp-270h] BYREF
  __int128 v33; // [xsp+40h] [xbp-260h]
  __int128 v34; // [xsp+50h] [xbp-250h] BYREF
  __int64 v35; // [xsp+60h] [xbp-240h]
  __int128 v36; // [xsp+70h] [xbp-230h] BYREF
  __int128 v37; // [xsp+80h] [xbp-220h]
  __int128 v38; // [xsp+90h] [xbp-210h]
  __int128 v39; // [xsp+A0h] [xbp-200h]
  _DWORD v40[94]; // [xsp+B8h] [xbp-1E8h] BYREF

  ByteStream = PiranhaMessage::getByteStream(a2);
  PepperCrypto::Blake2b::Blake2b(v40, 24);
  v4 = (a1 + 424);
  PepperCrypto::Blake2b::update();
  PepperCrypto::Blake2b::update();
  PepperCrypto::Blake2b::final();
  v5 = *(ByteStream + 40);
  v6 = v5 - 16;
  if ( v5 == 16 )
  {
    v7 = 0;
  }
  else
  {
    if ( (v6 & 0x80000000) != 0 )
      __abort();
    v7 = ___Znwm(v5 - 16);
    __memset(v7, 0, v5 - 16);
  }
  ByteStream::getByteArray();
  if ( PepperCrypto::box_open(v8, v5, v7) )
  {
    v9 = 0;
    if ( !v7 )
      return v9;
    goto LABEL_22;
  }
  v10 = (a1 + 448);
  __memmove((a1 + 448), v7, 0x18u);
  v11 = *(v7 + 40);
  v12 = v6 - 56;
  v38 = *(v7 + 24);
  v39 = v11;
  v13 = ___Znam(v6 - 56);
  if ( v6 != 56 )
  {
    v14 = v12 + v7 + 56;
    v15 = (v7 + 56);
    if ( v12 < 0x20 )
    {
      v16 = v13;
      do
      {
LABEL_16:
        v22 = *v15++;
        *v16++ = v22;
      }
      while ( v14 != v15 );
      goto LABEL_17;
    }
    if ( v13 < v14 )
    {
      v16 = v13;
      if ( v15 < v13 + v12 )
        goto LABEL_16;
    }
    v17 = (v7 + 72);
    v16 = (v13 + (v12 & 0xFFFFFFFFFFFFFFE0LL));
    v15 += v12 & 0xFFFFFFFFFFFFFFE0LL;
    v18 = (v13 + 16);
    v19 = v12 & 0xFFFFFFFFFFFFFFE0LL;
    do
    {
      v20 = *(v17 - 1);
      v21 = *v17;
      v19 -= 32LL;
      v17 += 2;
      *(v18 - 1) = v20;
      *v18 = v21;
      v18 += 2;
    }
    while ( v19 );
    if ( (v12 & 0xFFFFFFFFFFFFFFE0LL) != v12 )
      goto LABEL_16;
  }
LABEL_17:
  __memset(v7, 0, v6);
  ByteStream::setByteArray();
  v23 = ___Znwm(0x40u);
  v36 = v38;
  v37 = v39;
  v24 = *(a1 + 464);
  v34 = *v10;
  v35 = v24;
  PepperEncrypter::PepperEncrypter(v23, &v36, &v34);
  v35 = 0;
  v34 = 0u;
  v36 = 0u;
  v37 = 0u;
  v25 = ___Znwm(0x40u);
  v32 = v38;
  v33 = v39;
  v26 = *(a1 + 440);
  v30 = *v4;
  v31 = v26;
  PepperEncrypter::PepperEncrypter(v25, &v32, &v30);
  v31 = 0;
  v30 = 0u;
  v32 = 0u;
  v33 = 0u;
  *v10 = 0;
  *(a1 + 456) = 0;
  *(a1 + 464) = 0;
  *v4 = 0;
  *(a1 + 432) = 0;
  *(a1 + 440) = 0;
  *(a1 + 472) = 0u;
  *(a1 + 488) = 0u;
  *(a1 + 504) = 0u;
  *(a1 + 520) = 0u;
  v27 = *(a1 + 328);
  if ( v27 )
    (*(*v27 + 8LL))(v27);
  v28 = *(a1 + 336);
  *(a1 + 328) = 0;
  if ( v28 )
    (*(*v28 + 8LL))(v28);
  *(a1 + 328) = v23;
  *(a1 + 336) = v25;
  *(a1 + 344) = 0;
  v9 = 1;
  if ( v7 )
LABEL_22:
    ___ZdlPv(v7);
  return v9;
}
// 772560: variable 'v8' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007C6ED0) ----------------------------------------------------
__int64 __fastcall Messaging::getMessageFactory(__int64 a1)
{
  return *(a1 + 352);
}

//----- (00000000007C7FE0) ----------------------------------------------------
void __fastcall Messaging::~Messaging(void *a1)
{
  Messaging::~Messaging(a1);
  ___ZdlPv(a1);
}

//----- (00000000008DF218) ----------------------------------------------------
__int64 __fastcall Messaging::getPathMtu(__int64 a1)
{
  std::mutex *v1; // x19
  std::__shared_weak_count *v3; // x0
  unsigned __int64 *v4; // x0
  __int64 v5; // x21
  std::__shared_weak_count *v6; // x20
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x9
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9
  int v13; // [xsp+8h] [xbp-18h] BYREF

  v1 = (a1 + 40);
  v13 = 0;
  ___ZNSt6__ndk15mutex4lockEv((a1 + 40));
  v3 = *(a1 + 88);
  if ( v3 && (v4 = ___ZNSt6__ndk119__shared_weak_count4lockEv(v3)) != 0 )
  {
    v5 = *(a1 + 80);
    v6 = v4;
    if ( v5 )
    {
      v7 = v4 + 1;
      do
        v8 = __ldxr(v7);
      while ( __stxr(v8 + 1, v7) );
      do
        v9 = __ldaxr(v7);
      while ( __stlxr(v9 - 1, v7) );
      if ( !v9 )
      {
        (*(*v4 + 16))(v4);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
      }
      ___ZNK4asio12basic_socketINS_2ip3tcpENS_15any_io_executorEE10get_optionINS_6detail13socket_option7integerILi6ELi2EEEEEvRT_(
        v5,
        &v13);
      LODWORD(v5) = v13;
    }
    v10 = (v6 + 8);
    do
      v11 = __ldaxr(v10);
    while ( __stlxr(v11 - 1, v10) );
    if ( !v11 )
    {
      (*(*v6 + 16LL))(v6);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
    }
  }
  else
  {
    LODWORD(v5) = 0;
  }
  ___ZNSt6__ndk15mutex6unlockEv(v1);
  return v5;
}

//----- (00000000008E4AB8) ----------------------------------------------------
__int64 __fastcall Messaging::setState(__int64 result, unsigned int a2)
{
  atomic_store(a2, (result + 24));
  return result;
}

//----- (000000000092BF2C) ----------------------------------------------------
__int64 __fastcall Messaging::disconnect(__int64 a1)
{
  std::mutex *v1; // x19
  std::__shared_weak_count *v3; // x0
  _QWORD *v4; // x22
  std::__shared_weak_count *v5; // x20
  std::__shared_weak_count *v6; // x0
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9

  v1 = (a1 + 40);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 40));
  v3 = *(a1 + 88);
  v4 = (a1 + 80);
  if ( v3 )
  {
    v5 = ___ZNSt6__ndk119__shared_weak_count4lockEv(v3);
    if ( v5 && *v4 )
    {
      atomic_store(0, (a1 + 24));
      *(a1 + 312) = *(a1 + 304);
      Messaging::drainQueues(a1);
    }
    v6 = *(a1 + 88);
    *v4 = 0;
    *(a1 + 88) = 0;
    if ( v6 )
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
    if ( v5 )
    {
      v7 = (v5 + 8);
      do
        v8 = __ldaxr(v7);
      while ( __stlxr(v8 - 1, v7) );
      if ( !v8 )
      {
        (*(*v5 + 16LL))(v5);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
      }
    }
  }
  else
  {
    *v4 = 0;
    *(a1 + 88) = 0;
  }
  return ___ZNSt6__ndk15mutex6unlockEv(v1);
}

//----- (000000000093221C) ----------------------------------------------------
__int64 __fastcall Messaging::encryptAndWrite(__int64 a1, __int64 a2)
{
  std::mutex *v2; // x20
  std::__shared_weak_count *v5; // x0
  std::__shared_weak_count *v6; // x19
  __int64 v7; // x28
  __int64 result; // x0
  int v9; // w0
  int v10; // w22
  unsigned int v11; // w0
  __int64 v12; // x21
  std::__shared_weak_count *v13; // x20
  unsigned __int64 *v14; // x27
  char *v15; // x24
  char *v16; // x0
  char *v17; // x26
  char *v18; // x8
  __int128 *v19; // x11
  _OWORD *v20; // x12
  unsigned __int64 v21; // x13
  __int128 v22; // q0
  __int128 v23; // q1
  char v24; // t1
  unsigned __int64 *v25; // x8
  unsigned __int64 v26; // x9
  __int16 v27; // w24
  unsigned int MessageVersion; // w23
  unsigned __int64 *v29; // x8
  unsigned __int64 v30; // x9
  unsigned __int64 v31; // x9
  unsigned __int64 v32; // x9
  std::__shared_weak_count *v33; // x21
  unsigned __int64 *v34; // x8
  unsigned __int64 v35; // x9
  unsigned __int64 v36; // x8
  int v37; // [xsp+0h] [xbp-B0h]
  _QWORD v38[2]; // [xsp+8h] [xbp-A8h] BYREF
  int v39; // [xsp+18h] [xbp-98h] BYREF
  __int64 v40; // [xsp+20h] [xbp-90h]
  _QWORD v41[4]; // [xsp+28h] [xbp-88h] BYREF
  int v42; // [xsp+48h] [xbp-68h]
  __int64 v43; // [xsp+50h] [xbp-60h]
  unsigned __int64 *v44; // [xsp+58h] [xbp-58h]

  v2 = (a1 + 40);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 40));
  v5 = *(a1 + 88);
  if ( !v5 )
  {
    v6 = 0;
    goto LABEL_16;
  }
  v6 = ___ZNSt6__ndk119__shared_weak_count4lockEv(v5);
  if ( !v6 )
  {
LABEL_16:
    result = ___ZNSt6__ndk15mutex6unlockEv(v2);
    goto LABEL_17;
  }
  v7 = *(a1 + 80);
  result = ___ZNSt6__ndk15mutex6unlockEv(v2);
  if ( !v7 )
    goto LABEL_18;
  (*(*a2 + 16LL))(a2);
  PiranhaMessage::getEncodingLength();
  v10 = v9;
  v11 = (*(**(a1 + 336) + 32LL))(*(a1 + 336), *(a1 + 336));
  v12 = ___Znam((v10 + v11 + 7));
  v13 = ___Znwm(0x20u);
  *(v13 + 2) = 0;
  *(v13 + 3) = v12;
  *(v13 + 1) = 0;
  v14 = (v13 + 8);
  *v13 = &off_D7DAE0;
  v15 = (v12 + 7);
  PiranhaMessage::getMessageBytes(a2);
  ByteStream::getByteArray();
  v17 = v16;
  if ( (*(*a2 + 40LL))(a2) == 10100 || (*(*a2 + 40LL))(a2) == 10101 )
  {
    if ( v10 )
    {
      v18 = &v17[v10];
      if ( v10 < 0x20 || v15 < v18 && v17 < v10 + v12 + 7 )
        goto LABEL_42;
      v19 = (v17 + 16);
      v15 += v10 & 0xFFFFFFFFFFFFFFE0LL;
      v17 += v10 & 0xFFFFFFFFFFFFFFE0LL;
      v20 = (v12 + 23);
      v21 = v10 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v22 = *(v19 - 1);
        v23 = *v19;
        v21 -= 32LL;
        v19 += 2;
        *(v20 - 1) = v22;
        *v20 = v23;
        v20 += 2;
      }
      while ( v21 );
      if ( (v10 & 0xFFFFFFFFFFFFFFE0LL) != v10 )
      {
LABEL_42:
        do
        {
          v24 = *v17++;
          *v15++ = v24;
        }
        while ( v18 != v17 );
      }
    }
  }
  else
  {
    (*(**(a1 + 336) + 24LL))(*(a1 + 336), v17, v12 + 7, v10);
    v10 += (*(**(a1 + 336) + 32LL))(*(a1 + 336));
  }
  v27 = (*(*a2 + 40LL))(a2);
  MessageVersion = PiranhaMessage::getMessageVersion(a2);
  *(v12 + 1) = v27;
  *v12 = HIBYTE(v27);
  *(v12 + 2) = BYTE2(v10);
  *(v12 + 3) = BYTE1(v10);
  *(v12 + 4) = v10;
  if ( v10 >= 0x1000000 )
  {
    String::format(v38, "Trying to send too big message, type %d", v37);
    Debugger::error(v38);
    String::~String(v38);
  }
  *(v12 + 5) = bswap32(MessageVersion) >> 16;
  v29 = (v6 + 8);
  do
    v30 = __ldxr(v29);
  while ( __stxr(v30 + 1, v29) );
  do
    v31 = __ldaxr(v29);
  while ( __stlxr(v31 - 1, v29) );
  if ( !v31 )
  {
    (*(*v6 + 16LL))(v6);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
  }
  do
    v32 = __ldxr(v14);
  while ( __stxr(v32 + 1, v14) );
  v41[0] = v7;
  v41[1] = v12;
  v41[2] = v10 + 7LL;
  v41[3] = 0;
  v42 = 0;
  v43 = v12;
  v44 = v13;
  v39 = 0;
  v40 = ___ZNSt6__ndk115system_categoryEv();
  result = asio::detail::write_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::encryptAndWrite(PiranhaMessage *)::$_5>::operator()(
             v41,
             &v39,
             0,
             1);
  v33 = v44;
  if ( v44 )
  {
    v34 = v44 + 1;
    do
      v35 = __ldaxr(v34);
    while ( __stlxr(v35 - 1, v34) );
    if ( !v35 )
    {
      (*(*v33 + 16LL))(v33);
      result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v33);
    }
  }
  do
    v36 = __ldaxr(v14);
  while ( __stlxr(v36 - 1, v14) );
  if ( v36 )
  {
LABEL_17:
    if ( !v6 )
      return result;
    goto LABEL_18;
  }
  (*(*v13 + 16LL))(v13);
  result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
LABEL_18:
  v25 = (v6 + 8);
  do
    v26 = __ldaxr(v25);
  while ( __stlxr(v26 - 1, v25) );
  if ( !v26 )
  {
    (*(*v6 + 16LL))(v6);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
  }
  return result;
}
// 932598: conditional instruction was optimized away because x19.8!=0
// 932290: variable 'v9' is possibly undefined
// 9322F0: variable 'v16' is possibly undefined
// 93248C: variable 'v37' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D7DAE0: using guessed type _UNKNOWN *off_D7DAE0;

//----- (000000000093DA60) ----------------------------------------------------
unsigned __int8 *__fastcall Messaging::readHeader(unsigned __int8 *result, int *a2, int *a3, int *a4)
{
  *a2 = result[1] | (*result << 8);
  *a3 = (result[2] << 16) | (result[3] << 8) | result[4];
  *a4 = result[6] | (result[5] << 8);
  return result;
}

//----- (000000000097861C) ----------------------------------------------------
void *Messaging::getStateName()
{
  return &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14071;
}

//----- (0000000000978E50) ----------------------------------------------------
// Alternative name is '_ZN9MessagingD1Ev'
void __fastcall Messaging::~Messaging(__int64 a1)
{
  std::mutex *v1; // x20
  int v3; // w23
  __int64 v4; // x24
  int v5; // w8
  __int64 v6; // x8
  std::__shared_weak_count *v7; // x0
  std::__shared_weak_count *v8; // x24
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  void *v15; // x0
  void *v16; // x0
  void *v17; // x0
  __int64 v18; // x25
  __int64 v19; // x24
  void *v20; // x0
  std::__shared_weak_count *v21; // x20
  unsigned __int64 *v22; // x8
  unsigned __int64 v23; // x9
  std::__shared_weak_count *v24; // x0
  __int64 *v25; // x20
  __int64 v26; // x19
  _QWORD *v27; // x21
  _QWORD *v28; // x0
  _QWORD *v29; // x21
  _QWORD v30[2]; // [xsp+0h] [xbp-50h] BYREF

  v1 = (a1 + 148);
  v3 = 1;
  *a1 = off_D3DCC0;
  atomic_store(1u, (a1 + 144));
  ___ZNSt6__ndk15mutex4lockEv((a1 + 148));
  ++*(a1 + 236);
  ___ZNSt6__ndk118condition_variable10notify_oneEv((a1 + 188));
  ___ZNSt6__ndk15mutex6unlockEv(v1);
  ___ZNSt6__ndk16thread4joinEv((a1 + 136));
  v4 = *(*(a1 + 32) + 8LL);
  if ( !*(v4 + 88) )
  {
    *(v4 + 224) = 1;
    v3 = 0;
    if ( !*(v4 + 192) )
      goto LABEL_5;
LABEL_9:
    if ( !v3 )
      goto LABEL_11;
    goto LABEL_10;
  }
  __pthread_mutex_lock((v4 + 48));
  v5 = *(v4 + 88);
  *(v4 + 224) = 1;
  if ( v5 )
  {
    *(v4 + 152) |= 1uLL;
    __pthread_cond_broadcast((v4 + 104));
    v3 = 1;
  }
  if ( *(v4 + 192) )
    goto LABEL_9;
LABEL_5:
  v6 = *(v4 + 160);
  if ( !v6 )
    goto LABEL_9;
  *(v4 + 192) = 1;
  v30[0] = 2147483657LL;
  v30[1] = v6 + 96;
  __epoll_ctl(*(v6 + 104), 3, *(v6 + 96), v30);
  if ( v3 )
LABEL_10:
    __pthread_mutex_unlock((v4 + 48));
LABEL_11:
  ___ZNSt6__ndk16thread4joinEv((a1 + 128));
  v7 = *(a1 + 88);
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  if ( v7 )
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
  v8 = *(a1 + 120);
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  if ( v8 )
  {
    v9 = (v8 + 8);
    do
      v10 = __ldaxr(v9);
    while ( __stlxr(v10 - 1, v9) );
    if ( !v10 )
    {
      (*(*v8 + 16LL))(v8);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
    }
  }
  Messaging::drainQueues(a1);
  v11 = *(a1 + 352);
  if ( v11 )
  {
    (*(*v11 + 16LL))(v11);
    v12 = *(a1 + 352);
    if ( v12 )
      (*(*v12 + 8LL))(v12);
    *(a1 + 352) = 0;
  }
  v13 = *(a1 + 328);
  if ( v13 )
    (*(*v13 + 8LL))(v13);
  v14 = *(a1 + 336);
  *(a1 + 328) = 0;
  if ( v14 )
    (*(*v14 + 8LL))(v14);
  v15 = *(a1 + 584);
  *(a1 + 336) = 0;
  if ( v15 )
    ___ZdaPv(v15);
  __pthread_mutex_destroy((a1 + 544));
  *(a1 + 504) = 0u;
  *(a1 + 520) = 0u;
  *(a1 + 472) = 0u;
  *(a1 + 488) = 0u;
  v16 = *(a1 + 400);
  *(a1 + 440) = 0;
  *(a1 + 448) = 0;
  *(a1 + 456) = 0;
  *(a1 + 464) = 0;
  *(a1 + 424) = 0;
  *(a1 + 432) = 0;
  if ( v16 )
    ___ZdaPv(v16);
  __pthread_mutex_destroy((a1 + 360));
  v17 = *(a1 + 304);
  if ( v17 )
  {
    *(a1 + 312) = v17;
    ___ZdlPv(v17);
  }
  v18 = *(a1 + 280);
  if ( v18 )
  {
    v19 = *(a1 + 288);
    if ( v19 == v18 )
    {
      v20 = *(a1 + 280);
    }
    else
    {
      do
      {
        v19 -= 16;
        String::~String(v19);
      }
      while ( v18 != v19 );
      v20 = *(a1 + 280);
    }
    *(a1 + 288) = v18;
    ___ZdlPv(v20);
  }
  String::~String(a1 + 256);
  String::~String(a1 + 240);
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 188));
  ___ZNSt6__ndk15mutexD1Ev(v1);
  ___ZNSt6__ndk16threadD1Ev((a1 + 136));
  ___ZNSt6__ndk16threadD1Ev((a1 + 128));
  v21 = *(a1 + 120);
  if ( v21 )
  {
    v22 = (v21 + 8);
    do
      v23 = __ldaxr(v22);
    while ( __stlxr(v23 - 1, v22) );
    if ( !v23 )
    {
      (*(*v21 + 16LL))(v21);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v21);
    }
  }
  String::~String(a1 + 96);
  v24 = *(a1 + 88);
  if ( v24 )
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v24);
  ___ZNSt6__ndk15mutexD1Ev((a1 + 40));
  v25 = *(a1 + 32);
  *(a1 + 32) = 0;
  if ( v25 )
  {
    v26 = *v25;
    v27 = *(*v25 + 56);
    if ( v27 )
    {
      do
      {
        (*(*v27 + 16LL))(v27);
        v27 = v27[4];
      }
      while ( v27 );
      v26 = *v25;
      v28 = *(*v25 + 56);
      if ( v28 )
      {
        do
        {
          v29 = v28[4];
          (*(*v28 + 8LL))(v28);
          v28 = v29;
          *(v26 + 56) = v29;
        }
        while ( v29 );
        v26 = *v25;
      }
    }
    if ( v26 )
    {
      __pthread_mutex_destroy((v26 + 4));
      ___ZdlPv(v26);
    }
    ___ZdlPv(v25);
  }
}
// D3DCC0: using guessed type void (__fastcall *off_D3DCC0[2])(Messaging *__hidden this);
