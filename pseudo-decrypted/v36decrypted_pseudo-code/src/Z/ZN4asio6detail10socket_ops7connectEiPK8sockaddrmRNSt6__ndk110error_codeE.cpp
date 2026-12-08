//
// Group: ZN4asio6detail10socket_ops7connectEiPK8sockaddrmRNSt6__ndk110error_codeE
// Total functions: 1
//

//----- (000000000017F3C0) ----------------------------------------------------
// attributes: thunk
__int64 __fastcall ___ZN4asio6detail10socket_ops7connectEiPK8sockaddrmRNSt6__ndk110error_codeE(
        int this,
        const struct sockaddr *a2,
        socklen_t a3,
        __int64 a4,
        std::error_code *a5)
{
  return asio::detail::socket_ops::connect(this, a2, a3, a4);
}
