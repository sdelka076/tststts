//
// Group: ZNSt6__ndk111__stdoutbufIwE5imbueERKNS_6localeE
// Total functions: 1
//

//----- (0000000000B92914) ----------------------------------------------------
void __fastcall __ZNSt6__ndk111__stdoutbufIwE5imbueERKNS_6localeE(
        std::__stdoutbuf<wchar_t> *this,
        const std::locale *__loc)
{
  const std::codecvt<wchar_t,char,mbstate_t> *v4; // x0

  (*(this->_vptr$basic_streambuf + 6))(this);
  v4 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(__loc, &std::codecvt<wchar_t,char,mbstate_t>::id);
  this->__cv_ = v4;
  this->__always_noconv_ = (*(*v4 + 56LL))(v4) & 1;
}
// 1216350: using guessed type std::locale::id std::codecvt<wchar_t,char,mbstate_t>::id;
