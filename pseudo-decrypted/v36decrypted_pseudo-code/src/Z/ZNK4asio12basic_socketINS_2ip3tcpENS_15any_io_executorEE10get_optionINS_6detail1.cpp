//
// Group: ZNK4asio12basic_socketINS_2ip3tcpENS_15any_io_executorEE10get_optionINS_6detail1
// Total functions: 1
//

//----- (0000000000181600) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZNK4asio12basic_socketINS_2ip3tcpENS_15any_io_executorEE10get_optionINS_6detail13socket_option7integerILi6ELi2EEEEEvRT_(
        __int64 a1,
        int *a2)
{
  asio::basic_socket<asio::ip::tcp,asio::any_io_executor>::get_option<asio::detail::socket_option::integer<6,2>>(a1, a2);
}
