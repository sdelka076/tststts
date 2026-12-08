//
// Group: asiodetailexecutor_function
// Total functions: 5
//

//----- (00000000002AA990) ----------------------------------------------------
void __fastcall asio::detail::executor_function::complete<asio::detail::binder2<asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>,std::error_code,unsigned long>,std::allocator<void>>(
        __int64 a1,
        char a2)
{
  __int128 v3; // q0
  unsigned __int64 *v4; // x8
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x20
  __int128 v8; // q0
  __int64 v9; // x21
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9
  std::__shared_weak_count *v12; // x19
  unsigned __int64 *v13; // x8
  unsigned __int64 v14; // x9
  __int64 v15; // [xsp+0h] [xbp-A0h] BYREF
  __int128 v16; // [xsp+8h] [xbp-98h]
  __int64 v17; // [xsp+18h] [xbp-88h]
  int v18; // [xsp+20h] [xbp-80h]
  __int128 v19; // [xsp+28h] [xbp-78h]
  std::__shared_weak_count *v20; // [xsp+38h] [xbp-68h]
  __int64 v21; // [xsp+40h] [xbp-60h]
  std::__shared_weak_count *v22; // [xsp+48h] [xbp-58h]
  __int128 v23; // [xsp+50h] [xbp-50h] BYREF
  __int64 v24; // [xsp+60h] [xbp-40h]
  _QWORD v25[3]; // [xsp+68h] [xbp-38h] BYREF
  char v26; // [xsp+88h] [xbp-18h] BYREF

  v25[1] = a1;
  v25[2] = a1;
  v25[0] = &v26;
  v15 = *(a1 + 8);
  v3 = *(a1 + 16);
  v17 = *(a1 + 32);
  v16 = v3;
  v18 = *(a1 + 40);
  v19 = *(a1 + 48);
  v4 = *(a1 + 64);
  v20 = v4;
  if ( v4 )
  {
    v5 = v4 + 1;
    do
      v6 = __ldxr(v5);
    while ( __stxr(v6 + 1, v5) );
  }
  v7 = *(a1 + 80);
  v21 = *(a1 + 72);
  v22 = v7;
  v8 = *(a1 + 88);
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  v23 = v8;
  v9 = *(a1 + 104);
  v24 = v9;
  asio::detail::executor_function::impl<asio::detail::binder2<asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>,std::error_code,unsigned long>,std::allocator<void>>::ptr::reset(v25);
  if ( (a2 & 1) != 0 )
  {
    asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>::operator()(
      &v15,
      &v23,
      v9,
      0);
    v7 = v22;
  }
  if ( !v7 )
    goto LABEL_10;
  v10 = (v7 + 8);
  do
    v11 = __ldaxr(v10);
  while ( __stlxr(v11 - 1, v10) );
  if ( !v11 )
  {
    (*(*v7 + 16LL))(v7);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
    v12 = v20;
    if ( !v20 )
      goto LABEL_16;
  }
  else
  {
LABEL_10:
    v12 = v20;
    if ( !v20 )
      goto LABEL_16;
  }
  v13 = (v12 + 8);
  do
    v14 = __ldaxr(v13);
  while ( __stlxr(v14 - 1, v13) );
  if ( !v14 )
  {
    (*(*v12 + 16LL))(v12);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v12);
  }
LABEL_16:
  asio::detail::executor_function::impl<asio::detail::binder2<asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>,std::error_code,unsigned long>,std::allocator<void>>::ptr::reset(v25);
}
// 26AB6C: using guessed type __int64 __fastcall asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>::operator()(_QWORD, _QWORD, _QWORD, _QWORD);

//----- (00000000002DC92C) ----------------------------------------------------
void __fastcall asio::detail::executor_function::complete<asio::detail::binder2<Messaging::connect(String const&,String const&)::$_2,std::error_code,asio::ip::basic_resolver_results<asio::ip::tcp>>,std::allocator<void>>(
        __int64 a1,
        char a2)
{
  __int64 v4; // x8
  std::__shared_weak_count *v5; // x21
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  std::__shared_weak_count *v8; // x19
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  __int128 v11; // [xsp+0h] [xbp-A0h] BYREF
  unsigned __int64 *v12; // [xsp+10h] [xbp-90h]
  _BYTE v13[16]; // [xsp+18h] [xbp-88h] BYREF
  _OWORD v14[2]; // [xsp+28h] [xbp-78h] BYREF
  __int128 v15; // [xsp+48h] [xbp-58h]
  __int64 v16; // [xsp+58h] [xbp-48h]
  _QWORD v17[3]; // [xsp+60h] [xbp-40h] BYREF
  char v18; // [xsp+78h] [xbp-28h] BYREF

  v17[1] = a1;
  v17[2] = a1;
  v17[0] = &v18;
  v11 = *(a1 + 8);
  v12 = *(a1 + 24);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  String::String(v13, a1 + 32);
  String::String(v14, a1 + 48);
  v14[1] = *(a1 + 64);
  v15 = *(a1 + 80);
  v4 = *(a1 + 96);
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  v16 = v4;
  *(a1 + 96) = 0;
  asio::detail::executor_function::impl<asio::detail::binder2<Messaging::connect(String const&,String const&)::$_2,std::error_code,asio::ip::basic_resolver_results<asio::ip::tcp>>,std::allocator<void>>::ptr::reset(v17);
  if ( (a2 & 1) != 0 )
    asio::detail::binder2<Messaging::connect(String const&,String const&)::$_2,std::error_code,asio::ip::basic_resolver_results<asio::ip::tcp>>::operator()(&v11);
  v5 = *(&v15 + 1);
  if ( *(&v15 + 1) )
  {
    v6 = (*(&v15 + 1) + 8LL);
    do
      v7 = __ldaxr(v6);
    while ( __stlxr(v7 - 1, v6) );
    if ( !v7 )
    {
      (*(*v5 + 16LL))(v5);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
    }
  }
  String::~String(v14);
  String::~String(v13);
  v8 = v12;
  if ( v12 )
  {
    v9 = v12 + 1;
    do
      v10 = __ldaxr(v9);
    while ( __stlxr(v10 - 1, v9) );
    if ( !v10 )
    {
      (*(*v8 + 16LL))(v8);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
    }
  }
  asio::detail::executor_function::impl<asio::detail::binder2<Messaging::connect(String const&,String const&)::$_2,std::error_code,asio::ip::basic_resolver_results<asio::ip::tcp>>,std::allocator<void>>::ptr::reset(v17);
}

//----- (0000000000321820) ----------------------------------------------------
void __fastcall asio::detail::executor_function::impl<asio::detail::binder2<asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>,std::error_code,unsigned long>,std::allocator<void>>::ptr::reset(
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
  __int64 v11; // x8

  v1 = *(a1 + 16);
  if ( v1 )
  {
    v3 = *(v1 + 80);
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
      v6 = *(v1 + 64);
      if ( v6 )
        goto LABEL_7;
    }
    else
    {
LABEL_6:
      v6 = *(v1 + 64);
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
    if ( v10 && (v11 = v10[1]) != 0 && !*(v11 + 16) )
    {
      *v9 = v9[120];
      *(v11 + 16) = v9;
    }
    else
    {
      ___ZdlPv(v9);
    }
    *(a1 + 8) = 0;
  }
}

//----- (0000000000479FBC) ----------------------------------------------------
void __fastcall asio::detail::executor_function::complete<asio::detail::binder2<asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>,std::error_code,unsigned long>,std::allocator<void>>(
        __int64 a1,
        char a2)
{
  __int128 v3; // q0
  unsigned __int64 *v4; // x8
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x20
  __int128 v8; // q0
  __int64 v9; // x21
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9
  std::__shared_weak_count *v12; // x19
  unsigned __int64 *v13; // x8
  unsigned __int64 v14; // x9
  __int64 v15; // [xsp+0h] [xbp-A0h] BYREF
  __int128 v16; // [xsp+8h] [xbp-98h]
  __int64 v17; // [xsp+18h] [xbp-88h]
  int v18; // [xsp+20h] [xbp-80h]
  __int128 v19; // [xsp+28h] [xbp-78h]
  std::__shared_weak_count *v20; // [xsp+38h] [xbp-68h]
  __int64 v21; // [xsp+40h] [xbp-60h]
  std::__shared_weak_count *v22; // [xsp+48h] [xbp-58h]
  __int128 v23; // [xsp+50h] [xbp-50h] BYREF
  __int64 v24; // [xsp+60h] [xbp-40h]
  _QWORD v25[3]; // [xsp+68h] [xbp-38h] BYREF
  char v26; // [xsp+88h] [xbp-18h] BYREF

  v25[1] = a1;
  v25[2] = a1;
  v25[0] = &v26;
  v15 = *(a1 + 8);
  v3 = *(a1 + 16);
  v17 = *(a1 + 32);
  v16 = v3;
  v18 = *(a1 + 40);
  v19 = *(a1 + 48);
  v4 = *(a1 + 64);
  v20 = v4;
  if ( v4 )
  {
    v5 = v4 + 1;
    do
      v6 = __ldxr(v5);
    while ( __stxr(v6 + 1, v5) );
  }
  v7 = *(a1 + 80);
  v21 = *(a1 + 72);
  v22 = v7;
  v8 = *(a1 + 88);
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  v23 = v8;
  v9 = *(a1 + 104);
  v24 = v9;
  asio::detail::executor_function::impl<asio::detail::binder2<asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>,std::error_code,unsigned long>,std::allocator<void>>::ptr::reset(v25);
  if ( (a2 & 1) != 0 )
  {
    asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>::operator()(
      &v15,
      &v23,
      v9,
      0);
    v7 = v22;
  }
  if ( !v7 )
    goto LABEL_10;
  v10 = (v7 + 8);
  do
    v11 = __ldaxr(v10);
  while ( __stlxr(v11 - 1, v10) );
  if ( !v11 )
  {
    (*(*v7 + 16LL))(v7);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
    v12 = v20;
    if ( !v20 )
      goto LABEL_16;
  }
  else
  {
LABEL_10:
    v12 = v20;
    if ( !v20 )
      goto LABEL_16;
  }
  v13 = (v12 + 8);
  do
    v14 = __ldaxr(v13);
  while ( __stlxr(v14 - 1, v13) );
  if ( !v14 )
  {
    (*(*v12 + 16LL))(v12);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v12);
  }
LABEL_16:
  asio::detail::executor_function::impl<asio::detail::binder2<asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>,std::error_code,unsigned long>,std::allocator<void>>::ptr::reset(v25);
}
// 90CCA8: using guessed type __int64 __fastcall asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>::operator()(_QWORD, _QWORD, _QWORD, _QWORD);

//----- (000000000094B01C) ----------------------------------------------------
void __fastcall asio::detail::executor_function::complete<asio::detail::binder2<asio::detail::write_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::encryptAndWrite(PiranhaMessage *)::$_5>,std::error_code,unsigned long>,std::allocator<void>>(
        _BYTE *a1,
        char a2)
{
  __int128 v3; // q0
  std::__shared_weak_count *v4; // x19
  __int128 v5; // q0
  __int64 v6; // x22
  _QWORD *v8; // x0
  __int64 v9; // x8
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9
  __int64 v12; // [xsp+0h] [xbp-70h] BYREF
  __int128 v13; // [xsp+8h] [xbp-68h]
  __int64 v14; // [xsp+18h] [xbp-58h]
  int v15; // [xsp+20h] [xbp-50h]
  __int64 v16; // [xsp+28h] [xbp-48h]
  std::__shared_weak_count *v17; // [xsp+30h] [xbp-40h]
  __int128 v18; // [xsp+38h] [xbp-38h] BYREF
  __int64 v19; // [xsp+48h] [xbp-28h]

  v12 = *(a1 + 1);
  v3 = *(a1 + 1);
  v14 = *(a1 + 4);
  v13 = v3;
  v15 = *(a1 + 10);
  v4 = *(a1 + 7);
  v16 = *(a1 + 6);
  v17 = v4;
  v5 = *(a1 + 4);
  *(a1 + 6) = 0;
  *(a1 + 7) = 0;
  v18 = v5;
  v6 = *(a1 + 10);
  v19 = v6;
  if ( !a1 )
  {
LABEL_6:
    if ( (a2 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_7;
  }
  v8 = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
  if ( !v8 || (v9 = v8[1]) == 0 || *(v9 + 16) )
  {
    ___ZdlPv(a1);
    goto LABEL_6;
  }
  *a1 = a1[96];
  *(v9 + 16) = a1;
  if ( (a2 & 1) != 0 )
  {
LABEL_7:
    asio::detail::write_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::encryptAndWrite(PiranhaMessage *)::$_5>::operator()(
      &v12,
      &v18,
      v6,
      0);
    v4 = v17;
  }
LABEL_8:
  if ( v4 )
  {
    v10 = (v4 + 8);
    do
      v11 = __ldaxr(v10);
    while ( __stlxr(v11 - 1, v10) );
    if ( !v11 )
    {
      (*(*v4 + 16LL))(v4);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
    }
  }
}
// 45614C: using guessed type __int64 __fastcall asio::detail::write_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::encryptAndWrite(PiranhaMessage *)::$_5>::operator()(_QWORD, _QWORD, _QWORD, _QWORD);
// 120CA30: using guessed type pthread_key_t ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E;
