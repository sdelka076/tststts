//
// Group: ZNSt6__ndk18ios_base4InitD1Ev
// Total functions: 1
//

//----- (0000000000B91A88) ----------------------------------------------------
// Alternative name is '_ZNSt6__ndk18ios_base4InitD2Ev'
void __fastcall __ZNSt6__ndk18ios_base4InitD1Ev(std::ios_base::Init *this)
{
  std::ostream::flush(std::cout);
  ___ZNSt6__ndk113basic_ostreamIwNS_11char_traitsIwEEE5flushEv(std::wcout);
  std::ostream::flush(&std::clog);
  ___ZNSt6__ndk113basic_ostreamIwNS_11char_traitsIwEEE5flushEv(&std::wclog);
}
// 1212340: using guessed type _OWORD std::cout[9];
// 12123E0: using guessed type _OWORD std::wcout[9];
// 12125C0: using guessed type _QWORD std::clog;
