//
// Group: asiodetailreactive_socket_send_op_baseasioconst_buffers_1
// Total functions: 1
//

//----- (00000000009B4778) ----------------------------------------------------
__int64 __fastcall asio::detail::reactive_socket_send_op_base<asio::const_buffers_1>::do_perform(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int64 *a7)
{
  char v8; // w8
  __int64 result; // x0

  v8 = ___ZN4asio6detail10socket_ops18non_blocking_send1EiPKvmiRNSt6__ndk110error_codeERm(
         *(a1 + 56),
         *(a1 + 64),
         *(a1 + 72),
         *(a1 + 80),
         a1 + 24,
         (a1 + 40),
         a7);
  result = v8 & 1;
  if ( (v8 & 1) != 0 && (*(a1 + 60) & 0x10) != 0 )
  {
    if ( *(a1 + 40) >= *(a1 + 72) )
      return v8 & 1;
    else
      return 2;
  }
  return result;
}
