//
// Group: asiodetailposix_threadfuncasiodetailschedulerthread_function
// Total functions: 1
//

//----- (00000000009FF1C0) ----------------------------------------------------
__int64 __fastcall asio::detail::posix_thread::func<asio::detail::scheduler::thread_function>::run(__int64 a1)
{
  int v3; // [xsp+0h] [xbp-20h] BYREF
  __int64 v4; // [xsp+8h] [xbp-18h]

  v3 = 0;
  v4 = ___ZNSt6__ndk115system_categoryEv();
  return ___ZN4asio6detail9scheduler3runERNSt6__ndk110error_codeE(*(a1 + 8), &v3);
}
