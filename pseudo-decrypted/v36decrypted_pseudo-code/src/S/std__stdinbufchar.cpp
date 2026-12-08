//
// Group: std__stdinbufchar
// Total functions: 4
//

//----- (0000000000B91CA4) ----------------------------------------------------
std::__stdinbuf<char>::int_type __fastcall __ZNSt6__ndk110__stdinbufIcE9underflowEv(std::__stdinbuf<char> *this)
{
  return __ZNSt6__ndk110__stdinbufIcE9__getcharEb(this, 0);
}

//----- (0000000000B91CAC) ----------------------------------------------------
std::__stdinbuf<char>::int_type __fastcall __ZNSt6__ndk110__stdinbufIcE5uflowEv(std::__stdinbuf<char> *this)
{
  return __ZNSt6__ndk110__stdinbufIcE9__getcharEb(this, 1);
}

//----- (0000000000B91CB4) ----------------------------------------------------
std::__stdinbuf<char>::int_type __fastcall __ZNSt6__ndk110__stdinbufIcE9pbackfailEi(
        std::__stdinbuf<char> *this,
        std::__stdinbuf<char>::int_type __c)
{
  std::__stdinbuf<char>::int_type last_consumed; // w19
  int v4; // w0
  std::__stdinbuf<char>::int_type v5; // w8
  char *v6; // x8
  char v7; // w8
  _BYTE v9[12]; // [xsp+8h] [xbp-48h] BYREF
  char v10; // [xsp+14h] [xbp-3Ch] BYREF
  _BYTE v11[3]; // [xsp+15h] [xbp-3Bh] BYREF
  char *v12; // [xsp+18h] [xbp-38h] BYREF
  char v13; // [xsp+20h] [xbp-30h] BYREF
  _BYTE v14[7]; // [xsp+21h] [xbp-2Fh] BYREF
  __int64 v15; // [xsp+28h] [xbp-28h] BYREF

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( __c == -1 )
  {
    if ( !this->__last_consumed_is_next_ )
    {
      last_consumed = this->__last_consumed_;
      v7 = last_consumed != -1;
      goto LABEL_13;
    }
  }
  else
  {
    last_consumed = __c;
    if ( !this->__last_consumed_is_next_ )
    {
LABEL_11:
      v7 = 1;
      this->__last_consumed_ = last_consumed;
LABEL_13:
      this->__last_consumed_is_next_ = v7;
      return last_consumed;
    }
    v10 = this->__last_consumed_;
    v4 = (*(*this->__cv_ + 24LL))(this->__cv_, this->__st_, &v10, v11, v9, &v13, &v15, &v12);
    if ( (v4 - 1) >= 2 )
    {
      if ( v4 == 3 )
      {
        v5 = this->__last_consumed_;
        v12 = v14;
        v13 = v5;
      }
      while ( 1 )
      {
        v6 = v12;
        if ( v12 <= &v13 )
          break;
        --v12;
        if ( __ungetc(*(v6 - 1), this->__file_) == -1 )
          return -1;
      }
      goto LABEL_11;
    }
  }
  return -1;
}

//----- (0000000000B91DD0) ----------------------------------------------------
std::__stdinbuf<char>::int_type __fastcall __ZNSt6__ndk110__stdinbufIcE9__getcharEb(
        std::__stdinbuf<char> *this,
        bool __consume)
{
  std::__stdinbuf<char>::int_type result; // w0
  int encoding; // w8
  unsigned __int64 v6; // x21
  unsigned __int64 v7; // x23
  std::__stdinbuf<char>::state_type *st; // x1
  std::__stdinbuf<char>::state_type v9; // x25
  int v10; // w0
  int v11; // w0
  __int64 v12; // x8
  __int64 v13; // x21
  _BYTE v14[8]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v15[12]; // [xsp+10h] [xbp-60h] BYREF
  unsigned __int8 v16; // [xsp+1Ch] [xbp-54h] BYREF
  _BYTE v17[3]; // [xsp+1Dh] [xbp-53h] BYREF
  _BYTE v18[8]; // [xsp+20h] [xbp-50h] BYREF
  __int64 v19; // [xsp+28h] [xbp-48h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( this->__last_consumed_is_next_ )
  {
    result = this->__last_consumed_;
    if ( __consume )
    {
      this->__last_consumed_ = -1;
      this->__last_consumed_is_next_ = 0;
    }
  }
  else
  {
    encoding = this->__encoding_;
    v6 = 0;
    if ( encoding <= 1 )
      v7 = 1;
    else
      v7 = encoding;
    while ( 1 )
    {
      result = __getc(this->__file_);
      if ( result == -1 )
        break;
      v18[v6++] = result;
      if ( v6 >= v7 )
      {
        if ( this->__always_noconv_ )
        {
LABEL_10:
          v16 = v18[0];
        }
        else
        {
          while ( 1 )
          {
            st = this->__st_;
            v9 = *st;
            v10 = (*(*this->__cv_ + 32LL))(this->__cv_, st, v18, &v18[v7], v15, &v16, v17, v14);
            if ( v10 != 1 )
              break;
            *this->__st_ = v9;
            if ( v7 == 8 )
              return -1;
            v11 = __getc(this->__file_);
            if ( v11 == -1 )
              return -1;
            v18[v7++] = v11;
          }
          if ( v10 == 2 )
            return -1;
          if ( v10 == 3 )
            goto LABEL_10;
        }
        if ( __consume )
        {
          result = v16;
          this->__last_consumed_ = v16;
        }
        else
        {
          v12 = v7;
          while ( 1 )
          {
            v13 = v12 - 1;
            if ( v12 < 1 )
              break;
            result = __ungetc(v17[v12 + 2], this->__file_);
            v12 = v13;
            if ( result == -1 )
              return result;
          }
          return v16;
        }
        return result;
      }
    }
  }
  return result;
}
