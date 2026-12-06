//
// Group: asiodetailexecutor_functionimplasiodetailbinder2asiodetailread_opasiobasic_strea
// Total functions: 1
//

//----- (0000000000917078) ----------------------------------------------------
void __fastcall asio::detail::executor_function::impl<asio::detail::binder2<asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>,std::error_code,unsigned long>,std::allocator<void>>::ptr::reset(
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
