//
// Group: asiodetailexecutor_opasiodetailexecutor_functionstdallocatorvoidasiodetailschedu
// Total functions: 1
//

//----- (0000000000A62304) ----------------------------------------------------
void __fastcall asio::detail::executor_op<asio::detail::executor_function,std::allocator<void>,asio::detail::scheduler_operation>::do_complete(
        __int64 a1,
        _QWORD *a2)
{
  void (__fastcall **v2)(_QWORD, __int64); // x19
  _QWORD *v5; // x0
  _QWORD *v6; // x8

  v2 = a2[3];
  a2[3] = 0;
  if ( a2 )
  {
    v5 = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
    if ( v5 )
    {
      v6 = v5[1];
      if ( v6 )
      {
        if ( !*v6 )
        {
          *a2 = *(a2 + 40);
          *v6 = a2;
          if ( a1 )
            goto LABEL_7;
          goto LABEL_12;
        }
      }
    }
    ___ZdlPv(a2);
  }
  if ( a1 )
  {
LABEL_7:
    if ( v2 )
      (*v2)(v2, 1);
    __dmb(0xBu);
    return;
  }
LABEL_12:
  if ( v2 )
    (*v2)(v2, 0);
}
