//
// Group: cxx_global_var_init_13
// Total functions: 1
//

//----- (000000000018A078) ----------------------------------------------------
__int64 __cxx_global_var_init_13()
{
  __int64 result; // x0

  if ( (ZGVN4asio6detail10call_stackINS0_23strand_executor_service11strand_implEhE4top_E & 1) == 0 )
  {
    ___ZN4asio6detail13posix_tss_ptrINS0_10call_stackINS0_23strand_executor_service11strand_implEhE7contextEEC2Ev(&ZN4asio6detail10call_stackINS0_23strand_executor_service11strand_implEhE4top_E);
    result = ____cxa_atexit(
               asio::detail::posix_tss_ptr<asio::detail::call_stack<asio::detail::strand_executor_service::strand_impl,unsigned char>::context>::~posix_tss_ptr,
               &ZN4asio6detail10call_stackINS0_23strand_executor_service11strand_implEhE4top_E,
               &_dso_handle_const);
    ZGVN4asio6detail10call_stackINS0_23strand_executor_service11strand_implEhE4top_E = 1;
  }
  return result;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120C2F0: using guessed type _QWORD ZGVN4asio6detail10call_stackINS0_23strand_executor_service11strand_implEhE4top_E;
// 120D3AC: using guessed type pthread_key_t ZN4asio6detail10call_stackINS0_23strand_executor_service11strand_implEhE4top_E;
