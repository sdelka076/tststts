//
// Group: ZNSt6__ndk111__stdoutbufIcEC2EP7__sFILEP9mbstate_t
// Total functions: 1
//

//----- (0000000000B91898) ----------------------------------------------------
void __fastcall __ZNSt6__ndk111__stdoutbufIcEC2EP7__sFILEP9mbstate_t(
        std::__stdoutbuf<char> *this,
        FILE *__fp,
        std::__stdoutbuf<char>::state_type *__st)
{
  std::locale *p_loc; // x21
  const std::codecvt<char,char,mbstate_t> *v7; // x22
  std::locale v8[2]; // [xsp+0h] [xbp-40h] BYREF

  p_loc = &this->__loc_;
  v8[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  this->_vptr$basic_streambuf = off_D7B620;
  ___ZNSt6__ndk16localeC1Ev(&this->__loc_);
  *&this->__einp_ = 0u;
  *&this->__nout_ = 0u;
  *&this->__binp_ = 0u;
  this->_vptr$basic_streambuf = off_D85E78;
  this->__file_ = __fp;
  ___ZNSt6__ndk16localeC1ERKS0_(v8, p_loc);
  v7 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(v8, &std::codecvt<char,char,mbstate_t>::id);
  ___ZNSt6__ndk16localeD1Ev(v8);
  this->__cv_ = v7;
  this->__st_ = __st;
  this->__always_noconv_ = (*(*v7 + 56LL))(v7) & 1;
}
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();
// D85E78: using guessed type __int64 (__fastcall *off_D85E78[8])();
// 1216728: using guessed type std::locale::id std::codecvt<char,char,mbstate_t>::id;
