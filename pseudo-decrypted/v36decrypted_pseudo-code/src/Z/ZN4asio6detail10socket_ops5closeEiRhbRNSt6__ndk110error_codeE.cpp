//
// Group: ZN4asio6detail10socket_ops5closeEiRhbRNSt6__ndk110error_codeE
// Total functions: 1
//

//----- (0000000000182480) ----------------------------------------------------
// attributes: thunk
__int64 __fastcall ___ZN4asio6detail10socket_ops5closeEiRhbRNSt6__ndk110error_codeE(
        int this,
        _BYTE *a2,
        char a3,
        __int64 a4,
        std::error_code *a5)
{
  return asio::detail::socket_ops::close(this, a2, a3, a4);
}
