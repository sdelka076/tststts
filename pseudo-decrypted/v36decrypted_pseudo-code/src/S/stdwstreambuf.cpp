//
// Group: stdwstreambuf
// Total functions: 5
//

//----- (0000000000B92010) ----------------------------------------------------
std::wstreambuf::pos_type __fastcall __ZNSt6__ndk115basic_streambufIwNS_11char_traitsIwEEE7seekoffExNS_8ios_base7seekdirEj(
        std::wstreambuf *this,
        std::wstreambuf::off_type a2,
        std::ios_base::seekdir a3,
        std::ios_base::openmode a4)
{
  std::wstreambuf::pos_type result; // 0:x0.16

  result.__off_ = -1;
  result.__st_ = 0;
  return result;
}

//----- (0000000000B9230C) ----------------------------------------------------
std::wstreambuf::int_type __fastcall __ZNSt6__ndk115basic_streambufIwNS_11char_traitsIwEEE8overflowEj(
        std::wstreambuf *this,
        std::wstreambuf::int_type a2)
{
  return -1;
}

//----- (0000000000B92360) ----------------------------------------------------
std::wstreambuf::int_type __fastcall __ZNSt6__ndk115basic_streambufIwNS_11char_traitsIwEEE9underflowEv(
        std::wstreambuf *this)
{
  return -1;
}

//----- (0000000000B92368) ----------------------------------------------------
std::wstreambuf::int_type __fastcall __ZNSt6__ndk115basic_streambufIwNS_11char_traitsIwEEE5uflowEv(
        std::wstreambuf *this)
{
  std::wstreambuf::int_type result; // w0
  std::wstreambuf::char_type *ninp; // x8

  result = (*(this->_vptr$basic_streambuf + 9))(this);
  if ( result != -1 )
  {
    ninp = this->__ninp_;
    this->__ninp_ = ninp + 1;
    return *ninp;
  }
  return result;
}

//----- (0000000000B923A8) ----------------------------------------------------
std::wstreambuf::int_type __fastcall __ZNSt6__ndk115basic_streambufIwNS_11char_traitsIwEEE9pbackfailEj(
        std::wstreambuf *this,
        std::wstreambuf::int_type a2)
{
  return -1;
}
