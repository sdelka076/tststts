//
// Group: asiodetailexecutor_function_view
// Total functions: 3
//

//----- (000000000049CCD4) ----------------------------------------------------
__int64 __fastcall asio::detail::executor_function_view::complete<asio::detail::binder2<asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>,std::error_code,unsigned long>>(
        __int64 a1)
{
  return asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>::operator()(
           a1,
           a1 + 80,
           *(a1 + 96),
           0);
}
// 90CCA8: using guessed type __int64 __fastcall asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3>::operator()(_QWORD, _QWORD, _QWORD, _QWORD);

//----- (0000000000621768) ----------------------------------------------------
__int64 __fastcall asio::detail::executor_function_view::complete<asio::detail::binder2<asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>,std::error_code,unsigned long>>(
        __int64 a1)
{
  return asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>::operator()(
           a1,
           a1 + 80,
           *(a1 + 96),
           0);
}
// 26AB6C: using guessed type __int64 __fastcall asio::detail::read_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::startSocketRead(std::shared_ptr<void> const&)::$_3::operator() const(std::error_code const&,unsigned long)::{lambda(std::error_code const&,unsigned long)#1}>::operator()(_QWORD, _QWORD, _QWORD, _QWORD);

//----- (00000000006C25D0) ----------------------------------------------------
__int64 __fastcall asio::detail::executor_function_view::complete<asio::detail::binder2<asio::detail::write_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::encryptAndWrite(PiranhaMessage *)::$_5>,std::error_code,unsigned long>>(
        __int64 a1)
{
  return asio::detail::write_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::encryptAndWrite(PiranhaMessage *)::$_5>::operator()(
           a1,
           a1 + 56,
           *(a1 + 72),
           0);
}
// 45614C: using guessed type __int64 __fastcall asio::detail::write_op<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>,asio::mutable_buffers_1,asio::mutable_buffer const*,asio::detail::transfer_all_t,Messaging::encryptAndWrite(PiranhaMessage *)::$_5>::operator()(_QWORD, _QWORD, _QWORD, _QWORD);
