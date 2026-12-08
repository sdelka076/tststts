//
// Group: ZNSt6__ndk110__stdinbufIcE5imbueERKNS_6localeE
// Total functions: 1
//

//----- (0000000000B91C2C) ----------------------------------------------------
void __fastcall __ZNSt6__ndk110__stdinbufIcE5imbueERKNS_6localeE(std::__stdinbuf<char> *this, const std::locale *__loc)
{
  const std::codecvt<char,char,mbstate_t> *v3; // x0
  int v4; // w0
  const std::codecvt<char,char,mbstate_t> *cv; // x8
  unsigned __int8 v6; // w0
  int encoding; // w8
  std::__stdinbuf<char> *v8; // x0

  v3 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(__loc, &std::codecvt<char,char,mbstate_t>::id);
  this->__cv_ = v3;
  v4 = (*(*v3 + 48LL))(v3);
  cv = this->__cv_;
  this->__encoding_ = v4;
  v6 = (*(*cv + 56LL))(cv, cv);
  encoding = this->__encoding_;
  this->__always_noconv_ = v6 & 1;
  if ( encoding >= 9 )
  {
    v8 = ___ZNSt6__ndk121__throw_runtime_errorEPKc("unsupported locale for standard input");
    __ZNSt6__ndk110__stdinbufIcE9underflowEv(v8);
  }
}
// 1216728: using guessed type std::locale::id std::codecvt<char,char,mbstate_t>::id;
