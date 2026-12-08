//
// Group: ZN4asio6detail10socket_ops10getsockoptEihiiPvPmRNSt6__ndk110error_codeE
// Total functions: 1
//

//----- (00000000001801E0) ----------------------------------------------------
// attributes: thunk
__int64 __fastcall ___ZN4asio6detail10socket_ops10getsockoptEihiiPvPmRNSt6__ndk110error_codeE(
        int this,
        unsigned int a2,
        int a3,
        int a4,
        int *a5,
        _QWORD *a6,
        __int64 a7,
        std::error_code *a8)
{
  return asio::detail::socket_ops::getsockopt(this, a2, a3, a4, a5, a6, a7);
}
