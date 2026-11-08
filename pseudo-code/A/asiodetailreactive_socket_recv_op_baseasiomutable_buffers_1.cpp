//
// Group: asiodetailreactive_socket_recv_op_baseasiomutable_buffers_1
// Total functions: 1
//

//----- (0000000000A61484) ----------------------------------------------------
__int64 __fastcall asio::detail::reactive_socket_recv_op_base<asio::mutable_buffers_1>::do_perform(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int64 *a8)
{
  _QWORD *v9; // x20
  char v10; // w8
  __int64 result; // x0

  v9 = (a1 + 40);
  v10 = ___ZN4asio6detail10socket_ops18non_blocking_recv1EiPvmibRNSt6__ndk110error_codeERm(
          *(a1 + 56),
          *(a1 + 64),
          *(a1 + 72),
          *(a1 + 80),
          (*(a1 + 60) & 0x10) != 0,
          a1 + 24,
          (a1 + 40),
          a8);
  result = v10 & 1;
  if ( (v10 & 1) != 0 && (*(a1 + 60) & 0x10) != 0 )
  {
    if ( *v9 )
      return v10 & 1;
    else
      return 2;
  }
  return result;
}
