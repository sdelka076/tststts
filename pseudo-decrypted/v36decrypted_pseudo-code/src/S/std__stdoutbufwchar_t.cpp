//
// Group: std__stdoutbufwchar_t
// Total functions: 1
//

//----- (0000000000B92AC8) ----------------------------------------------------
std::__stdoutbuf<wchar_t>::int_type __fastcall __ZNSt6__ndk111__stdoutbufIwE8overflowEj(
        std::__stdoutbuf<wchar_t> *this,
        std::__stdoutbuf<wchar_t>::int_type __c)
{
  FILE *file; // x3
  std::__stdoutbuf<wchar_t>::int_type *p_ptr; // x0
  size_t v6; // x1
  std::__stdoutbuf<wchar_t>::int_type *v8; // x23
  unsigned int v9; // w0
  unsigned int v10; // w24
  __int64 v11; // x23
  std::__stdoutbuf<wchar_t>::int_type *v12; // [xsp+8h] [xbp-68h] BYREF
  _BYTE *v13; // [xsp+10h] [xbp-60h] BYREF
  std::__stdoutbuf<wchar_t>::int_type ptr; // [xsp+1Ch] [xbp-54h] BYREF
  _BYTE v15[8]; // [xsp+20h] [xbp-50h] BYREF
  __int64 v16; // [xsp+28h] [xbp-48h] BYREF

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( __c != -1 )
  {
    ptr = __c;
    if ( this->__always_noconv_ )
    {
      file = this->__file_;
      p_ptr = &ptr;
      v6 = 4;
LABEL_4:
      if ( __fwrite(p_ptr, v6, 1u, file) == 1 )
        goto LABEL_5;
    }
    else
    {
      v8 = &ptr;
      v13 = v15;
      while ( 1 )
      {
        v9 = (*(*this->__cv_ + 24LL))(this->__cv_, this->__st_, v8, v15, &v12, v15, &v16, &v13);
        if ( v12 == v8 )
          break;
        v10 = v9;
        if ( v9 == 3 )
        {
          file = this->__file_;
          v6 = 1;
          p_ptr = v8;
          goto LABEL_4;
        }
        if ( v9 > 1 )
          return -1;
        v11 = v13 - v15;
        if ( __fwrite(v15, 1u, v13 - v15, this->__file_) != v11 )
          return -1;
        v8 = v12;
        if ( v10 != 1 )
          goto LABEL_5;
      }
    }
    return -1;
  }
LABEL_5:
  if ( __c == -1 )
    return 0;
  else
    return __c;
}
