//
// Group: std__stdoutbufchar
// Total functions: 1
//

//----- (0000000000B9279C) ----------------------------------------------------
std::__stdoutbuf<char>::int_type __fastcall __ZNSt6__ndk111__stdoutbufIcE8overflowEi(
        std::__stdoutbuf<char> *this,
        std::__stdoutbuf<char>::int_type __c)
{
  FILE *file; // x3
  char *p_ptr; // x0
  char *v7; // x23
  unsigned int v8; // w0
  unsigned int v9; // w24
  __int64 v10; // x23
  char *v11; // [xsp+8h] [xbp-68h] BYREF
  _BYTE *v12; // [xsp+10h] [xbp-60h] BYREF
  char ptr; // [xsp+1Ch] [xbp-54h] BYREF
  _BYTE v14[3]; // [xsp+1Dh] [xbp-53h] BYREF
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
LABEL_4:
      if ( __fwrite(p_ptr, 1u, 1u, file) == 1 )
        goto LABEL_5;
    }
    else
    {
      v7 = &ptr;
      v12 = v15;
      while ( 1 )
      {
        v8 = (*(*this->__cv_ + 24LL))(this->__cv_, this->__st_, v7, v14, &v11, v15, &v16, &v12);
        if ( v11 == v7 )
          break;
        v9 = v8;
        if ( v8 == 3 )
        {
          file = this->__file_;
          p_ptr = v7;
          goto LABEL_4;
        }
        if ( v8 > 1 )
          return -1;
        v10 = v12 - v15;
        if ( __fwrite(v15, 1u, v12 - v15, this->__file_) != v10 )
          return -1;
        v7 = v11;
        if ( v9 != 1 )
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
