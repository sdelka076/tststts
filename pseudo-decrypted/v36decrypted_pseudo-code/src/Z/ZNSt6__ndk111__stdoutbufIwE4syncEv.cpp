//
// Group: ZNSt6__ndk111__stdoutbufIwE4syncEv
// Total functions: 1
//

//----- (0000000000B92968) ----------------------------------------------------
int __fastcall __ZNSt6__ndk111__stdoutbufIwE4syncEv(std::__stdoutbuf<wchar_t> *this)
{
  int v2; // w21
  __int64 v3; // x22
  __int64 v5; // [xsp+8h] [xbp-48h] BYREF
  _BYTE ptr[8]; // [xsp+10h] [xbp-40h] BYREF
  __int64 v7; // [xsp+18h] [xbp-38h] BYREF

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  do
  {
    v2 = (*(*this->__cv_ + 40LL))(this->__cv_, this->__st_, ptr, &v7, &v5);
    v3 = v5 - ptr;
    if ( __fwrite(ptr, 1u, v5 - ptr, this->__file_) != v3 )
      return -1;
  }
  while ( v2 == 1 );
  if ( v2 == 2 )
    return -1;
  if ( __fflush(this->__file_) )
    return -1;
  else
    return 0;
}
