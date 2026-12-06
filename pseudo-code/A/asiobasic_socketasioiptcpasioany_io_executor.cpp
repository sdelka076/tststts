//
// Group: asiobasic_socketasioiptcpasioany_io_executor
// Total functions: 1
//

//----- (0000000000A65A10) ----------------------------------------------------
void __fastcall asio::basic_socket<asio::ip::tcp,asio::any_io_executor>::get_option<asio::detail::socket_option::integer<6,2>>(
        __int64 a1,
        int *a2)
{
  std::error_code *v4; // x7
  int val; // w8
  std::error_code v6; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v7[32]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v8; // [xsp+38h] [xbp-28h] BYREF
  _QWORD v9[2]; // [xsp+40h] [xbp-20h] BYREF

  v6.__val_ = 0;
  v6.__cat_ = ___ZNSt6__ndk115system_categoryEv();
  v8 = 4;
  ___ZN4asio6detail10socket_ops10getsockoptEihiiPvPmRNSt6__ndk110error_codeE(
    *(a1 + 8),
    *(a1 + 12),
    6,
    2,
    a2,
    &v8,
    &v6,
    v4);
  val = v6.__val_;
  if ( !v6.__val_ && v8 != 4 )
  {
    ___ZNSt11logic_errorC2EPKc(v9, "integer socket option resize");
    v9[0] = &`vtable for'std::length_error + 16;
    ___ZNSt12length_errorD1Ev(v9);
    val = v6.__val_;
  }
  if ( val )
  {
    ___ZNSt6__ndk112system_errorC1ENS_10error_codeEPKc(v7, v6, "get_option");
    ___ZNSt6__ndk112system_errorD1Ev(v7);
  }
}
// A65A58: variable 'v4' is possibly undefined
