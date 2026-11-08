//
// Group: asiodetailepoll_reactorperform_io_cleanup_on_block_exit
// Total functions: 1
//

//----- (00000000009BF8D8) ----------------------------------------------------
__int64 *__fastcall asio::detail::epoll_reactor::perform_io_cleanup_on_block_exit::~perform_io_cleanup_on_block_exit(
        __int64 *result)
{
  __int64 *v1; // x19
  __int64 *v2; // x20
  __int64 v3; // x20
  __int64 (__fastcall *v4)(_QWORD, __int64 *, int *, _QWORD); // x21
  __int64 v5; // x8
  int v6; // [xsp+0h] [xbp-30h] BYREF
  __int64 v7; // [xsp+8h] [xbp-28h]

  v1 = result;
  if ( result[3] )
  {
    if ( !result[1] )
      goto LABEL_11;
    result = ___ZN4asio6detail9scheduler25post_deferred_completionsERNS0_8op_queueINS0_19scheduler_operationEEE(
               *(*result + 40),
               result + 1);
    v2 = v1[1];
    if ( !v2 )
      return result;
  }
  else
  {
    v3 = *(*result + 40);
    for ( result = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
          *result != v3;
          result = result[2] )
    {
      ;
    }
    ++*(result[1] + 40);
    v2 = v1[1];
    if ( !v2 )
      return result;
  }
  do
  {
    v5 = *v2;
    v1[1] = *v2;
    if ( !v5 )
      v1[2] = 0;
    v4 = v2[1];
    *v2 = 0;
    v6 = 0;
    v7 = ___ZNSt6__ndk115system_categoryEv();
    result = v4(0, v2, &v6, 0);
LABEL_11:
    v2 = v1[1];
  }
  while ( v2 );
  return result;
}
// 120CA30: using guessed type pthread_key_t ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E;
