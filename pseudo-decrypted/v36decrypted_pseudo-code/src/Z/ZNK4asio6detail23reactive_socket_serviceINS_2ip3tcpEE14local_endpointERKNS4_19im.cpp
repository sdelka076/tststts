//
// Group: ZNK4asio6detail23reactive_socket_serviceINS_2ip3tcpEE14local_endpointERKNS4_19im
// Total functions: 1
//

//----- (000000000017EC00) ----------------------------------------------------
// attributes: thunk
long double __usercall ___ZNK4asio6detail23reactive_socket_serviceINS_2ip3tcpEE14local_endpointERKNS4_19implementation_typeERNSt6__ndk110error_codeE@<Q0>(
        unsigned __int64 *a1@<X2>,
        int *a2@<X1>,
        std::error_code *a3@<X4>,
        __int64 a4@<X8>)
{
  return asio::detail::reactive_socket_service<asio::ip::tcp>::local_endpoint(a1, a2, a3, a4);
}
