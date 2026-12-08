//
// Group: ZNSt6__ndk113basic_ostreamIwNS_11char_traitsIwEEE6sentryD2Ev
// Total functions: 2
//

//----- (000000000017DF70) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZNSt6__ndk113basic_ostreamIwNS_11char_traitsIwEEE6sentryD2Ev(std::wostream::sentry *this)
{
  __ZNSt6__ndk113basic_ostreamIwNS_11char_traitsIwEEE6sentryD2Ev(this);
}

//----- (0000000000B92D20) ----------------------------------------------------
void __fastcall __ZNSt6__ndk113basic_ostreamIwNS_11char_traitsIwEEE6sentryD2Ev(std::wostream::sentry *this)
{
  char *v1; // x8
  __int64 v3; // x0
  std::ios_base *v4; // x0

  v1 = this->__os_ + *(this->__os_->_vptr$basic_ostream - 3);
  if ( *(v1 + 5) && !*(v1 + 8) && (v1[9] & 0x20) != 0 && (___ZSt18uncaught_exceptionv() & 1) == 0 )
  {
    v3 = *&this->__os_->gap8[*(this->__os_->_vptr$basic_ostream - 3) + 32];
    if ( (*(*v3 + 48LL))(v3) == -1 )
    {
      v4 = (this->__os_ + *(this->__os_->_vptr$basic_ostream - 3));
      ___ZNSt6__ndk18ios_base5clearEj(v4, *(v4 + 8) | 1);
    }
  }
}
