//
// Group: cxx_global_var_init_8
// Total functions: 1
//

//----- (000000000018A1B4) ----------------------------------------------------
__int64 __cxx_global_var_init_8()
{
  __int64 result; // x0

  if ( (ZGVN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E & 1) == 0 )
  {
    ___ZN4asio6detail13posix_tss_ptrINS0_10call_stackINS0_14thread_contextENS0_16thread_info_baseEE7contextEEC2Ev(&ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
    result = ____cxa_atexit(
               asio::detail::posix_tss_ptr<asio::detail::call_stack<asio::detail::thread_context,asio::detail::thread_info_base>::context>::~posix_tss_ptr,
               &ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E,
               &_dso_handle_const);
    ZGVN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E = 1;
  }
  return result;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120CA30: using guessed type pthread_key_t ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E;
// 120CA90: using guessed type _QWORD ZGVN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E;
