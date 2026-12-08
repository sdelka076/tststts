//
// Group: ZN4asio6detail10socket_ops11getsocknameEiP8sockaddrPmRNSt6__ndk110error_codeE
// Total functions: 1
//

//----- (00000000001820C0) ----------------------------------------------------
// attributes: thunk
__int64 __fastcall ___ZN4asio6detail10socket_ops11getsocknameEiP8sockaddrPmRNSt6__ndk110error_codeE(
        int this,
        struct sockaddr *a2,
        _QWORD *a3,
        __int64 a4,
        std::error_code *a5)
{
  return asio::detail::socket_ops::getsockname(this, a2, a3, a4);
}
