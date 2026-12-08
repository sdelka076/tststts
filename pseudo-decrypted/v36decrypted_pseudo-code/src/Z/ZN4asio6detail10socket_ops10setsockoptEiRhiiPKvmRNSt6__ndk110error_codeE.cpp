//
// Group: ZN4asio6detail10socket_ops10setsockoptEiRhiiPKvmRNSt6__ndk110error_codeE
// Total functions: 1
//

//----- (0000000000180D10) ----------------------------------------------------
// attributes: thunk
__int64 __fastcall ___ZN4asio6detail10socket_ops10setsockoptEiRhiiPKvmRNSt6__ndk110error_codeE(
        int this,
        _BYTE *a2,
        int a3,
        int a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7,
        std::error_code *a8)
{
  return asio::detail::socket_ops::setsockopt(this, a2, a3, a4, a5, a6, a7);
}
